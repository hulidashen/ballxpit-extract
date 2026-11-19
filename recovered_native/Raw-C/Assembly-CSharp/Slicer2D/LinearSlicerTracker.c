/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.LinearSlicerTracker :: public void Update(Vector2 position, float minVertexDistance = 1) { } | RVA 0x674450 | VA 0x180674450 | Ghidra 函数: Slicer2D.LinearSlicerTracker$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_LinearSlicerTracker__Update
               (Slicer2D_LinearSlicerTracker_o *__this,UnityEngine_Vector2_o position,
               float minVertexDistance,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  Slicer2D_Slicer2DShape_o *pSVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  Slicer2D_Slicer2D_o *__this_00;
  bool bVar6;
  System_Collections_Generic_List_Slicer2D__o *__this_01;
  SlicerTrackerObject_o *__this_02;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector2_Fields *pUVar8;
  Vector2D_o *__this_03;
  Polygon2D_o *pPVar9;
  Pair2D_o *pPVar10;
  Vector2D_o *pVVar11;
  Vector2D_o *pVVar12;
  Slice2D_o *__this_04;
  System_Collections_Generic_List_GameObject__o *pSVar13;
  SlicerTrackerObject_o *apSStack_138 [2];
  UnityEngine_Vector2_Fields UStack_128;
  UnityEngine_Vector2_Fields UStack_118;
  undefined auStack_110 [8];
  undefined8 uStack_108;
  Slicer2D_Slicer2D_o *pSStack_100;
  UnityEngine_Vector2_Fields UStack_f8;
  undefined4 uStack_f0;
  UnityEngine_Vector2_Fields UStack_e8;
  undefined4 uStack_e0;
  UnityEngine_Vector2_Fields UStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int32_t iStack_c0;
  int32_t iStack_bc;
  Slicer2D_Slicer2D_o *pSStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  UStack_118 = position.fields;
  if (DAT_18344311b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Remove__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TryGetValue__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&SlicerTrackerObject_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_18344311b = '\x01';
  }
  apSStack_138[0] = (SlicerTrackerObject_o *)0x0;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__GetListCopy((MethodInfo *)0x0);
  if (__this_01 == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_110,
             (System_Collections_Generic_List_object__o *)__this_01,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__)
  ;
  UVar5 = UStack_118;
  uStack_c8 = auStack_110._0_4_;
  uStack_c4 = auStack_110._4_4_;
  iStack_c0 = (int32_t)uStack_108;
  iStack_bc = uStack_108._4_4_;
  pSStack_b8 = pSStack_100;
  auStack_110 = (undefined  [8])0x0;
  uStack_108 = (Il2CppObject *)&uStack_c8;
  while( true ) {
    bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_c8,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    __this_00 = pSStack_b8;
    if (!bVar6) {
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_c8,
                          Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
      return;
    }
    apSStack_138[0] = (SlicerTrackerObject_o *)0x0;
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trackerList
    ;
    if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto LAB_180674b63;
    System_Collections_Generic_Dictionary<object,_object>__TryGetValue
              (pSVar2,(Il2CppObject *)pSStack_b8,(Il2CppObject **)apSStack_138,
               (MethodInfo_100E6F0 *)
               Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TryGetValue__
              );
    if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) break;
LAB_180674653:
    if (__this_00 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180674b5e;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_180674b59;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_180674b54;
    UStack_f8 = UVar5;
    uStack_f0 = 0;
    pUVar8 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__InverseTransformPoint
                       (&UStack_a8,pUVar7,(UnityEngine_Vector3_o *)&UStack_f8,(MethodInfo *)0x0);
    UVar1 = *pUVar8;
    UStack_128 = UVar1;
    __this_03 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(__this_03,(UnityEngine_Vector2_o)UVar1,(MethodInfo *)0x0);
    if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674b4f;
    if ((apSStack_138[0]->fields).lastPosition != (Vector2D_o *)0x0) {
      pSVar3 = (__this_00->fields).shape;
      if (pSVar3 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180674b4a;
      pPVar9 = Slicer2D_Slicer2DShape__GetLocal(pSVar3,(MethodInfo *)0x0);
      if (pPVar9 == (Polygon2D_o *)0x0) goto LAB_180674b45;
      bVar6 = Polygon2D__PointInPoly(pPVar9,__this_03,(MethodInfo *)0x0);
      if (bVar6) {
        if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674b40;
        if ((apSStack_138[0]->fields).tracking == false) {
          (apSStack_138[0]->fields).firstPosition = (apSStack_138[0]->fields).lastPosition;
          thunk_FUN_180331db0(&apSStack_138[0]->fields);
        }
        if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674b3b;
LAB_180674a5d:
        (apSStack_138[0]->fields).tracking = true;
      }
      else {
        if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674b36;
        if ((apSStack_138[0]->fields).tracking == bVar6) {
          if ((apSStack_138[0]->fields).lastPosition != (Vector2D_o *)0x0) {
            if (__this_03 == (Vector2D_o *)0x0) goto LAB_180674aff;
            pVVar11 = (apSStack_138[0]->fields).lastPosition;
            if (((__this_03->fields).x != (pVVar11->fields).x) &&
               ((__this_03->fields).y != (pVVar11->fields).y)) {
              pPVar10 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
              Pair2D___ctor__ICF81(pPVar10,__this_03,pVVar11,(MethodInfo *)0x0);
              pSVar3 = (__this_00->fields).shape;
              if (pSVar3 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180674afa;
              pPVar9 = Slicer2D_Slicer2DShape__GetLocal(pSVar3,(MethodInfo *)0x0);
              if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = Math2D__LineIntersectPoly(pPVar10,pPVar9,(MethodInfo *)0x0);
              if (bVar6) {
                if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674af5;
                (apSStack_138[0]->fields).firstPosition = (apSStack_138[0]->fields).lastPosition;
                thunk_FUN_180331db0(&apSStack_138[0]->fields);
                if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) {
                  FUN_1802b5710();
                  goto LAB_180674af0;
                }
                goto LAB_180674a5d;
              }
            }
          }
        }
        else {
          (apSStack_138[0]->fields).tracking = false;
          if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674b31;
          if ((apSStack_138[0]->fields).firstPosition != (Vector2D_o *)0x0) {
            (apSStack_138[0]->fields).lastPosition = __this_03;
            thunk_FUN_180331db0(&(apSStack_138[0]->fields).lastPosition);
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674b27;
            pVVar11 = (apSStack_138[0]->fields).firstPosition;
            if (pVVar11 == (Vector2D_o *)0x0) goto LAB_180674b22;
            UStack_128 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar11,(MethodInfo *)0x0);
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_180674b1d;
            uStack_e0 = 0;
            UStack_e8 = UStack_128;
            pUVar8 = (UnityEngine_Vector2_Fields *)
                     UnityEngine_Transform__TransformPoint
                               (&UStack_98,pUVar7,(UnityEngine_Vector3_o *)&UStack_e8,
                                (MethodInfo *)0x0);
            UVar1 = *pUVar8;
            UStack_128 = UVar1;
            pVVar11 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
            Vector2D___ctor(pVVar11,(UnityEngine_Vector2_o)UVar1,(MethodInfo *)0x0);
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (apSStack_138[0] == (SlicerTrackerObject_o *)0x0) goto LAB_180674b18;
            pVVar12 = (apSStack_138[0]->fields).lastPosition;
            if (pVVar12 == (Vector2D_o *)0x0) goto LAB_180674b13;
            UStack_128 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar12,(MethodInfo *)0x0);
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_180674b0e;
            uStack_d0 = 0;
            UStack_d8 = UStack_128;
            pUVar8 = (UnityEngine_Vector2_Fields *)
                     UnityEngine_Transform__TransformPoint
                               (aUStack_88,pUVar7,(UnityEngine_Vector3_o *)&UStack_d8,
                                (MethodInfo *)0x0);
            UVar1 = *pUVar8;
            UStack_128 = UVar1;
            pVVar12 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
            Vector2D___ctor(pVVar12,(UnityEngine_Vector2_o)UVar1,(MethodInfo *)0x0);
            pPVar10 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
            Pair2D___ctor__ICF81(pPVar10,pVVar11,pVVar12,(MethodInfo *)0x0);
            __this_04 = Slicer2D_Slicer2D__LinearSlice(__this_00,pPVar10,true,(MethodInfo *)0x0);
            if (__this_04 == (Slice2D_o *)0x0) goto LAB_180674b09;
            pSVar13 = Slice2D__GetGameObjects(__this_04,(MethodInfo *)0x0);
            if (pSVar13 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180674b04;
            if (0 < (pSVar13->fields)._size) {
              Slicer2D_LinearSlicerTracker__CopyTracker
                        (__this,__this_04,__this_00,(MethodInfo *)0x0);
            }
          }
          pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (__this->fields).trackerList;
          if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto LAB_180674b2c;
          System_Collections_Generic_Dictionary<object,_object>__Remove
                    (pSVar2,(Il2CppObject *)__this_00,
                     (MethodInfo_1008720 *)
                     Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Remove__
                    );
        }
      }
    }
    if (apSStack_138[0] != (SlicerTrackerObject_o *)0x0) {
      (apSStack_138[0]->fields).lastPosition = __this_03;
      thunk_FUN_180331db0(&(apSStack_138[0]->fields).lastPosition,__this_03);
    }
  }
  __this_02 = (SlicerTrackerObject_o *)thunk_FUN_1802f0450(SlicerTrackerObject_TypeInfo);
  SlicerTrackerObject___ctor(__this_02,(MethodInfo *)0x0);
  pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trackerList;
  apSStack_138[0] = __this_02;
  if (pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary<object,_object>__Add
              (pSVar2,(Il2CppObject *)__this_00,(Il2CppObject *)__this_02,
               (MethodInfo_1003100 *)
               Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Add__);
    goto LAB_180674653;
  }
LAB_180674af0:
  FUN_1802b5710();
LAB_180674af5:
  FUN_1802b5710();
LAB_180674afa:
  FUN_1802b5710();
LAB_180674aff:
  FUN_1802b5710();
LAB_180674b04:
  FUN_1802b5710();
LAB_180674b09:
  FUN_1802b5710();
LAB_180674b0e:
  FUN_1802b5710();
LAB_180674b13:
  FUN_1802b5710();
LAB_180674b18:
  FUN_1802b5710();
LAB_180674b1d:
  FUN_1802b5710();
LAB_180674b22:
  FUN_1802b5710();
LAB_180674b27:
  FUN_1802b5710();
LAB_180674b2c:
  FUN_1802b5710();
LAB_180674b31:
  FUN_1802b5710();
LAB_180674b36:
  FUN_1802b5710();
LAB_180674b3b:
  FUN_1802b5710();
LAB_180674b40:
  FUN_1802b5710();
LAB_180674b45:
  FUN_1802b5710();
LAB_180674b4a:
  FUN_1802b5710();
LAB_180674b4f:
  FUN_1802b5710();
LAB_180674b54:
  FUN_1802b5710();
LAB_180674b59:
  FUN_1802b5710();
LAB_180674b5e:
  FUN_1802b5710();
LAB_180674b63:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.LinearSlicerTracker :: public void CopyTracker(Slice2D slice, Slicer2D slicer) { } | RVA 0x673F30 | VA 0x180673F30 | Ghidra 函数: Slicer2D.LinearSlicerTracker$$CopyTracker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_LinearSlicerTracker__CopyTracker
               (Slicer2D_LinearSlicerTracker_o *__this,Slice2D_o *slice,Slicer2D_Slicer2D_o *slicer,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_Generic_IDictionary_TKey__TValue__o *dictionary;
  code *pcVar2;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar3;
  bool bVar4;
  System_Object_array *pSVar5;
  System_Collections_Generic_Dictionary_object__object__o *pSVar6;
  System_Collections_Generic_List_GameObject__o *__this_00;
  Il2CppObject *key;
  SlicerTrackerObject_o *__this_01;
  SlicerTrackerObject_o *pSStack_108;
  uint uStack_100;
  System_Object_array *pSStack_f8;
  undefined8 uStack_f0;
  Il2CppObject *pIStack_e8;
  undefined8 uStack_e0;
  Il2CppObject *pIStack_d8;
  undefined auStack_d0 [8];
  int32_t iStack_c8;
  int32_t iStack_c4;
  UnityEngine_GameObject_o *pUStack_c0;
  Il2CppObject *pIStack_b8;
  undefined auStack_b0 [8];
  int32_t iStack_a8;
  int32_t iStack_a4;
  undefined auStack_a0 [8];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int32_t iStack_80;
  int32_t iStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  UnityEngine_Object_o *pUStack_50;
  Il2CppObject *pIStack_48;
  
  if (DAT_18344311c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TryGetValue__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<Slicer2DLinearTrackedController>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SlicerTrackerObject_TypeInfo);
    DAT_18344311c = '\x01';
  }
  _auStack_b0 = (Il2CppObject)ZEXT816(0);
  _auStack_a0 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
  uStack_90._0_4_ = 0;
  uStack_90._4_4_ = 0;
  _auStack_d0 = (Il2CppObject)ZEXT816(0);
  pUStack_c0 = (UnityEngine_GameObject_o *)0x0;
  pSStack_108 = (SlicerTrackerObject_o *)0x0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = UnityEngine_Object__FindObjectsOfType<object>
                     ((MethodInfo_95C2D0 *)
                      Method_UnityEngine_Object_FindObjectsOfType<Slicer2DLinearTrackedController>__
                     );
  uStack_100 = 0;
  pSStack_f8 = pSVar5;
  if (pSVar5 != (System_Object_array *)0x0) {
    do {
      if ((int)*(uint *)&pSVar5->max_length <= (int)uStack_100) {
        return;
      }
      if (*(uint *)&pSVar5->max_length <= uStack_100) {
        FUN_1802b5700();
LAB_180674405:
        FUN_1802b5710();
LAB_18067440b:
        FUN_1802b5710();
LAB_180674410:
        FUN_1802b5710();
LAB_180674415:
        FUN_1802b5710();
LAB_18067441a:
        FUN_1802b5710();
LAB_18067441f:
        FUN_1802b5710();
LAB_180674424:
        FUN_1802b5710();
LAB_180674429:
        FUN_1802b5710();
        FUN_1802b1490();
LAB_180674434:
        FUN_1802b5710();
LAB_180674439:
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      pIVar1 = pSVar5->m_Items[(int)uStack_100];
      pIStack_b8 = pIVar1;
      if (pIVar1 == (Il2CppObject *)0x0) break;
      if (pIVar1[2].klass != (Il2CppClass *)__this) {
        if (pIVar1[2].klass == (Il2CppClass *)0x0) break;
        dictionary = (System_Collections_Generic_IDictionary_TKey__TValue__o *)
                     ((pIVar1[2].klass)->_1).name;
        pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
                 thunk_FUN_1802f0450(
                                    System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo
                                    );
        System_Collections_Generic_Dictionary<object,_object>___ctor
                  (pSVar6,dictionary,
                   (MethodInfo_10110C0 *)
                   Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
                  );
        if (pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
        System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_88,
                   (System_Collections_Generic_Dictionary_int__long__o *)pSVar6,
                   (MethodInfo_F73A50 *)
                   Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
                  );
        auStack_b0._4_4_ = uStack_84;
        auStack_b0._0_4_ = uStack_88;
        iStack_a8 = iStack_80;
        iStack_a4 = iStack_7c;
        auStack_a0._4_4_ = uStack_74;
        auStack_a0._0_4_ = uStack_78;
        uStack_98._0_4_ = uStack_70;
        uStack_98._4_4_ = uStack_6c;
        uStack_90._0_4_ = (int32_t)uStack_68;
        uStack_90._4_4_ = uStack_68._4_4_;
        uStack_f0 = 0;
        pIStack_e8 = (Il2CppObject *)auStack_b0;
        while( true ) {
          bVar4 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_b0,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                            );
          if (!bVar4) break;
          x = (UnityEngine_Object_o *)auStack_a0;
          pUStack_50 = (UnityEngine_Object_o *)auStack_a0;
          pIStack_48 = uStack_98;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Inequality
                            (x,(UnityEngine_Object_o *)slicer,(MethodInfo *)0x0);
          if (!bVar4) {
            if (slice == (Slice2D_o *)0x0) goto LAB_180674439;
            __this_00 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
            if (__this_00 == (System_Collections_Generic_List_GameObject__o *)0x0)
            goto LAB_180674434;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_88,
                       (System_Collections_Generic_List_object__o *)__this_00,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
            pIVar3 = pIStack_48;
            auStack_d0._4_4_ = uStack_84;
            auStack_d0._0_4_ = uStack_88;
            iStack_c8 = iStack_80;
            iStack_c4 = iStack_7c;
            pUStack_c0 = (UnityEngine_GameObject_o *)CONCAT44(uStack_74,uStack_78);
            uStack_e0 = 0;
            pIStack_d8 = (Il2CppObject *)auStack_d0;
            while( true ) {
              bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d0,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                );
              if (!bVar4) break;
              if (pUStack_c0 == (UnityEngine_GameObject_o *)0x0) goto LAB_180674429;
              key = UnityEngine_GameObject__GetComponent<object>
                              (pUStack_c0,
                               (MethodInfo_9017D0 *)
                               Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
              pSStack_108 = (SlicerTrackerObject_o *)0x0;
              pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
                       (__this->fields).trackerList;
              if (pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto LAB_180674424;
              System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        (pSVar6,key,(Il2CppObject **)&pSStack_108,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TryGetValue__
                        );
              if (pSStack_108 == (SlicerTrackerObject_o *)0x0) {
                __this_01 = (SlicerTrackerObject_o *)
                            thunk_FUN_1802f0450(SlicerTrackerObject_TypeInfo);
                SlicerTrackerObject___ctor(__this_01,(MethodInfo *)0x0);
                pSStack_108 = __this_01;
                if (pIVar3 == (Il2CppObject *)0x0) goto LAB_18067441f;
                if (__this_01 == (SlicerTrackerObject_o *)0x0) goto LAB_18067441a;
                (__this_01->fields).firstPosition = (Vector2D_o *)pIVar3[1].klass;
                thunk_FUN_180331db0(&__this_01->fields);
                if (pSStack_108 == (SlicerTrackerObject_o *)0x0) goto LAB_180674415;
                (pSStack_108->fields).lastPosition = (Vector2D_o *)pIVar3[1].monitor;
                thunk_FUN_180331db0(&(pSStack_108->fields).lastPosition);
                if (pSStack_108 == (SlicerTrackerObject_o *)0x0) goto LAB_180674410;
                (pSStack_108->fields).tracking = true;
                if (pIVar1[2].klass == (Il2CppClass *)0x0) goto LAB_18067440b;
                pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)
                         ((pIVar1[2].klass)->_1).name;
                if (pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                goto LAB_180674405;
                System_Collections_Generic_Dictionary<object,_object>__Add
                          (pSVar6,key,(Il2CppObject *)pSStack_108,
                           (MethodInfo_1003100 *)
                           Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Add__
                          );
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_d0,
                                Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                               );
          }
        }
        Mathk__Log__ICF1633(pIStack_e8,
                            Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                           );
        pSVar5 = pSStack_f8;
      }
      uStack_100 = uStack_100 + 1;
    } while( true );
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.LinearSlicerTracker :: public void .ctor() { } | RVA 0x674B80 | VA 0x180674B80 | Ghidra 函数: Slicer2D.LinearSlicerTracker$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_LinearSlicerTracker___ctor(Slicer2D_LinearSlicerTracker_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_18344311d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo);
    DAT_18344311d = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__);
  (__this->fields).trackerList =
       (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *)__this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
