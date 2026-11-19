/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MergeCollision :: public Vector2D First() { } | RVA 0x5A2420 | VA 0x1805A2420 | Ghidra 函数: MergeCollision$$First ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * MergeCollision__First(MergeCollision_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  Vector2D_o *pVVar3;
  
  if (DAT_1834429a6 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<MergeCollision_Point>__);
    DAT_1834429a6 = '\x01';
  }
  pIVar2 = System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      (__this->fields).collisionSlice,
                      (MethodInfo_8E9810 *)
                      Method_System_Linq_Enumerable_First<MergeCollision_Point>__);
  if (pIVar2 != (Il2CppObject *)0x0) {
    return (Vector2D_o *)pIVar2[1].klass;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pVVar3 = (Vector2D_o *)(*pcVar1)();
  return pVVar3;
}

/* ==================== MergeCollision :: public Vector2D Last() { } | RVA 0x5A2640 | VA 0x1805A2640 | Ghidra 函数: MergeCollision$$Last ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * MergeCollision__Last(MergeCollision_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  Vector2D_o *pVVar3;
  
  if (DAT_1834429a7 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<MergeCollision_Point>__);
    DAT_1834429a7 = '\x01';
  }
  pIVar2 = System_Linq_Enumerable__Last<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      (__this->fields).collisionSlice,
                      (MethodInfo_8EE1B0 *)
                      Method_System_Linq_Enumerable_Last<MergeCollision_Point>__);
  if (pIVar2 != (Il2CppObject *)0x0) {
    return (Vector2D_o *)pIVar2[1].klass;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pVVar3 = (Vector2D_o *)(*pcVar1)();
  return pVVar3;
}

/* ==================== MergeCollision :: public List<Vector2D> GetPoints() { } | RVA 0x5A2470 | VA 0x1805A2470 | Ghidra 函数: MergeCollision$$GetPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
MergeCollision__GetPoints(MergeCollision_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_MergeCollision_Point__o *__this_00;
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
  
  if (DAT_1834429a8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<MergeCollision_Point>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<MergeCollision_Point>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<MergeCollision_Point>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<MergeCollision_Point>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834429a8 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  __this_00 = (__this->fields).collisionSlice;
  if (__this_00 == (System_Collections_Generic_List_MergeCollision_Point__o *)0x0) {
    FUN_1802b5710();
LAB_1805a2622:
    FUN_1802b5700();
LAB_1805a2628:
    FUN_1802b5710();
LAB_1805a262d:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<MergeCollision_Point>_GetEnumerator__);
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
                         Method_System_Collections_Generic_List_Enumerator<MergeCollision_Point>_MoveNext__
                        );
      pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
      if (!bVar6) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<MergeCollision_Point>_Dispose__
                           );
        return pSVar7;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      item = pIStack_18[1].klass;
      if (pSVar7 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805a262d;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      if (pVVar3 == (Vector2D_array *)0x0) goto LAB_1805a2628;
      if (uVar2 < *(uint *)&pVVar3->max_length) {
        (pSVar7->fields)._size = uVar2 + 1;
        if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_1805a2622;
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

/* ==================== MergeCollision :: public void Reverse() { } | RVA 0x5A2690 | VA 0x1805A2690 | Ghidra 函数: MergeCollision$$Reverse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MergeCollision__Reverse(MergeCollision_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MergeCollision_Point__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834429a9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<MergeCollision_Point>_Reverse__);
    DAT_1834429a9 = '\x01';
  }
  __this_00 = (__this->fields).collisionSlice;
  if (__this_00 != (System_Collections_Generic_List_MergeCollision_Point__o *)0x0) {
    System_Collections_Generic_List<object>__Reverse
              ((System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_13D7480 *)
               Method_System_Collections_Generic_List<MergeCollision_Point>_Reverse__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MergeCollision :: public void .ctor(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x5A26E0 | VA 0x1805A26E0 | Ghidra 函数: MergeCollision$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MergeCollision___ctor
               (MergeCollision_o *__this,Polygon2D_o *polygon,
               System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  System_Collections_Generic_List_MergeCollision_Point__o *pSVar6;
  Pair2D_o *line;
  Vector2D_o *pVVar7;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Il2CppObject *pIVar8;
  Il2CppClass *pIVar9;
  int32_t index;
  int index_00;
  double dVar10;
  double dVar11;
  
  if (DAT_1834429aa == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<MergeCollision_Point>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<MergeCollision_Point>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<MergeCollision_Point>_TypeInfo);
    FUN_1802b54c0(&MergeCollision_Point_TypeInfo);
    DAT_1834429aa = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_MergeCollision_Point__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<MergeCollision_Point>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar6,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<MergeCollision_Point>__ctor__);
  (__this->fields).collisionSlice = pSVar6;
  thunk_FUN_180331db0(&(__this->fields).collisionSlice);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  bVar5 = true;
  bVar4 = true;
  line = Pair2D__Zero((MethodInfo *)0x0);
  index_00 = 0;
  if (slice != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    do {
      if ((slice->fields)._size + -1 <= index_00) {
        return;
      }
      pVVar7 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index_00,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if (line == (Pair2D_o *)0x0) break;
      (line->fields).A = pVVar7;
      thunk_FUN_180331db0(&line->fields,pVVar7);
      pVVar7 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)slice,index_00 + 1,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      (line->fields).B = pVVar7;
      thunk_FUN_180331db0(&(line->fields).B,pVVar7);
      if ((polygon == (Polygon2D_o *)0x0) ||
         (__this_00 = Polygon2D__GetListLineIntersectPoly(polygon,line,(MethodInfo *)0x0),
         __this_00 == (System_Collections_Generic_List_Vector2D__o *)0x0)) break;
      iVar2 = (__this_00->fields)._size;
      if (iVar2 != 0) {
        if (iVar2 == 1) {
          piVar1 = &(__this->fields).collisionCount;
          *piVar1 = *piVar1 + 1;
          pSVar6 = (__this->fields).collisionSlice;
          pIVar9 = (Il2CppClass *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,0,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(MergeCollision_Point_TypeInfo);
          Mathk__Log__ICF1633(pIVar8,(MethodInfo *)0x0);
          pIVar8[1].klass = pIVar9;
          thunk_FUN_180331db0(pIVar8 + 1,pIVar9);
          *(undefined4 *)&pIVar8[1].monitor = 0;
          if (pSVar6 == (System_Collections_Generic_List_MergeCollision_Point__o *)0x0) break;
          FUN_180001f30(pSVar6,pIVar8,
                        Method_System_Collections_Generic_List<MergeCollision_Point>_Add__);
          bVar4 = !bVar5;
          bVar5 = bVar4;
        }
        else if (iVar2 == 2) {
          piVar1 = &(__this->fields).collisionCount;
          *piVar1 = *piVar1 + (__this_00->fields)._size;
          pVVar7 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,0,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar10 = Vector2D__Distance(pVVar7,(line->fields).A,(MethodInfo *)0x0);
          pVVar7 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,1,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar11 = Vector2D__Distance(pVVar7,(line->fields).A,(MethodInfo *)0x0);
          pSVar6 = (__this->fields).collisionSlice;
          if (dVar10 < dVar11) {
            pIVar9 = (Il2CppClass *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)__this_00,0,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(MergeCollision_Point_TypeInfo);
            Mathk__Log__ICF1633(pIVar8,(MethodInfo *)0x0);
            pIVar8[1].klass = pIVar9;
            thunk_FUN_180331db0(pIVar8 + 1,pIVar9);
            *(undefined4 *)&pIVar8[1].monitor = 0;
            if (pSVar6 == (System_Collections_Generic_List_MergeCollision_Point__o *)0x0) break;
            FUN_180001f30(pSVar6,pIVar8,
                          Method_System_Collections_Generic_List<MergeCollision_Point>_Add__);
            index = 1;
          }
          else {
            pIVar9 = (Il2CppClass *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)__this_00,1,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(MergeCollision_Point_TypeInfo);
            Mathk__Log__ICF1633(pIVar8,(MethodInfo *)0x0);
            pIVar8[1].klass = pIVar9;
            thunk_FUN_180331db0(pIVar8 + 1,pIVar9);
            *(undefined4 *)&pIVar8[1].monitor = 0;
            if (pSVar6 == (System_Collections_Generic_List_MergeCollision_Point__o *)0x0) break;
            FUN_180001f30(pSVar6,pIVar8,
                          Method_System_Collections_Generic_List<MergeCollision_Point>_Add__);
            index = 0;
          }
          pSVar6 = (__this->fields).collisionSlice;
          pIVar9 = (Il2CppClass *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(MergeCollision_Point_TypeInfo);
          Mathk__Log__ICF1633(pIVar8,(MethodInfo *)0x0);
          pIVar8[1].klass = pIVar9;
          thunk_FUN_180331db0(pIVar8 + 1,pIVar9);
          *(undefined4 *)&pIVar8[1].monitor = 0;
          if (pSVar6 == (System_Collections_Generic_List_MergeCollision_Point__o *)0x0) break;
          FUN_180001f30(pSVar6,pIVar8,
                        Method_System_Collections_Generic_List<MergeCollision_Point>_Add__);
        }
        else {
          (__this->fields).error = true;
        }
      }
      if (!bVar4) {
        pSVar6 = (__this->fields).collisionSlice;
        pIVar9 = (Il2CppClass *)(line->fields).B;
        pIVar8 = (Il2CppObject *)thunk_FUN_1802f0450(MergeCollision_Point_TypeInfo);
        Mathk__Log__ICF1633(pIVar8,(MethodInfo *)0x0);
        pIVar8[1].klass = pIVar9;
        thunk_FUN_180331db0(pIVar8 + 1,pIVar9);
        *(undefined4 *)&pIVar8[1].monitor = 1;
        if (pSVar6 == (System_Collections_Generic_List_MergeCollision_Point__o *)0x0) break;
        FUN_180001f30(pSVar6,pIVar8,
                      Method_System_Collections_Generic_List<MergeCollision_Point>_Add__);
      }
      index_00 = index_00 + 1;
    } while( true );
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MergeCollision.Point :: public void .ctor(Vector2D pos, MergeCollision.Point.Type col) { } | RVA 0x5A3E10 | VA 0x1805A3E10 | Ghidra 函数: MergeCollision.Point$$.ctor__ICF15 ==================== */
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
