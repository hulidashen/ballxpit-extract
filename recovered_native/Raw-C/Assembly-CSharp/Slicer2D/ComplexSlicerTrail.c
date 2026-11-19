/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ComplexSlicerTrail :: public List<Slice2D> Update(Vector2D position, float timer, Slice2DLayer layer) { } | RVA 0x671390 | VA 0x180671390 | Ghidra 函数: Slicer2D.ComplexSlicerTrail$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_ComplexSlicerTrail__Update
          (Slicer2D_ComplexSlicerTrail_o *__this,Vector2D_o *position,float timer,
          Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  double dVar3;
  Slicer2D_Slicer2D_o *__this_00;
  bool bVar4;
  System_Collections_Generic_List_Slice2D__o *pSVar5;
  System_Collections_Generic_List_Slicer2D__o *__this_01;
  SlicerTrailObject_o *__this_02;
  TrailPoint_o *pTVar6;
  System_Collections_Generic_List_object__o *__this_03;
  System_Collections_Generic_List_Vector2D__o *slice;
  Slice2D_o *__this_04;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  System_Collections_Generic_List_TrailPoint__o *pSVar8;
  SlicerTrailObject_o *pSStack_118;
  System_Collections_Generic_List_Slice2D__o *pSStack_110;
  undefined auStack_108 [8];
  int32_t iStack_100;
  int32_t iStack_fc;
  TrailPoint_o *pTStack_f8;
  Slicer2D_Slicer2D_o *pSStack_f0;
  undefined8 uStack_e8;
  Il2CppObject *pIStack_e0;
  undefined auStack_d8 [8];
  undefined8 uStack_d0;
  Slicer2D_Slicer2D_o *pSStack_c8;
  undefined8 uStack_c0;
  Il2CppObject *pIStack_b8;
  System_Collections_Generic_List_Vector2D__o *pSStack_b0;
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
  
  if (DAT_1834430dd == '\0') {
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
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<TrailPoint>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&SlicerTrailObject_TypeInfo);
    FUN_1802b54c0(&TrailPoint_TypeInfo);
    DAT_1834430dd = '\x01';
  }
  pSStack_118 = (SlicerTrailObject_o *)0x0;
  _auStack_108 = (Il2CppObject)ZEXT816(0);
  pTStack_f8 = (TrailPoint_o *)0x0;
  pSVar5 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  pSStack_110 = pSVar5;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__GetListCopy((MethodInfo *)0x0);
  if (__this_01 == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_180671ad9:
    FUN_1802b5710();
LAB_180671adf:
    FUN_1802b5710();
LAB_180671ae4:
    FUN_1802b5710();
LAB_180671ae9:
    FUN_1802b5710();
LAB_180671aef:
    FUN_1802b5710();
LAB_180671af4:
    FUN_1802b5710();
LAB_180671af9:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_180671b05:
    FUN_1802b5710();
LAB_180671b0a:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_180671b15:
    FUN_1802b5710();
LAB_180671b1a:
    FUN_1802b5710();
LAB_180671b1f:
    FUN_1802b5710();
LAB_180671b24:
    FUN_1802b5710();
LAB_180671b29:
    FUN_1802b5710();
LAB_180671b2e:
    FUN_1802b5710();
LAB_180671b33:
    FUN_1802b5710();
LAB_180671b38:
    FUN_1802b5710();
LAB_180671b3d:
    FUN_1802b5710();
LAB_180671b42:
    FUN_1802b5710();
LAB_180671b47:
    FUN_1802b5710();
LAB_180671b4c:
    FUN_1802b5710();
LAB_180671b51:
    FUN_1802b5710();
LAB_180671b56:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar2 = (code *)swi(3);
    pSVar5 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
    return pSVar5;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
             (System_Collections_Generic_List_object__o *)__this_01,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__)
  ;
  uStack_90 = auStack_d8._0_4_;
  uStack_8c = auStack_d8._4_4_;
  iStack_88 = (int32_t)uStack_d0;
  iStack_84 = uStack_d0._4_4_;
  pSStack_80 = pSStack_c8;
  uStack_e8 = 0;
  pIStack_e0 = (Il2CppObject *)&uStack_90;
  do {
    do {
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_90,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this_00 = pSStack_80;
      if (!bVar4) {
        Mathk__Log__ICF1633(pIStack_e0,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar5;
      }
      pSStack_f0 = pSStack_80;
      if (pSStack_80 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180671b56;
      bVar4 = Slicer2D_Slicer2D__MatchLayers(pSStack_80,layer,(MethodInfo *)0x0);
    } while (!bVar4);
    pSStack_118 = (SlicerTrailObject_o *)0x0;
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trailList;
    if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto LAB_180671b51;
    System_Collections_Generic_Dictionary<object,_object>__TryGetValue
              (pSVar1,(Il2CppObject *)__this_00,(Il2CppObject **)&pSStack_118,
               (MethodInfo_100E6F0 *)
               Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TryGetValue__
              );
    if (pSStack_118 == (SlicerTrailObject_o *)0x0) {
      __this_02 = (SlicerTrailObject_o *)thunk_FUN_1802f0450(SlicerTrailObject_TypeInfo);
      SlicerTrailObject___ctor(__this_02,(MethodInfo *)0x0);
      pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trailList
      ;
      pSStack_118 = __this_02;
      if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_180671ad9;
      System_Collections_Generic_Dictionary<object,_object>__Add
                (pSVar1,(Il2CppObject *)__this_00,(Il2CppObject *)__this_02,
                 (MethodInfo_1003100 *)
                 Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_Add__);
      if (pSStack_118 == (SlicerTrailObject_o *)0x0) goto LAB_180671b4c;
    }
    if ((pSStack_118->fields).lastPosition == (Vector2D_o *)0x0) {
      pSVar8 = (pSStack_118->fields).pointsList;
      pTVar6 = (TrailPoint_o *)thunk_FUN_1802f0450(TrailPoint_TypeInfo);
      TrailPoint___ctor(pTVar6,position,timer,(MethodInfo *)0x0);
      if (pSVar8 == (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_180671adf;
LAB_1806716bc:
      FUN_180001f30(pSVar8,pTVar6);
    }
    else {
      dVar3 = Vector2D__Distance((pSStack_118->fields).lastPosition,position,(MethodInfo *)0x0);
      if (0.05000000074505806 < dVar3) {
        if (pSStack_118 != (SlicerTrailObject_o *)0x0) {
          pSVar8 = (pSStack_118->fields).pointsList;
          pTVar6 = (TrailPoint_o *)thunk_FUN_1802f0450(TrailPoint_TypeInfo);
          TrailPoint___ctor(pTVar6,position,timer,(MethodInfo *)0x0);
          if (pSVar8 != (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_1806716bc;
          goto LAB_180671ae4;
        }
        goto LAB_180671ae9;
      }
    }
    if (pSStack_118 == (SlicerTrailObject_o *)0x0) goto LAB_180671b47;
    pSVar8 = (pSStack_118->fields).pointsList;
    if (pSVar8 == (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_180671b42;
    if (1 < (pSVar8->fields)._size) {
      __this_03 = (System_Collections_Generic_List_object__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<TrailPoint>_TypeInfo);
      System_Collections_Generic_List<object>___ctor
                (__this_03,(System_Collections_Generic_IEnumerable_T__o *)pSVar8,
                 (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<TrailPoint>__ctor__);
      if (__this_03 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_180671b38;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,__this_03,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
      auStack_108._4_4_ = uStack_a4;
      auStack_108._0_4_ = uStack_a8;
      iStack_100 = iStack_a0;
      iStack_fc = iStack_9c;
      pTStack_f8 = pTStack_98;
      uStack_c0 = 0;
      pIStack_b8 = (Il2CppObject *)auStack_108;
      while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<TrailPoint>_MoveNext__
                               ), pTVar6 = pTStack_f8, bVar4) {
        if (pTStack_f8 == (TrailPoint_o *)0x0) goto LAB_180671af9;
        bVar4 = TrailPoint__Update(pTStack_f8,(MethodInfo *)0x0);
        if (!bVar4) {
          if (pSStack_118 == (SlicerTrailObject_o *)0x0) goto LAB_180671af4;
          pSVar8 = (pSStack_118->fields).pointsList;
          if (pSVar8 == (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_180671aef;
          System_Collections_Generic_List<object>__Remove
                    ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pTVar6,
                     (MethodInfo_13D6E10 *)
                     Method_System_Collections_Generic_List<TrailPoint>_Remove__);
        }
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_108,
                          Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__);
      slice = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)slice,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
      pSStack_b0 = slice;
      if (pSStack_118 == (SlicerTrailObject_o *)0x0) goto LAB_180671b33;
      pSVar8 = (pSStack_118->fields).pointsList;
      if (pSVar8 == (System_Collections_Generic_List_TrailPoint__o *)0x0) goto LAB_180671b2e;
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,
                 (System_Collections_Generic_List_object__o *)pSVar8,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
      auStack_108._4_4_ = uStack_a4;
      auStack_108._0_4_ = uStack_a8;
      iStack_100 = iStack_a0;
      iStack_fc = iStack_9c;
      pTStack_f8 = pTStack_98;
      auStack_d8 = (undefined  [8])0x0;
      uStack_d0 = (Il2CppObject *)auStack_108;
      while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<TrailPoint>_MoveNext__
                               ), bVar4) {
        if (pTStack_f8 == (TrailPoint_o *)0x0) goto LAB_180671b0a;
        if (slice == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180671b05;
        FUN_180001f30(slice,(pTStack_f8->fields).position);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_108,
                          Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__);
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
      }
      Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = 0;
      if (__this_00 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180671b29;
      __this_04 = Slicer2D_Slicer2D__ComplexSlice(__this_00,slice,(MethodInfo *)0x0);
      if (__this_04 == (Slice2D_o *)0x0) goto LAB_180671b24;
      pSVar7 = Slice2D__GetGameObjects(__this_04,(MethodInfo *)0x0);
      if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180671b1f;
      if (0 < (pSVar7->fields)._size) {
        pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                 (__this->fields).trailList;
        if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
        goto LAB_180671b1a;
        System_Collections_Generic_Dictionary<object,_object>__Remove
                  (pSVar1,(Il2CppObject *)__this_00,
                   (MethodInfo_1008720 *)
                   Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_Remove__
                  );
        if (pSVar5 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180671b15;
        FUN_180001f30(pSVar5,__this_04);
      }
    }
    if (pSStack_118 == (SlicerTrailObject_o *)0x0) goto LAB_180671b3d;
    (pSStack_118->fields).lastPosition = position;
    thunk_FUN_180331db0(&pSStack_118->fields,position);
  } while( true );
}

/* ==================== Slicer2D.ComplexSlicerTrail :: public void .ctor() { } | RVA 0x671B70 | VA 0x180671B70 | Ghidra 函数: Slicer2D.ComplexSlicerTrail$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ComplexSlicerTrail___ctor(Slicer2D_ComplexSlicerTrail_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_1834430de == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TypeInfo);
    DAT_1834430de = '\x01';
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
