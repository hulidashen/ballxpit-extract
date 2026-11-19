/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Vector2DList :: public static List<Vector2D> PointsToWorldSpace(Transform transform, List<Vector2D> pointsList) { } | RVA 0x5D8140 | VA 0x1805D8140 | Ghidra 函数: Vector2DList$$PointsToWorldSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Vector2DList__PointsToWorldSpace
          (UnityEngine_Transform_o *transform,
          System_Collections_Generic_List_Vector2D__o *pointsList,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  uint uVar3;
  Vector2D_array *pVVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  UnityEngine_Vector3_o *pUVar9;
  Vector2D_o *msg;
  float fStack_78;
  float fStack_74;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  undefined auStack_48 [8];
  undefined8 uStack_40;
  Il2CppObject *pIStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  int32_t iStack_24;
  Il2CppObject *pIStack_20;
  
  if (DAT_183442a45 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a45 = '\x01';
  }
  pSVar8 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar8,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (pointsList == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    FUN_1802b5710();
LAB_1805d83b5:
    FUN_1802b5700();
LAB_1805d83bb:
    FUN_1802b5710();
LAB_1805d83c0:
    FUN_1802b5710();
LAB_1805d83c5:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
               (System_Collections_Generic_List_object__o *)pointsList,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_30 = auStack_48._0_4_;
    uStack_2c = auStack_48._4_4_;
    iStack_28 = (int32_t)uStack_40;
    iStack_24 = uStack_40._4_4_;
    pIStack_20 = pIStack_38;
    auStack_48 = (undefined  [8])0x0;
    uStack_40 = (Il2CppObject *)&uStack_30;
    while( true ) {
      bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_30,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      if (!bVar7) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_30,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        return pSVar8;
      }
      if (pIStack_20 == (Il2CppObject *)0x0) break;
      if (transform == (UnityEngine_Transform_o *)0x0) goto LAB_1805d83c5;
      UStack_68.fields.y = (float)(double)pIStack_20[1].monitor;
      UStack_68.fields.x = (float)(double)pIStack_20[1].klass;
      UStack_68.fields.z = 0.0;
      pUVar9 = UnityEngine_Transform__TransformPoint
                         (&UStack_58,transform,&UStack_68,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar9->fields).x;
      uVar2._4_4_ = (pUVar9->fields).y;
      msg = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
      fStack_78 = (float)uVar2;
      (msg->fields).x = (double)fStack_78;
      fStack_74 = (float)((ulonglong)uVar2 >> 0x20);
      (msg->fields).y = (double)fStack_74;
      pMVar6 = Method_System_Collections_Generic_List<Vector2D>_Add__;
      if (pSVar8 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d83c0;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar4 = (pSVar8->fields)._items;
      uVar3 = (pSVar8->fields)._size;
      if (pVVar4 == (Vector2D_array *)0x0) goto LAB_1805d83bb;
      if (uVar3 < *(uint *)&pVVar4->max_length) {
        (pSVar8->fields)._size = uVar3 + 1;
        if (*(uint *)&pVVar4->max_length <= uVar3) goto LAB_1805d83b5;
        pVVar4->m_Items[(int)uVar3] = msg;
        thunk_FUN_180331db0(pVVar4->m_Items + (int)uVar3,msg);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)msg,
                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar5 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar5)();
  return pSVar8;
}

/* ==================== Vector2DList :: public static List<Vector2D> GetListSortedToPoint(List<Vector2D> pointsList, Vector2D point) { } | RVA 0x5D7720 | VA 0x1805D7720 | Ghidra 函数: Vector2DList$$GetListSortedToPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Vector2DList__GetListSortedToPoint
          (System_Collections_Generic_List_Vector2D__o *pointsList,Vector2D_o *point,
          MethodInfo *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  System_Collections_Generic_List_object__o *__this;
  Il2CppObject *pIVar4;
  int index;
  Il2CppObject *item;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  undefined4 uVar8;
  
  if (DAT_183442a46 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a46 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  __this = (System_Collections_Generic_List_object__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            (__this,(System_Collections_Generic_IEnumerable_T__o *)pointsList,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (__this != (System_Collections_Generic_List_object__o *)0x0) {
    while( true ) {
      do {
        if ((__this->fields)._size < 1) {
          return pSVar3;
        }
        item = (Il2CppObject *)0x0;
        uVar5 = 0x20000000;
        uVar8 = 0x4202a05f;
        for (index = 0; index < (__this->fields)._size; index = index + 1) {
          pIVar4 = (Il2CppObject *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          if ((pIVar4 == (Il2CppObject *)0x0) ||
             (pIVar1 = pIVar4[1].klass, point == (Vector2D_o *)0x0)) goto LAB_1805d796a;
          dVar6 = (point->fields).x;
          if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          dVar6 = System_Math__Pow((double)pIVar1 - dVar6,2.0,(MethodInfo *)0x0);
          dVar7 = System_Math__Pow((double)pIVar4[1].monitor - (point->fields).y,2.0,
                                   (MethodInfo *)0x0);
          dVar7 = dVar7 + dVar6;
          if (dVar7 < 0.0) {
            dVar7 = (double)FUN_18034a160(dVar7);
          }
          else {
            dVar7 = SQRT(dVar7);
          }
          if (dVar7 <= (double)CONCAT44(uVar8,uVar5) && (double)CONCAT44(uVar8,uVar5) != dVar7) {
            uVar5 = SUB84(dVar7,0);
            uVar8 = (undefined4)((ulonglong)dVar7 >> 0x20);
            item = pIVar4;
          }
        }
      } while (item == (Il2CppObject *)0x0);
      if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
      FUN_180001f30(pSVar3,item,Method_System_Collections_Generic_List<Vector2D>_Add__);
      System_Collections_Generic_List<object>__Remove
                (__this,item,
                 (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Vector2D>_Remove__);
    }
  }
LAB_1805d796a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== Vector2DList :: public static List<Vector2D> GetListStartingPoint(List<Vector2D> pointsList, Vector2D point) { } | RVA 0x5D7FF0 | VA 0x1805D7FF0 | Ghidra 函数: Vector2DList$$GetListStartingPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Vector2DList__GetListStartingPoint
          (System_Collections_Generic_List_Vector2D__o *pointsList,Vector2D_o *point,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  System_Collections_Generic_List_Vector2D__o *pSVar4;
  Vector2D_o *pVVar5;
  int iVar6;
  
  if (DAT_183442a47 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183442a47 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  bVar2 = false;
  iVar6 = 0;
  if (pointsList != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    for (; iVar6 < (pointsList->fields)._size; iVar6 = iVar6 + 1) {
      pVVar5 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pointsList,iVar6,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      if ((pVVar5 == point) || (bVar2)) {
        if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d8133;
        FUN_180001f30(pSVar4,pVVar5,Method_System_Collections_Generic_List<Vector2D>_Add__);
        bVar2 = true;
      }
    }
    iVar6 = 0;
    if (0 < (pointsList->fields)._size) {
      do {
        pVVar5 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pointsList,iVar6,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        bVar3 = false;
        if (pVVar5 != point) {
          bVar3 = bVar2;
        }
        bVar2 = bVar3;
        if (bVar2) {
          if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d8133;
          FUN_180001f30(pSVar4,pVVar5,Method_System_Collections_Generic_List<Vector2D>_Add__);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (pointsList->fields)._size);
    }
    return pSVar4;
  }
LAB_1805d8133:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== Vector2DList :: public static List<Vector2D> GetListStartingIntersectLine(List<Vector2D> pointsList, Pair2D line) { } | RVA 0x5D7970 | VA 0x1805D7970 | Ghidra 函数: Vector2DList$$GetListStartingIntersectLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Vector2DList__GetListStartingIntersectLine
          (System_Collections_Generic_List_Vector2D__o *pointsList,Pair2D_o *line,MethodInfo *method
          )

{
  Pair2D_o *lineA;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  Vector2D_o *pVVar4;
  int index;
  int index_00;
  
  if (DAT_183442a48 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    DAT_183442a48 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  bVar2 = false;
  if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Vector2DList_TypeInfo);
  }
  lineA = Vector2DList_TypeInfo->static_fields->pair2D;
  pVVar4 = (Vector2D_o *)
           System_Linq_Enumerable__Last<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)pointsList,
                      (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
  if (lineA != (Pair2D_o *)0x0) {
    (lineA->fields).B = pVVar4;
    thunk_FUN_180331db0(&(lineA->fields).B,pVVar4);
    index_00 = 0;
    index = 0;
    if (pointsList != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      for (; index < (pointsList->fields)._size; index = index + 1) {
        pVVar4 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pointsList,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (lineA->fields).A = pVVar4;
        thunk_FUN_180331db0(&lineA->fields,pVVar4);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pVVar4 = Math2D__GetPointLineIntersectLine(lineA,line,(MethodInfo *)0x0);
        if (bVar2) {
          if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7c2d;
          FUN_180001f30(pSVar3,(lineA->fields).B,
                        Method_System_Collections_Generic_List<Vector2D>_Add__);
        }
        if (pVVar4 != (Vector2D_o *)0x0) {
          if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7c2d;
          FUN_180001f30(pSVar3,pVVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
          bVar2 = true;
        }
        (lineA->fields).B = (lineA->fields).A;
        thunk_FUN_180331db0(&(lineA->fields).B);
      }
      pVVar4 = (Vector2D_o *)
               System_Linq_Enumerable__Last<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)pointsList,
                          (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      (lineA->fields).B = pVVar4;
      thunk_FUN_180331db0(&(lineA->fields).B,pVVar4);
      do {
        if ((pointsList->fields)._size <= index_00) {
          return pSVar3;
        }
        pVVar4 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pointsList,index_00,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        (lineA->fields).A = pVVar4;
        thunk_FUN_180331db0(&lineA->fields,pVVar4);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pVVar4 = Math2D__GetPointLineIntersectLine(lineA,line,(MethodInfo *)0x0);
        if (bVar2) {
          if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
          FUN_180001f30(pSVar3,(lineA->fields).B,
                        Method_System_Collections_Generic_List<Vector2D>_Add__);
        }
        if (pVVar4 != (Vector2D_o *)0x0) {
          if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
          FUN_180001f30(pSVar3,pVVar4,Method_System_Collections_Generic_List<Vector2D>_Add__);
          bVar2 = false;
        }
        (lineA->fields).B = (lineA->fields).A;
        thunk_FUN_180331db0(&(lineA->fields).B);
        index_00 = index_00 + 1;
      } while( true );
    }
  }
LAB_1805d7c2d:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Vector2DList :: public static List<Vector2D> GetListStartingIntersectSlice(List<Vector2D> pointsList, List<Vector2D> slice) { } | RVA 0x5D7C40 | VA 0x1805D7C40 | Ghidra 函数: Vector2DList$$GetListStartingIntersectSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Vector2DList__GetListStartingIntersectSlice
          (System_Collections_Generic_List_Vector2D__o *pointsList,
          System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Pair2D_o *pPVar3;
  bool bVar4;
  System_Collections_Generic_List_Vector2D__o *pSVar5;
  System_Collections_Generic_List_Pair2D__o *__this;
  System_Collections_Generic_List_Vector2D__o *pSVar6;
  Il2CppObject *pIVar7;
  undefined auStack_70 [8];
  undefined8 uStack_68;
  Pair2D_o *pPStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Pair2D_o *pPStack_48;
  
  if (DAT_183442a49 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a49 = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  bVar2 = false;
  __this = Pair2D__GetList(pointsList,true,(MethodInfo *)0x0);
  if (__this != (System_Collections_Generic_List_Pair2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
               (System_Collections_Generic_List_object__o *)__this,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__)
    ;
    uStack_58 = auStack_70._0_4_;
    uStack_54 = auStack_70._4_4_;
    iStack_50 = (int32_t)uStack_68;
    iStack_4c = uStack_68._4_4_;
    pPStack_48 = pPStack_60;
    auStack_70 = (undefined  [8])0x0;
    uStack_68 = (Il2CppObject *)&uStack_58;
    while( true ) {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
      pPVar3 = pPStack_48;
      if (!bVar4) break;
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = Math2D__GetListLineIntersectSlice(pPVar3,slice,(MethodInfo *)0x0);
      if (bVar2) {
        if (pPVar3 == (Pair2D_o *)0x0) goto LAB_1805d7fb5;
        if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7faf;
        FUN_180001f30(pSVar5,(pPVar3->fields).A);
      }
      if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7fbf;
      if (0 < (pSVar6->fields)._size) {
        pIVar7 = System_Linq_Enumerable__First<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                            (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
        if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7fba;
        FUN_180001f30(pSVar5,pIVar7);
        bVar2 = true;
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                        Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
               (System_Collections_Generic_List_object__o *)__this,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__)
    ;
    uStack_58 = auStack_70._0_4_;
    uStack_54 = auStack_70._4_4_;
    iStack_50 = (int32_t)uStack_68;
    iStack_4c = uStack_68._4_4_;
    pPStack_48 = pPStack_60;
    auStack_70 = (undefined  [8])0x0;
    uStack_68 = (Il2CppObject *)&uStack_58;
    do {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
      pPVar3 = pPStack_48;
      if (!bVar4) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                            Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
        return pSVar5;
      }
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = Math2D__GetListLineIntersectSlice(pPVar3,slice,(MethodInfo *)0x0);
      if (bVar2) {
        if (pPVar3 == (Pair2D_o *)0x0) goto LAB_1805d7fd0;
        if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7fcb;
        FUN_180001f30(pSVar5,(pPVar3->fields).A);
      }
      if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7fda;
      if (0 < (pSVar6->fields)._size) {
        pIVar7 = System_Linq_Enumerable__First<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                            (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
        if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805d7fd5;
        FUN_180001f30(pSVar5,pIVar7);
        bVar2 = false;
      }
    } while( true );
  }
  FUN_1802b5710();
LAB_1805d7faf:
  FUN_1802b5710();
LAB_1805d7fb5:
  FUN_1802b5710();
LAB_1805d7fba:
  FUN_1802b5710();
LAB_1805d7fbf:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805d7fcb:
  FUN_1802b5710();
LAB_1805d7fd0:
  FUN_1802b5710();
LAB_1805d7fd5:
  FUN_1802b5710();
LAB_1805d7fda:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
  return pSVar5;
}

/* ==================== Vector2DList :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Vector2DList :: private static void .cctor() { } | RVA 0x5D83E0 | VA 0x1805D83E0 | Ghidra 函数: Vector2DList$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2DList___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Pair2D_o *pPVar4;
  uint uVar5;
  
  if (DAT_183442a4a == '\0') {
    FUN_1802b54c0();
    DAT_183442a4a = '\x01';
  }
  pPVar4 = Pair2D__Zero((MethodInfo *)0x0);
  Vector2DList_TypeInfo->static_fields->pair2D = pPVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)Vector2DList_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
