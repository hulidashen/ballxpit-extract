/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.ComplexSlicerTracker :: public void Update(Vector2 position, float minVertexDistance = 1) { } | RVA 0x670A30 | VA 0x180670A30 | Ghidra 函数: Slicer2D.ComplexSlicerTracker$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ComplexSlicerTracker__Update
               (Slicer2D_ComplexSlicerTracker_o *__this,UnityEngine_Vector2_o position,
               float minVertexDistance,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point;
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  Slicer2D_Slicer2DShape_o *pSVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  code *pcVar4;
  double dVar5;
  Slicer2D_Slicer2D_o *__this_00;
  bool bVar6;
  System_Collections_Generic_List_Slicer2D__o *__this_01;
  SlicerTrackerObject_o *__this_02;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector2_Fields *pUVar8;
  Vector2D_o *__this_03;
  Polygon2D_o *pPVar9;
  Pair2D_o *__this_04;
  UnityEngine_Vector2_Fields UVar10;
  Vector2D_o *pVVar11;
  Slice2D_o *__this_05;
  System_Collections_Generic_List_GameObject__o *pSVar12;
  SlicerTrackerObject_o *pSStack_188;
  UnityEngine_Vector2_Fields UStack_180;
  undefined8 uStack_178;
  Il2CppObject *pIStack_170;
  System_Collections_Generic_List_Enumerator_T__o SStack_168;
  UnityEngine_Vector2_Fields UStack_148;
  undefined auStack_138 [8];
  undefined8 uStack_130;
  Slicer2D_Slicer2D_o *pSStack_128;
  System_Collections_Generic_List_Enumerator_T__o SStack_120;
  Vector2D_o *pVStack_108;
  Slicer2D_Slicer2D_o *pSStack_100;
  UnityEngine_Vector2_Fields UStack_f8;
  undefined4 uStack_f0;
  UnityEngine_Vector2_Fields UStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int32_t iStack_d0;
  int32_t iStack_cc;
  Slicer2D_Slicer2D_o *pSStack_c8;
  UnityEngine_Vector3_o UStack_b0;
  UnityEngine_Vector3_o aUStack_a0 [8];
  
  UStack_180 = position.fields;
  if (DAT_1834430da == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Remove__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TryGetValue__
                 );
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&SlicerTrackerObject_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834430da = '\x01';
  }
  pSStack_188 = (SlicerTrackerObject_o *)0x0;
  SStack_120.fields._0_16_ = ZEXT816(0);
  SStack_120.fields._current = (Il2CppObject *)0x0;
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
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_138,
             (System_Collections_Generic_List_object__o *)__this_01,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__)
  ;
  uStack_d8 = auStack_138._0_4_;
  uStack_d4 = auStack_138._4_4_;
  iStack_d0 = (int32_t)uStack_130;
  iStack_cc = uStack_130._4_4_;
  pSStack_c8 = pSStack_128;
  uStack_178 = 0;
  pIStack_170 = (Il2CppObject *)&uStack_d8;
  while( true ) {
    bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_d8,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    __this_00 = pSStack_c8;
    if (!bVar6) {
      Mathk__Log__ICF1633(pIStack_170,
                          Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
      return;
    }
    pSStack_100 = pSStack_c8;
    pSStack_188 = (SlicerTrackerObject_o *)0x0;
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trackerList
    ;
    if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto LAB_1806712f7;
    System_Collections_Generic_Dictionary<object,_object>__TryGetValue
              (pSVar1,(Il2CppObject *)pSStack_c8,(Il2CppObject **)&pSStack_188,
               (MethodInfo_100E6F0 *)
               Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TryGetValue__
              );
    if (pSStack_188 == (SlicerTrackerObject_o *)0x0) break;
LAB_180670cc7:
    if (__this_00 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_1806712f2;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1806712ed;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1806712e8;
    UStack_f8 = UStack_180;
    uStack_f0 = 0;
    pUVar8 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__InverseTransformPoint
                       (&UStack_b0,pUVar7,(UnityEngine_Vector3_o *)&UStack_f8,(MethodInfo *)0x0);
    UVar10 = *pUVar8;
    UStack_148 = UVar10;
    __this_03 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(__this_03,(UnityEngine_Vector2_o)UVar10,(MethodInfo *)0x0);
    pVStack_108 = __this_03;
    if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712e3;
    if ((pSStack_188->fields).lastPosition != (Vector2D_o *)0x0) {
      pSVar2 = (__this_00->fields).shape;
      if (pSVar2 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_1806712de;
      pPVar9 = Slicer2D_Slicer2DShape__GetLocal(pSVar2,(MethodInfo *)0x0);
      if (pPVar9 == (Polygon2D_o *)0x0) goto LAB_1806712d9;
      bVar6 = Polygon2D__PointInPoly(pPVar9,__this_03,(MethodInfo *)0x0);
      if (bVar6) {
        if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712d4;
        if ((pSStack_188->fields).tracking == false) {
          pSVar3 = (pSStack_188->fields).pointsList;
          if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1806712b6;
          FUN_180001f30(pSVar3,(pSStack_188->fields).lastPosition);
        }
        if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712cf;
        (pSStack_188->fields).tracking = true;
        if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712ca;
        pSVar3 = (pSStack_188->fields).pointsList;
        if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1806712c5;
        if (0 < (pSVar3->fields)._size) {
          pVVar11 = (Vector2D_o *)
                    System_Linq_Enumerable__Last<object>
                              ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar3,
                               (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
          dVar5 = Vector2D__Distance(__this_03,pVVar11,(MethodInfo *)0x0);
          if (dVar5 <= (double)(minVertexDistance * 0.25)) goto LAB_180671115;
        }
        if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712c0;
        pSVar3 = (pSStack_188->fields).pointsList;
        if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1806712bb;
        FUN_180001f30(pSVar3,__this_03,Method_System_Collections_Generic_List<Vector2D>_Add__);
      }
      else {
        if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712b1;
        if ((pSStack_188->fields).tracking == bVar6) {
          if ((pSStack_188->fields).lastPosition != (Vector2D_o *)0x0) {
            if (__this_03 == (Vector2D_o *)0x0) goto LAB_180671273;
            pVVar11 = (pSStack_188->fields).lastPosition;
            if (((__this_03->fields).x != (pVVar11->fields).x) &&
               ((__this_03->fields).y != (pVVar11->fields).y)) {
              __this_04 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
              Pair2D___ctor__ICF81(__this_04,__this_03,pVVar11,(MethodInfo *)0x0);
              pSVar2 = (__this_00->fields).shape;
              if (pSVar2 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_18067126e;
              pPVar9 = Slicer2D_Slicer2DShape__GetLocal(pSVar2,(MethodInfo *)0x0);
              if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = Math2D__LineIntersectPoly(__this_04,pPVar9,(MethodInfo *)0x0);
              if (bVar6) {
                if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_180671269;
                (pSStack_188->fields).firstPosition = (pSStack_188->fields).lastPosition;
                thunk_FUN_180331db0(&pSStack_188->fields);
                if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_180671264;
                (pSStack_188->fields).tracking = true;
              }
            }
          }
        }
        else {
          (pSStack_188->fields).tracking = false;
          if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712ac;
          pSVar3 = (pSStack_188->fields).pointsList;
          if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1806712a7;
          FUN_180001f30(pSVar3,__this_03,Method_System_Collections_Generic_List<Vector2D>_Add__);
          UVar10 = (UnityEngine_Vector2_Fields)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    ((System_Collections_Generic_List_int__o *)UVar10,
                     (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__)
          ;
          UStack_148 = UVar10;
          if (pSStack_188 == (SlicerTrackerObject_o *)0x0) goto LAB_1806712a2;
          pSVar3 = (pSStack_188->fields).pointsList;
          if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067129d;
          System_Collections_Generic_List<object>__GetEnumerator
                    (&SStack_168,(System_Collections_Generic_List_object__o *)pSVar3,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
          SStack_120.fields._index = SStack_168.fields._index;
          SStack_120.fields._list = SStack_168.fields._list;
          SStack_120.fields._version = SStack_168.fields._version;
          SStack_120.fields._current = SStack_168.fields._current;
          auStack_138 = (undefined  [8])0x0;
          uStack_130 = (Il2CppObject *)&SStack_120;
          while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   (&SStack_120,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                   ), pVVar11 = (Vector2D_o *)SStack_120.fields._current, bVar6) {
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pVVar11 == (Vector2D_o *)0x0) goto LAB_180671283;
            SStack_168.fields._list =
                 (System_Collections_Generic_List_T__o *)
                 Vector2D__ToVector2(pVVar11,(MethodInfo *)0x0);
            if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_18067127e;
            uStack_e0 = 0;
            UStack_e8 = (UnityEngine_Vector2_Fields)SStack_168.fields._list;
            pUVar8 = (UnityEngine_Vector2_Fields *)
                     UnityEngine_Transform__TransformPoint
                               (aUStack_a0,pUVar7,(UnityEngine_Vector3_o *)&UStack_e8,
                                (MethodInfo *)0x0);
            point = *pUVar8;
            SStack_168.fields._index = (int32_t)pUVar8[1].x;
            SStack_168.fields._list = (System_Collections_Generic_List_T__o *)point;
            pVVar11 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
            Vector2D___ctor(pVVar11,(UnityEngine_Vector2_o)point,(MethodInfo *)0x0);
            if (UVar10 == (UnityEngine_Vector2_Fields)0x0) goto LAB_180671279;
            FUN_180001f30(UVar10,pVVar11);
          }
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_120,
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__)
          ;
          __this_05 = Slicer2D_Slicer2D__ComplexSlice
                                (__this_00,(System_Collections_Generic_List_Vector2D__o *)UVar10,
                                 (MethodInfo *)0x0);
          if (__this_05 == (Slice2D_o *)0x0) goto LAB_180671298;
          pSVar12 = Slice2D__GetGameObjects(__this_05,(MethodInfo *)0x0);
          if (pSVar12 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180671293;
          if (0 < (pSVar12->fields)._size) {
            Slicer2D_ComplexSlicerTracker__CopyTracker(__this,__this_05,__this_00,(MethodInfo *)0x0)
            ;
          }
          pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
                   (__this->fields).trackerList;
          if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto LAB_18067128e;
          System_Collections_Generic_Dictionary<object,_object>__Remove
                    (pSVar1,(Il2CppObject *)__this_00,
                     (MethodInfo_1008720 *)
                     Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Remove__
                    );
        }
      }
    }
LAB_180671115:
    if (pSStack_188 != (SlicerTrackerObject_o *)0x0) {
      (pSStack_188->fields).lastPosition = __this_03;
      thunk_FUN_180331db0(&(pSStack_188->fields).lastPosition,__this_03);
    }
  }
  __this_02 = (SlicerTrackerObject_o *)thunk_FUN_1802f0450(SlicerTrackerObject_TypeInfo);
  SlicerTrackerObject___ctor(__this_02,(MethodInfo *)0x0);
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields).trackerList;
  pSStack_188 = __this_02;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary<object,_object>__Add
              (pSVar1,(Il2CppObject *)__this_00,(Il2CppObject *)__this_02,
               (MethodInfo_1003100 *)
               Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Add__);
    goto LAB_180670cc7;
  }
  FUN_1802b5710();
LAB_180671264:
  FUN_1802b5710();
LAB_180671269:
  FUN_1802b5710();
LAB_18067126e:
  FUN_1802b5710();
LAB_180671273:
  FUN_1802b5710();
LAB_180671279:
  FUN_1802b5710();
LAB_18067127e:
  FUN_1802b5710();
LAB_180671283:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067128e:
  FUN_1802b5710();
LAB_180671293:
  FUN_1802b5710();
LAB_180671298:
  FUN_1802b5710();
LAB_18067129d:
  FUN_1802b5710();
LAB_1806712a2:
  FUN_1802b5710();
LAB_1806712a7:
  FUN_1802b5710();
LAB_1806712ac:
  FUN_1802b5710();
LAB_1806712b1:
  FUN_1802b5710();
LAB_1806712b6:
  FUN_1802b5710();
LAB_1806712bb:
  FUN_1802b5710();
LAB_1806712c0:
  FUN_1802b5710();
LAB_1806712c5:
  FUN_1802b5710();
LAB_1806712ca:
  FUN_1802b5710();
LAB_1806712cf:
  FUN_1802b5710();
LAB_1806712d4:
  FUN_1802b5710();
LAB_1806712d9:
  FUN_1802b5710();
LAB_1806712de:
  FUN_1802b5710();
LAB_1806712e3:
  FUN_1802b5710();
LAB_1806712e8:
  FUN_1802b5710();
LAB_1806712ed:
  FUN_1802b5710();
LAB_1806712f2:
  FUN_1802b5710();
LAB_1806712f7:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.ComplexSlicerTracker :: public void CopyTracker(Slice2D slice, Slicer2D slicer) { } | RVA 0x6704F0 | VA 0x1806704F0 | Ghidra 函数: Slicer2D.ComplexSlicerTracker$$CopyTracker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ComplexSlicerTracker__CopyTracker
               (Slicer2D_ComplexSlicerTracker_o *__this,Slice2D_o *slice,Slicer2D_Slicer2D_o *slicer
               ,MethodInfo *method)

{
  System_Collections_Generic_IDictionary_TKey__TValue__o *dictionary;
  Il2CppClass *collection;
  code *pcVar1;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar2;
  bool bVar3;
  System_Object_array *pSVar4;
  System_Collections_Generic_Dictionary_object__object__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *__this_00;
  Il2CppObject *key;
  SlicerTrackerObject_o *__this_01;
  System_Collections_Generic_List_Vector2D__o *__this_02;
  SlicerTrackerObject_o *pSStack_108;
  uint uStack_100;
  Il2CppObject *pIStack_f8;
  System_Object_array *pSStack_f0;
  undefined8 uStack_e8;
  Il2CppObject *pIStack_e0;
  undefined8 uStack_d8;
  Il2CppObject *pIStack_d0;
  undefined auStack_c8 [8];
  int32_t iStack_c0;
  int32_t iStack_bc;
  UnityEngine_GameObject_o *pUStack_b8;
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
  
  if (DAT_1834430db == '\0') {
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
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<Slicer2DComplexTrackedController>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SlicerTrackerObject_TypeInfo);
    DAT_1834430db = '\x01';
  }
  _auStack_b0 = (Il2CppObject)ZEXT816(0);
  _auStack_a0 = (System_Collections_Generic_KeyValuePair_TKey__TValue__Fields)ZEXT816(0);
  uStack_90._0_4_ = 0;
  uStack_90._4_4_ = 0;
  _auStack_c8 = (Il2CppObject)ZEXT816(0);
  pUStack_b8 = (UnityEngine_GameObject_o *)0x0;
  pSStack_108 = (SlicerTrackerObject_o *)0x0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar4 = UnityEngine_Object__FindObjectsOfType<object>
                     ((MethodInfo_95C2D0 *)
                      Method_UnityEngine_Object_FindObjectsOfType<Slicer2DComplexTrackedController>__
                     );
  uStack_100 = 0;
  pSStack_f0 = pSVar4;
  if (pSVar4 != (System_Object_array *)0x0) {
    do {
      if ((int)*(uint *)&pSVar4->max_length <= (int)uStack_100) {
        return;
      }
      if (*(uint *)&pSVar4->max_length <= uStack_100) {
        FUN_1802b5700();
LAB_1806709e1:
        FUN_1802b5710();
LAB_1806709e7:
        FUN_1802b5710();
LAB_1806709ec:
        FUN_1802b5710();
LAB_1806709f1:
        FUN_1802b5710();
LAB_1806709f6:
        FUN_1802b5710();
LAB_1806709fb:
        FUN_1802b5710();
LAB_180670a00:
        FUN_1802b5710();
        FUN_1802b1490();
LAB_180670a0b:
        FUN_1802b5710();
LAB_180670a10:
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      pIStack_f8 = pSVar4->m_Items[(int)uStack_100];
      if (pIStack_f8 == (Il2CppObject *)0x0) break;
      if (pIStack_f8[2].klass != (Il2CppClass *)__this) {
        if (pIStack_f8[2].klass == (Il2CppClass *)0x0) break;
        dictionary = (System_Collections_Generic_IDictionary_TKey__TValue__o *)
                     ((pIStack_f8[2].klass)->_1).name;
        pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
                 thunk_FUN_1802f0450(
                                    System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo
                                    );
        System_Collections_Generic_Dictionary<object,_object>___ctor
                  (pSVar5,dictionary,
                   (MethodInfo_10110C0 *)
                   Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
                  );
        if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
        System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_88,
                   (System_Collections_Generic_Dictionary_int__long__o *)pSVar5,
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
        uStack_e8 = 0;
        pIStack_e0 = (Il2CppObject *)auStack_b0;
        while( true ) {
          bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_b0,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                            );
          if (!bVar3) break;
          x = (UnityEngine_Object_o *)auStack_a0;
          pUStack_50 = (UnityEngine_Object_o *)auStack_a0;
          pIStack_48 = uStack_98;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            (x,(UnityEngine_Object_o *)slicer,(MethodInfo *)0x0);
          if (!bVar3) {
            if (slice == (Slice2D_o *)0x0) goto LAB_180670a10;
            __this_00 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
            if (__this_00 == (System_Collections_Generic_List_GameObject__o *)0x0)
            goto LAB_180670a0b;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_88,
                       (System_Collections_Generic_List_object__o *)__this_00,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
            pIVar2 = pIStack_48;
            auStack_c8._4_4_ = uStack_84;
            auStack_c8._0_4_ = uStack_88;
            iStack_c0 = iStack_80;
            iStack_bc = iStack_7c;
            pUStack_b8 = (UnityEngine_GameObject_o *)CONCAT44(uStack_74,uStack_78);
            uStack_d8 = 0;
            pIStack_d0 = (Il2CppObject *)auStack_c8;
            while( true ) {
              bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                );
              if (!bVar3) break;
              if (pUStack_b8 == (UnityEngine_GameObject_o *)0x0) goto LAB_180670a00;
              key = UnityEngine_GameObject__GetComponent<object>
                              (pUStack_b8,
                               (MethodInfo_9017D0 *)
                               Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
              pSStack_108 = (SlicerTrackerObject_o *)0x0;
              pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
                       (__this->fields).trackerList;
              if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto LAB_1806709fb;
              System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        (pSVar5,key,(Il2CppObject **)&pSStack_108,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TryGetValue__
                        );
              if (pSStack_108 == (SlicerTrackerObject_o *)0x0) {
                __this_01 = (SlicerTrackerObject_o *)
                            thunk_FUN_1802f0450(SlicerTrackerObject_TypeInfo);
                SlicerTrackerObject___ctor(__this_01,(MethodInfo *)0x0);
                pSStack_108 = __this_01;
                if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1806709f6;
                collection = pIVar2[2].klass;
                __this_02 = (System_Collections_Generic_List_Vector2D__o *)
                            thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
                System_Collections_Generic_List<object>___ctor
                          ((System_Collections_Generic_List_object__o *)__this_02,
                           (System_Collections_Generic_IEnumerable_T__o *)collection,
                           (MethodInfo_13DE5A0 *)
                           Method_System_Collections_Generic_List<Vector2D>__ctor__);
                if (__this_01 == (SlicerTrackerObject_o *)0x0) goto LAB_1806709f1;
                (__this_01->fields).pointsList = __this_02;
                thunk_FUN_180331db0(&(__this_01->fields).pointsList,__this_02);
                if (pSStack_108 == (SlicerTrackerObject_o *)0x0) goto LAB_1806709ec;
                (pSStack_108->fields).tracking = true;
                if (pIStack_f8[2].klass == (Il2CppClass *)0x0) goto LAB_1806709e7;
                pSVar5 = (System_Collections_Generic_Dictionary_object__object__o *)
                         ((pIStack_f8[2].klass)->_1).name;
                if (pSVar5 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                goto LAB_1806709e1;
                System_Collections_Generic_Dictionary<object,_object>__Add
                          (pSVar5,key,(Il2CppObject *)pSStack_108,
                           (MethodInfo_1003100 *)
                           Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Add__
                          );
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_c8,
                                Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                               );
          }
        }
        Mathk__Log__ICF1633(pIStack_e0,
                            Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                           );
        pSVar4 = pSStack_f0;
      }
      uStack_100 = uStack_100 + 1;
    } while( true );
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.ComplexSlicerTracker :: public void .ctor() { } | RVA 0x671310 | VA 0x180671310 | Ghidra 函数: Slicer2D.ComplexSlicerTracker$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_ComplexSlicerTracker___ctor
               (Slicer2D_ComplexSlicerTracker_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_1834430dc == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo);
    DAT_1834430dc = '\x01';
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
