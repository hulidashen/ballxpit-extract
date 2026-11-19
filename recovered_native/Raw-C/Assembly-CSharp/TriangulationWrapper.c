/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TriangulationWrapper :: private static List<PolygonPoint> ConvertPoints(List<Vector2> points, Dictionary<uint, Vector2> codeToPosition) { } | RVA 0x5B4600 | VA 0x1805B4600 | Ghidra 函数: TriangulationWrapper$$ConvertPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_PolygonPoint__o *
TriangulationWrapper__ConvertPoints
          (System_Collections_Generic_List_Vector2__o *points,
          System_Collections_Generic_Dictionary_uint__Vector2__o *codeToPosition,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t capacity;
  uint uVar2;
  Polygon2DTriangulation_PolygonPoint_array *pPVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  System_Collections_Generic_List_PolygonPoint__o *pSVar6;
  UnityEngine_Vector2_o value;
  Polygon2DTriangulation_PolygonPoint_o *__this;
  int index;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834429e5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Vector2>_set_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PolygonPoint>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PolygonPoint>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<PolygonPoint>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint_TypeInfo);
    DAT_1834429e5 = '\x01';
  }
  if (points == (System_Collections_Generic_List_Vector2__o *)0x0) {
LAB_1805b4821:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pSVar6 = (System_Collections_Generic_List_PolygonPoint__o *)(*pcVar4)();
    return pSVar6;
  }
  capacity = (points->fields)._size;
  pSVar6 = (System_Collections_Generic_List_PolygonPoint__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<PolygonPoint>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)pSVar6,capacity,
             (MethodInfo_13511F0 *)Method_System_Collections_Generic_List<PolygonPoint>__ctor__);
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  index = 0;
  if (0 < capacity) {
    do {
      value = System_Collections_Generic_List<Vector2>__get_Item
                        (points,index,
                         (MethodInfo_141EF40 *)
                         Method_System_Collections_Generic_List<Vector2>_get_Item__);
      __this = (Polygon2DTriangulation_PolygonPoint_o *)
               thunk_FUN_1802f0450(Polygon2DTriangulation_PolygonPoint_TypeInfo);
      fStackX_c = value.fields.y;
      fStackX_8 = value.fields.x;
      Polygon2DTriangulation_PolygonPoint___ctor
                (__this,(double)fStackX_8,(double)(float)((uint)fStackX_c ^ 0x80000000),
                 (MethodInfo *)0x0);
      if (((__this == (Polygon2DTriangulation_PolygonPoint_o *)0x0) ||
          (codeToPosition == (System_Collections_Generic_Dictionary_uint__Vector2__o *)0x0)) ||
         (System_Collections_Generic_Dictionary<uint,_Vector2>__set_Item
                    (codeToPosition,(__this->fields).super.mVertexCode,value,
                     (MethodInfo_1063D70 *)
                     Method_System_Collections_Generic_Dictionary<uint,_Vector2>_set_Item__),
         pMVar5 = Method_System_Collections_Generic_List<PolygonPoint>_Add__,
         pSVar6 == (System_Collections_Generic_List_PolygonPoint__o *)0x0)) goto LAB_1805b4821;
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar3 = (pSVar6->fields)._items;
      if (pPVar3 == (Polygon2DTriangulation_PolygonPoint_array *)0x0) goto LAB_1805b4821;
      uVar2 = (pSVar6->fields)._size;
      if (uVar2 < *(uint *)&pPVar3->max_length) {
        (pSVar6->fields)._size = uVar2 + 1;
        if (*(uint *)&pPVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pSVar6 = (System_Collections_Generic_List_PolygonPoint__o *)(*pcVar4)();
          return pSVar6;
        }
        pPVar3->m_Items[(int)uVar2] = __this;
        thunk_FUN_180331db0(pPVar3->m_Items + (int)uVar2,__this);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)__this,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      index = index + 1;
    } while (index < capacity);
  }
  return pSVar6;
}

