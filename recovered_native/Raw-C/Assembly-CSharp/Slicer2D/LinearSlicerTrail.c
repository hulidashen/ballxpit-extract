/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.LinearSlicerTrail :: public List<Slice2D> Update(Vector2D position, float timer, Slice2DLayer layer) { } | RVA 0x674C00 | VA 0x180674C00 | Ghidra 函数: Slicer2D.LinearSlicerTrail$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_LinearSlicerTrail__Update
          (Slicer2D_LinearSlicerTrail_o *__this,Vector2D_o *position,float timer,
          Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  double dVar3;
  System_Collections_Generic_List_Slice2D__o *pSVar4;
  Slicer2D_Slicer2D_o *__this_01;
  bool bVar5;
  bool bVar6;
  System_Collections_Generic_List_Slice2D__o *pSVar7;
  System_Collections_Generic_List_Slicer2D__o *__this_02;
  SlicerTrailObject_o *__this_03;
  TrailPoint_o *pTVar8;
  System_Collections_Generic_List_object__o *__this_04;
  Polygon2D_o *__this_05;
  UnityEngine_Transform_o *transform;
  Vector2D_o *pVVar9;
  Pair2D_o *__this_06;
  Slice2D_o *__this_07;
  System_Collections_Generic_List_GameObject__o *pSVar10;
  System_Collections_Generic_List_TrailPoint__o *pSVar11;
  Vector2D_o *pointB;
  SlicerTrailObject_o *pSStack_128;
  Vector2D_o *pVStack_120;
  System_Collections_Generic_List_Slice2D__o *pSStack_118;
  System_Collections_Generic_List_Slice2D__o *pSStack_110;
  undefined auStack_108 [8];
  int32_t iStack_100;
  int32_t iStack_fc;
  TrailPoint_o *pTStack_f8;
  Slicer2D_Slicer2D_o *pSStack_f0;
  Vector2D_o *pVStack_e8;
  undefined8 uStack_e0;
  Il2CppObject *pIStack_d8;
  undefined auStack_d0 [8];
  undefined8 uStack_c8;
  Slicer2D_Slicer2D_o *pSStack_c0;
  undefined8 uStack_b8;
  Il2CppObject *pIStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int32_t iStack_a0;
  int32_t iStack_9c;
  TrailPoint_o *pTStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int32_t iStack_88;
  int32_t iStack_84;
  Slicer2D_Slicer2D_o *pSStack_80;
  
  if (DAT_18344311e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_Remove__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TryGetValue__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TrailPoint>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TrailPoint>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<TrailPoint>_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&SlicerTrailObject_TypeInfo);
    FUN_1802b54c0(&TrailPoint_TypeInfo);
    DAT_18344311e = '\x01';
  }
  pSStack_128 = (SlicerTrailObject_o *)0x0;
  _auStack_108 = (Il2CppObject)ZEXT816(0);
  pTStack_f8 = (TrailPoint_o *)0x0;
  pSVar7 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  pSStack_118 = pSVar7;
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  pSStack_110 = pSVar7;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_02 = Slicer2D_Slicer2D__GetListCopy((MethodInfo *)0x0);
  if (__this_02 == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_1806753e8:
    FUN_1802b5710();
LAB_1806753ee:
    FUN_1802b5710();
LAB_1806753f3:
    FUN_1802b5710();
LAB_1806753f8:
    FUN_1802b5710();
LAB_1806753fe:
    FUN_1802b5710();
LAB_180675403:
    FUN_1802b5710();
LAB_180675408:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_180675414:
    FUN_1802b5710();
LAB_180675419:
    FUN_1802b5710();
LAB_18067541e:
    FUN_1802b5710();
LAB_180675423:
    FUN_1802b5710();
LAB_180675428:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_180675433:
    FUN_1802b5710();
LAB_180675438:
    FUN_1802b5710();
LAB_18067543d:
    FUN_1802b5710();
LAB_180675442:
    FUN_1802b5710();
LAB_180675447:
    FUN_1802b5710();
LAB_18067544c:
    FUN_1802b5710();
LAB_180675451:
    FUN_1802b5710();
LAB_180675456:
    FUN_1802b5710();
LAB_18067545b:
    FUN_1802b5710();
LAB_180675460:
    FUN_1802b5710();
LAB_180675465:
    FUN_1802b5710();
LAB_18067546a:
    FUN_1802b5710();
LAB_18067546f:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
    return pSVar7;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,
             (System_Collections_Generic_List_object__o *)__this_02,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__)
  ;
  uStack_90 = auStack_d0._0_4_;
  uStack_8c = auStack_d0._4_4_;
  iStack_88 = (int32_t)uStack_c8;
  iStack_84 = uStack_c8._4_4_;
  pSStack_80 = pSStack_c0;
  uStack_e0 = 0;
  pIStack_d8 = (Il2CppObject *)&uStack_90;
  do {
    do {
      pointB = (Vector2D_o *)0x0;
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_90,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this_01 = pSStack_80;
      if (!bVar5) {
        Mathk__Log__ICF1633(pIStack_d8,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar7;
      }
      pSStack_f0 = pSStack_80;
      if (pSStack_80 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_18067546f;
      bVar5 = Slicer2D_Slicer2D__MatchLayers(pSStack_80,layer,(MethodInfo *)0x0);
    } while (!bVar5);
    pSStack_128 = (SlicerTrailObject_o *)0x0;
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trailList;
    if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto LAB_18067546a;
    System_Collections_Generic_Dictionary<object,_object>__TryGetValue
              (pSVar1,(Il2CppObject *)__this_01,(Il2CppObject **)&pSStack_128,
               (MethodInfo_100E6F0 *)
               Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TryGetValue__
              );
    if (pSStack_128 == (SlicerTrailObject_o *)0x0) {
      __this_03 = (SlicerTrailObject_o *)thunk_FUN_1802f0450(SlicerTrailObject_TypeInfo);
      SlicerTrailObject___ctor(__this_03,(MethodInfo *)0x0);
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trailList
      ;
      pSStack_128 = __this_03;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_1806753ee;
      System_Collections_Generic_Dictionary<object,_object>__Add
                (pSVar1,(Il2CppObject *)__this_01,(Il2CppObject *)__this_03,
                 (MethodInfo_1003100 *)
                 Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_Add__);
      if (pSStack_128 == (SlicerTrailObject_o *)0x0) goto LAB_180675465;
    }
    if ((pSStack_128->fields).lastPosition == (Vector2D_o *)0x0) {
      pSVar11 = (pSStack_128->fields).pointsList;
      pTVar8 = (TrailPoint_o *)thunk_FUN_1802f0450(TrailPoint_TypeInfo);
      TrailPoint___ctor(pTVar8,position,timer,(MethodInfo *)0x0);
      if (pSVar11 == (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_1806753e8;
LAB_180674f6a:
      System_Collections_Generic_List<object>__Insert
                ((System_Collections_Generic_List_object__o *)pSVar11,0,(Il2CppObject *)pTVar8,
                 (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<TrailPoint>_Insert__);
    }
    else {
      dVar3 = Vector2D__Distance((pSStack_128->fields).lastPosition,position,(MethodInfo *)0x0);
      if (0.05000000074505806 < dVar3) {
        if (pSStack_128 != (SlicerTrailObject_o *)0x0) {
          pSVar11 = (pSStack_128->fields).pointsList;
          pTVar8 = (TrailPoint_o *)thunk_FUN_1802f0450(TrailPoint_TypeInfo);
          TrailPoint___ctor(pTVar8,position,timer,(MethodInfo *)0x0);
          if (pSVar11 != (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_180674f6a;
          goto LAB_1806753f3;
        }
        goto LAB_1806753f8;
      }
    }
    if (pSStack_128 == (SlicerTrailObject_o *)0x0) goto LAB_180675460;
    pSVar11 = (pSStack_128->fields).pointsList;
    __this_04 = (System_Collections_Generic_List_object__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<TrailPoint>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              (__this_04,(System_Collections_Generic_IEnumerable_T__o *)pSVar11,
               (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<TrailPoint>__ctor__);
    if (__this_04 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18067545b;
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,__this_04,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
    auStack_108._4_4_ = uStack_a4;
    auStack_108._0_4_ = uStack_a8;
    iStack_100 = iStack_a0;
    iStack_fc = iStack_9c;
    pTStack_f8 = pTStack_98;
    uStack_b8 = 0;
    pIStack_b0 = (Il2CppObject *)auStack_108;
    while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                              (MethodInfo_10BF4A0 *)
                              Method_System_Collections_Generic_List_Enumerator<TrailPoint>_MoveNext__
                             ), pTVar8 = pTStack_f8, bVar5) {
      if (pTStack_f8 == (TrailPoint_o *)0x0) goto LAB_180675408;
      bVar5 = TrailPoint__Update(pTStack_f8,(MethodInfo *)0x0);
      if (!bVar5) {
        if (pSStack_128 == (SlicerTrailObject_o *)0x0) goto LAB_180675403;
        pSVar11 = (pSStack_128->fields).pointsList;
        if (pSVar11 == (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_1806753fe;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)pSVar11,(Il2CppObject *)pTVar8,
                   (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<TrailPoint>_Remove__
                  );
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)auStack_108,
                        Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__);
    if (pSStack_128 == (SlicerTrailObject_o *)0x0) goto LAB_180675456;
    pSVar11 = (pSStack_128->fields).pointsList;
    if (pSVar11 == (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_180675451;
    if (1 < (pSVar11->fields)._size) {
      pVStack_120 = (Vector2D_o *)0x0;
      pVStack_e8 = (Vector2D_o *)0x0;
      bVar5 = false;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,
                 (System_Collections_Generic_List_object__o *)pSVar11,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
      auStack_108._4_4_ = uStack_a4;
      auStack_108._0_4_ = uStack_a8;
      iStack_100 = iStack_a0;
      iStack_fc = iStack_9c;
      pTStack_f8 = pTStack_98;
      auStack_d0 = (undefined  [8])0x0;
      uStack_c8 = (Il2CppObject *)auStack_108;
      do {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<TrailPoint>_MoveNext__)
        ;
        pTVar8 = pTStack_f8;
        if (!bVar6) {
          Mathk__Log__ICF1633((Il2CppObject *)auStack_108,
                              Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__
                             );
          pVVar9 = pVStack_120;
          goto LAB_180675265;
        }
        if (__this_01 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180675428;
        __this_00 = (__this_01->fields).shape;
        if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180675423;
        __this_05 = Slicer2D_Slicer2DShape__GetLocal(__this_00,(MethodInfo *)0x0);
        if (pTVar8 == (TrailPoint_o *)0x0) goto LAB_18067541e;
        pVVar9 = (pTVar8->fields).position;
        transform = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (pVVar9 == (Vector2D_o *)0x0) goto LAB_180675419;
        pVVar9 = Vector2D__InverseTransformPoint(pVVar9,transform,(MethodInfo *)0x0);
        if (__this_05 == (Polygon2D_o *)0x0) goto LAB_180675414;
        bVar6 = Polygon2D__PointInPoly(__this_05,pVVar9,(MethodInfo *)0x0);
        if (bVar5) {
          if (!bVar6) {
            pointB = (pTVar8->fields).position;
            bVar5 = false;
            pVStack_e8 = pointB;
          }
        }
        else if (!bVar6) {
          pVStack_120 = (pTVar8->fields).position;
          bVar5 = true;
        }
        pVVar9 = pVStack_120;
      } while (pointB == (Vector2D_o *)0x0);
      Mathk__Log__ICF1633((Il2CppObject *)auStack_108,
                          Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__);
LAB_180675265:
      pSVar4 = pSStack_118;
      pSVar7 = pSStack_118;
      if ((pVVar9 != (Vector2D_o *)0x0) && (pointB != (Vector2D_o *)0x0)) {
        if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
        }
        Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = 0;
        __this_06 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
        Pair2D___ctor__ICF81(__this_06,pVVar9,pointB,(MethodInfo *)0x0);
        if (__this_01 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180675447;
        __this_07 = Slicer2D_Slicer2D__LinearSlice(__this_01,__this_06,true,(MethodInfo *)0x0);
        if (__this_07 == (Slice2D_o *)0x0) goto LAB_180675442;
        pSVar10 = Slice2D__GetGameObjects(__this_07,(MethodInfo *)0x0);
        if (pSVar10 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18067543d;
        pSVar7 = pSStack_118;
        if (0 < (pSVar10->fields)._size) {
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (__this->fields).trailList;
          if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto LAB_180675438;
          System_Collections_Generic_Dictionary<object,_object>__Remove
                    (pSVar1,(Il2CppObject *)__this_01,
                     (MethodInfo_1008720 *)
                     Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_Remove__
                    );
          if (pSVar4 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180675433;
          FUN_180001f30(pSVar4,__this_07);
          pSVar7 = pSStack_118;
        }
      }
    }
    if (pSStack_128 == (SlicerTrailObject_o *)0x0) goto LAB_18067544c;
    (pSStack_128->fields).lastPosition = position;
    thunk_FUN_180331db0(&pSStack_128->fields,position);
  } while( true );
}

/* ==================== Slicer2D.LinearSlicerTrail :: public void .ctor() { } | RVA 0x675480 | VA 0x180675480 | Ghidra 函数: Slicer2D.LinearSlicerTrail$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_LinearSlicerTrail___ctor(Slicer2D_LinearSlicerTrail_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_18344311f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TypeInfo);
    DAT_18344311f = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>__ctor__);
  (__this->fields).trailList =
       (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrailObject__o *)__this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
