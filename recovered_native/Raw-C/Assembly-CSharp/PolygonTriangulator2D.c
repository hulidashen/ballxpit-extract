/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PolygonTriangulator2D :: public static Mesh Triangulate3D(Polygon2D polygon, float z, Vector2 UVScale, Vector2 UVOffset, float UVRotation, PolygonTriangulator2D.Triangulation triangulation) { } | RVA 0x5AA770 | VA 0x1805AA770 | Ghidra 函数: PolygonTriangulator2D$$Triangulate3D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
PolygonTriangulator2D__Triangulate3D
          (Polygon2D_o *polygon,float z,UnityEngine_Vector2_o UVScale,UnityEngine_Vector2_o UVOffset
          ,float UVRotation,int32_t triangulation,MethodInfo *method)

{
  int32_t *piVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  System_Collections_Generic_List_T__o *pSVar6;
  uint uVar7;
  undefined4 uVar8;
  System_Collections_Generic_List_Vector2D__o *__this;
  void *pvVar9;
  System_Object_array *pSVar10;
  UnityEngine_Vector2_array *pUVar11;
  code *pcVar12;
  undefined8 uVar13;
  UnityEngine_Vector2_Fields UVar14;
  MethodInfo *pMVar15;
  bool bVar16;
  int32_t iVar17;
  int32_t iVar18;
  int iVar19;
  System_Collections_Generic_List_Vector2__o *__this_00;
  System_Collections_Generic_List_Vector3__o *__this_01;
  System_Collections_Generic_List_T__o *__this_02;
  Vector2D_o *point;
  Il2CppClass *pIVar20;
  Il2CppObject *msg;
  UnityEngine_Vector2_array *pUVar21;
  UnityEngine_Vector3_array *pUVar22;
  System_Int32_array *pSVar23;
  UnityEngine_Vector3_array *pUVar24;
  UnityEngine_Mesh_o *pUVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  uint uVar29;
  UnityEngine_Vector2_Fields *pUVar30;
  ulonglong uVar31;
  UnityEngine_Vector3_o *pUVar32;
  ulonglong uVar33;
  int32_t *piVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uStack_1f8;
  float fStack_1f0;
  UnityEngine_Vector3_array *pUStack_1e8;
  float fStack_1e0;
  undefined auStack_1d8 [8];
  undefined8 uStack_1d0;
  Il2CppObject *pIStack_1c8;
  undefined8 uStack_1c0;
  UnityEngine_Mesh_o *pUStack_1b8;
  float fStack_1b0;
  System_Collections_Generic_List_T__o *pSStack_1a8;
  float fStack_1a0;
  System_Collections_Generic_List_Vector2__o *pSStack_198;
  System_Collections_Generic_List_Vector3__o *pSStack_190;
  System_Collections_Generic_List_T__o *pSStack_188;
  float fStack_180;
  UnityEngine_Vector3_o UStack_178;
  undefined auStack_168 [24];
  UnityEngine_Vector2_Fields UStack_150;
  UnityEngine_Vector2_Fields UStack_148;
  undefined auStack_140 [32];
  undefined4 uStack_120;
  undefined4 uStack_11c;
  int32_t iStack_118;
  int32_t iStack_114;
  Il2CppObject *pIStack_110;
  System_Collections_Generic_List_T__o *pSStack_108;
  
  UStack_150 = UVOffset.fields;
  UStack_148 = UVScale.fields;
  if (DAT_1834429f0 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Count<int>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Count<Vector3>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector3>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<int>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector3>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector3>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<int>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Mesh_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834429f0 = '\x01';
  }
  auStack_140._0_16_ = ZEXT816(0);
  auStack_140._16_16_ = ZEXT816(0);
  auStack_168._0_16_ = ZEXT816(0);
  auStack_168._16_8_ = (Il2CppObject *)0x0;
  if (polygon != (Polygon2D_o *)0x0) {
    Polygon2D__Normalize(polygon,(MethodInfo *)0x0);
    uVar28 = 0;
    if (triangulation != 0) {
      return (UnityEngine_Mesh_o *)0x0;
    }
    __this_00 = (System_Collections_Generic_List_Vector2__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
    pSStack_198 = __this_00;
    __this_01 = (System_Collections_Generic_List_Vector3__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_01,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
    pSStack_190 = __this_01;
    __this_02 = (System_Collections_Generic_List_T__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_02,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
    uStack_1f8 = (UnityEngine_Mesh_o *)((ulonglong)(uint)uStack_1f8._4_4_ << 0x20);
    pSStack_188 = __this_02;
    point = (Vector2D_o *)
            System_Linq_Enumerable__Last<object>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)
                       (polygon->fields).pointsList,
                       (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    pIVar20 = (Il2CppClass *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor((Vector2D_o *)pIVar20,point,(MethodInfo *)0x0);
    msg = (Il2CppObject *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    msg[1].klass = pIVar20;
    thunk_FUN_180331db0(msg + 1,pIVar20);
    msg[1].monitor = (void *)0x0;
    thunk_FUN_180331db0(&msg[1].monitor,0);
    __this = (polygon->fields).pointsList;
    if (__this != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1d8,
                 (System_Collections_Generic_List_object__o *)__this,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
      uStack_120 = auStack_1d8._0_4_;
      uStack_11c = auStack_1d8._4_4_;
      iStack_118 = (int32_t)uStack_1d0;
      iStack_114 = uStack_1d0._4_4_;
      pIStack_110 = pIStack_1c8;
      auStack_1d8 = (undefined  [8])0x0;
      uStack_1d0 = (Il2CppObject *)&uStack_120;
      uVar29 = uVar28;
      while (bVar16 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_120,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                ), bVar16) {
        if (msg == (Il2CppObject *)0x0) goto LAB_1805abc19;
        msg[1].monitor = pIStack_110;
        thunk_FUN_180331db0(&msg[1].monitor);
        pMVar15 = Method_System_Collections_Generic_List<Vector3>_Add__;
        pIVar20 = msg[1].klass;
        if (pIVar20 == (Il2CppClass *)0x0) goto LAB_1805abc14;
        fVar35 = (float)(double)(pIVar20->_1).name;
        fVar36 = (float)(double)(pIVar20->_1).namespaze;
        pvVar9 = msg[1].monitor;
        if (pvVar9 == (void *)0x0) goto LAB_1805abc0f;
        dVar2 = *(double *)((longlong)pvVar9 + 0x10);
        dVar3 = *(double *)((longlong)pvVar9 + 0x18);
        dVar4 = *(double *)((longlong)pvVar9 + 0x10);
        dVar5 = *(double *)((longlong)pvVar9 + 0x18);
        fVar37 = (float)(double)((msg[1].klass)->_1).name;
        fVar38 = (float)(double)((msg[1].klass)->_1).namespaze;
        if (__this_01 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_1805abc0a;
        piVar34 = &(__this_01->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar22 = (__this_01->fields)._items;
        uVar7 = (__this_01->fields)._size;
        if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abc05;
        if (uVar7 < *(uint *)&pUVar22->max_length) {
          (__this_01->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar22->max_length <= uVar7) goto LAB_1805abb69;
          uVar13 = CONCAT44(fVar36,fVar35);
          pUVar22->m_Items[(int)uVar7].fields.x = (float)(int)uVar13;
          pUVar22->m_Items[(int)uVar7].fields.y = (float)(int)((ulonglong)uVar13 >> 0x20);
          pUVar22->m_Items[(int)uVar7].fields.z = 0.0;
        }
        else {
          UStack_178.fields.y = fVar36;
          UStack_178.fields.x = fVar35;
          UStack_178.fields.z = 0.0;
          System_Collections_Generic_List<Vector3>__AddWithResize
                    (__this_01,&UStack_178,
                     (MethodInfo_1421070 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<Vector3>_Add__;
        piVar34 = &(__this_01->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar22 = (__this_01->fields)._items;
        uVar7 = (__this_01->fields)._size;
        if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abc00;
        if (uVar7 < *(uint *)&pUVar22->max_length) {
          (__this_01->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar22->max_length <= uVar7) goto LAB_1805abb6f;
          uVar13 = CONCAT44((float)dVar3,(float)dVar2);
          pUVar22->m_Items[(int)uVar7].fields.x = (float)(int)uVar13;
          pUVar22->m_Items[(int)uVar7].fields.y = (float)(int)((ulonglong)uVar13 >> 0x20);
          pUVar22->m_Items[(int)uVar7].fields.z = 0.0;
        }
        else {
          pUStack_1e8 = (UnityEngine_Vector3_array *)CONCAT44((float)dVar3,(float)dVar2);
          fStack_1e0 = 0.0;
          System_Collections_Generic_List<Vector3>__AddWithResize
                    (__this_01,(UnityEngine_Vector3_o *)&pUStack_1e8,
                     (MethodInfo_1421070 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<Vector3>_Add__;
        piVar34 = &(__this_01->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar22 = (__this_01->fields)._items;
        uVar7 = (__this_01->fields)._size;
        if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abbfb;
        if (uVar7 < *(uint *)&pUVar22->max_length) {
          (__this_01->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar22->max_length <= uVar7) goto LAB_1805abb74;
          uVar13 = CONCAT44((float)dVar5,(float)dVar4);
          pUVar22->m_Items[(int)uVar7].fields.x = (float)(int)uVar13;
          pUVar22->m_Items[(int)uVar7].fields.y = (float)(int)((ulonglong)uVar13 >> 0x20);
          pUVar22->m_Items[(int)uVar7].fields.z = z;
        }
        else {
          pUStack_1b8 = (UnityEngine_Mesh_o *)CONCAT44((float)dVar5,(float)dVar4);
          fStack_1b0 = z;
          System_Collections_Generic_List<Vector3>__AddWithResize
                    (__this_01,(UnityEngine_Vector3_o *)&pUStack_1b8,
                     (MethodInfo_1421070 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<Vector3>_Add__;
        piVar34 = &(__this_01->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar22 = (__this_01->fields)._items;
        uVar7 = (__this_01->fields)._size;
        if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abbf6;
        if (uVar7 < *(uint *)&pUVar22->max_length) {
          (__this_01->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar22->max_length <= uVar7) goto LAB_1805abb79;
          uVar13 = CONCAT44(fVar38,fVar37);
          pUVar22->m_Items[(int)uVar7].fields.x = (float)(int)uVar13;
          pUVar22->m_Items[(int)uVar7].fields.y = (float)(int)((ulonglong)uVar13 >> 0x20);
          pUVar22->m_Items[(int)uVar7].fields.z = z;
        }
        else {
          uStack_1f8 = (UnityEngine_Mesh_o *)CONCAT44(fVar38,fVar37);
          fStack_1f0 = z;
          System_Collections_Generic_List<Vector3>__AddWithResize
                    (__this_01,(UnityEngine_Vector3_o *)&uStack_1f8,
                     (MethodInfo_1421070 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<Vector2>_Add__;
        if (msg[1].klass == (Il2CppClass *)0x0) goto LAB_1805abbf1;
        if (msg[1].monitor == (void *)0x0) goto LAB_1805abbec;
        if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805abbe7;
        piVar34 = &(__this_00->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar21 = (__this_00->fields)._items;
        uVar7 = (__this_00->fields)._size;
        if (pUVar21 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805abbe2;
        if (uVar7 < *(uint *)&pUVar21->max_length) {
          (__this_00->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar21->max_length <= uVar7) goto LAB_1805abb7e;
          pUVar21->m_Items[(int)uVar7].fields.x = 0.0;
          pUVar21->m_Items[(int)uVar7].fields.y = 0.0;
        }
        else {
          System_Collections_Generic_List<Vector2>__AddWithResize
                    (__this_00,(UnityEngine_Vector2_o)0x0,
                     (MethodInfo_1410910 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<Vector2>_Add__;
        piVar34 = &(__this_00->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar21 = (__this_00->fields)._items;
        uVar7 = (__this_00->fields)._size;
        if (pUVar21 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805abbdd;
        if (uVar7 < *(uint *)&pUVar21->max_length) {
          (__this_00->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar21->max_length <= uVar7) goto LAB_1805abb83;
          pUVar21->m_Items[(int)uVar7].fields.x = 0.0;
          pUVar21->m_Items[(int)uVar7].fields.y = 1.0;
        }
        else {
          System_Collections_Generic_List<Vector2>__AddWithResize
                    (__this_00,(UnityEngine_Vector2_o)0x3f80000000000000,
                     (MethodInfo_1410910 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<Vector2>_Add__;
        piVar34 = &(__this_00->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar21 = (__this_00->fields)._items;
        uVar7 = (__this_00->fields)._size;
        if (pUVar21 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805abbd8;
        if (uVar7 < *(uint *)&pUVar21->max_length) {
          (__this_00->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar21->max_length <= uVar7) goto LAB_1805abb88;
          pUVar21->m_Items[(int)uVar7].fields.x = 1.0;
          pUVar21->m_Items[(int)uVar7].fields.y = 1.0;
        }
        else {
          System_Collections_Generic_List<Vector2>__AddWithResize
                    (__this_00,(UnityEngine_Vector2_o)0x3f8000003f800000,
                     (MethodInfo_1410910 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<Vector2>_Add__;
        piVar34 = &(__this_00->fields)._version;
        *piVar34 = *piVar34 + 1;
        pUVar21 = (__this_00->fields)._items;
        uVar7 = (__this_00->fields)._size;
        if (pUVar21 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805abbd3;
        if (uVar7 < *(uint *)&pUVar21->max_length) {
          (__this_00->fields)._size = uVar7 + 1;
          if (*(uint *)&pUVar21->max_length <= uVar7) goto LAB_1805abb8d;
          pUVar21->m_Items[(int)uVar7].fields.x = 1.0;
          pUVar21->m_Items[(int)uVar7].fields.y = 0.0;
        }
        else {
          System_Collections_Generic_List<Vector2>__AddWithResize
                    (__this_00,(UnityEngine_Vector2_o)0x3f800000,
                     (MethodInfo_1410910 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<int>_Add__;
        if (__this_02 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1805abbce;
        piVar34 = &(__this_02->fields)._version;
        *piVar34 = *piVar34 + 1;
        pSVar10 = (__this_02->fields)._items;
        uVar7 = (__this_02->fields)._size;
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805abbc9;
        if (uVar7 < *(uint *)&pSVar10->max_length) {
          (__this_02->fields)._size = uVar7 + 1;
          if (*(uint *)&pSVar10->max_length <= uVar7) goto LAB_1805abb92;
          *(uint *)((longlong)pSVar10->m_Items + (longlong)(int)uVar7 * 4) = uVar29 + 2;
        }
        else {
          System_Collections_Generic_List<int>__AddWithResize
                    ((System_Collections_Generic_List_int__o *)__this_02,uVar29 + 2,
                     (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<int>_Add__;
        piVar34 = &(__this_02->fields)._version;
        *piVar34 = *piVar34 + 1;
        pSVar10 = (__this_02->fields)._items;
        uVar7 = (__this_02->fields)._size;
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805abbc4;
        if (uVar7 < *(uint *)&pSVar10->max_length) {
          (__this_02->fields)._size = uVar7 + 1;
          if (*(uint *)&pSVar10->max_length <= uVar7) goto LAB_1805abb97;
          *(uint *)((longlong)pSVar10->m_Items + (longlong)(int)uVar7 * 4) = uVar29 + 1;
        }
        else {
          System_Collections_Generic_List<int>__AddWithResize
                    ((System_Collections_Generic_List_int__o *)__this_02,uVar29 + 1,
                     (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<int>_Add__;
        piVar34 = &(__this_02->fields)._version;
        *piVar34 = *piVar34 + 1;
        pSVar10 = (__this_02->fields)._items;
        uVar7 = (__this_02->fields)._size;
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805abbbf;
        if (uVar7 < *(uint *)&pSVar10->max_length) {
          (__this_02->fields)._size = uVar7 + 1;
          if (*(uint *)&pSVar10->max_length <= uVar7) goto LAB_1805abb9c;
          *(uint *)((longlong)pSVar10->m_Items + (longlong)(int)uVar7 * 4) = uVar29;
        }
        else {
          System_Collections_Generic_List<int>__AddWithResize
                    ((System_Collections_Generic_List_int__o *)__this_02,uVar29,
                     (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<int>_Add__;
        piVar34 = &(__this_02->fields)._version;
        *piVar34 = *piVar34 + 1;
        pSVar10 = (__this_02->fields)._items;
        uVar7 = (__this_02->fields)._size;
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805abbba;
        if (uVar7 < *(uint *)&pSVar10->max_length) {
          (__this_02->fields)._size = uVar7 + 1;
          if (*(uint *)&pSVar10->max_length <= uVar7) goto LAB_1805abba1;
          *(uint *)((longlong)pSVar10->m_Items + (longlong)(int)uVar7 * 4) = uVar29;
        }
        else {
          System_Collections_Generic_List<int>__AddWithResize
                    ((System_Collections_Generic_List_int__o *)__this_02,uVar29,
                     (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<int>_Add__;
        piVar34 = &(__this_02->fields)._version;
        *piVar34 = *piVar34 + 1;
        pSVar10 = (__this_02->fields)._items;
        uVar7 = (__this_02->fields)._size;
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805abbb5;
        if (uVar7 < *(uint *)&pSVar10->max_length) {
          (__this_02->fields)._size = uVar7 + 1;
          if (*(uint *)&pSVar10->max_length <= uVar7) goto LAB_1805abba6;
          *(uint *)((longlong)pSVar10->m_Items + (longlong)(int)uVar7 * 4) = uVar29 + 3;
        }
        else {
          System_Collections_Generic_List<int>__AddWithResize
                    ((System_Collections_Generic_List_int__o *)__this_02,uVar29 + 3,
                     (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        pMVar15 = Method_System_Collections_Generic_List<int>_Add__;
        piVar34 = &(__this_02->fields)._version;
        *piVar34 = *piVar34 + 1;
        pSVar10 = (__this_02->fields)._items;
        uVar7 = (__this_02->fields)._size;
        if (pSVar10 == (System_Object_array *)0x0) goto LAB_1805abbb0;
        if (uVar7 < *(uint *)&pSVar10->max_length) {
          (__this_02->fields)._size = uVar7 + 1;
          if (*(uint *)&pSVar10->max_length <= uVar7) goto LAB_1805abbab;
          *(uint *)((longlong)pSVar10->m_Items + (longlong)(int)uVar7 * 4) = uVar29 + 2;
        }
        else {
          System_Collections_Generic_List<int>__AddWithResize
                    ((System_Collections_Generic_List_int__o *)__this_02,uVar29 + 2,
                     (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        uVar29 = uVar29 + 4;
        msg[1].klass = (Il2CppClass *)msg[1].monitor;
        thunk_FUN_180331db0(msg + 1);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_120,
                          Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
      uStack_1f8 = PolygonTriangulator2D__PerformTriangulationAdvanced
                             (polygon,(UnityEngine_Vector2_o)UStack_148,UVOffset,UVRotation,
                              (MethodInfo *)0x0);
      if ((uStack_1f8 != (UnityEngine_Mesh_o *)0x0) &&
         (pUVar21 = UnityEngine_Mesh__get_uv(uStack_1f8,(MethodInfo *)0x0),
         pUVar21 != (UnityEngine_Vector2_array *)0x0)) {
        pUVar30 = &pUVar21->m_Items[0].fields;
        uVar29 = uVar28;
        while (pMVar15 = Method_System_Collections_Generic_List<Vector2>_Add__,
              (int)uVar29 < *(int *)&pUVar21->max_length) {
          if (*(uint *)&pUVar21->max_length <= uVar29) goto LAB_1805abc51;
          fVar35 = pUVar30->x;
          fVar36 = pUVar30->y;
          UVar14 = *pUVar30;
          if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805abb63;
          piVar34 = &(__this_00->fields)._version;
          *piVar34 = *piVar34 + 1;
          pUVar11 = (__this_00->fields)._items;
          uVar7 = (__this_00->fields)._size;
          if (pUVar11 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805abb63;
          if (uVar7 < *(uint *)&pUVar11->max_length) {
            (__this_00->fields)._size = uVar7 + 1;
            if (*(uint *)&pUVar11->max_length <= uVar7) goto LAB_1805abc51;
            pUVar11->m_Items[(int)uVar7].fields.x = fVar35;
            pUVar11->m_Items[(int)uVar7].fields.y = fVar36;
            uVar29 = uVar29 + 1;
            pUVar30 = pUVar30 + 1;
          }
          else {
            System_Collections_Generic_List<Vector2>__AddWithResize
                      (__this_00,(UnityEngine_Vector2_o)UVar14,
                       (MethodInfo_1410910 *)pMVar15->klass->rgctx_data[0xe].method);
            uVar29 = uVar29 + 1;
            pUVar30 = pUVar30 + 1;
          }
        }
        pUVar21 = UnityEngine_Mesh__get_uv(uStack_1f8,(MethodInfo *)0x0);
        if (pUVar21 != (UnityEngine_Vector2_array *)0x0) {
          pUVar30 = &pUVar21->m_Items[0].fields;
          while (pMVar15 = Method_System_Collections_Generic_List<Vector2>_Add__,
                (int)uVar28 < *(int *)&pUVar21->max_length) {
            if (*(uint *)&pUVar21->max_length <= uVar28) goto LAB_1805abc51;
            fVar35 = pUVar30->x;
            fVar36 = pUVar30->y;
            UVar14 = *pUVar30;
            if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805abb63;
            piVar34 = &(__this_00->fields)._version;
            *piVar34 = *piVar34 + 1;
            pUVar11 = (__this_00->fields)._items;
            uVar29 = (__this_00->fields)._size;
            if (pUVar11 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805abb63;
            if (uVar29 < *(uint *)&pUVar11->max_length) {
              (__this_00->fields)._size = uVar29 + 1;
              if (*(uint *)&pUVar11->max_length <= uVar29) goto LAB_1805abc51;
              pUVar11->m_Items[(int)uVar29].fields.x = fVar35;
              pUVar11->m_Items[(int)uVar29].fields.y = fVar36;
              uVar28 = uVar28 + 1;
              pUVar30 = pUVar30 + 1;
            }
            else {
              System_Collections_Generic_List<Vector2>__AddWithResize
                        (__this_00,(UnityEngine_Vector2_o)UVar14,
                         (MethodInfo_1410910 *)pMVar15->klass->rgctx_data[0xe].method);
              uVar28 = uVar28 + 1;
              pUVar30 = pUVar30 + 1;
            }
          }
          pUVar25 = (UnityEngine_Mesh_o *)thunk_FUN_1802f0450(UnityEngine_Mesh_TypeInfo);
          pUStack_1b8 = pUVar25;
          UnityEngine_Mesh___ctor(pUVar25,(MethodInfo *)0x0);
          if (pUVar25 != (UnityEngine_Mesh_o *)0x0) {
            UnityEngine_Mesh__set_subMeshCount(pUVar25,2,(MethodInfo *)0x0);
            pUVar22 = (UnityEngine_Vector3_array *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      ((System_Collections_Generic_List_int__o *)pUVar22,
                       (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__
                      );
            pUStack_1e8 = pUVar22;
            if (__this_01 != (System_Collections_Generic_List_Vector3__o *)0x0) {
              System_Collections_Generic_List<Vector3>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1d8,__this_01,
                         (MethodInfo_13C2520 *)
                         Method_System_Collections_Generic_List<Vector3>_GetEnumerator__);
              auStack_140._8_4_ = (int32_t)uStack_1d0;
              auStack_140._0_8_ = auStack_1d8;
              auStack_140._12_4_ = uStack_1d0._4_4_;
              auStack_140._24_8_ = uStack_1c0;
              auStack_140._16_8_ = pIStack_1c8;
              auStack_1d8 = (undefined  [8])0x0;
              uStack_1d0 = (Il2CppObject *)auStack_140;
              while (bVar16 = System_Collections_Generic_List_Enumerator<Vector3>__MoveNext
                                        ((System_Collections_Generic_List_Enumerator_T__o *)
                                         auStack_140,
                                         (MethodInfo_10BE080 *)
                                         Method_System_Collections_Generic_List_Enumerator<Vector3>_MoveNext__
                                        ),
                    pMVar15 = Method_System_Collections_Generic_List<Vector3>_Add__, bVar16) {
                if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abc2f;
                piVar34 = (int32_t *)((longlong)&pUVar22->max_length + 4);
                *piVar34 = *piVar34 + 1;
                pUVar24 = ((System_Collections_Generic_List_Vector3__Fields *)&pUVar22->bounds)->
                          _items;
                uVar28 = *(uint *)&pUVar22->max_length;
                if (pUVar24 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abc2a;
                if (uVar28 < *(uint *)&pUVar24->max_length) {
                  *(uint *)&pUVar22->max_length = uVar28 + 1;
                  if (*(uint *)&pUVar24->max_length <= uVar28) goto LAB_1805abc25;
                  *(System_Collections_Generic_List_T__o **)&pUVar24->m_Items[(int)uVar28].fields =
                       SUB168(auStack_140._16_16_,0);
                  pUVar24->m_Items[(int)uVar28].fields.z = SUB164(auStack_140._16_16_,8);
                }
                else {
                  pSStack_1a8 = SUB168(auStack_140._16_16_,0);
                  fStack_1a0 = SUB164(auStack_140._16_16_,8);
                  System_Collections_Generic_List<Vector3>__AddWithResize
                            ((System_Collections_Generic_List_Vector3__o *)pUVar22,
                             (UnityEngine_Vector3_o *)&pSStack_1a8,
                             (MethodInfo_1421070 *)pMVar15->klass->rgctx_data[0xe].method);
                }
              }
              Mathk__Log__ICF1633((Il2CppObject *)auStack_140,
                                  Method_System_Collections_Generic_List_Enumerator<Vector3>_Dispose__
                                 );
              uVar28 = 0;
              pUStack_1e8 = UnityEngine_Mesh__get_vertices(uStack_1f8,(MethodInfo *)0x0);
              if (pUStack_1e8 != (UnityEngine_Vector3_array *)0x0) {
                pUVar32 = pUStack_1e8->m_Items;
                uVar29 = uVar28;
                while (pMVar15 = Method_System_Collections_Generic_List<Vector3>_Add__,
                      (int)uVar29 < *(int *)&pUStack_1e8->max_length) {
                  if (*(uint *)&pUStack_1e8->max_length <= uVar29) goto LAB_1805abc51;
                  pSStack_1a8 = *(System_Collections_Generic_List_T__o **)&pUVar32->fields;
                  fStack_1a0 = (pUVar32->fields).z;
                  if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abb63;
                  piVar34 = (int32_t *)((longlong)&pUVar22->max_length + 4);
                  *piVar34 = *piVar34 + 1;
                  pUVar24 = ((System_Collections_Generic_List_Vector3__Fields *)&pUVar22->bounds)->
                            _items;
                  uVar7 = *(uint *)&pUVar22->max_length;
                  pSStack_108 = pSStack_1a8;
                  if (pUVar24 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abb63;
                  if (uVar7 < *(uint *)&pUVar24->max_length) {
                    *(uint *)&pUVar22->max_length = uVar7 + 1;
                    auStack_1d8 = (undefined  [8])pSStack_1a8;
                    if (*(uint *)&pUVar24->max_length <= uVar7) goto LAB_1805abc51;
                    *(System_Collections_Generic_List_T__o **)&pUVar24->m_Items[(int)uVar7].fields =
                         pSStack_1a8;
                    pUVar24->m_Items[(int)uVar7].fields.z = z;
                    uVar29 = uVar29 + 1;
                    pUVar32 = pUVar32 + 1;
                  }
                  else {
                    pSStack_188 = pSStack_1a8;
                    fStack_180 = z;
                    System_Collections_Generic_List<Vector3>__AddWithResize
                              ((System_Collections_Generic_List_Vector3__o *)pUVar22,
                               (UnityEngine_Vector3_o *)&pSStack_188,
                               (MethodInfo_1421070 *)pMVar15->klass->rgctx_data[0xe].method);
                    uVar29 = uVar29 + 1;
                    pUVar32 = pUVar32 + 1;
                  }
                }
                pUStack_1e8 = UnityEngine_Mesh__get_vertices(uStack_1f8,(MethodInfo *)0x0);
                if (pUStack_1e8 != (UnityEngine_Vector3_array *)0x0) {
                  pUVar32 = pUStack_1e8->m_Items;
                  while (pMVar15 = Method_System_Collections_Generic_List<Vector3>_Add__,
                        (int)uVar28 < *(int *)&pUStack_1e8->max_length) {
                    if (*(uint *)&pUStack_1e8->max_length <= uVar28) goto LAB_1805abc51;
                    if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abb63;
                    pSVar6 = *(System_Collections_Generic_List_T__o **)&pUVar32->fields;
                    fVar35 = (pUVar32->fields).z;
                    piVar34 = (int32_t *)((longlong)&pUVar22->max_length + 4);
                    *piVar34 = *piVar34 + 1;
                    pUVar24 = ((System_Collections_Generic_List_Vector3__Fields *)&pUVar22->bounds)
                              ->_items;
                    uVar29 = *(uint *)&pUVar22->max_length;
                    if (pUVar24 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abb63;
                    if (uVar29 < *(uint *)&pUVar24->max_length) {
                      *(uint *)&pUVar22->max_length = uVar29 + 1;
                      if (*(uint *)&pUVar24->max_length <= uVar29) goto LAB_1805abc51;
                      *(System_Collections_Generic_List_T__o **)
                       &pUVar24->m_Items[(int)uVar29].fields = pSVar6;
                      pUVar24->m_Items[(int)uVar29].fields.z = fVar35;
                      uVar28 = uVar28 + 1;
                      pUVar32 = pUVar32 + 1;
                    }
                    else {
                      pSStack_1a8 = pSVar6;
                      fStack_1a0 = fVar35;
                      System_Collections_Generic_List<Vector3>__AddWithResize
                                ((System_Collections_Generic_List_Vector3__o *)pUVar22,
                                 (UnityEngine_Vector3_o *)&pSStack_1a8,
                                 (MethodInfo_1421070 *)pMVar15->klass->rgctx_data[0xe].method);
                      uVar28 = uVar28 + 1;
                      pUVar32 = pUVar32 + 1;
                    }
                  }
                  UnityEngine_Mesh__SetVertices
                            (pUStack_1b8,(System_Collections_Generic_List_Vector3__o *)pUVar22,
                             (MethodInfo *)0x0);
                  pUVar22 = (UnityEngine_Vector3_array *)
                            thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
                  System_Collections_Generic_List<int>___ctor__ICF2
                            ((System_Collections_Generic_List_int__o *)pUVar22,
                             (MethodInfo_1351510 *)
                             Method_System_Collections_Generic_List<int>__ctor__);
                  pUStack_1e8 = pUVar22;
                  if (__this_02 != (System_Collections_Generic_List_T__o *)0x0) {
                    System_Collections_Generic_List<int>__GetEnumerator
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1d8,
                               (System_Collections_Generic_List_int__o *)__this_02,
                               (MethodInfo_1375EE0 *)
                               Method_System_Collections_Generic_List<int>_GetEnumerator__);
                    auStack_168._8_4_ = (int32_t)uStack_1d0;
                    auStack_168._0_8_ = auStack_1d8;
                    auStack_168._12_4_ = uStack_1d0._4_4_;
                    auStack_168._16_8_ = pIStack_1c8;
                    auStack_1d8 = (undefined  [8])0x0;
                    uStack_1d0 = (Il2CppObject *)auStack_168;
                    while (bVar16 = System_Collections_Generic_List_Enumerator<int>__MoveNext
                                              ((System_Collections_Generic_List_Enumerator_int__o *)
                                               auStack_168,
                                               (MethodInfo_10B4BA0 *)
                                               Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__
                                              ),
                          pMVar15 = Method_System_Collections_Generic_List<int>_Add__, bVar16) {
                      if (pUVar22 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abc45;
                      piVar34 = (int32_t *)((longlong)&pUVar22->max_length + 4);
                      *piVar34 = *piVar34 + 1;
                      pUVar24 = ((System_Collections_Generic_List_Vector3__Fields *)&pUVar22->bounds
                                )->_items;
                      uVar28 = *(uint *)&pUVar22->max_length;
                      if (pUVar24 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abc40;
                      if (uVar28 < *(uint *)&pUVar24->max_length) {
                        *(uint *)&pUVar22->max_length = uVar28 + 1;
                        if (*(uint *)&pUVar24->max_length <= uVar28) goto LAB_1805abc3b;
                        (&pUVar24->m_Items[0].fields.x)[(int)uVar28] = (float)auStack_168._16_4_;
                      }
                      else {
                        System_Collections_Generic_List<int>__AddWithResize
                                  ((System_Collections_Generic_List_int__o *)pUVar22,
                                   auStack_168._16_4_,
                                   (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method);
                      }
                    }
                    Mathk__Log__ICF1633((Il2CppObject *)auStack_168,
                                        Method_System_Collections_Generic_List_Enumerator<int>_Dispose__
                                       );
                    UnityEngine_Mesh__SetTriangles
                              (pUStack_1b8,(System_Collections_Generic_List_int__o *)pUVar22,0,
                               (MethodInfo *)0x0);
                    if (pUVar22 != (UnityEngine_Vector3_array *)0x0) {
                      piVar34 = (int32_t *)((longlong)&pUVar22->max_length + 4);
                      *piVar34 = *piVar34 + 1;
                      *(int32_t *)&pUVar22->max_length = 0;
                      iVar17 = System_Linq_Enumerable__Count<object>
                                         ((System_Collections_Generic_IEnumerable_TSource__o *)
                                          __this_01,
                                          (MethodInfo_8E6A50 *)
                                          Method_System_Linq_Enumerable_Count<Vector3>__);
                      pSVar23 = UnityEngine_Mesh__get_triangles(uStack_1f8,(MethodInfo *)0x0);
                      uVar33 = 0;
                      if (pSVar23 != (System_Int32_array *)0x0) {
                        piVar34 = pSVar23->m_Items;
                        uVar26 = uVar33;
                        while (pUVar25 = uStack_1f8,
                              pMVar15 = Method_System_Collections_Generic_List<int>_Add__,
                              uVar28 = (uint)uVar26, (int)uVar28 < *(int *)&pSVar23->max_length) {
                          if (*(uint *)&pSVar23->max_length <= uVar28) goto LAB_1805abc51;
                          iVar19 = *piVar34;
                          piVar1 = (int32_t *)((longlong)&pUVar22->max_length + 4);
                          *piVar1 = *piVar1 + 1;
                          pUVar24 = ((System_Collections_Generic_List_Vector3__Fields *)
                                    &pUVar22->bounds)->_items;
                          uVar29 = *(uint *)&pUVar22->max_length;
                          if (pUVar24 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abb63;
                          if (uVar29 < *(uint *)&pUVar24->max_length) {
                            *(uint *)&pUVar22->max_length = uVar29 + 1;
                            if (*(uint *)&pUVar24->max_length <= uVar29) goto LAB_1805abc51;
                            (&pUVar24->m_Items[0].fields.x)[(int)uVar29] = (float)(iVar19 + iVar17);
                            uVar26 = (ulonglong)(uVar28 + 1);
                            piVar34 = piVar34 + 1;
                          }
                          else {
                            System_Collections_Generic_List<int>__AddWithResize
                                      ((System_Collections_Generic_List_int__o *)pUVar22,
                                       iVar19 + iVar17,
                                       (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method)
                            ;
                            uVar26 = (ulonglong)(uVar28 + 1);
                            piVar34 = piVar34 + 1;
                          }
                        }
                        pSVar23 = UnityEngine_Mesh__get_triangles(uStack_1f8,(MethodInfo *)0x0);
                        iVar18 = System_Linq_Enumerable__Count<object>
                                           ((System_Collections_Generic_IEnumerable_TSource__o *)
                                            pSVar23,(MethodInfo_8E6A50 *)
                                                    Method_System_Linq_Enumerable_Count<int>__);
                        pSVar23 = UnityEngine_Mesh__get_triangles(pUVar25,(MethodInfo *)0x0);
                        if (iVar18 / 3 < 1) {
                          pUVar24 = UnityEngine_Mesh__get_vertices(pUVar25,(MethodInfo *)0x0);
                          iVar19 = System_Linq_Enumerable__Count<object>
                                             ((System_Collections_Generic_IEnumerable_TSource__o *)
                                              pUVar24,(MethodInfo_8E6A50 *)
                                                      Method_System_Linq_Enumerable_Count<Vector3>__
                                             );
                          if (pSVar23 == (System_Int32_array *)0x0) goto LAB_1805abb63;
                        }
                        else {
                          uVar26 = uVar33;
                          uVar27 = uVar33;
                          uVar31 = uVar33;
                          if (pSVar23 == (System_Int32_array *)0x0) goto LAB_1805abb63;
                          do {
                            uVar28 = (uint)uVar27;
                            if (((*(uint *)&pSVar23->max_length <= uVar28) ||
                                (uVar8 = *(undefined4 *)((longlong)pSVar23->m_Items + uVar26),
                                *(uint *)&pSVar23->max_length <= uVar28 + 1)) ||
                               (*(undefined4 *)((longlong)pSVar23->m_Items + uVar26) =
                                     *(undefined4 *)((longlong)pSVar23->m_Items + uVar26 + 4),
                               *(uint *)&pSVar23->max_length <= uVar28 + 1)) goto LAB_1805abc51;
                            *(undefined4 *)((longlong)pSVar23->m_Items + uVar26 + 4) = uVar8;
                            uVar27 = (ulonglong)(uVar28 + 3);
                            uVar31 = uVar31 + 1;
                            uVar26 = uVar26 + 0xc;
                          } while ((longlong)uVar31 < (longlong)(iVar18 / 3));
                          pUVar24 = UnityEngine_Mesh__get_vertices(pUVar25,(MethodInfo *)0x0);
                          iVar19 = System_Linq_Enumerable__Count<object>
                                             ((System_Collections_Generic_IEnumerable_TSource__o *)
                                              pUVar24,(MethodInfo_8E6A50 *)
                                                      Method_System_Linq_Enumerable_Count<Vector3>__
                                             );
                        }
                        piVar34 = pSVar23->m_Items;
                        while (pUVar25 = pUStack_1b8,
                              pMVar15 = Method_System_Collections_Generic_List<int>_Add__,
                              uVar28 = (uint)uVar33, (int)uVar28 < *(int *)&pSVar23->max_length) {
                          if (*(uint *)&pSVar23->max_length <= uVar28) {
LAB_1805abc51:
                            FUN_1802b5700();
                            pcVar12 = (code *)swi(3);
                            pUVar25 = (UnityEngine_Mesh_o *)(*pcVar12)();
                            return pUVar25;
                          }
                          fVar35 = (float)(*piVar34 + iVar19 + iVar17);
                          piVar1 = (int32_t *)((longlong)&pUVar22->max_length + 4);
                          *piVar1 = *piVar1 + 1;
                          pUVar24 = ((System_Collections_Generic_List_Vector3__Fields *)
                                    &pUVar22->bounds)->_items;
                          uVar29 = *(uint *)&pUVar22->max_length;
                          if (pUVar24 == (UnityEngine_Vector3_array *)0x0) goto LAB_1805abb63;
                          if (uVar29 < *(uint *)&pUVar24->max_length) {
                            *(uint *)&pUVar22->max_length = uVar29 + 1;
                            if (*(uint *)&pUVar24->max_length <= uVar29) goto LAB_1805abc51;
                            (&pUVar24->m_Items[0].fields.x)[(int)uVar29] = fVar35;
                            uVar33 = (ulonglong)(uVar28 + 1);
                            piVar34 = piVar34 + 1;
                          }
                          else {
                            System_Collections_Generic_List<int>__AddWithResize
                                      ((System_Collections_Generic_List_int__o *)pUVar22,
                                       (int32_t)fVar35,
                                       (MethodInfo_13AF6B0 *)pMVar15->klass->rgctx_data[0xe].method)
                            ;
                            uVar33 = (ulonglong)(uVar28 + 1);
                            piVar34 = piVar34 + 1;
                          }
                        }
                        UnityEngine_Mesh__SetTriangles
                                  (pUStack_1b8,(System_Collections_Generic_List_int__o *)pUVar22,1,
                                   (MethodInfo *)0x0);
                        if (__this_00 != (System_Collections_Generic_List_Vector2__o *)0x0) {
                          pUVar21 = (UnityEngine_Vector2_array *)
                                    System_Collections_Generic_List<object>__ToArray
                                              ((System_Collections_Generic_List_object__o *)
                                               __this_00,
                                               (MethodInfo_1350FE0 *)
                                               Method_System_Collections_Generic_List<Vector2>_ToArray__
                                              );
                          UnityEngine_Mesh__set_uv(pUVar25,pUVar21,(MethodInfo *)0x0);
                          UnityEngine_Mesh__RecalculateNormals(pUVar25,(MethodInfo *)0x0);
                          UnityEngine_Mesh__RecalculateBounds(pUVar25,(MethodInfo *)0x0);
                          return pUVar25;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805abb63:
  FUN_1802b5710();
LAB_1805abb69:
  FUN_1802b5700();
LAB_1805abb6f:
  FUN_1802b5700();
LAB_1805abb74:
  FUN_1802b5700();
LAB_1805abb79:
  FUN_1802b5700();
LAB_1805abb7e:
  FUN_1802b5700();
LAB_1805abb83:
  FUN_1802b5700();
LAB_1805abb88:
  FUN_1802b5700();
LAB_1805abb8d:
  FUN_1802b5700();
LAB_1805abb92:
  FUN_1802b5700();
LAB_1805abb97:
  FUN_1802b5700();
LAB_1805abb9c:
  FUN_1802b5700();
LAB_1805abba1:
  FUN_1802b5700();
LAB_1805abba6:
  FUN_1802b5700();
LAB_1805abbab:
  FUN_1802b5700();
LAB_1805abbb0:
  FUN_1802b5710();
LAB_1805abbb5:
  FUN_1802b5710();
LAB_1805abbba:
  FUN_1802b5710();
LAB_1805abbbf:
  FUN_1802b5710();
LAB_1805abbc4:
  FUN_1802b5710();
LAB_1805abbc9:
  FUN_1802b5710();
LAB_1805abbce:
  FUN_1802b5710();
LAB_1805abbd3:
  FUN_1802b5710();
LAB_1805abbd8:
  FUN_1802b5710();
LAB_1805abbdd:
  FUN_1802b5710();
LAB_1805abbe2:
  FUN_1802b5710();
LAB_1805abbe7:
  FUN_1802b5710();
LAB_1805abbec:
  FUN_1802b5710();
LAB_1805abbf1:
  FUN_1802b5710();
LAB_1805abbf6:
  FUN_1802b5710();
LAB_1805abbfb:
  FUN_1802b5710();
LAB_1805abc00:
  FUN_1802b5710();
LAB_1805abc05:
  FUN_1802b5710();
LAB_1805abc0a:
  FUN_1802b5710();
LAB_1805abc0f:
  FUN_1802b5710();
LAB_1805abc14:
  FUN_1802b5710();
LAB_1805abc19:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805abc25:
  FUN_1802b5700();
LAB_1805abc2a:
  FUN_1802b5710();
LAB_1805abc2f:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805abc3b:
  FUN_1802b5700();
LAB_1805abc40:
  FUN_1802b5710();
LAB_1805abc45:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar12 = (code *)swi(3);
  pUVar25 = (UnityEngine_Mesh_o *)(*pcVar12)();
  return pUVar25;
}

/* ==================== PolygonTriangulator2D :: public static Mesh Triangulate2D(Polygon2D polygon, Vector2 UVScale, Vector2 UVOffset, PolygonTriangulator2D.Triangulation triangulation) { } | RVA 0x5AA200 | VA 0x1805AA200 | Ghidra 函数: PolygonTriangulator2D$$Triangulate2D ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
PolygonTriangulator2D__Triangulate2D
          (Polygon2D_o *polygon,UnityEngine_Vector2_o UVScale,UnityEngine_Vector2_o UVOffset,
          int32_t triangulation,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Polygon2D__o *__this;
  code *pcVar3;
  MethodInfo *pMVar4;
  bool bVar5;
  System_Collections_Generic_List_Vector2D__o *pSVar6;
  Polygon2D_o *__this_00;
  Polygon2D_o *pPVar7;
  UnityEngine_Mesh_o *pUVar8;
  System_Collections_Generic_List_Vector2__o *__this_01;
  UnityEngine_Vector2_o item;
  UnityEngine_Vector2_array *pUVar9;
  float fVar10;
  double dVar11;
  float fStackX_8;
  float fStackX_c;
  undefined auStack_d8 [12];
  int32_t iStack_cc;
  Polygon2D_o *pPStack_c8;
  System_Collections_Generic_List_Vector2__o *pSStack_c0;
  Il2CppObject *pIStack_b8;
  UnityEngine_Vector2_Fields UStack_b0;
  UnityEngine_Vector2_Fields UStack_a8;
  System_Collections_Generic_List_Enumerator_T__o SStack_a0;
  System_Collections_Generic_List_Enumerator_T__o aSStack_88 [4];
  
  UStack_b0 = UVOffset.fields;
  UStack_a8 = UVScale.fields;
  if (DAT_1834429f1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&PreparePolygon_TypeInfo);
    DAT_1834429f1 = '\x01';
  }
  SStack_a0.fields._0_16_ = ZEXT816(0);
  SStack_a0.fields._current = (Il2CppObject *)0x0;
  aSStack_88[0].fields._0_16_ = ZEXT816(0);
  aSStack_88[0].fields._current = (Il2CppObject *)0x0;
  if (polygon != (Polygon2D_o *)0x0) {
    Polygon2D__Normalize(polygon,(MethodInfo *)0x0);
    pUVar8 = (UnityEngine_Mesh_o *)0x0;
    if (triangulation == 0) {
      if (DAT_1834429ab == '\0') {
        FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
        DAT_1834429ab = '\x01';
      }
      Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation =
           Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation + 1;
      fVar10 = Slicer2D_Slicer2DSettings__GetGarbageCollector((MethodInfo *)0x0);
      dVar11 = Polygon2D__GetArea(polygon,(MethodInfo *)0x0);
      if (0.0 < fVar10 && dVar11 < (double)fVar10) {
        pUVar8 = (UnityEngine_Mesh_o *)0x0;
      }
      else {
        if (*(int *)&(PreparePolygon_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar6 = PreparePolygon__Get(polygon,1.0,(MethodInfo *)0x0);
        __this_00 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
        Polygon2D___ctor(__this_00,pSVar6,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                         (MethodInfo *)0x0);
        if ((__this_00 == (Polygon2D_o *)0x0) ||
           (pSVar6 = (__this_00->fields).pointsList,
           pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0)) goto LAB_1805aa747;
        if ((pSVar6->fields)._size < 3) {
          pUVar8 = PolygonTriangulator2D__PerformTriangulation
                             (polygon,UVScale,UVOffset,(MethodInfo *)0x0);
        }
        else {
          __this = (polygon->fields).holesList;
          if (__this == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_1805aa747;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                     (System_Collections_Generic_List_object__o *)__this,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          SStack_a0.fields._index = auStack_d8._8_4_;
          SStack_a0.fields._list = (System_Collections_Generic_List_T__o *)auStack_d8._0_8_;
          SStack_a0.fields._version = iStack_cc;
          SStack_a0.fields._current = (Il2CppObject *)pPStack_c8;
          pSStack_c0 = (System_Collections_Generic_List_Vector2__o *)0x0;
          pIStack_b8 = (Il2CppObject *)&SStack_a0;
          while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   (&SStack_a0,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                   ), pPVar7 = (Polygon2D_o *)SStack_a0.fields._current, bVar5) {
            if (*(int *)&(PreparePolygon_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar6 = PreparePolygon__Get(pPVar7,-1.0,(MethodInfo *)0x0);
            pPVar7 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
            Polygon2D___ctor(pPVar7,pSVar6,(System_Collections_Generic_List_Polygon2D__o *)0x0,
                             (MethodInfo *)0x0);
            Polygon2D__AddHole(__this_00,pPVar7,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_a0,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          pUVar8 = PolygonTriangulator2D__PerformTriangulation
                             (__this_00,UVScale,UVOffset,(MethodInfo *)0x0);
        }
      }
    }
    else if (triangulation == 1) {
      if (DAT_1834429ac == '\0') {
        FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
        DAT_1834429ac = (char)triangulation;
      }
      Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation =
           Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation + 1;
      __this_01 = (System_Collections_Generic_List_Vector2__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)__this_01,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
      pSVar6 = (polygon->fields).pointsList;
      pSStack_c0 = __this_01;
      if (pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                   (System_Collections_Generic_List_object__o *)pSVar6,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
        aSStack_88[0].fields._index = auStack_d8._8_4_;
        aSStack_88[0].fields._list = (System_Collections_Generic_List_T__o *)auStack_d8._0_8_;
        aSStack_88[0].fields._version = iStack_cc;
        aSStack_88[0].fields._current = (Il2CppObject *)pPStack_c8;
        auStack_d8._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
        unique0x1000082a = (Il2CppObject *)aSStack_88;
        while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 (aSStack_88,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                 ), bVar5) {
          if ((Polygon2D_o *)aSStack_88[0].fields._current == (Polygon2D_o *)0x0)
          goto LAB_1805aa762;
          item = Vector2D__ToVector2((Vector2D_o *)aSStack_88[0].fields._current,(MethodInfo *)0x0);
          pMVar4 = Method_System_Collections_Generic_List<Vector2>_Add__;
          if (__this_01 == (System_Collections_Generic_List_Vector2__o *)0x0) {
LAB_1805aa75d:
            FUN_1802b5710();
LAB_1805aa762:
            FUN_1802b5710();
            FUN_1802b1490();
            pcVar3 = (code *)swi(3);
            pUVar8 = (UnityEngine_Mesh_o *)(*pcVar3)();
            return pUVar8;
          }
          piVar1 = &(__this_01->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar9 = (__this_01->fields)._items;
          uVar2 = (__this_01->fields)._size;
          if (pUVar9 == (UnityEngine_Vector2_array *)0x0) {
LAB_1805aa758:
            FUN_1802b5710();
            goto LAB_1805aa75d;
          }
          if (uVar2 < *(uint *)&pUVar9->max_length) {
            (__this_01->fields)._size = uVar2 + 1;
            if (*(uint *)&pUVar9->max_length <= uVar2) {
              FUN_1802b5700();
              goto LAB_1805aa758;
            }
            fStackX_8 = item.fields.x;
            pUVar9->m_Items[(int)uVar2].fields.x = fStackX_8;
            fStackX_c = item.fields.y;
            pUVar9->m_Items[(int)uVar2].fields.y = fStackX_c;
          }
          else {
            System_Collections_Generic_List<Vector2>__AddWithResize
                      (__this_01,item,(MethodInfo_1410910 *)pMVar4->klass->rgctx_data[0xe].method);
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)aSStack_88,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        if (__this_01 != (System_Collections_Generic_List_Vector2__o *)0x0) {
          pUVar9 = (UnityEngine_Vector2_array *)
                   System_Collections_Generic_List<object>__ToArray
                             ((System_Collections_Generic_List_object__o *)__this_01,
                              (MethodInfo_1350FE0 *)
                              Method_System_Collections_Generic_List<Vector2>_ToArray__);
          pUVar8 = Triangulator__Create(pUVar9,UVScale,UVOffset,(MethodInfo *)0x0);
          return pUVar8;
        }
      }
      goto LAB_1805aa747;
    }
    return pUVar8;
  }
LAB_1805aa747:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar8 = (UnityEngine_Mesh_o *)(*pcVar3)();
  return pUVar8;
}

/* ==================== PolygonTriangulator2D :: public static Mesh PerformTriangulation(Polygon2D polygon, Vector2 UVScale, Vector2 UVOffset) { } | RVA 0x5A9AA0 | VA 0x1805A9AA0 | Ghidra 函数: PolygonTriangulator2D$$PerformTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
PolygonTriangulator2D__PerformTriangulation
          (Polygon2D_o *polygon,UnityEngine_Vector2_o UVScale,UnityEngine_Vector2_o UVOffset,
          MethodInfo *method)

{
  int32_t *piVar1;
  void *pvVar2;
  uint uVar3;
  System_Collections_Generic_List_Polygon2D__o *pSVar4;
  System_Collections_Generic_List_Vector2D__o *__this;
  System_Collections_Generic_List_Vector2__o *pSVar5;
  UnityEngine_Vector2_array *pUVar6;
  Il2CppClass *pIVar7;
  System_Collections_Generic_List_List_Vector2___o *pSVar8;
  code *pcVar9;
  UnityEngine_Vector2_o item;
  UnityEngine_Vector2_o item_00;
  MethodInfo *pMVar10;
  Il2CppObject *pIVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  TriangulationWrapper_Polygon_o *__this_00;
  System_Collections_Generic_List_int__o *__this_01;
  System_Collections_Generic_List_int__o *__this_02;
  UnityEngine_Mesh_o *pUVar15;
  float fVar16;
  float fVar17;
  float fStack_138;
  float fStack_134;
  undefined auStack_130 [8];
  undefined8 uStack_128;
  Il2CppObject *pIStack_120;
  TriangulationWrapper_Polygon_o *pTStack_118;
  undefined auStack_110 [8];
  int32_t iStack_108;
  int32_t iStack_104;
  Il2CppObject *pIStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int32_t iStack_f0;
  int32_t iStack_ec;
  Il2CppObject *pIStack_e8;
  UnityEngine_Vector2_Fields UStack_e0;
  System_Collections_Generic_List_int__o *pSStack_d8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  int32_t iStack_a8;
  int32_t iStack_a4;
  Il2CppObject *pIStack_a0;
  
  UStack_e0 = UVOffset.fields;
  if (DAT_1834429f2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&TriangulationWrapper_Polygon_TypeInfo);
    DAT_1834429f2 = '\x01';
  }
  _auStack_110 = (Il2CppObject)ZEXT816(0);
  pIStack_100 = (Il2CppObject *)0x0;
  if (polygon != (Polygon2D_o *)0x0) {
    Polygon2DList__RemoveClosePoints((polygon->fields).pointsList,2.5e-05,(MethodInfo *)0x0);
    pSVar4 = (polygon->fields).holesList;
    if (pSVar4 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_130,
                 (System_Collections_Generic_List_object__o *)pSVar4,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
      uStack_f8 = auStack_130._0_4_;
      uStack_f4 = auStack_130._4_4_;
      iStack_f0 = (int32_t)uStack_128;
      iStack_ec = uStack_128._4_4_;
      pIStack_e8 = pIStack_120;
      while( true ) {
        bVar14 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                           ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_f8,
                            (MethodInfo_10BF4A0 *)
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__)
        ;
        if (!bVar14) break;
        if (pIStack_e8 == (Il2CppObject *)0x0) goto LAB_1805aa189;
        Polygon2DList__RemoveClosePoints
                  ((System_Collections_Generic_List_Vector2D__o *)pIStack_e8[1].klass,2.5e-05,
                   (MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_f8,
                          Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
      __this_00 = (TriangulationWrapper_Polygon_o *)
                  thunk_FUN_1802f0450(TriangulationWrapper_Polygon_TypeInfo);
      TriangulationWrapper_Polygon___ctor(__this_00,(MethodInfo *)0x0);
      pTStack_118 = __this_00;
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      __this = (polygon->fields).pointsList;
      if (__this != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_130,
                   (System_Collections_Generic_List_object__o *)__this,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
        iStack_108 = (int32_t)uStack_128;
        auStack_110 = auStack_130;
        iStack_104 = uStack_128._4_4_;
        pIStack_100 = pIStack_120;
        fVar13 = UStack_e0.y;
        fVar12 = UStack_e0.x;
        fStack_134 = UVScale.fields.y;
        fStack_138 = UVScale.fields.x;
        while( true ) {
          bVar14 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_110,
                              (MethodInfo_10BF4A0 *)
                              Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                             );
          pMVar10 = Method_System_Collections_Generic_List<Vector2>_Add__;
          if (!bVar14) break;
          if (pIStack_100 == (Il2CppObject *)0x0) goto LAB_1805aa1b8;
          fVar16 = (float)(double)pIStack_100[1].klass;
          fVar17 = (float)(double)pIStack_100[1].monitor;
          if (__this_00 == (TriangulationWrapper_Polygon_o *)0x0) goto LAB_1805aa1b3;
          pSVar5 = (__this_00->fields).outside;
          if (pSVar5 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805aa1ae;
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar6 = (pSVar5->fields)._items;
          uVar3 = (pSVar5->fields)._size;
          if (pUVar6 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805aa1a9;
          if (uVar3 < *(uint *)&pUVar6->max_length) {
            (pSVar5->fields)._size = uVar3 + 1;
            if (*(uint *)&pUVar6->max_length <= uVar3) goto LAB_1805aa195;
            pUVar6->m_Items[(int)uVar3].fields.x = fVar16;
            pUVar6->m_Items[(int)uVar3].fields.y = fVar17;
          }
          else {
            item.fields.y = fVar17;
            item.fields.x = fVar16;
            System_Collections_Generic_List<Vector2>__AddWithResize
                      (pSVar5,item,(MethodInfo_1410910 *)pMVar10->klass->rgctx_data[0xe].method);
          }
          pMVar10 = Method_System_Collections_Generic_List<Vector2>_Add__;
          pSVar5 = (__this_00->fields).outsideUVs;
          fVar17 = fVar17 / fStack_134 + 0.5 + fVar13;
          fVar16 = fVar16 / fStack_138 + 0.5 + fVar12;
          if (pSVar5 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805aa1a4;
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar6 = (pSVar5->fields)._items;
          uVar3 = (pSVar5->fields)._size;
          if (pUVar6 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805aa19f;
          if (uVar3 < *(uint *)&pUVar6->max_length) {
            (pSVar5->fields)._size = uVar3 + 1;
            if (*(uint *)&pUVar6->max_length <= uVar3) goto LAB_1805aa19a;
            pUVar6->m_Items[(int)uVar3].fields.x = fVar16;
            pUVar6->m_Items[(int)uVar3].fields.y = fVar17;
          }
          else {
            item_00.fields.y = fVar17;
            item_00.fields.x = fVar16;
            System_Collections_Generic_List<Vector2>__AddWithResize
                      (pSVar5,item_00,(MethodInfo_1410910 *)pMVar10->klass->rgctx_data[0xe].method);
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_110,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        pSVar4 = (polygon->fields).holesList;
        if (pSVar4 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_130,
                     (System_Collections_Generic_List_object__o *)pSVar4,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          uStack_f8 = auStack_130._0_4_;
          uStack_f4 = auStack_130._4_4_;
          iStack_f0 = (int32_t)uStack_128;
          iStack_ec = uStack_128._4_4_;
          pIStack_e8 = pIStack_120;
          while( true ) {
            bVar14 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_f8,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                               );
            pIVar11 = pIStack_e8;
            if (!bVar14) {
              Mathk__Log__ICF1633((Il2CppObject *)&uStack_f8,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              pUVar15 = TriangulationWrapper__CreateMesh(__this_00,(MethodInfo *)0x0);
              return pUVar15;
            }
            __this_01 = (System_Collections_Generic_List_int__o *)
                        thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      (__this_01,
                       (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__
                      );
            __this_02 = (System_Collections_Generic_List_int__o *)
                        thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      (__this_02,
                       (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__
                      );
            pSStack_d8 = __this_02;
            if (pIVar11 == (Il2CppObject *)0x0) break;
            pIVar7 = pIVar11[1].klass;
            if (pIVar7 == (Il2CppClass *)0x0) goto LAB_1805aa1e8;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_b0,
                       (System_Collections_Generic_List_object__o *)pIVar7,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
            auStack_110._4_4_ = uStack_ac;
            auStack_110._0_4_ = uStack_b0;
            iStack_108 = iStack_a8;
            iStack_104 = iStack_a4;
            pIStack_100 = pIStack_a0;
            auStack_130 = (undefined  [8])0x0;
            uStack_128 = (Il2CppObject *)auStack_110;
            while( true ) {
              bVar14 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_110,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                 );
              if (!bVar14) break;
              if (pIStack_100 == (Il2CppObject *)0x0) goto LAB_1805aa1ce;
              pIVar7 = pIStack_100[1].klass;
              pvVar2 = pIStack_100[1].monitor;
              if (__this_01 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1805aa1c9;
              FUN_180003dc0(__this_01,CONCAT44((float)(double)pvVar2,(float)(double)pIVar7),
                            Method_System_Collections_Generic_List<Vector2>_Add__);
              if (__this_02 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1805aa1c4;
              FUN_180003dc0(__this_02,
                            CONCAT44((float)(double)pvVar2 / fStack_134 + 0.5,
                                     (float)(double)pIVar7 / fStack_138 + 0.5),
                            Method_System_Collections_Generic_List<Vector2>_Add__);
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_110,
                                Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__
                               );
            if (__this_00 == (TriangulationWrapper_Polygon_o *)0x0) goto LAB_1805aa1e3;
            pSVar8 = (__this_00->fields).holes;
            if (pSVar8 == (System_Collections_Generic_List_List_Vector2___o *)0x0)
            goto LAB_1805aa1de;
            FUN_180001f30(pSVar8,__this_01,
                          Method_System_Collections_Generic_List<List<Vector2>>_Add__);
            pSVar8 = (__this_00->fields).holesUVs;
            if (pSVar8 == (System_Collections_Generic_List_List_Vector2___o *)0x0)
            goto LAB_1805aa1d9;
            FUN_180001f30(pSVar8,__this_02,
                          Method_System_Collections_Generic_List<List<Vector2>>_Add__);
          }
          goto LAB_1805aa1ed;
        }
      }
    }
  }
  FUN_1802b5710();
LAB_1805aa189:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805aa195:
  FUN_1802b5700();
LAB_1805aa19a:
  FUN_1802b5700();
LAB_1805aa19f:
  FUN_1802b5710();
LAB_1805aa1a4:
  FUN_1802b5710();
LAB_1805aa1a9:
  FUN_1802b5710();
LAB_1805aa1ae:
  FUN_1802b5710();
LAB_1805aa1b3:
  FUN_1802b5710();
LAB_1805aa1b8:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805aa1c4:
  FUN_1802b5710();
LAB_1805aa1c9:
  FUN_1802b5710();
LAB_1805aa1ce:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805aa1d9:
  FUN_1802b5710();
LAB_1805aa1de:
  FUN_1802b5710();
LAB_1805aa1e3:
  FUN_1802b5710();
LAB_1805aa1e8:
  FUN_1802b5710();
LAB_1805aa1ed:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar9 = (code *)swi(3);
  pUVar15 = (UnityEngine_Mesh_o *)(*pcVar9)();
  return pUVar15;
}

/* ==================== PolygonTriangulator2D :: public static Mesh PerformTriangulationAdvanced(Polygon2D polygon, Vector2 UVScale, Vector2 UVOffset, float UVRotation) { } | RVA 0x5A9320 | VA 0x1805A9320 | Ghidra 函数: PolygonTriangulator2D$$PerformTriangulationAdvanced ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
PolygonTriangulator2D__PerformTriangulationAdvanced
          (Polygon2D_o *polygon,UnityEngine_Vector2_o UVScale,UnityEngine_Vector2_o UVOffset,
          float UVRotation,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Vector2D__o *__this;
  System_Collections_Generic_List_Vector2__o *pSVar3;
  UnityEngine_Vector2_array *pUVar4;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_List_List_Vector2___o *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  Vector2D_o *pVVar8;
  bool bVar9;
  TriangulationWrapper_Polygon_o *__this_02;
  UnityEngine_Vector2_o UVar10;
  System_Collections_Generic_List_int__o *__this_03;
  System_Collections_Generic_List_int__o *__this_04;
  UnityEngine_Mesh_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStackX_8;
  float fStackX_c;
  float fStack_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float fStack_158;
  float fStack_154;
  undefined auStack_148 [8];
  undefined8 uStack_140;
  Vector2D_o *pVStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  int32_t iStack_128;
  int32_t iStack_124;
  Vector2D_o *pVStack_120;
  System_Collections_Generic_List_Enumerator_T__o SStack_118;
  System_Collections_Generic_List_int__o *pSStack_100;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  int32_t iStack_d8;
  int32_t iStack_d4;
  Vector2D_o *pVStack_d0;
  
  if (DAT_1834429f3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&TriangulationWrapper_Polygon_TypeInfo);
    DAT_1834429f3 = '\x01';
  }
  SStack_118.fields._0_16_ = ZEXT816(0);
  SStack_118.fields._current = (Il2CppObject *)0x0;
  __this_02 = (TriangulationWrapper_Polygon_o *)
              thunk_FUN_1802f0450(TriangulationWrapper_Polygon_TypeInfo);
  TriangulationWrapper_Polygon___ctor(__this_02,(MethodInfo *)0x0);
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  if ((polygon != (Polygon2D_o *)0x0) &&
     (__this = (polygon->fields).pointsList,
     __this != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_148,
               (System_Collections_Generic_List_object__o *)__this,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_130 = auStack_148._0_4_;
    uStack_12c = auStack_148._4_4_;
    iStack_128 = (int32_t)uStack_140;
    iStack_124 = uStack_140._4_4_;
    pVStack_120 = pVStack_138;
    fStack_174 = UVOffset.fields.y;
    fStack_178 = UVOffset.fields.x;
    fStack_16c = UVScale.fields.y;
    fStack_170 = UVScale.fields.x;
    while( true ) {
      bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_130,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      if (!bVar9) break;
      if (pVStack_120 == (Vector2D_o *)0x0) goto LAB_1805a9a5a;
      UVar10 = Vector2D__ToVector2(pVStack_120,(MethodInfo *)0x0);
      pMVar7 = Method_System_Collections_Generic_List<Vector2>_Add__;
      if (__this_02 == (TriangulationWrapper_Polygon_o *)0x0) goto LAB_1805a9a55;
      pSVar3 = (__this_02->fields).outside;
      fStack_158 = UVar10.fields.x;
      fStack_154 = UVar10.fields.y;
      if (pSVar3 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805a9a50;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar4 = (pSVar3->fields)._items;
      uVar2 = (pSVar3->fields)._size;
      if (pUVar4 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805a9a4b;
      if (uVar2 < *(uint *)&pUVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if (*(uint *)&pUVar4->max_length <= uVar2) goto LAB_1805a9a36;
        pUVar4->m_Items[(int)uVar2].fields.x = fStack_158;
        pUVar4->m_Items[(int)uVar2].fields.y = fStack_154;
      }
      else {
        System_Collections_Generic_List<Vector2>__AddWithResize
                  (pSVar3,UVar10,(MethodInfo_1410910 *)pMVar7->klass->rgctx_data[0xe].method);
      }
      fVar14 = (fStack_158 / fStack_170) * (fStack_158 / fStack_170) +
               (fStack_154 / fStack_16c) * (fStack_154 / fStack_16c);
      if (fVar14 < 0.0) {
        fVar14 = (float)FUN_18034cdc0(fVar14);
      }
      else {
        fVar14 = SQRT(fVar14);
      }
      fVar12 = (float)FUN_18034b600(fStack_154 / fStack_16c,fStack_158 / fStack_170);
      pSVar3 = (__this_02->fields).outsideUVs;
      fVar13 = (float)FUN_18034ca70(UVRotation * 0.01745329 + fVar12);
      fVar13 = fVar13 * fVar14 + 0.5 + fStack_174;
      fVar12 = (float)FUN_18034bd60(UVRotation * 0.01745329 + fVar12);
      pMVar7 = Method_System_Collections_Generic_List<Vector2>_Add__;
      fVar14 = fVar12 * fVar14 + 0.5 + fStack_178;
      if (pSVar3 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805a9a46;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar4 = (pSVar3->fields)._items;
      uVar2 = (pSVar3->fields)._size;
      if (pUVar4 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805a9a41;
      if (uVar2 < *(uint *)&pUVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if (*(uint *)&pUVar4->max_length <= uVar2) goto LAB_1805a9a3c;
        pUVar4->m_Items[(int)uVar2].fields.x = fVar14;
        pUVar4->m_Items[(int)uVar2].fields.y = fVar13;
      }
      else {
        UVar10.fields.y = fVar13;
        UVar10.fields.x = fVar14;
        System_Collections_Generic_List<Vector2>__AddWithResize
                  (pSVar3,UVar10,(MethodInfo_1410910 *)pMVar7->klass->rgctx_data[0xe].method);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_130,
                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    __this_00 = (polygon->fields).holesList;
    if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_148,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
      SStack_118.fields._index = (int32_t)uStack_140;
      SStack_118.fields._list = (System_Collections_Generic_List_T__o *)auStack_148;
      SStack_118.fields._version = uStack_140._4_4_;
      SStack_118.fields._current = (Il2CppObject *)pVStack_138;
      while( true ) {
        bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          (&SStack_118,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
        pVVar8 = (Vector2D_o *)SStack_118.fields._current;
        if (!bVar9) {
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_118,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
          pUVar11 = TriangulationWrapper__CreateMesh(__this_02,(MethodInfo *)0x0);
          return pUVar11;
        }
        __this_03 = (System_Collections_Generic_List_int__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  (__this_03,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
        __this_04 = (System_Collections_Generic_List_int__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  (__this_04,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
        pSStack_100 = __this_04;
        if (pVVar8 == (Vector2D_o *)0x0) break;
        __this_01 = (System_Collections_Generic_List_object__o *)(pVVar8->fields).x;
        if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805a9a8a;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_e0,__this_01,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
        uStack_130 = uStack_e0;
        uStack_12c = uStack_dc;
        iStack_128 = iStack_d8;
        iStack_124 = iStack_d4;
        pVStack_120 = pVStack_d0;
        auStack_148 = (undefined  [8])0x0;
        uStack_140 = (Il2CppObject *)&uStack_130;
        while( true ) {
          bVar9 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_130,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__)
          ;
          if (!bVar9) break;
          if (pVStack_120 == (Vector2D_o *)0x0) goto LAB_1805a9a70;
          UVar10 = Vector2D__ToVector2(pVStack_120,(MethodInfo *)0x0);
          fStackX_8 = UVar10.fields.x;
          fStackX_c = UVar10.fields.y;
          if (__this_03 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1805a9a6b;
          FUN_180003dc0(__this_03,UVar10.fields,
                        Method_System_Collections_Generic_List<Vector2>_Add__);
          if (__this_04 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1805a9a66;
          FUN_180003dc0(__this_04,
                        CONCAT44(fStackX_c / fStack_16c + 0.5 + fStack_174,
                                 fStackX_8 / fStack_170 + 0.5 + fStack_178),
                        Method_System_Collections_Generic_List<Vector2>_Add__);
        }
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_130,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        if (__this_02 == (TriangulationWrapper_Polygon_o *)0x0) goto LAB_1805a9a85;
        pSVar5 = (__this_02->fields).holes;
        if (pSVar5 == (System_Collections_Generic_List_List_Vector2___o *)0x0) goto LAB_1805a9a80;
        FUN_180001f30(pSVar5,__this_03,Method_System_Collections_Generic_List<List<Vector2>>_Add__);
        pSVar5 = (__this_02->fields).holesUVs;
        if (pSVar5 == (System_Collections_Generic_List_List_Vector2___o *)0x0) goto LAB_1805a9a7b;
        FUN_180001f30(pSVar5,__this_04,Method_System_Collections_Generic_List<List<Vector2>>_Add__);
      }
      goto LAB_1805a9a8f;
    }
  }
  FUN_1802b5710();
LAB_1805a9a36:
  FUN_1802b5700();
LAB_1805a9a3c:
  FUN_1802b5700();
LAB_1805a9a41:
  FUN_1802b5710();
LAB_1805a9a46:
  FUN_1802b5710();
LAB_1805a9a4b:
  FUN_1802b5710();
LAB_1805a9a50:
  FUN_1802b5710();
LAB_1805a9a55:
  FUN_1802b5710();
LAB_1805a9a5a:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805a9a66:
  FUN_1802b5710();
LAB_1805a9a6b:
  FUN_1802b5710();
LAB_1805a9a70:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1805a9a7b:
  FUN_1802b5710();
LAB_1805a9a80:
  FUN_1802b5710();
LAB_1805a9a85:
  FUN_1802b5710();
LAB_1805a9a8a:
  FUN_1802b5710();
LAB_1805a9a8f:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar6 = (code *)swi(3);
  pUVar11 = (UnityEngine_Mesh_o *)(*pcVar6)();
  return pUVar11;
}

/* ==================== PolygonTriangulator2D :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