/* ==================== TriangulationWrapper :: public static Mesh CreateMesh(TriangulationWrapper.Polygon polygon) { } | RVA 0x5B4830 | VA 0x1805B4830 | Ghidra 函数: TriangulationWrapper$$CreateMesh ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
TriangulationWrapper__CreateMesh(TriangulationWrapper_Polygon_o *polygon,MethodInfo *method)

{
  ushort uVar1;
  ushort uVar2;
  System_Collections_Generic_List_List_Vector2___o *pSVar3;
  System_Collections_Generic_IEnumerator_T__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  System_Collections_Generic_List_DelaunayTriangle__o *pSVar6;
  System_Collections_Generic_List_DelaunayTriangle__c *pSVar7;
  code *pcVar8;
  System_Collections_Generic_IEnumerator_T__o *pSVar9;
  ushort uVar23;
  ushort uVar24;
  ushort uVar25;
  bool bVar10;
  char cVar11;
  int iVar12;
  int32_t iVar13;
  UnityEngine_Vector2_o UVar14;
  UnityEngine_Vector2_o UVar15;
  UnityEngine_Mesh_o *pUVar16;
  System_Collections_Generic_Dictionary_uint__int__o *__this;
  System_Collections_Generic_List_PolygonPoint__o *pSVar17;
  Polygon2DTriangulation_Polygon_o *__this_00;
  Polygon2DTriangulation_Polygon_o *__this_01;
  Polygon2DTriangulation_DTSweepContext_o *__this_02;
  System_Int32_array *__this_03;
  System_Collections_Generic_List_Vector2__o *pSVar18;
  VirtualInvokeData *pVVar19;
  longlong lVar20;
  Polygon2DTriangulation_Point2D_o *__this_04;
  System_Int32_array *indices;
  Il2CppObject *pIVar21;
  UnityEngine_Vector2_array *pUVar22;
  UnityEngine_Vector2_o *pUVar27;
  UnityEngine_Vector2_array *uv;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fStackX_8;
  float fStackX_c;
  float fStackX_18;
  float fStackX_1c;
  System_Collections_Generic_IEnumerator_T__o *pSStackX_20;
  System_Collections_Generic_List_Vector2__o *pSVar32;
  undefined8 uVar33;
  System_Collections_Generic_IEnumerator_T__o **ppSVar34;
  System_Collections_Generic_IEnumerator_T__o *pSStack_f0;
  UnityEngine_Vector2_Fields UStack_e8;
  Polygon2DTriangulation_Polygon_o *pPStack_e0;
  System_Int32_array *pSStack_d8;
  System_Collections_Generic_List_Vector2__o *pSStack_d0;
  undefined4 uStack_c8;
  undefined auStack_c0 [8];
  undefined8 uStack_b8;
  System_Collections_Generic_List_Vector2__o *pSStack_b0;
  System_Collections_Generic_Dictionary_uint__int__o *pSStack_a8;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  System_Collections_Generic_List_Vector2__o *pSStack_88;
  ulonglong uVar26;
  
  if (DAT_1834429e6 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_DTSweepContext_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_int>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Vector2>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_int>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_int>_set_Item__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_Vector2>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_int>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2>>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2>>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<List<Vector2>>_get_Current__);
    FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_GetEnumerator__);
    FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<TriangulationPoint>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2>>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Polygon_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
    DAT_1834429e6 = '\x01';
  }
  uv = (UnityEngine_Vector2_array *)0x0;
  pSStackX_20 = (System_Collections_Generic_IEnumerator_T__o *)0x0;
  pSStack_f0 = (System_Collections_Generic_IEnumerator_T__o *)0x0;
  UStack_e8.x = 0.0;
  UStack_e8.y = 0.0;
  uStack_c8 = 0;
  if ((polygon == (TriangulationWrapper_Polygon_o *)0x0) ||
     (pSVar3 = (polygon->fields).holes,
     pSVar3 == (System_Collections_Generic_List_List_Vector2___o *)0x0)) goto LAB_1805b54cb;
  if ((pSVar3->fields)._size == 0) {
    pSVar18 = (polygon->fields).outside;
    if (pSVar18 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b54cb;
    if ((pSVar18->fields)._size == 3) {
LAB_1805b4aa8:
      pUVar16 = TriangulationWrapper__CreateTriangle(polygon,(MethodInfo *)0x0);
      return pUVar16;
    }
    if ((pSVar18->fields)._size == 4) {
      UVar14 = System_Collections_Generic_List<Vector2>__get_Item
                         (pSVar18,3,
                          (MethodInfo_141EF40 *)
                          Method_System_Collections_Generic_List<Vector2>_get_Item__);
      pSVar18 = (polygon->fields).outside;
      if (pSVar18 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b54cb;
      UVar15 = System_Collections_Generic_List<Vector2>__get_Item
                         (pSVar18,0,
                          (MethodInfo_141EF40 *)
                          Method_System_Collections_Generic_List<Vector2>_get_Item__);
      fStackX_18 = UVar14.fields.x;
      fStackX_18 = fStackX_18 - UVar15.fields.x;
      fStackX_1c = UVar14.fields.y;
      fStackX_1c = fStackX_1c - UVar15.fields.y;
      if (fStackX_18 * fStackX_18 + fStackX_1c * fStackX_1c < 9.999999e-11) goto LAB_1805b4aa8;
    }
  }
  __this = (System_Collections_Generic_Dictionary_uint__int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_Vector2>_TypeInfo);
  System_Collections_Generic_Dictionary<uint,_int>___ctor
            (__this,(MethodInfo_104FF90 *)
                    Method_System_Collections_Generic_Dictionary<uint,_Vector2>__ctor__);
  pSStack_a8 = __this;
  pSVar17 = TriangulationWrapper__ConvertPoints
                      ((polygon->fields).outside,
                       (System_Collections_Generic_Dictionary_uint__Vector2__o *)__this,
                       (MethodInfo *)0x0);
  __this_00 = (Polygon2DTriangulation_Polygon_o *)
              thunk_FUN_1802f0450(Polygon2DTriangulation_Polygon_TypeInfo);
  Polygon2DTriangulation_Polygon___ctor
            (__this_00,(System_Collections_Generic_IList_PolygonPoint__o *)pSVar17,(MethodInfo *)0x0
            );
  pSVar3 = (polygon->fields).holes;
  pPStack_e0 = __this_00;
  if (pSVar3 == (System_Collections_Generic_List_List_Vector2___o *)0x0) goto LAB_1805b54cb;
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c0,
             (System_Collections_Generic_List_object__o *)pSVar3,
             (MethodInfo_1366290 *)
             Method_System_Collections_Generic_List<List<Vector2>>_GetEnumerator__);
  uStack_98 = auStack_c0._0_4_;
  uStack_94 = auStack_c0._4_4_;
  iStack_90 = (int32_t)uStack_b8;
  iStack_8c = uStack_b8._4_4_;
  pSStack_88 = pSStack_b0;
  while (bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<List<Vector2>>_MoveNext__
                            ), bVar10) {
    pSVar17 = TriangulationWrapper__ConvertPoints
                        (pSStack_88,(System_Collections_Generic_Dictionary_uint__Vector2__o *)__this
                         ,(MethodInfo *)0x0);
    __this_01 = (Polygon2DTriangulation_Polygon_o *)
                thunk_FUN_1802f0450(Polygon2DTriangulation_Polygon_TypeInfo);
    Polygon2DTriangulation_Polygon___ctor
              (__this_01,(System_Collections_Generic_IList_PolygonPoint__o *)pSVar17,
               (MethodInfo *)0x0);
    if (__this_00 == (Polygon2DTriangulation_Polygon_o *)0x0) goto LAB_1805b54d1;
    Polygon2DTriangulation_Polygon__AddHole(__this_00,__this_01,(MethodInfo *)0x0);
  }
  Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,
                      Method_System_Collections_Generic_List_Enumerator<List<Vector2>>_Dispose__);
  __this_02 = (Polygon2DTriangulation_DTSweepContext_o *)
              thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepContext_TypeInfo);
  Polygon2DTriangulation_DTSweepContext___ctor(__this_02,(MethodInfo *)0x0);
  if (__this_02 == (Polygon2DTriangulation_DTSweepContext_o *)0x0) goto LAB_1805b54dd;
  (*(__this_02->klass->vtable)._5_PrepareTriangulation.methodPtr)
            (__this_02,__this_00,(__this_02->klass->vtable)._5_PrepareTriangulation.method);
  Polygon2DTriangulation_DTSweep__Triangulate(__this_02,(MethodInfo *)0x0);
  __this_03 = (System_Int32_array *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<uint,_int>_TypeInfo);
  System_Collections_Generic_Dictionary<uint,_int>___ctor
            ((System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
             (MethodInfo_104FF90 *)Method_System_Collections_Generic_Dictionary<uint,_int>__ctor__);
  pSStack_d8 = __this_03;
  pSVar18 = (System_Collections_Generic_List_Vector2__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  pSStack_d0 = pSVar18;
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar18,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  if ((__this_00 == (Polygon2DTriangulation_Polygon_o *)0x0) ||
     ((__this_00->fields).mTriangles == (System_Collections_Generic_List_DelaunayTriangle__o *)0x0))
  goto LAB_1805b54cb;
  pSVar32 = pSVar18;
  pSStackX_20 = (System_Collections_Generic_IEnumerator_T__o *)
                FUN_180001de0(0,System_Collections_Generic_IEnumerable<DelaunayTriangle>_TypeInfo);
  uVar33 = 0;
  ppSVar34 = &pSStackX_20;
  while (pSVar9 = pSStackX_20, pSStackX_20 != (System_Collections_Generic_IEnumerator_T__o *)0x0) {
    pSVar4 = pSStackX_20->klass;
    uVar24 = 0;
    uVar25._0_1_ = (pSVar4->_2).rank;
    uVar25._1_1_ = (pSVar4->_2).minimumAlignment;
    if (uVar25 != 0) {
      pIVar5 = (pSVar4->_1).interfaceOffsets;
      uVar23 = uVar24;
      do {
        if (pIVar5[uVar23].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo)
        {
          pVVar19 = pSVar4->vtable + pIVar5[uVar23].offset;
          goto LAB_1805b4dd9;
        }
        uVar23 = uVar23 + 1;
      } while (uVar23 < uVar25);
    }
    pVVar19 = (VirtualInvokeData *)
              FUN_1802b2550(pSStackX_20,System_Collections_IEnumerator_TypeInfo,0,
                            System_Collections_IEnumerator_TypeInfo,pSVar32,uVar33,ppSVar34);
LAB_1805b4dd9:
    cVar11 = (*pVVar19->methodPtr)(pSVar9,pVVar19->method);
    pSVar9 = pSStackX_20;
    if (cVar11 == '\0') {
      if (pSStackX_20 != (System_Collections_Generic_IEnumerator_T__o *)0x0) {
        FUN_180001de0(0,System_IDisposable_TypeInfo,pSStackX_20);
      }
      pSVar6 = (__this_00->fields).mTriangles;
      if (pSVar6 == (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) goto LAB_1805b54cb;
      pSVar7 = pSVar6->klass;
      uVar23._0_1_ = (pSVar7->_2).rank;
      uVar23._1_1_ = (pSVar7->_2).minimumAlignment;
      if (uVar23 == 0) goto LAB_1805b50d8;
      pIVar5 = (pSVar7->_1).interfaceOffsets;
      goto LAB_1805b50c0;
    }
    if (pSStackX_20 == (System_Collections_Generic_IEnumerator_T__o *)0x0) goto LAB_1805b550c;
    pSVar4 = pSStackX_20->klass;
    uVar1._0_1_ = (pSVar4->_2).rank;
    uVar1._1_1_ = (pSVar4->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar5 = (pSVar4->_1).interfaceOffsets;
      do {
        if (pIVar5[uVar24].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo) {
          pVVar19 = pSVar4->vtable + pIVar5[uVar24].offset;
          goto LAB_1805b4e59;
        }
        uVar24 = uVar24 + 1;
      } while (uVar24 < uVar1);
    }
    pVVar19 = (VirtualInvokeData *)
              FUN_1802b2550(pSStackX_20,
                            System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo,0,
                            System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo,
                            pSVar32);
LAB_1805b4e59:
    lVar20 = (*pVVar19->methodPtr)(pSVar9,pVVar19->method);
    if (lVar20 == 0) goto LAB_1805b5507;
    pSStack_f0 = Polygon2DTriangulation_FixedArray3<object>__GetEnumerator
                           ((Polygon2DTriangulation_FixedArray3_T__o *)(lVar20 + 0x10),
                            (MethodInfo_122FCA0 *)
                            Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_GetEnumerator__
                           );
    auStack_c0 = (undefined  [8])0x0;
    uStack_b8 = &pSStack_f0;
    while( true ) {
      if (pSStack_f0 == (System_Collections_Generic_IEnumerator_T__o *)0x0) goto LAB_1805b54fc;
      cVar11 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar11 == '\0') break;
      if (pSStack_f0 == (System_Collections_Generic_IEnumerator_T__o *)0x0) goto LAB_1805b54f7;
      __this_04 = (Polygon2DTriangulation_Point2D_o *)
                  FUN_180001de0(0,
                                System_Collections_Generic_IEnumerator<TriangulationPoint>_TypeInfo)
      ;
      if (__this_04 == (Polygon2DTriangulation_Point2D_o *)0x0) goto LAB_1805b54f2;
      if (__this_03 == (System_Int32_array *)0x0) goto LAB_1805b54ed;
      bVar10 = System_Collections_Generic_Dictionary<uint,_int>__ContainsKey
                         ((System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
                          *(uint32_t *)&__this_04[1].klass,
                          (MethodInfo_1041F40 *)
                          Method_System_Collections_Generic_Dictionary<uint,_int>_ContainsKey__);
      if (!bVar10) {
        if (pSVar18 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b54e8;
        System_Collections_Generic_Dictionary<uint,_int>__set_Item
                  ((System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
                   *(uint32_t *)&__this_04[1].klass,(pSVar18->fields)._size,
                   (MethodInfo_1052530 *)
                   Method_System_Collections_Generic_Dictionary<uint,_int>_set_Item__);
        if (__this == (System_Collections_Generic_Dictionary_uint__int__o *)0x0) goto LAB_1805b54e3;
        bVar10 = System_Collections_Generic_Dictionary<uint,_Vector2>__TryGetValue
                           ((System_Collections_Generic_Dictionary_uint__Vector2__o *)__this,
                            *(uint32_t *)&__this_04[1].klass,(UnityEngine_Vector2_o *)&UStack_e8,
                            (MethodInfo_105F1D0 *)
                            Method_System_Collections_Generic_Dictionary<uint,_Vector2>_TryGetValue__
                           );
        if (!bVar10) {
          fVar30 = Polygon2DTriangulation_Point2D__get_Xf(__this_04,(MethodInfo *)0x0);
          fVar31 = Polygon2DTriangulation_Point2D__get_Yf(__this_04,(MethodInfo *)0x0);
          UStack_e8 = (UnityEngine_Vector2_Fields)(CONCAT44(fVar31,fVar30) ^ 0x8000000000000000);
        }
        FUN_180003dc0(pSVar18,UStack_e8,Method_System_Collections_Generic_List<Vector2>_Add__);
      }
    }
    if (pSStack_f0 != (System_Collections_Generic_IEnumerator_T__o *)0x0) {
      FUN_180001de0(0,System_IDisposable_TypeInfo);
    }
  }
  goto LAB_1805b5511;
LAB_1805b543b:
  uVar29 = (uint)uv;
  uv = pUVar22;
  if ((pSVar32->fields)._size <= (int)uVar29) {
LAB_1805b54a6:
    pUVar22 = (UnityEngine_Vector2_array *)
              System_Collections_Generic_List<object>__ToArray
                        ((System_Collections_Generic_List_object__o *)pSVar18,
                         (MethodInfo_1350FE0 *)
                         Method_System_Collections_Generic_List<Vector2>_ToArray__);
    pUVar16 = TriangulationWrapper__CreateMesh(pUVar22,indices,uv,(MethodInfo *)0x0);
    return pUVar16;
  }
  UVar14 = System_Collections_Generic_List<Vector2>__get_Item
                     (pSVar18,uVar29,
                      (MethodInfo_141EF40 *)
                      Method_System_Collections_Generic_List<Vector2>_get_Item__);
  UVar14 = TriangulationWrapper_Polygon__ClosestUV(polygon,UVar14,(MethodInfo *)0x0);
  if (pUVar22 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805b54cb;
  if (*(uint *)&pUVar22->max_length <= uVar29) {
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    pUVar16 = (UnityEngine_Mesh_o *)(*pcVar8)();
    return pUVar16;
  }
  fStackX_8 = UVar14.fields.x;
  (pUVar27->fields).x = fStackX_8;
  fStackX_c = UVar14.fields.y;
  (pUVar27->fields).y = fStackX_c;
  uv = (UnityEngine_Vector2_array *)(ulonglong)(uVar29 + 1);
  pUVar27 = pUVar27 + 1;
  goto LAB_1805b543b;
  while (uVar24 = uVar24 + 1, uVar24 < uVar23) {
LAB_1805b50c0:
    if (pIVar5[uVar24].interfaceType ==
        (Il2CppClass *)System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo) {
      pVVar19 = &(pSVar7->vtable)._0_Equals + pIVar5[uVar24].offset;
      goto LAB_1805b50e6;
    }
  }
LAB_1805b50d8:
  pVVar19 = (VirtualInvokeData *)
            FUN_1802b2550(pSVar6,System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo,0
                         );
LAB_1805b50e6:
  iVar12 = (*pVVar19->methodPtr)(pSVar6,pVVar19->method);
  indices = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,iVar12 * 3);
  uVar29 = 0;
  pSStack_d8 = indices;
  if ((__this_00->fields).mTriangles != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0)
  {
    pSStackX_20 = (System_Collections_Generic_IEnumerator_T__o *)
                  FUN_180001de0(0,System_Collections_Generic_IEnumerable<DelaunayTriangle>_TypeInfo)
    ;
    auStack_c0 = (undefined  [8])0x0;
    uStack_b8 = &pSStackX_20;
    pUVar22 = uv;
    while (pSVar9 = pSStackX_20, pSStackX_20 != (System_Collections_Generic_IEnumerator_T__o *)0x0)
    {
      pSVar4 = pSStackX_20->klass;
      uVar26 = 0;
      uVar24._0_1_ = (pSVar4->_2).rank;
      uVar24._1_1_ = (pSVar4->_2).minimumAlignment;
      if (uVar24 != 0) {
        pIVar5 = (pSVar4->_1).interfaceOffsets;
        do {
          if (pIVar5[uVar26].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo
             ) {
            pVVar19 = pSVar4->vtable + pIVar5[uVar26].offset;
            goto LAB_1805b51b9;
          }
          uVar25 = (short)uVar26 + 1;
          uVar26 = (ulonglong)uVar25;
        } while (uVar25 < uVar24);
      }
      pVVar19 = (VirtualInvokeData *)
                FUN_1802b2550(pSStackX_20,System_Collections_IEnumerator_TypeInfo,0);
LAB_1805b51b9:
      cVar11 = (*pVVar19->methodPtr)(pSVar9,pVVar19->method);
      pSVar9 = pSStackX_20;
      if (cVar11 == '\0') {
        if (pSStackX_20 != (System_Collections_Generic_IEnumerator_T__o *)0x0) {
          FUN_180001de0(0,System_IDisposable_TypeInfo,pSStackX_20);
        }
        if ((polygon->fields).outsideUVs == (System_Collections_Generic_List_Vector2__o *)0x0) {
          if (pSVar18 != (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b54a6;
          goto LAB_1805b54cb;
        }
        if (pSVar18 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b54cb;
        pUVar22 = (UnityEngine_Vector2_array *)
                  FUN_1802b4870(UnityEngine_Vector2___TypeInfo,(pSVar18->fields)._size);
        pSVar32 = pSStack_d0;
        pUVar27 = pUVar22->m_Items;
        goto LAB_1805b543b;
      }
      if (pSStackX_20 == (System_Collections_Generic_IEnumerator_T__o *)0x0) goto LAB_1805b554a;
      pSVar4 = pSStackX_20->klass;
      uVar26 = 0;
      uVar2._0_1_ = (pSVar4->_2).rank;
      uVar2._1_1_ = (pSVar4->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar5 = (pSVar4->_1).interfaceOffsets;
        do {
          if (pIVar5[uVar26].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo) {
            pVVar19 = pSVar4->vtable + pIVar5[uVar26].offset;
            goto LAB_1805b5239;
          }
          uVar25 = (short)uVar26 + 1;
          uVar26 = (ulonglong)uVar25;
        } while (uVar25 < uVar2);
      }
      pVVar19 = (VirtualInvokeData *)
                FUN_1802b2550(pSStackX_20,
                              System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo,0);
LAB_1805b5239:
      lVar20 = (*pVVar19->methodPtr)(pSVar9);
      if (lVar20 == 0) goto LAB_1805b5545;
      pIVar21 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                          ((Polygon2DTriangulation_FixedArray3_T__o *)(lVar20 + 0x10),0,
                           (MethodInfo_122FE40 *)
                           Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__)
      ;
      if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1805b5540;
      if (__this_03 == (System_Int32_array *)0x0) goto LAB_1805b553b;
      iVar13 = System_Collections_Generic_Dictionary<uint,_int>__get_Item
                         ((System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
                          *(uint32_t *)&pIVar21[2].klass,
                          (MethodInfo_1052340 *)
                          Method_System_Collections_Generic_Dictionary<uint,_int>_get_Item__);
      if (indices == (System_Int32_array *)0x0) goto LAB_1805b5536;
      if (*(uint *)&indices->max_length <= uVar29) goto LAB_1805b551d;
      indices->m_Items[(int)uVar29] = iVar13;
      uVar28 = (int)pUVar22 + 2;
      pIVar21 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                          ((Polygon2DTriangulation_FixedArray3_T__o *)(lVar20 + 0x10),1,
                           (MethodInfo_122FE40 *)
                           Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__)
      ;
      if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1805b5531;
      iVar13 = System_Collections_Generic_Dictionary<uint,_int>__get_Item
                         ((System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
                          *(uint32_t *)&pIVar21[2].klass,
                          (MethodInfo_1052340 *)
                          Method_System_Collections_Generic_Dictionary<uint,_int>_get_Item__);
      if (*(uint *)&indices->max_length <= uVar29 + 1) goto LAB_1805b5522;
      indices->m_Items[(int)(uVar29 + 1)] = iVar13;
      uVar29 = (int)pUVar22 + 3;
      pIVar21 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                          ((Polygon2DTriangulation_FixedArray3_T__o *)(lVar20 + 0x10),2,
                           (MethodInfo_122FE40 *)
                           Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__)
      ;
      if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1805b552c;
      iVar13 = System_Collections_Generic_Dictionary<uint,_int>__get_Item
                         ((System_Collections_Generic_Dictionary_uint__int__o *)__this_03,
                          *(uint32_t *)&pIVar21[2].klass,
                          (MethodInfo_1052340 *)
                          Method_System_Collections_Generic_Dictionary<uint,_int>_get_Item__);
      if (*(uint *)&indices->max_length <= uVar28) goto LAB_1805b5527;
      indices->m_Items[(int)uVar28] = iVar13;
      pUVar22 = (UnityEngine_Vector2_array *)(ulonglong)uVar29;
    }
    goto LAB_1805b554f;
  }
LAB_1805b54cb:
  FUN_1802b5710();
LAB_1805b54d1:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805b54dd:
  FUN_1802b5710();
LAB_1805b54e3:
  FUN_1802b5710();
LAB_1805b54e8:
  FUN_1802b5710();
LAB_1805b54ed:
  FUN_1802b5710();
LAB_1805b54f2:
  FUN_1802b5710();
LAB_1805b54f7:
  FUN_1802b5710();
LAB_1805b54fc:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805b5507:
  FUN_1802b5710();
LAB_1805b550c:
  FUN_1802b5710();
LAB_1805b5511:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805b551d:
  FUN_1802b5700();
LAB_1805b5522:
  FUN_1802b5700();
LAB_1805b5527:
  FUN_1802b5700();
LAB_1805b552c:
  FUN_1802b5710();
LAB_1805b5531:
  FUN_1802b5710();
LAB_1805b5536:
  FUN_1802b5710();
LAB_1805b553b:
  FUN_1802b5710();
LAB_1805b5540:
  FUN_1802b5710();
LAB_1805b5545:
  FUN_1802b5710();
LAB_1805b554a:
  FUN_1802b5710();
LAB_1805b554f:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar8 = (code *)swi(3);
  pUVar16 = (UnityEngine_Mesh_o *)(*pcVar8)();
  return pUVar16;
}

/* ==================== TriangulationWrapper :: public static Mesh CreateTriangle(TriangulationWrapper.Polygon polygon) { } | RVA 0x5B56B0 | VA 0x1805B56B0 | Ghidra 函数: TriangulationWrapper$$CreateTriangle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
TriangulationWrapper__CreateTriangle(TriangulationWrapper_Polygon_o *polygon,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2__o *pSVar1;
  code *pcVar2;
  UnityEngine_Vector2_array *vertices;
  UnityEngine_Vector2_o UVar3;
  System_Int32_array *indices;
  UnityEngine_Vector2_array *uv;
  UnityEngine_Mesh_o *pUVar4;
  uint uVar5;
  UnityEngine_Vector2_array *pUVar6;
  UnityEngine_Vector2_array *pUVar7;
  float *pfVar8;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834429e7 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
    DAT_1834429e7 = '\x01';
  }
  vertices = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo);
  if ((polygon != (TriangulationWrapper_Polygon_o *)0x0) &&
     (pSVar1 = (polygon->fields).outside,
     pSVar1 != (System_Collections_Generic_List_Vector2__o *)0x0)) {
    UVar3 = System_Collections_Generic_List<Vector2>__get_Item
                      (pSVar1,0,(MethodInfo_141EF40 *)
                                Method_System_Collections_Generic_List<Vector2>_get_Item__);
    if (vertices != (UnityEngine_Vector2_array *)0x0) {
      if (*(int *)&vertices->max_length != 0) {
        fStackX_8 = UVar3.fields.x;
        fStackX_c = UVar3.fields.y;
        vertices->m_Items[0].fields.x = fStackX_8;
        vertices->m_Items[0].fields.y = fStackX_c;
        pSVar1 = (polygon->fields).outside;
        if (pSVar1 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b58f6;
        UVar3 = System_Collections_Generic_List<Vector2>__get_Item
                          (pSVar1,1,(MethodInfo_141EF40 *)
                                    Method_System_Collections_Generic_List<Vector2>_get_Item__);
        if (1 < *(uint *)&vertices->max_length) {
          fStackX_8 = UVar3.fields.x;
          fStackX_c = UVar3.fields.y;
          vertices->m_Items[1].fields.x = fStackX_8;
          vertices->m_Items[1].fields.y = fStackX_c;
          pSVar1 = (polygon->fields).outside;
          if (pSVar1 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b58f6;
          UVar3 = System_Collections_Generic_List<Vector2>__get_Item
                            (pSVar1,2,(MethodInfo_141EF40 *)
                                      Method_System_Collections_Generic_List<Vector2>_get_Item__);
          if (2 < *(uint *)&vertices->max_length) {
            fStackX_8 = UVar3.fields.x;
            fStackX_c = UVar3.fields.y;
            vertices->m_Items[2].fields.x = fStackX_8;
            vertices->m_Items[2].fields.y = fStackX_c;
            indices = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,3);
            if (indices == (System_Int32_array *)0x0) goto LAB_1805b58f6;
            if ((1 < *(uint *)&indices->max_length) &&
               (indices->m_Items[1] = 1, 2 < *(uint *)&indices->max_length)) {
              pUVar6 = (UnityEngine_Vector2_array *)0x0;
              indices->m_Items[2] = 2;
              uv = pUVar6;
              if ((polygon->fields).outsideUVs != (System_Collections_Generic_List_Vector2__o *)0x0)
              {
                uv = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,3);
                pfVar8 = &uv->m_Items[0].fields.y;
                pUVar7 = pUVar6;
                do {
                  uVar5 = (uint)pUVar6;
                  if (*(uint *)&vertices->max_length <= uVar5) goto LAB_1805b58fc;
                  UVar3.fields.y =
                       *(float *)(((longlong)vertices - (longlong)uv) + (longlong)pfVar8);
                  UVar3.fields.x =
                       *(float *)(((longlong)vertices - (longlong)uv) + -4 + (longlong)pfVar8);
                  UVar3 = TriangulationWrapper_Polygon__ClosestUV(polygon,UVar3,(MethodInfo *)0x0);
                  if (uv == (UnityEngine_Vector2_array *)0x0) goto LAB_1805b58f6;
                  if (*(uint *)&uv->max_length <= uVar5) goto LAB_1805b58fc;
                  fStackX_8 = UVar3.fields.x;
                  pUVar6 = (UnityEngine_Vector2_array *)(ulonglong)(uVar5 + 1);
                  fStackX_c = UVar3.fields.y;
                  pUVar7 = (UnityEngine_Vector2_array *)((longlong)&(pUVar7->obj).klass + 1);
                  ((UnityEngine_Vector2_Fields *)(pfVar8 + -1))->x = fStackX_8;
                  *pfVar8 = fStackX_c;
                  pfVar8 = pfVar8 + 2;
                } while ((longlong)pUVar7 < 3);
              }
              pUVar4 = TriangulationWrapper__CreateMesh(vertices,indices,uv,(MethodInfo *)0x0);
              return pUVar4;
            }
          }
        }
      }
LAB_1805b58fc:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pUVar4 = (UnityEngine_Mesh_o *)(*pcVar2)();
      return pUVar4;
    }
  }
LAB_1805b58f6:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Mesh_o *)(*pcVar2)();
  return pUVar4;
}

/* ==================== TriangulationWrapper :: public static Mesh CreateMesh(Vector2[] vertices, int[] indices, Vector2[] uv) { } | RVA 0x5B5570 | VA 0x1805B5570 | Ghidra 函数: TriangulationWrapper$$CreateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
TriangulationWrapper__CreateMesh
          (UnityEngine_Vector2_array *vertices,System_Int32_array *indices,
          UnityEngine_Vector2_array *uv,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields *pUVar3;
  UnityEngine_Vector2_Fields *pUVar4;
  UnityEngine_Mesh_o *pUVar5;
  UnityEngine_Vector3_array *value;
  uint uVar6;
  UnityEngine_Vector2_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  
  if (DAT_1834429e8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Mesh_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834429e8 = '\x01';
  }
  pUVar5 = (UnityEngine_Mesh_o *)thunk_FUN_1802f0450(UnityEngine_Mesh_TypeInfo);
  UnityEngine_Mesh___ctor(pUVar5,(MethodInfo *)0x0);
  if (vertices != (UnityEngine_Vector2_array *)0x0) {
    value = (UnityEngine_Vector3_array *)
            FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&vertices->max_length);
    uVar6 = 0;
    if (value != (UnityEngine_Vector3_array *)0x0) {
      pUVar8 = value->m_Items;
      pUVar7 = vertices->m_Items;
      for (; (int)uVar6 < *(int *)&value->max_length; uVar6 = uVar6 + 1) {
        if ((*(uint *)&vertices->max_length <= uVar6) ||
           (pUVar3 = &pUVar7->fields, *(uint *)&value->max_length <= uVar6)) {
          FUN_1802b5700();
          pcVar1 = (code *)swi(3);
          pUVar5 = (UnityEngine_Mesh_o *)(*pcVar1)();
          return pUVar5;
        }
        pUVar4 = &pUVar7->fields;
        pUVar7 = pUVar7 + 1;
        uVar2 = CONCAT44(pUVar3->y,pUVar4->x);
        (pUVar8->fields).x = (float)(int)uVar2;
        (pUVar8->fields).y = (float)(int)((ulonglong)uVar2 >> 0x20);
        (pUVar8->fields).z = 0.0;
        pUVar8 = pUVar8 + 1;
      }
      if (pUVar5 != (UnityEngine_Mesh_o *)0x0) {
        UnityEngine_Mesh__set_vertices(pUVar5,value,(MethodInfo *)0x0);
        UnityEngine_Mesh__set_triangles(pUVar5,indices,(MethodInfo *)0x0);
        UnityEngine_Mesh__set_uv(pUVar5,uv,(MethodInfo *)0x0);
        UnityEngine_Mesh__RecalculateNormals(pUVar5,(MethodInfo *)0x0);
        UnityEngine_Mesh__RecalculateBounds(pUVar5,(MethodInfo *)0x0);
        return pUVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Mesh_o *)(*pcVar1)();
  return pUVar5;
}

/* ==================== TriangulationWrapper.Polygon :: public void .ctor() { } | RVA 0x5ABF40 | VA 0x1805ABF40 | Ghidra 函数: TriangulationWrapper.Polygon$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriangulationWrapper_Polygon___ctor(TriangulationWrapper_Polygon_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Vector2__o *pSVar4;
  System_Collections_Generic_List_List_Vector2___o *pSVar5;
  uint uVar6;
  
  if (DAT_1834429e9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2>>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2>>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    DAT_1834429e9 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar4 = (System_Collections_Generic_List_Vector2__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields).outside = pSVar4;
  thunk_FUN_180331db0(&__this->fields,pSVar4);
  pSVar5 = (System_Collections_Generic_List_List_Vector2___o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2>>__ctor__);
  (__this->fields).holes = pSVar5;
  thunk_FUN_180331db0(&(__this->fields).holes,pSVar5);
  pSVar4 = (System_Collections_Generic_List_Vector2__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields).outsideUVs = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).outsideUVs,pSVar4);
  pSVar5 = (System_Collections_Generic_List_List_Vector2___o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2>>__ctor__);
  (__this->fields).holesUVs = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).holesUVs >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== TriangulationWrapper.Polygon :: public Vector2 ClosestUV(Vector2 pos) { } | RVA 0x5ABC60 | VA 0x1805ABC60 | Ghidra 函数: TriangulationWrapper.Polygon$$ClosestUV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
TriangulationWrapper_Polygon__ClosestUV
          (TriangulationWrapper_Polygon_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  System_Collections_Generic_List_List_Vector2___o *pSVar3;
  System_Collections_Generic_List_Vector2__o *pSVar4;
  System_Collections_Generic_List_Vector2__o *__this_00;
  int iVar5;
  int index;
  float fVar6;
  float fVar7;
  undefined auVar8 [16];
  float fStackX_8;
  float fStackX_c;
  float fStack_68;
  float fStack_64;
  
  if (DAT_1834429ea == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2>>_get_Item__);
    DAT_1834429ea = '\x01';
  }
  pSVar4 = (__this->fields).outsideUVs;
  if (pSVar4 != (System_Collections_Generic_List_Vector2__o *)0x0) {
    UVar2 = System_Collections_Generic_List<Vector2>__get_Item
                      (pSVar4,0,(MethodInfo_141EF40 *)
                                Method_System_Collections_Generic_List<Vector2>_get_Item__);
    pSVar4 = (__this->fields).outside;
    auVar8._8_8_ = 0;
    auVar8._0_4_ = UVar2.fields.x;
    auVar8._4_4_ = UVar2.fields.y;
    if (pSVar4 != (System_Collections_Generic_List_Vector2__o *)0x0) {
      UVar2 = System_Collections_Generic_List<Vector2>__get_Item
                        (pSVar4,0,(MethodInfo_141EF40 *)
                                  Method_System_Collections_Generic_List<Vector2>_get_Item__);
      fStack_68 = pos.fields.x;
      fStack_64 = pos.fields.y;
      fStackX_8 = UVar2.fields.x;
      fStackX_c = UVar2.fields.y;
      iVar5 = 1;
      fVar7 = (fStackX_c - fStack_64) * (fStackX_c - fStack_64) +
              (fStackX_8 - fStack_68) * (fStackX_8 - fStack_68);
      pSVar4 = (__this->fields).outsideUVs;
      while (pSVar4 != (System_Collections_Generic_List_Vector2__o *)0x0) {
        if ((pSVar4->fields)._size <= iVar5) {
          pSVar3 = (__this->fields).holes;
          iVar5 = 0;
          if (pSVar3 != (System_Collections_Generic_List_List_Vector2___o *)0x0) goto LAB_1805abe14;
          break;
        }
        pSVar4 = (__this->fields).outside;
        if (pSVar4 == (System_Collections_Generic_List_Vector2__o *)0x0) break;
        UVar2 = System_Collections_Generic_List<Vector2>__get_Item
                          (pSVar4,iVar5,
                           (MethodInfo_141EF40 *)
                           Method_System_Collections_Generic_List<Vector2>_get_Item__);
        fStackX_8 = UVar2.fields.x;
        fStackX_c = UVar2.fields.y;
        fVar6 = (fStackX_c - fStack_64) * (fStackX_c - fStack_64) +
                (fStackX_8 - fStack_68) * (fStackX_8 - fStack_68);
        if (fVar6 < fVar7) {
          pSVar4 = (__this->fields).outsideUVs;
          if (pSVar4 == (System_Collections_Generic_List_Vector2__o *)0x0) break;
          UVar2 = System_Collections_Generic_List<Vector2>__get_Item
                            (pSVar4,iVar5,
                             (MethodInfo_141EF40 *)
                             Method_System_Collections_Generic_List<Vector2>_get_Item__);
          auVar8._8_8_ = 0;
          auVar8._0_4_ = UVar2.fields.x;
          auVar8._4_4_ = UVar2.fields.y;
          fVar7 = fVar6;
        }
        iVar5 = iVar5 + 1;
        pSVar4 = (__this->fields).outsideUVs;
      }
    }
  }
LAB_1805abf34:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  UVar2.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar2.fields;
LAB_1805abe14:
  if ((pSVar3->fields)._size <= iVar5) {
    return (UnityEngine_Vector2_o)auVar8._0_8_;
  }
  pSVar3 = (__this->fields).holes;
  if (pSVar3 == (System_Collections_Generic_List_List_Vector2___o *)0x0) goto LAB_1805abf34;
  pSVar4 = (System_Collections_Generic_List_Vector2__o *)
           System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)pSVar3,iVar5,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<List<Vector2>>_get_Item__);
  pSVar3 = (__this->fields).holesUVs;
  if (pSVar3 == (System_Collections_Generic_List_List_Vector2___o *)0x0) goto LAB_1805abf34;
  __this_00 = (System_Collections_Generic_List_Vector2__o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar3,iVar5,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<List<Vector2>>_get_Item__);
  index = 0;
  if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805abf34;
  for (; index < (__this_00->fields)._size; index = index + 1) {
    if (pSVar4 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805abf34;
    UVar2 = System_Collections_Generic_List<Vector2>__get_Item
                      (pSVar4,index,
                       (MethodInfo_141EF40 *)
                       Method_System_Collections_Generic_List<Vector2>_get_Item__);
    fStackX_8 = UVar2.fields.x;
    fStackX_c = UVar2.fields.y;
    fVar6 = (fStackX_c - fStack_64) * (fStackX_c - fStack_64) +
            (fStackX_8 - fStack_68) * (fStackX_8 - fStack_68);
    if (fVar6 < fVar7) {
      UVar2 = System_Collections_Generic_List<Vector2>__get_Item
                        (__this_00,index,
                         (MethodInfo_141EF40 *)
                         Method_System_Collections_Generic_List<Vector2>_get_Item__);
      auVar8._8_8_ = 0;
      auVar8._0_4_ = UVar2.fields.x;
      auVar8._4_4_ = UVar2.fields.y;
      fVar7 = fVar6;
    }
  }
  pSVar3 = (__this->fields).holes;
  iVar5 = iVar5 + 1;
  if (pSVar3 == (System_Collections_Generic_List_List_Vector2___o *)0x0) goto LAB_1805abf34;
  goto LAB_1805abe14;
}
