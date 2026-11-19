/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.VisualMesh :: public void .ctor() { } | RVA 0x6A0270 | VA 0x1806A0270 | Ghidra 函数: Slicer2D.VisualMesh$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh___ctor(Slicer2D_VisualMesh_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Vector3_array *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  System_Int32_array *pSVar7;
  System_Collections_Generic_List_Vector3__o *__this_00;
  System_Collections_Generic_List_Vector2__o *__this_01;
  System_Collections_Generic_List_int__o *__this_02;
  uint uVar8;
  
  if (DAT_183443168 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Mesh>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_183443168 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Mesh__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Mesh>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Mesh>__ctor__);
  (__this->fields).meshes = pSVar4;
  thunk_FUN_180331db0(&__this->fields,pSVar4);
  pUVar5 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,0);
  (__this->fields).verticesArray = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).verticesArray,pUVar5);
  pUVar6 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,0);
  (__this->fields).uvArray = pUVar6;
  thunk_FUN_180331db0(&(__this->fields).uvArray,pUVar6);
  pSVar7 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0);
  (__this->fields).trianglesArray = pSVar7;
  thunk_FUN_180331db0(&(__this->fields).trianglesArray,pSVar7);
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields).vertices = __this_00;
  thunk_FUN_180331db0(&(__this->fields).vertices,__this_00);
  __this_01 = (System_Collections_Generic_List_Vector2__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields).uv = __this_01;
  thunk_FUN_180331db0(&(__this->fields).uv,__this_01);
  __this_02 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_02,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
  (__this->fields).triangles = __this_02;
  thunk_FUN_180331db0(&(__this->fields).triangles);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar4 = (System_Collections_Generic_List_Mesh__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Mesh>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Mesh>__ctor__);
  (__this->fields).meshes = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Slicer2D.VisualMesh :: public Mesh GetMesh(int id = 0) { } | RVA 0x69F960 | VA 0x18069F960 | Ghidra 函数: Slicer2D.VisualMesh$$GetMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
Slicer2D_VisualMesh__GetMesh(Slicer2D_VisualMesh_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_List_Mesh__o *pSVar1;
  code *pcVar2;
  UnityEngine_Mesh_o *pUVar3;
  
  if (DAT_183443169 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Mesh_TypeInfo);
    DAT_183443169 = '\x01';
  }
  pSVar1 = (__this->fields).meshes;
  if (pSVar1 != (System_Collections_Generic_List_Mesh__o *)0x0) {
    if ((pSVar1->fields)._size <= id) {
      pUVar3 = (UnityEngine_Mesh_o *)thunk_FUN_1802f0450(UnityEngine_Mesh_TypeInfo);
      UnityEngine_Mesh___ctor(pUVar3,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).meshes;
      if (pSVar1 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_18069fa19;
      FUN_180001f30(pSVar1,pUVar3,Method_System_Collections_Generic_List<Mesh>_Add__);
    }
    pSVar1 = (__this->fields).meshes;
    if (pSVar1 != (System_Collections_Generic_List_Mesh__o *)0x0) {
      pUVar3 = (UnityEngine_Mesh_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar1,id,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Mesh>_get_Item__);
      return pUVar3;
    }
  }
LAB_18069fa19:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Mesh_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== Slicer2D.VisualMesh :: public Mesh Export(int id = 0) { } | RVA 0x69DBA0 | VA 0x18069DBA0 | Ghidra 函数: Slicer2D.VisualMesh$$Export ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
Slicer2D_VisualMesh__Export(Slicer2D_VisualMesh_o *__this,int32_t id,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Vector3__o *__this_00;
  System_Collections_Generic_List_Vector2__o *__this_01;
  System_Collections_Generic_List_int__o *__this_02;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Mesh_o *pUVar4;
  UnityEngine_Vector3_array *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  System_Int32_array *pSVar7;
  UnityEngine_Vector2_o UVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_38;
  
  if (DAT_18344316a == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_18344316a = '\x01';
  }
  pUVar4 = Slicer2D_VisualMesh__GetMesh(__this,id,(MethodInfo *)0x0);
  pUVar5 = (__this->fields).verticesArray;
  if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
    iVar1 = (__this->fields).vertCount;
    if (*(int *)&pUVar5->max_length != iVar1) {
      pUVar5 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,iVar1);
      (__this->fields).verticesArray = pUVar5;
      thunk_FUN_180331db0(&(__this->fields).verticesArray,pUVar5);
      pUVar6 = (UnityEngine_Vector2_array *)
               FUN_1802b4870(UnityEngine_Vector2___TypeInfo,(__this->fields).uvCount);
      (__this->fields).uvArray = pUVar6;
      thunk_FUN_180331db0(&(__this->fields).uvArray,pUVar6);
      pSVar7 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,(__this->fields).triCount);
      (__this->fields).trianglesArray = pSVar7;
      thunk_FUN_180331db0(&(__this->fields).trianglesArray);
    }
    uVar13 = 0;
    uVar9 = uVar13;
    uVar12 = uVar13;
    if (0 < (__this->fields).vertCount) {
      do {
        __this_00 = (__this->fields).vertices;
        pUVar5 = (__this->fields).verticesArray;
        if (__this_00 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_18069de46;
        uVar11 = (uint)uVar12;
        System_Collections_Generic_List<Vector3>__get_Item
                  (&UStack_38,__this_00,uVar11,
                   (MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__)
        ;
        if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_18069de46;
        if (*(uint *)&pUVar5->max_length <= uVar11) goto LAB_18069de4c;
        *(undefined8 *)((longlong)&pUVar5->m_Items[0].fields.x + uVar9) = UStack_38.fields._0_8_;
        *(float *)((longlong)&pUVar5->m_Items[0].fields.z + uVar9) = UStack_38.fields.z;
        uVar9 = uVar9 + 0xc;
        uVar12 = (ulonglong)(uVar11 + 1);
      } while ((int)(uVar11 + 1) < (__this->fields).vertCount);
    }
    lVar14 = 0x20;
    if (0 < (__this->fields).uvCount) {
      lVar10 = 0x20;
      uVar9 = uVar13;
      do {
        __this_01 = (__this->fields).uv;
        pUVar6 = (__this->fields).uvArray;
        if (__this_01 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_18069de46;
        uVar11 = (uint)uVar9;
        UVar8 = System_Collections_Generic_List<Vector2>__get_Item
                          (__this_01,uVar11,
                           (MethodInfo_141EF40 *)
                           Method_System_Collections_Generic_List<Vector2>_get_Item__);
        if (pUVar6 == (UnityEngine_Vector2_array *)0x0) goto LAB_18069de46;
        if (*(uint *)&pUVar6->max_length <= uVar11) goto LAB_18069de4c;
        fStackX_8 = UVar8.fields.x;
        uVar9 = (ulonglong)(uVar11 + 1);
        fStackX_c = UVar8.fields.y;
        *(float *)((longlong)&(((UnityEngine_Vector2_array *)(pUVar6->m_Items + -4))->obj).klass +
                  lVar10) = fStackX_8;
        *(float *)((longlong)pUVar6->m_Items + lVar10 + -0x1c) = fStackX_c;
        lVar10 = lVar10 + 8;
      } while ((int)(uVar11 + 1) < (__this->fields).uvCount);
    }
    if (0 < (__this->fields).triCount) {
      do {
        __this_02 = (__this->fields).triangles;
        pSVar7 = (__this->fields).trianglesArray;
        if (__this_02 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18069de46;
        uVar11 = (uint)uVar13;
        iVar3 = System_Collections_Generic_List<int>__get_Item
                          (__this_02,uVar11,
                           (MethodInfo_1382E30 *)
                           Method_System_Collections_Generic_List<int>_get_Item__);
        if (pSVar7 == (System_Int32_array *)0x0) goto LAB_18069de46;
        if (*(uint *)&pSVar7->max_length <= uVar11) {
LAB_18069de4c:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          pUVar4 = (UnityEngine_Mesh_o *)(*pcVar2)();
          return pUVar4;
        }
        *(int32_t *)((longlong)pSVar7->m_Items + lVar14 + -0x20) = iVar3;
        uVar13 = (ulonglong)(uVar11 + 1);
        lVar14 = lVar14 + 4;
      } while ((int)(uVar11 + 1) < (__this->fields).triCount);
    }
    if (pUVar4 != (UnityEngine_Mesh_o *)0x0) {
      UnityEngine_Mesh__set_triangles(pUVar4,(System_Int32_array *)0x0,(MethodInfo *)0x0);
      UnityEngine_Mesh__set_uv(pUVar4,(UnityEngine_Vector2_array *)0x0,(MethodInfo *)0x0);
      UnityEngine_Mesh__set_vertices(pUVar4,(UnityEngine_Vector3_array *)0x0,(MethodInfo *)0x0);
      UnityEngine_Mesh__set_vertices(pUVar4,(__this->fields).verticesArray,(MethodInfo *)0x0);
      UnityEngine_Mesh__set_uv(pUVar4,(__this->fields).uvArray,(MethodInfo *)0x0);
      UnityEngine_Mesh__set_triangles(pUVar4,(__this->fields).trianglesArray,(MethodInfo *)0x0);
      (__this->fields).triCount = 0;
      (__this->fields).uvCount = 0;
      (__this->fields).vertCount = 0;
      (__this->fields).tris = 0;
      return pUVar4;
    }
  }
LAB_18069de46:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Mesh_o *)(*pcVar2)();
  return pUVar4;
}

/* ==================== Slicer2D.VisualMesh :: public void Clear() { } | RVA 0x69BB90 | VA 0x18069BB90 | Ghidra 函数: Slicer2D.VisualMesh$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Clear(Slicer2D_VisualMesh_o *__this,MethodInfo *method)

{
  (__this->fields).triCount = 0;
  (__this->fields).uvCount = 0;
  (__this->fields).vertCount = 0;
  (__this->fields).tris = 0;
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void AddVertice(Vector3 v) { } | RVA 0x69BA60 | VA 0x18069BA60 | Ghidra 函数: Slicer2D.VisualMesh$$AddVertice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__AddVertice
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Vector3_o *v,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  float fVar3;
  System_Collections_Generic_List_Vector3__o *__this_00;
  UnityEngine_Vector3_array *pUVar4;
  code *pcVar5;
  float fVar6;
  MethodInfo *pMVar7;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_18344316b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_set_Item__);
    DAT_18344316b = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<Vector3>_Add__;
  __this_00 = (__this->fields).vertices;
  if (__this_00 != (System_Collections_Generic_List_Vector3__o *)0x0) {
    if ((__this->fields).vertCount < (__this_00->fields)._size) {
      UStack_18.fields.x = (v->fields).x;
      UStack_18.fields.y = (v->fields).y;
      UStack_18.fields.z = (v->fields).z;
      System_Collections_Generic_List<Vector3>__set_Item
                (__this_00,(__this->fields).vertCount,&UStack_18,
                 (MethodInfo_13CDC40 *)Method_System_Collections_Generic_List<Vector3>_set_Item__);
      piVar1 = &(__this->fields).vertCount;
      *piVar1 = *piVar1 + 1;
      return;
    }
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar4 = (__this_00->fields)._items;
    if (pUVar4 != (UnityEngine_Vector3_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (*(uint *)&pUVar4->max_length <= uVar2) {
        UStack_18.fields.z = (v->fields).z;
        UStack_18.fields.x = (v->fields).x;
        UStack_18.fields.y = (v->fields).y;
        System_Collections_Generic_List<Vector3>__AddWithResize
                  (__this_00,&UStack_18,(MethodInfo_1421070 *)pMVar7->klass->rgctx_data[0xe].method)
        ;
        piVar1 = &(__this->fields).vertCount;
        *piVar1 = *piVar1 + 1;
        return;
      }
      (__this_00->fields)._size = uVar2 + 1;
      if (uVar2 < *(uint *)&pUVar4->max_length) {
        fVar6 = (v->fields).y;
        fVar3 = (v->fields).z;
        pUVar4->m_Items[(int)uVar2].fields.x = (v->fields).x;
        pUVar4->m_Items[(int)uVar2].fields.y = fVar6;
        pUVar4->m_Items[(int)uVar2].fields.z = fVar3;
        piVar1 = &(__this->fields).vertCount;
        *piVar1 = *piVar1 + 1;
        return;
      }
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void AddTriangle(int tri) { } | RVA 0x69B860 | VA 0x18069B860 | Ghidra 函数: Slicer2D.VisualMesh$$AddTriangle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__AddTriangle(Slicer2D_VisualMesh_o *__this,int32_t tri,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_int__o *__this_00;
  System_Int32_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  
  if (DAT_18344316c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_set_Item__);
    DAT_18344316c = '\x01';
  }
  pMVar5 = Method_System_Collections_Generic_List<int>_Add__;
  __this_00 = (__this->fields).triangles;
  if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
    if ((__this->fields).triCount < (__this_00->fields)._size) {
      System_Collections_Generic_List<int>__set_Item
                (__this_00,(__this->fields).triCount,tri,
                 (MethodInfo_13BDEC0 *)Method_System_Collections_Generic_List<int>_set_Item__);
      piVar1 = &(__this->fields).triCount;
      *piVar1 = *piVar1 + 1;
      return;
    }
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this_00->fields)._items;
    if (pSVar3 != (System_Int32_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (*(uint *)&pSVar3->max_length <= uVar2) {
        System_Collections_Generic_List<int>__AddWithResize
                  (__this_00,tri,(MethodInfo_13AF6B0 *)pMVar5->klass->rgctx_data[0xe].method);
        piVar1 = &(__this->fields).triCount;
        *piVar1 = *piVar1 + 1;
        return;
      }
      (__this_00->fields)._size = uVar2 + 1;
      if (uVar2 < *(uint *)&pSVar3->max_length) {
        pSVar3->m_Items[(int)uVar2] = tri;
        piVar1 = &(__this->fields).triCount;
        *piVar1 = *piVar1 + 1;
        return;
      }
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void AddUV(Vector2 uvVar) { } | RVA 0x69B950 | VA 0x18069B950 | Ghidra 函数: Slicer2D.VisualMesh$$AddUV ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__AddUV
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Vector2_o uvVar,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Vector2__o *__this_00;
  UnityEngine_Vector2_array *pUVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  float fStack_28;
  float fStack_24;
  
  if (DAT_18344316d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_set_Item__);
    DAT_18344316d = '\x01';
  }
  pMVar5 = Method_System_Collections_Generic_List<Vector2>_Add__;
  __this_00 = (__this->fields).uv;
  if (__this_00 != (System_Collections_Generic_List_Vector2__o *)0x0) {
    if ((__this->fields).uvCount < (__this_00->fields)._size) {
      System_Collections_Generic_List<Vector2>__set_Item
                (__this_00,(__this->fields).uvCount,uvVar,
                 (MethodInfo_141F0B0 *)Method_System_Collections_Generic_List<Vector2>_set_Item__);
      piVar1 = &(__this->fields).uvCount;
      *piVar1 = *piVar1 + 1;
      return;
    }
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this_00->fields)._items;
    if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (*(uint *)&pUVar3->max_length <= uVar2) {
        System_Collections_Generic_List<Vector2>__AddWithResize
                  (__this_00,uvVar,(MethodInfo_1410910 *)pMVar5->klass->rgctx_data[0xe].method);
        piVar1 = &(__this->fields).uvCount;
        *piVar1 = *piVar1 + 1;
        return;
      }
      (__this_00->fields)._size = uVar2 + 1;
      if (uVar2 < *(uint *)&pUVar3->max_length) {
        fStack_28 = uvVar.fields.x;
        fStack_24 = uvVar.fields.y;
        pUVar3->m_Items[(int)uVar2].fields.x = fStack_28;
        pUVar3->m_Items[(int)uVar2].fields.y = fStack_24;
        piVar1 = &(__this->fields).uvCount;
        *piVar1 = *piVar1 + 1;
        return;
      }
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void GeneratePoint(Pair2 linearPair, Transform transform, float lineWidth, float zPosition) { } | RVA 0x69E6F0 | VA 0x18069E6F0 | Ghidra 函数: Slicer2D.VisualMesh$$GeneratePoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__GeneratePoint
               (Slicer2D_VisualMesh_o *__this,Pair2_o *linearPair,UnityEngine_Transform_o *transform
               ,float lineWidth,float zPosition,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_38;
  Pair2_o aPStack_28 [2];
  
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)aPStack_28,transform,(MethodInfo *)0x0);
    UStack_38.fields.x = (pUVar2->fields).x;
    UStack_38.fields.y = (pUVar2->fields).y;
    UStack_38.fields.z = (pUVar2->fields).z;
    aPStack_28[0].fields.a.fields.x = (linearPair->fields).a.fields.x;
    aPStack_28[0].fields.a.fields.y = (linearPair->fields).a.fields.y;
    aPStack_28[0].fields.b.fields.x = (linearPair->fields).b.fields.x;
    aPStack_28[0].fields.b.fields.y = (linearPair->fields).b.fields.y;
    Slicer2D_VisualMesh__CreateLine
              (__this,aPStack_28,&UStack_38,lineWidth,zPosition,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void GeneratePolygonMesh(Vector2 pos, Polygon2D.PolygonType polygonType, float polygonSize, float minVertexDistance, Transform transform, float lineWidth, float zPosition) { } | RVA 0x69EC10 | VA 0x18069EC10 | Ghidra 函数: Slicer2D.VisualMesh$$GeneratePolygonMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__GeneratePolygonMesh
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Vector2_o pos,int32_t polygonType,
               float polygonSize,float minVertexDistance,UnityEngine_Transform_o *transform,
               float lineWidth,float zPosition,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *list;
  code *pcVar1;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  bool bVar2;
  Polygon2D_o *pPVar3;
  System_Collections_Generic_List_Guid__o *__this_00;
  UnityEngine_Vector2_Fields a_00;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  Pair2_o PStack_118;
  UnityEngine_Vector3_o UStack_108;
  undefined auStack_f8 [8];
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  UnityEngine_Vector3_o aUStack_b0 [14];
  
  if (DAT_18344316e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_18344316e = '\x01';
  }
  if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pPVar3 = Polygon2D__Create(polygonType,polygonSize,(MethodInfo *)0x0);
  if (pPVar3 != (Polygon2D_o *)0x0) {
    pPVar3 = Polygon2D__ToOffset(pPVar3,pos,(MethodInfo *)0x0);
    if (pPVar3 != (Polygon2D_o *)0x0) {
      list = (pPVar3->fields).pointsList;
      if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = (System_Collections_Generic_List_Guid__o *)
                  Pair2__GetList(list,true,(MethodInfo *)0x0);
      if (__this_00 != (System_Collections_Generic_List_Guid__o *)0x0) {
        System_Collections_Generic_List<Guid>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_f8,__this_00,
                   (MethodInfo_134DEC0 *)
                   Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
        fStack_d8 = (float)auStack_f8._0_4_;
        fStack_d4 = (float)auStack_f8._4_4_;
        fStack_d0 = fStack_f0;
        fStack_cc = fStack_ec;
        fStack_c8 = fStack_e8;
        fStack_c4 = fStack_e4;
        fStack_c0 = fStack_e0;
        fStack_bc = fStack_dc;
        while( true ) {
          bVar2 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_d8,
                             (MethodInfo_10AE640 *)
                             Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
          if (!bVar2) {
            Mathk__Log__ICF1633((Il2CppObject *)&fStack_d8,
                                Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
            return;
          }
          a.fields.y = fStack_c4;
          a.fields.x = fStack_c8;
          b.fields.y = fStack_bc;
          b.fields.x = fStack_c0;
          fVar5 = Extensions_Vector2Extension__Atan2(a,b,(MethodInfo *)0x0);
          a_00 = (UnityEngine_Vector2_Fields)
                 Extensions_Vector2Extension__Push
                           (a,fVar5,(float)((uint)minVertexDistance ^ 0x80000000) / 5.0,
                            (MethodInfo *)0x0);
          PStack_118.fields.a.fields = a_00;
          fVar5 = Extensions_Vector2Extension__Atan2(a,b,(MethodInfo *)0x0);
          PStack_118.fields.a =
               Extensions_Vector2Extension__Push(b,fVar5,minVertexDistance / 5.0,(MethodInfo *)0x0);
          _auStack_f8 = (Pair2_Fields)ZEXT816(0);
          Pair2___ctor__ICF4((Pair2_o *)auStack_f8,(UnityEngine_Vector2_o)a_00,PStack_118.fields.a,
                             (MethodInfo *)0x0);
          if (transform == (UnityEngine_Transform_o *)0x0) break;
          pUVar4 = UnityEngine_Transform__get_localScale(aUStack_b0,transform,(MethodInfo *)0x0);
          UStack_108.fields.x = (pUVar4->fields).x;
          UStack_108.fields.y = (pUVar4->fields).y;
          UStack_108.fields.z = (pUVar4->fields).z;
          PStack_118.fields.a = _auStack_f8.a;
          PStack_118.fields.b.fields.x = fStack_f0;
          PStack_118.fields.b.fields.y = fStack_ec;
          Slicer2D_VisualMesh__CreateLine
                    (__this,&PStack_118,&UStack_108,lineWidth,zPosition,(MethodInfo *)0x0);
        }
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void GeneratePolygon2DMesh(Transform transform, Polygon2D polygon, float lineOffset, float lineWidth, bool connectedLine) { } | RVA 0x69E780 | VA 0x18069E780 | Ghidra 函数: Slicer2D.VisualMesh$$GeneratePolygon2DMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__GeneratePolygon2DMesh
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Transform_o *transform,
               Polygon2D_o *polygon,float lineOffset,float lineWidth,bool connectedLine,
               MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *list;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Il2CppClass *list_00;
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  System_Collections_Generic_List_Guid__o *pSVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_o UStack_f8;
  Pair2_o PStack_e8;
  undefined auStack_d8 [8];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined auStack_98 [8];
  float fStack_90;
  float fStack_8c;
  Il2CppObject *pIStack_88;
  UnityEngine_Vector3_o aUStack_80 [7];
  
  if (DAT_18344316f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_18344316f = '\x01';
  }
  _auStack_98 = (Il2CppObject)ZEXT816(0);
  pIStack_88 = (Il2CppObject *)0x0;
  if (polygon != (Polygon2D_o *)0x0) {
    list = (polygon->fields).pointsList;
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = (System_Collections_Generic_List_Guid__o *)
             Pair2__GetList(list,connectedLine,(MethodInfo *)0x0);
    if (pSVar7 != (System_Collections_Generic_List_Guid__o *)0x0) {
      System_Collections_Generic_List<Guid>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,pSVar7,
                 (MethodInfo_134DEC0 *)Method_System_Collections_Generic_List<Pair2>_GetEnumerator__
                );
      fStack_b8 = (float)auStack_d8._0_4_;
      fStack_b4 = (float)auStack_d8._4_4_;
      fStack_b0 = fStack_d0;
      fStack_ac = fStack_cc;
      fStack_a8 = fStack_c8;
      fStack_a4 = fStack_c4;
      fStack_a0 = fStack_c0;
      fStack_9c = fStack_bc;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_b8,
                           (MethodInfo_10AE640 *)
                           Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
        fVar5 = fStack_9c;
        fVar4 = fStack_a0;
        fVar3 = fStack_a4;
        fVar2 = fStack_a8;
        if (!bVar6) break;
        if (transform == (UnityEngine_Transform_o *)0x0) {
          FUN_1802b5710();
          FUN_1802b1490();
LAB_18069ebe0:
          FUN_1802b5710();
          FUN_1802b1490();
          goto LAB_18069ebeb;
        }
        pUVar8 = UnityEngine_Transform__get_localScale(aUStack_80,transform,(MethodInfo *)0x0);
        UStack_f8.fields.x = (pUVar8->fields).x;
        UStack_f8.fields.y = (pUVar8->fields).y;
        UStack_f8.fields.z = (pUVar8->fields).z;
        PStack_e8.fields.a.fields.y = fVar3;
        PStack_e8.fields.a.fields.x = fVar2;
        PStack_e8.fields.b.fields.y = fVar5;
        PStack_e8.fields.b.fields.x = fVar4;
        Slicer2D_VisualMesh__CreateLine
                  (__this,&PStack_e8,&UStack_f8,lineWidth,lineOffset,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)&fStack_b8,
                          Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
      __this_00 = (polygon->fields).holesList;
      if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                   (System_Collections_Generic_List_object__o *)__this_00,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
        auStack_98._4_4_ = auStack_d8._4_4_;
        auStack_98._0_4_ = auStack_d8._0_4_;
        fStack_90 = fStack_d0;
        fStack_8c = fStack_cc;
        pIStack_88 = (Il2CppObject *)CONCAT44(fStack_c4,fStack_c8);
        while( true ) {
          bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                            );
          if (!bVar6) {
            Mathk__Log__ICF1633((Il2CppObject *)auStack_98,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            return;
          }
          if (pIStack_88 == (Il2CppObject *)0x0) break;
          list_00 = pIStack_88[1].klass;
          if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar7 = (System_Collections_Generic_List_Guid__o *)
                   Pair2__GetList((System_Collections_Generic_List_Vector2D__o *)list_00,
                                  connectedLine,(MethodInfo *)0x0);
          if (pSVar7 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_18069ebeb;
          System_Collections_Generic_List<Guid>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,pSVar7,
                     (MethodInfo_134DEC0 *)
                     Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
          fStack_b8 = (float)auStack_d8._0_4_;
          fStack_b4 = (float)auStack_d8._4_4_;
          fStack_b0 = fStack_d0;
          fStack_ac = fStack_cc;
          fStack_a8 = fStack_c8;
          fStack_a4 = fStack_c4;
          fStack_a0 = fStack_c0;
          fStack_9c = fStack_bc;
          PStack_e8.fields.a.fields.x = 0.0;
          PStack_e8.fields.a.fields.y = 0.0;
          PStack_e8.fields.b.fields = (UnityEngine_Vector2_Fields)&fStack_b8;
          while( true ) {
            bVar6 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_b8,
                               (MethodInfo_10AE640 *)
                               Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
            fVar5 = fStack_9c;
            fVar4 = fStack_a0;
            fVar3 = fStack_a4;
            fVar2 = fStack_a8;
            if (!bVar6) break;
            if (transform == (UnityEngine_Transform_o *)0x0) goto LAB_18069ebe0;
            pUVar8 = UnityEngine_Transform__get_localScale(aUStack_80,transform,(MethodInfo *)0x0);
            UStack_f8.fields.x = (pUVar8->fields).x;
            UStack_f8.fields.y = (pUVar8->fields).y;
            UStack_f8.fields.z = (pUVar8->fields).z;
            auStack_d8._0_4_ = fVar2;
            auStack_d8._4_4_ = fVar3;
            fStack_d0 = fVar4;
            fStack_cc = fVar5;
            Slicer2D_VisualMesh__CreateLine
                      (__this,(Pair2_o *)auStack_d8,&UStack_f8,lineWidth,lineOffset,
                       (MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)&fStack_b8,
                              Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
        }
        goto LAB_18069ebf0;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
LAB_18069ebeb:
  FUN_1802b5710();
LAB_18069ebf0:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Complex_GenerateMesh(Vector2List complexSlicerPointsList, Transform transform, float lineWidth, float minVertexDistance, float zPosition, float squareSize, float lineEndWidth, float vertexSpace, Slicer2DLineEndingType endingType, int edges) { } | RVA 0x69BDB0 | VA 0x18069BDB0 | Ghidra 函数: Slicer2D.VisualMesh$$Complex_GenerateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Complex_GenerateMesh
               (Slicer2D_VisualMesh_o *__this,Vector2List_o complexSlicerPointsList,
               UnityEngine_Transform_o *transform,float lineWidth,float minVertexDistance,
               float zPosition,float squareSize,float lineEndWidth,float vertexSpace,
               int32_t endingType,int32_t edges,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  UnityEngine_Vector2_o v_00;
  Vector2List_o list;
  bool bVar3;
  System_Collections_Generic_List_Guid__o *__this_00;
  UnityEngine_Vector2_Fields a_00;
  UnityEngine_Vector3_o *pUVar4;
  Vector2List_o VStackX_10;
  UnityEngine_Transform_o *pUStackX_18;
  UnityEngine_Vector2_Fields UStack_158;
  float fStack_150;
  Pair2_o PStack_148;
  undefined8 uStack_138;
  Il2CppObject *pIStack_130;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined auStack_108 [8];
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  UnityEngine_Vector3_o aUStack_e0 [15];
  
  VStackX_10.fields.points = complexSlicerPointsList.fields.points;
  pUStackX_18 = transform;
  if (DAT_183443170 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_183443170 = '\x01';
  }
  list.fields.points = VStackX_10.fields.points;
  if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = (System_Collections_Generic_List_Guid__o *)
              Pair2__GetList(list,false,(MethodInfo *)0x0);
  if (__this_00 == (System_Collections_Generic_List_Guid__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<Guid>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,__this_00,
               (MethodInfo_134DEC0 *)Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    fStack_128 = (float)auStack_108._0_4_;
    fStack_124 = (float)auStack_108._4_4_;
    fStack_120 = fStack_100;
    fStack_11c = fStack_fc;
    fStack_118 = fStack_f8;
    fStack_114 = fStack_f4;
    fStack_110 = fStack_f0;
    fStack_10c = fStack_ec;
    uStack_138 = 0;
    pIStack_130 = (Il2CppObject *)&fStack_128;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_128,
                         (MethodInfo_10AE640 *)
                         Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&fStack_128,
                            Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
        if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UStack_158 = (UnityEngine_Vector2_Fields)
                     Vector2List__First((Vector2List_o)&VStackX_10,(MethodInfo *)0x0);
        PStack_148.fields.a = Vector2List__Last((Vector2List_o)&VStackX_10,(MethodInfo *)0x0);
        Slicer2D_VisualMesh__GenerateSquare
                  (__this,(UnityEngine_Vector2_o)UStack_158,squareSize,transform,lineEndWidth,
                   zPosition,endingType,edges,(MethodInfo *)0x0);
        Slicer2D_VisualMesh__GenerateSquare
                  (__this,(UnityEngine_Vector2_o)PStack_148.fields.a.fields,squareSize,transform,
                   lineEndWidth,zPosition,endingType,edges,(MethodInfo *)0x0);
        return;
      }
      a.fields.y = fStack_114;
      a.fields.x = fStack_118;
      v.fields.y = fStack_114;
      v.fields.x = fStack_118;
      v_00.fields.y = fStack_10c;
      v_00.fields.x = fStack_110;
      b.fields.y = fStack_10c;
      b.fields.x = fStack_110;
      dVar2 = Vector2D__Atan2(a,b,(MethodInfo *)0x0);
      a_00 = (UnityEngine_Vector2_Fields)
             Extensions_Vector2Extension__Push
                       (v,(float)dVar2,(float)((uint)minVertexDistance ^ 0x80000000) * vertexSpace,
                        (MethodInfo *)0x0);
      PStack_148.fields.a.fields = a_00;
      PStack_148.fields.a =
           Extensions_Vector2Extension__Push
                     (v_00,(float)dVar2,minVertexDistance * vertexSpace,(MethodInfo *)0x0);
      _auStack_108 = (Pair2_Fields)ZEXT816(0);
      Pair2___ctor__ICF4((Pair2_o *)auStack_108,(UnityEngine_Vector2_o)a_00,PStack_148.fields.a,
                         (MethodInfo *)0x0);
      if (transform == (UnityEngine_Transform_o *)0x0) break;
      pUVar4 = UnityEngine_Transform__get_localScale(aUStack_e0,transform,(MethodInfo *)0x0);
      UStack_158.x = (pUVar4->fields).x;
      UStack_158.y = (pUVar4->fields).y;
      fStack_150 = (pUVar4->fields).z;
      PStack_148.fields.a = _auStack_108.a;
      PStack_148.fields.b.fields.x = fStack_100;
      PStack_148.fields.b.fields.y = fStack_fc;
      Slicer2D_VisualMesh__CreateLine
                (__this,&PStack_148,(UnityEngine_Vector3_o *)&UStack_158,lineWidth,zPosition,
                 (MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Complex_GenerateTrackerMesh(Dictionary<Slicer2D, SlicerTrackerObject> trackerList, Transform transform, float lineWidth, float zPosition) { } | RVA 0x69C700 | VA 0x18069C700 | Ghidra 函数: Slicer2D.VisualMesh$$Complex_GenerateTrackerMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Complex_GenerateTrackerMesh
               (Slicer2D_VisualMesh_o *__this,
               System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *trackerList,
               UnityEngine_Transform_o *transform,float lineWidth,float zPosition,MethodInfo *method
               )

{
  code *pcVar1;
  UnityEngine_Object_o *x;
  SlicerTrackerObject_o *__this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  UnityEngine_Transform_o *transform_00;
  System_Collections_Generic_List_Vector2D__o *pSVar7;
  System_Collections_Generic_List_Guid__o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_o UStack_108;
  undefined auStack_f8 [8];
  float fStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined auStack_c8 [8];
  float fStack_c0;
  float fStack_bc;
  undefined auStack_b8 [8];
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  UnityEngine_Vector3_o aUStack_70 [6];
  
  if (DAT_183443171 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    DAT_183443171 = '\x01';
  }
  _auStack_c8 = (Il2CppObject)ZEXT816(0);
  _auStack_b8 = _auStack_c8;
  if (trackerList == (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *)0x0)
  {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_f8,
             (System_Collections_Generic_Dictionary_int__long__o *)trackerList,
             (MethodInfo_F73A50 *)
             Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
            );
  fStack_a8 = (float)auStack_f8._0_4_;
  fStack_a4 = (float)auStack_f8._4_4_;
  fStack_a0 = fStack_f0;
  fStack_9c = fStack_ec;
  uStack_98 = uStack_e8;
  uStack_94 = uStack_e4;
  uStack_90 = uStack_e0;
  uStack_8c = uStack_dc;
  uStack_88._0_4_ = (int32_t)uStack_d8;
  uStack_88._4_4_ = uStack_d8._4_4_;
LAB_18069c870:
  do {
    do {
      bVar6 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &fStack_a8,
                         (MethodInfo_10E5DB0 *)
                         Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                        );
      if (!bVar6) {
        Mathk__Log__ICF1633((Il2CppObject *)&fStack_a8,
                            Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                           );
        return;
      }
      x = (UnityEngine_Object_o *)CONCAT44(uStack_94,uStack_98);
      __this_00 = (SlicerTrackerObject_o *)CONCAT44(uStack_8c,uStack_90);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    } while (!bVar6);
    if (__this_00 == (SlicerTrackerObject_o *)0x0) goto LAB_18069cacb;
  } while ((((__this_00->fields).tracking == false) ||
           ((__this_00->fields).firstPosition == (Vector2D_o *)0x0)) ||
          ((__this_00->fields).lastPosition == (Vector2D_o *)0x0));
  if (x != (UnityEngine_Object_o *)0x0) {
    transform_00 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)x,(MethodInfo *)0x0);
    pSVar7 = SlicerTrackerObject__GetLinearPoints(__this_00,(MethodInfo *)0x0);
    if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = Vector2DList__PointsToWorldSpace(transform_00,pSVar7,(MethodInfo *)0x0);
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = (System_Collections_Generic_List_Guid__o *)
                Pair2__GetList(pSVar7,false,(MethodInfo *)0x0);
    if (__this_01 != (System_Collections_Generic_List_Guid__o *)0x0) {
      System_Collections_Generic_List<Guid>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_f8,__this_01,
                 (MethodInfo_134DEC0 *)Method_System_Collections_Generic_List<Pair2>_GetEnumerator__
                );
      auStack_c8._4_4_ = auStack_f8._4_4_;
      auStack_c8._0_4_ = auStack_f8._0_4_;
      fStack_c0 = fStack_f0;
      fStack_bc = fStack_ec;
      auStack_b8._4_4_ = uStack_e4;
      auStack_b8._0_4_ = uStack_e8;
      fStack_b0 = (float)uStack_e0;
      fStack_ac = (float)uStack_dc;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                           (MethodInfo_10AE640 *)
                           Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
        if (!bVar6) break;
        fVar2 = (float)auStack_b8._0_4_;
        fVar3 = (float)auStack_b8._4_4_;
        fVar4 = fStack_b0;
        fVar5 = fStack_ac;
        if (transform == (UnityEngine_Transform_o *)0x0) {
          FUN_1802b5710();
          FUN_1802b1490();
          goto LAB_18069cac1;
        }
        pUVar8 = UnityEngine_Transform__get_localScale(aUStack_70,transform,(MethodInfo *)0x0);
        UStack_108.fields.x = (pUVar8->fields).x;
        UStack_108.fields.y = (pUVar8->fields).y;
        UStack_108.fields.z = (pUVar8->fields).z;
        auStack_f8._0_4_ = fVar2;
        auStack_f8._4_4_ = fVar3;
        fStack_f0 = fVar4;
        fStack_ec = fVar5;
        Slicer2D_VisualMesh__CreateLine
                  (__this,(Pair2_o *)auStack_f8,&UStack_108,lineWidth,zPosition,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_c8,
                          Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
      goto LAB_18069c870;
    }
LAB_18069cac1:
    FUN_1802b5710();
  }
  FUN_1802b5710();
LAB_18069cacb:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Complex_GenerateTrackerMesh(Vector2 pos, Dictionary<Slicer2D, SlicerTrackerObject> trackerList, Transform transform, float lineWidth, float zPosition, float squareSize, Slicer2DLineEndingType endingType, int edges) { } | RVA 0x69C1F0 | VA 0x18069C1F0 | Ghidra 函数: Slicer2D.VisualMesh$$Complex_GenerateTrackerMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Complex_GenerateTrackerMesh
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Vector2_o pos,
               System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *trackerList,
               UnityEngine_Transform_o *transform,float lineWidth,float zPosition,float squareSize,
               int32_t endingType,int32_t edges,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Object_o *x;
  longlong lVar2;
  undefined auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Transform_o *transform_00;
  System_Collections_Generic_List_Vector2D__o *pSVar10;
  Vector2D_o *__this_00;
  System_Collections_Generic_List_Guid__o *__this_01;
  UnityEngine_Vector3_o UStack_148;
  Pair2_o PStack_138;
  Pair2_Fields PStack_128;
  UnityEngine_Vector2_Fields UStack_118;
  undefined auStack_108 [8];
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined auStack_d8 [8];
  float fStack_d0;
  float fStack_cc;
  undefined auStack_c8 [8];
  float fStack_c0;
  float fStack_bc;
  UnityEngine_Vector3_o UStack_b8;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  
  UStack_118 = pos.fields;
  if (DAT_183443172 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183443172 = '\x01';
  }
  _auStack_d8 = (Il2CppObject)ZEXT816(0);
  _auStack_c8 = _auStack_d8;
  Slicer2D_VisualMesh__GenerateSquare
            (__this,pos,squareSize,transform,lineWidth,zPosition,endingType,edges,(MethodInfo *)0x0)
  ;
  PStack_128 = (Pair2_Fields)ZEXT816(0);
  Pair2___ctor__ICF4((Pair2_o *)&PStack_128,pos,pos,(MethodInfo *)0x0);
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar9 = UnityEngine_Transform__get_localScale(&UStack_b8,transform,(MethodInfo *)0x0);
    UStack_148.fields.x = (pUVar9->fields).x;
    UStack_148.fields.y = (pUVar9->fields).y;
    UStack_148.fields.z = (pUVar9->fields).z;
    PStack_138.fields.a = PStack_128.a;
    PStack_138.fields.b = PStack_128.b;
    Slicer2D_VisualMesh__CreateLine
              (__this,&PStack_138,&UStack_148,lineWidth,zPosition,(MethodInfo *)0x0);
    if (trackerList != (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *)0x0
       ) {
      System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_108,
                 (System_Collections_Generic_Dictionary_int__long__o *)trackerList,
                 (MethodInfo_F73A50 *)
                 Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
                );
      fStack_a8 = (float)auStack_108._0_4_;
      fStack_a4 = (float)auStack_108._4_4_;
      fStack_a0 = fStack_100;
      fStack_9c = fStack_fc;
      uStack_98 = uStack_f8;
      uStack_94 = uStack_f4;
      uStack_90 = uStack_f0;
      uStack_8c = uStack_ec;
      uStack_88._0_4_ = (int32_t)uStack_e8;
      uStack_88._4_4_ = uStack_e8._4_4_;
      PStack_138.fields.a.fields.x = 0.0;
      PStack_138.fields.a.fields.y = 0.0;
      PStack_138.fields.b.fields = (UnityEngine_Vector2_Fields)&fStack_a8;
LAB_18069c440:
      do {
        do {
          bVar8 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             &fStack_a8,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                            );
          if (!bVar8) {
            Mathk__Log__ICF1633((Il2CppObject *)PStack_138.fields.b.fields,
                                Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                               );
            return;
          }
          x = (UnityEngine_Object_o *)CONCAT44(uStack_94,uStack_98);
          lVar2 = CONCAT44(uStack_8c,uStack_90);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
          ;
        } while (!bVar8);
        if (lVar2 == 0) goto LAB_18069c6e4;
      } while (*(char *)(lVar2 + 0x28) == '\0');
      if (x != (UnityEngine_Object_o *)0x0) {
        transform_00 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)x,(MethodInfo *)0x0);
        pSVar10 = *(System_Collections_Generic_List_Vector2D__o **)(lVar2 + 0x20);
        if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = Vector2DList__PointsToWorldSpace(transform_00,pSVar10,(MethodInfo *)0x0);
        __this_00 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Vector2D___ctor(__this_00,pos,(MethodInfo *)0x0);
        if (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          FUN_180001f30(pSVar10);
          if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          __this_01 = (System_Collections_Generic_List_Guid__o *)
                      Pair2__GetList(pSVar10,false,(MethodInfo *)0x0);
          if (__this_01 != (System_Collections_Generic_List_Guid__o *)0x0) {
            System_Collections_Generic_List<Guid>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,__this_01,
                       (MethodInfo_134DEC0 *)
                       Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
            auStack_d8._4_4_ = auStack_108._4_4_;
            auStack_d8._0_4_ = auStack_108._0_4_;
            fStack_d0 = fStack_100;
            fStack_cc = fStack_fc;
            auStack_c8._4_4_ = uStack_f4;
            auStack_c8._0_4_ = uStack_f8;
            fStack_c0 = (float)uStack_f0;
            fStack_bc = (float)uStack_ec;
            auVar3._8_8_ = 0;
            auVar3._0_8_ = (Il2CppObject *)auStack_d8;
            PStack_128 = (Pair2_Fields)(auVar3 << 0x40);
            while( true ) {
              bVar8 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                                 (MethodInfo_10AE640 *)
                                 Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__
                                );
              if (!bVar8) break;
              fVar4 = (float)auStack_c8._0_4_;
              fVar5 = (float)auStack_c8._4_4_;
              fVar6 = fStack_c0;
              fVar7 = fStack_bc;
              pUVar9 = UnityEngine_Transform__get_localScale(&UStack_b8,transform,(MethodInfo *)0x0)
              ;
              UStack_148.fields.x = (pUVar9->fields).x;
              UStack_148.fields.y = (pUVar9->fields).y;
              UStack_148.fields.z = (pUVar9->fields).z;
              auStack_108._0_4_ = fVar4;
              auStack_108._4_4_ = fVar5;
              fStack_100 = fVar6;
              fStack_fc = fVar7;
              Slicer2D_VisualMesh__CreateLine
                        (__this,(Pair2_o *)auStack_108,&UStack_148,lineWidth,zPosition,
                         (MethodInfo *)0x0);
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_d8,
                                Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
            goto LAB_18069c440;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_18069c6e4:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Complex_GenerateCutMesh(List<Vector2D> complexSlicerPointsList, float cutSize, Transform transform, float lineWidth, float zPosition) { } | RVA 0x69BBA0 | VA 0x18069BBA0 | Ghidra 函数: Slicer2D.VisualMesh$$Complex_GenerateCutMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Complex_GenerateCutMesh
               (Slicer2D_VisualMesh_o *__this,
               System_Collections_Generic_List_Vector2D__o *complexSlicerPointsList,float cutSize,
               UnityEngine_Transform_o *transform,float lineWidth,float zPosition,MethodInfo *method
               )

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  ComplexCut_o *__this_00;
  Vector2List_o list;
  System_Collections_Generic_List_Guid__o *__this_01;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  undefined8 uStack_88;
  Il2CppObject *pIStack_80;
  undefined auStack_78 [8];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (DAT_183443173 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_183443173 = '\x01';
  }
  __this_00 = ComplexCut__Create(complexSlicerPointsList,cutSize,(MethodInfo *)0x0);
  if (__this_00 != (ComplexCut_o *)0x0) {
    list = ComplexCut__GetPointsList(__this_00,1.0,(MethodInfo *)0x0);
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = (System_Collections_Generic_List_Guid__o *)
                Pair2__GetList(list,true,(MethodInfo *)0x0);
    if (__this_01 != (System_Collections_Generic_List_Guid__o *)0x0) {
      System_Collections_Generic_List<Guid>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,__this_01,
                 (MethodInfo_134DEC0 *)Method_System_Collections_Generic_List<Pair2>_GetEnumerator__
                );
      fStack_58 = (float)auStack_78._0_4_;
      fStack_54 = (float)auStack_78._4_4_;
      fStack_50 = fStack_70;
      fStack_4c = fStack_6c;
      fStack_48 = fStack_68;
      fStack_44 = fStack_64;
      fStack_40 = fStack_60;
      fStack_3c = fStack_5c;
      uStack_88 = 0;
      pIStack_80 = (Il2CppObject *)&fStack_58;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_58,
                           (MethodInfo_10AE640 *)
                           Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
        fVar5 = fStack_3c;
        fVar4 = fStack_40;
        fVar3 = fStack_44;
        fVar2 = fStack_48;
        if (!bVar6) {
          Mathk__Log__ICF1633((Il2CppObject *)&fStack_58,
                              Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
          return;
        }
        if (transform == (UnityEngine_Transform_o *)0x0) break;
        pUVar7 = UnityEngine_Transform__get_localScale(&UStack_98,transform,(MethodInfo *)0x0);
        UStack_a8.fields.x = (pUVar7->fields).x;
        UStack_a8.fields.y = (pUVar7->fields).y;
        UStack_a8.fields.z = (pUVar7->fields).z;
        auStack_78._0_4_ = fVar2;
        auStack_78._4_4_ = fVar3;
        fStack_70 = fVar4;
        fStack_6c = fVar5;
        Slicer2D_VisualMesh__CreateLine
                  (__this,(Pair2_o *)auStack_78,&UStack_a8,lineWidth,zPosition,(MethodInfo *)0x0);
      }
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void GenerateCreateMesh(Vector2 pos, Polygon2D.PolygonType polygonType, float polygonSize, Slicer2DCreateControllerObject.CreateType createType, List<Vector2D> complexSlicerPointsList, Pair2D linearPair, float minVertexDistance, Transform transform, float lineWidth, float zPosition, float squareSize, Slicer2DLineEndingType endingType, int edges) { } | RVA 0x69DE60 | VA 0x18069DE60 | Ghidra 函数: Slicer2D.VisualMesh$$GenerateCreateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__GenerateCreateMesh
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Vector2_o pos,int32_t polygonType,
               float polygonSize,int32_t createType,
               System_Collections_Generic_List_Vector2D__o *complexSlicerPointsList,
               Pair2D_o *linearPair,float minVertexDistance,UnityEngine_Transform_o *transform,
               float lineWidth,float zPosition,float squareSize,int32_t endingType,int32_t edges,
               MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *list;
  code *pcVar1;
  double dVar2;
  bool bVar3;
  Vector2D_o *pVVar4;
  Vector2D_o *pVVar5;
  UnityEngine_Vector2_o UVar6;
  System_Collections_Generic_List_Guid__o *pSVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Vector3_o *pUVar9;
  Polygon2D_o *pPVar10;
  UnityEngine_Vector3_o UStack_158;
  Pair2_Fields PStack_148;
  undefined auStack_138 [16];
  undefined auStack_128 [8];
  UnityEngine_Vector2_o UStack_120;
  undefined auStack_118 [8];
  float fStack_110;
  float fStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  UnityEngine_Vector2_Fields UStack_f8;
  UnityEngine_Vector3_o aUStack_f0 [15];
  
  UStack_f8 = pos.fields;
  if (DAT_183443174 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2D>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183443174 = '\x01';
  }
  auStack_138 = ZEXT816(0);
  _auStack_128 = ZEXT816(0);
  if (createType == 0) {
    if (complexSlicerPointsList != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      if ((complexSlicerPointsList->fields)._size < 1) {
        return;
      }
      pVVar4 = (Vector2D_o *)
               System_Linq_Enumerable__First<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)
                          complexSlicerPointsList,
                          (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Vector2D>__);
      pVVar5 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
      Vector2D___ctor(pVVar5,pVVar4,(MethodInfo *)0x0);
      if (linearPair != (Pair2D_o *)0x0) {
        (linearPair->fields).A = pVVar5;
        thunk_FUN_180331db0(&linearPair->fields,pVVar5);
        pVVar4 = (Vector2D_o *)
                 System_Linq_Enumerable__Last<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)
                            complexSlicerPointsList,
                            (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
        pVVar5 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Vector2D___ctor(pVVar5,pVVar4,(MethodInfo *)0x0);
        (linearPair->fields).B = pVVar5;
        thunk_FUN_180331db0(&(linearPair->fields).B);
        pVVar4 = (linearPair->fields).A;
        if (pVVar4 != (Vector2D_o *)0x0) {
          UVar6 = Vector2D__ToVector2(pVVar4,(MethodInfo *)0x0);
          Slicer2D_VisualMesh__GenerateSquare
                    (__this,UVar6,squareSize,transform,lineWidth,zPosition,endingType,edges,
                     (MethodInfo *)0x0);
          pVVar4 = (linearPair->fields).B;
          if (pVVar4 != (Vector2D_o *)0x0) {
            UVar6 = Vector2D__ToVector2(pVVar4,(MethodInfo *)0x0);
            Slicer2D_VisualMesh__GenerateSquare
                      (__this,UVar6,squareSize,transform,lineWidth,zPosition,endingType,edges,
                       (MethodInfo *)0x0);
            if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar7 = (System_Collections_Generic_List_Guid__o *)
                     Pair2__GetList(complexSlicerPointsList,true,(MethodInfo *)0x0);
            if (pSVar7 != (System_Collections_Generic_List_Guid__o *)0x0) {
              System_Collections_Generic_List<Guid>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_118,pSVar7,
                         (MethodInfo_134DEC0 *)
                         Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
              auStack_128._4_4_ = uStack_104;
              auStack_128._0_4_ = uStack_108;
              UStack_120.fields.x = (float)uStack_100;
              UStack_120.fields.y = (float)uStack_fc;
              while( true ) {
                bVar3 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_138,
                                   (MethodInfo_10AE640 *)
                                   Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__
                                  );
                if (!bVar3) {
                  Mathk__Log__ICF1633((Il2CppObject *)auStack_138,
                                      Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__
                                     );
                  return;
                }
                UVar6.fields = (UnityEngine_Vector2_Fields)auStack_128;
                UVar8.fields = UStack_120.fields;
                pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
                Vector2D___ctor(pVVar4,UVar6,(MethodInfo *)0x0);
                pVVar5 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
                Vector2D___ctor(pVVar5,UVar8,(MethodInfo *)0x0);
                dVar2 = Vector2D__Atan2(UVar6,UVar8,(MethodInfo *)0x0);
                if (pVVar4 == (Vector2D_o *)0x0) break;
                Vector2D__Push(pVVar4,dVar2,
                               (double)((float)((uint)minVertexDistance ^ 0x80000000) / 5.0),
                               (MethodInfo *)0x0);
                dVar2 = Vector2D__Atan2(UVar6,UVar8,(MethodInfo *)0x0);
                if (pVVar5 == (Vector2D_o *)0x0) {
LAB_18069e6b5:
                  FUN_1802b5710();
                  break;
                }
                Vector2D__Push(pVVar5,dVar2,(double)(minVertexDistance / 5.0),(MethodInfo *)0x0);
                UVar6 = Vector2D__ToVector2(pVVar4,(MethodInfo *)0x0);
                UVar8 = Vector2D__ToVector2(pVVar5,(MethodInfo *)0x0);
                PStack_148 = (Pair2_Fields)ZEXT816(0);
                Pair2___ctor__ICF4((Pair2_o *)&PStack_148,UVar6,UVar8,(MethodInfo *)0x0);
                if (transform == (UnityEngine_Transform_o *)0x0) {
                  FUN_1802b5710();
                  goto LAB_18069e6b5;
                }
                pUVar9 = UnityEngine_Transform__get_localScale
                                   (aUStack_f0,transform,(MethodInfo *)0x0);
                UStack_158.fields.x = (pUVar9->fields).x;
                UStack_158.fields.y = (pUVar9->fields).y;
                UStack_158.fields.z = (pUVar9->fields).z;
                auStack_118._0_4_ = PStack_148.a.fields.x;
                auStack_118._4_4_ = PStack_148.a.fields.y;
                fStack_110 = PStack_148.b.fields.x;
                fStack_10c = PStack_148.b.fields.y;
                Slicer2D_VisualMesh__CreateLine
                          (__this,(Pair2_o *)auStack_118,&UStack_158,lineWidth,zPosition,
                           (MethodInfo *)0x0);
              }
              FUN_1802b5710();
              FUN_1802b1490();
LAB_18069e6c6:
              FUN_1802b5710();
LAB_18069e6cb:
              FUN_1802b5710();
              goto LAB_18069e6d0;
            }
          }
        }
      }
    }
  }
  else {
    if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pPVar10 = Polygon2D__Create(polygonType,polygonSize,(MethodInfo *)0x0);
    if ((pPVar10 != (Polygon2D_o *)0x0) &&
       (pPVar10 = Polygon2D__ToOffset(pPVar10,pos,(MethodInfo *)0x0), pPVar10 != (Polygon2D_o *)0x0)
       ) {
      list = (pPVar10->fields).pointsList;
      if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar7 = (System_Collections_Generic_List_Guid__o *)
               Pair2__GetList(list,true,(MethodInfo *)0x0);
      if (pSVar7 != (System_Collections_Generic_List_Guid__o *)0x0) {
        System_Collections_Generic_List<Guid>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_118,pSVar7,
                   (MethodInfo_134DEC0 *)
                   Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
        auStack_128._4_4_ = uStack_104;
        auStack_128._0_4_ = uStack_108;
        UStack_120.fields.x = (float)uStack_100;
        UStack_120.fields.y = (float)uStack_fc;
        while( true ) {
          bVar3 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_138,
                             (MethodInfo_10AE640 *)
                             Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
          if (!bVar3) {
            Mathk__Log__ICF1633((Il2CppObject *)auStack_138,
                                Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
            return;
          }
          UVar6.fields = (UnityEngine_Vector2_Fields)auStack_128;
          UVar8.fields = UStack_120.fields;
          pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
          Vector2D___ctor(pVVar4,UVar6,(MethodInfo *)0x0);
          pVVar5 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
          Vector2D___ctor(pVVar5,UVar8,(MethodInfo *)0x0);
          dVar2 = Vector2D__Atan2(UVar6,UVar8,(MethodInfo *)0x0);
          if (pVVar4 == (Vector2D_o *)0x0) break;
          Vector2D__Push(pVVar4,dVar2,(double)((float)((uint)minVertexDistance ^ 0x80000000) / 5.0),
                         (MethodInfo *)0x0);
          dVar2 = Vector2D__Atan2(UVar6,UVar8,(MethodInfo *)0x0);
          if (pVVar5 == (Vector2D_o *)0x0) goto LAB_18069e6cb;
          Vector2D__Push(pVVar5,dVar2,(double)(minVertexDistance / 5.0),(MethodInfo *)0x0);
          UVar6 = Vector2D__ToVector2(pVVar4,(MethodInfo *)0x0);
          UVar8 = Vector2D__ToVector2(pVVar5,(MethodInfo *)0x0);
          PStack_148 = (Pair2_Fields)ZEXT816(0);
          Pair2___ctor__ICF4((Pair2_o *)&PStack_148,UVar6,UVar8,(MethodInfo *)0x0);
          if (transform == (UnityEngine_Transform_o *)0x0) goto LAB_18069e6c6;
          pUVar9 = UnityEngine_Transform__get_localScale(aUStack_f0,transform,(MethodInfo *)0x0);
          UStack_158.fields.x = (pUVar9->fields).x;
          UStack_158.fields.y = (pUVar9->fields).y;
          UStack_158.fields.z = (pUVar9->fields).z;
          auStack_118._0_4_ = PStack_148.a.fields.x;
          auStack_118._4_4_ = PStack_148.a.fields.y;
          fStack_110 = PStack_148.b.fields.x;
          fStack_10c = PStack_148.b.fields.y;
          Slicer2D_VisualMesh__CreateLine
                    (__this,(Pair2_o *)auStack_118,&UStack_158,lineWidth,zPosition,(MethodInfo *)0x0
                    );
        }
LAB_18069e6d0:
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void GenerateTrailMesh(Dictionary<Slicer2D, SlicerTrailObject> trailList, Transform transform, float lineWidth, float zPosition, float squareSize) { } | RVA 0x69F480 | VA 0x18069F480 | Ghidra 函数: Slicer2D.VisualMesh$$GenerateTrailMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__GenerateTrailMesh
               (Slicer2D_VisualMesh_o *__this,
               System_Collections_Generic_Dictionary_Slicer2D__SlicerTrailObject__o *trailList,
               UnityEngine_Transform_o *transform,float lineWidth,float zPosition,float squareSize,
               MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  longlong lVar2;
  bool bVar3;
  System_Collections_Generic_List_Vector2D__o *list;
  System_Collections_Generic_List_Guid__o *__this_01;
  undefined auStack_108 [8];
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined auStack_d8 [8];
  float fStack_d0;
  float fStack_cc;
  Il2CppObject *pIStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  undefined auStack_a8 [8];
  float fStack_a0;
  float fStack_9c;
  undefined auStack_98 [8];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  
  if (DAT_183443175 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrailObject>_Dispose__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrailObject>_MoveNext__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TrailPoint>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TrailPoint>_get_Current__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrailObject>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrailObject>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrailObject>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_183443175 = '\x01';
  }
  _auStack_d8 = (Il2CppObject)ZEXT816(0);
  pIStack_c8 = (Il2CppObject *)0x0;
  _auStack_a8 = (Il2CppObject)ZEXT816(0);
  _auStack_98 = ZEXT816(0);
  if (trailList == (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrailObject__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_108,
             (System_Collections_Generic_Dictionary_int__long__o *)trailList,
             (MethodInfo_F73A50 *)
             Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_GetEnumerator__
            );
  fStack_88 = (float)auStack_108._0_4_;
  fStack_84 = (float)auStack_108._4_4_;
  fStack_80 = fStack_100;
  fStack_7c = fStack_fc;
  uStack_78 = uStack_f8;
  uStack_74 = uStack_f4;
  uStack_70 = uStack_f0;
  uStack_6c = uStack_ec;
  uStack_68._0_4_ = (int32_t)uStack_e8;
  uStack_68._4_4_ = uStack_e8._4_4_;
  while( true ) {
    do {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         &fStack_88,
                         (MethodInfo_10E5DB0 *)
                         Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrailObject>_MoveNext__
                        );
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&fStack_88,
                            Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrailObject>_Dispose__
                           );
        return;
      }
      x = (UnityEngine_Object_o *)CONCAT44(uStack_74,uStack_78);
      lVar2 = CONCAT44(uStack_6c,uStack_70);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    } while (!bVar3);
    list = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)list,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
    if (lVar2 == 0) goto LAB_18069f946;
    __this_00 = *(System_Collections_Generic_List_object__o **)(lVar2 + 0x18);
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) break;
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<TrailPoint>_GetEnumerator__);
    auStack_d8._4_4_ = auStack_108._4_4_;
    auStack_d8._0_4_ = auStack_108._0_4_;
    fStack_d0 = fStack_100;
    fStack_cc = fStack_fc;
    pIStack_c8 = (Il2CppObject *)CONCAT44(uStack_f4,uStack_f8);
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<TrailPoint>_MoveNext__);
      if (!bVar3) break;
      if (pIStack_c8 == (Il2CppObject *)0x0) {
LAB_18069f92c:
        FUN_1802b5710();
        FUN_1802b1490();
        FUN_1802b1490();
        goto LAB_18069f93c;
      }
      if (list == (System_Collections_Generic_List_Vector2D__o *)0x0) {
        FUN_1802b5710();
        goto LAB_18069f92c;
      }
      FUN_180001f30(list,pIStack_c8[1].klass);
    }
    Mathk__Log__ICF1633((Il2CppObject *)auStack_d8,
                        Method_System_Collections_Generic_List_Enumerator<TrailPoint>_Dispose__);
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = (System_Collections_Generic_List_Guid__o *)
                Pair2__GetList(list,false,(MethodInfo *)0x0);
    if (__this_01 == (System_Collections_Generic_List_Guid__o *)0x0) {
LAB_18069f93c:
      FUN_1802b5710();
      break;
    }
    System_Collections_Generic_List<Guid>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_108,__this_01,
               (MethodInfo_134DEC0 *)Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    auStack_a8._4_4_ = auStack_108._4_4_;
    auStack_a8._0_4_ = auStack_108._0_4_;
    fStack_a0 = fStack_100;
    fStack_9c = fStack_fc;
    auStack_98._4_4_ = uStack_f4;
    auStack_98._0_4_ = uStack_f8;
    fStack_90 = (float)uStack_f0;
    fStack_8c = (float)uStack_ec;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                         (MethodInfo_10AE640 *)
                         Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
      if (!bVar3) break;
      UStack_b8.fields.x = 1.0;
      UStack_b8.fields.y = 1.0;
      UStack_b8.fields.z = 1.0;
      auStack_108._0_4_ = auStack_98._0_4_;
      auStack_108._4_4_ = auStack_98._4_4_;
      fStack_100 = fStack_90;
      fStack_fc = fStack_8c;
      Slicer2D_VisualMesh__CreateLine
                (__this,(Pair2_o *)auStack_108,&UStack_b8,lineWidth,zPosition,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)auStack_a8,
                        Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
  }
  FUN_1802b5710();
LAB_18069f946:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Linear_GenerateMesh(Pair2 linearPair, Transform transform, float lineWidth, float zPosition, float size, float lineEndWidth, Slicer2DLineEndingType endingType, int edges) { } | RVA 0x69FC40 | VA 0x18069FC40 | Ghidra 函数: Slicer2D.VisualMesh$$Linear_GenerateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Linear_GenerateMesh
               (Slicer2D_VisualMesh_o *__this,Pair2_o *linearPair,UnityEngine_Transform_o *transform
               ,float lineWidth,float zPosition,float size,float lineEndWidth,int32_t endingType,
               int32_t edges,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_58;
  Pair2_o aPStack_48 [4];
  
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)aPStack_48,transform,(MethodInfo *)0x0);
    UStack_58.fields.x = (pUVar2->fields).x;
    UStack_58.fields.y = (pUVar2->fields).y;
    UStack_58.fields.z = (pUVar2->fields).z;
    aPStack_48[0].fields.a.fields.x = (linearPair->fields).a.fields.x;
    aPStack_48[0].fields.a.fields.y = (linearPair->fields).a.fields.y;
    aPStack_48[0].fields.b.fields.x = (linearPair->fields).b.fields.x;
    aPStack_48[0].fields.b.fields.y = (linearPair->fields).b.fields.y;
    Slicer2D_VisualMesh__CreateLine
              (__this,aPStack_48,&UStack_58,lineWidth,zPosition,(MethodInfo *)0x0);
    Slicer2D_VisualMesh__GenerateSquare
              (__this,(UnityEngine_Vector2_o)(linearPair->fields).a.fields,size,transform,
               lineEndWidth,zPosition,endingType,edges,(MethodInfo *)0x0);
    Slicer2D_VisualMesh__GenerateSquare
              (__this,(UnityEngine_Vector2_o)(linearPair->fields).b.fields,size,transform,
               lineEndWidth,zPosition,endingType,edges,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Linear_GenerateCutMesh(Pair2 linearPair, float cutSize, Transform transform, float lineWidth, float zPosition) { } | RVA 0x69FA20 | VA 0x18069FA20 | Ghidra 函数: Slicer2D.VisualMesh$$Linear_GenerateCutMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Linear_GenerateCutMesh
               (Slicer2D_VisualMesh_o *__this,Pair2_o *linearPair,float cutSize,
               UnityEngine_Transform_o *transform,float lineWidth,float zPosition,MethodInfo *method
               )

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  LinearCut_o *__this_00;
  Vector2List_o list;
  System_Collections_Generic_List_Guid__o *__this_01;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  Pair2_o PStack_88;
  undefined auStack_78 [8];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (DAT_183443176 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_183443176 = '\x01';
  }
  PStack_88.fields.a.fields = (linearPair->fields).a.fields;
  PStack_88.fields.b.fields = (linearPair->fields).b.fields;
  __this_00 = LinearCut__Create(&PStack_88,cutSize,(MethodInfo *)0x0);
  if (__this_00 != (LinearCut_o *)0x0) {
    list = LinearCut__GetPointsList(__this_00,1.0,(MethodInfo *)0x0);
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = (System_Collections_Generic_List_Guid__o *)
                Pair2__GetList(list,true,(MethodInfo *)0x0);
    if (__this_01 != (System_Collections_Generic_List_Guid__o *)0x0) {
      System_Collections_Generic_List<Guid>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_78,__this_01,
                 (MethodInfo_134DEC0 *)Method_System_Collections_Generic_List<Pair2>_GetEnumerator__
                );
      fStack_58 = (float)auStack_78._0_4_;
      fStack_54 = (float)auStack_78._4_4_;
      fStack_50 = fStack_70;
      fStack_4c = fStack_6c;
      fStack_48 = fStack_68;
      fStack_44 = fStack_64;
      fStack_40 = fStack_60;
      fStack_3c = fStack_5c;
      PStack_88.fields.a.fields.x = 0.0;
      PStack_88.fields.a.fields.y = 0.0;
      PStack_88.fields.b.fields = (UnityEngine_Vector2_Fields)&fStack_58;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_58,
                           (MethodInfo_10AE640 *)
                           Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
        fVar5 = fStack_3c;
        fVar4 = fStack_40;
        fVar3 = fStack_44;
        fVar2 = fStack_48;
        if (!bVar6) {
          Mathk__Log__ICF1633((Il2CppObject *)&fStack_58,
                              Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
          return;
        }
        if (transform == (UnityEngine_Transform_o *)0x0) break;
        pUVar7 = UnityEngine_Transform__get_localScale(&UStack_98,transform,(MethodInfo *)0x0);
        UStack_a8.fields.x = (pUVar7->fields).x;
        UStack_a8.fields.y = (pUVar7->fields).y;
        UStack_a8.fields.z = (pUVar7->fields).z;
        auStack_78._0_4_ = fVar2;
        auStack_78._4_4_ = fVar3;
        fStack_70 = fVar4;
        fStack_6c = fVar5;
        Slicer2D_VisualMesh__CreateLine
                  (__this,(Pair2_o *)auStack_78,&UStack_a8,lineWidth,zPosition,(MethodInfo *)0x0);
      }
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Linear_GenerateTrackerMesh(Vector2 pos, Dictionary<Slicer2D, SlicerTrackerObject> trackerList, Transform transform, float lineWidth, float zPosition, float size, Slicer2DLineEndingType endingType, int edges) { } | RVA 0x69FDC0 | VA 0x18069FDC0 | Ghidra 函数: Slicer2D.VisualMesh$$Linear_GenerateTrackerMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Linear_GenerateTrackerMesh
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Vector2_o pos,
               System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *trackerList,
               UnityEngine_Transform_o *transform,float lineWidth,float zPosition,float size,
               int32_t endingType,int32_t edges,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Object_o *x;
  SlicerTrackerObject_o *__this_00;
  undefined auVar2 [16];
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Transform_o *transform_00;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  System_Collections_Generic_List_Guid__o *__this_01;
  UnityEngine_Vector3_o UStack_118;
  Pair2_o PStack_108;
  Pair2_Fields PStack_f8;
  undefined auStack_e8 [8];
  float fStack_e0;
  float fStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined auStack_b8 [8];
  float fStack_b0;
  float fStack_ac;
  undefined auStack_a8 [8];
  float fStack_a0;
  float fStack_9c;
  UnityEngine_Vector3_o UStack_98;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  
  if (DAT_183443177 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<Slicer2D,_SlicerTrackerObject>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Vector2DList_TypeInfo);
    DAT_183443177 = '\x01';
  }
  _auStack_b8 = (Il2CppObject)ZEXT816(0);
  _auStack_a8 = _auStack_b8;
  Slicer2D_VisualMesh__GenerateSquare
            (__this,pos,size,transform,lineWidth,zPosition,endingType,edges,(MethodInfo *)0x0);
  PStack_f8 = (Pair2_Fields)ZEXT816(0);
  Pair2___ctor__ICF4((Pair2_o *)&PStack_f8,pos,pos,(MethodInfo *)0x0);
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Transform__get_localScale(&UStack_98,transform,(MethodInfo *)0x0);
    UStack_118.fields.x = (pUVar8->fields).x;
    UStack_118.fields.y = (pUVar8->fields).y;
    UStack_118.fields.z = (pUVar8->fields).z;
    PStack_108.fields.a = PStack_f8.a;
    PStack_108.fields.b = PStack_f8.b;
    Slicer2D_VisualMesh__CreateLine
              (__this,&PStack_108,&UStack_118,lineWidth,zPosition,(MethodInfo *)0x0);
    if (trackerList != (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *)0x0
       ) {
      System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_e8,
                 (System_Collections_Generic_Dictionary_int__long__o *)trackerList,
                 (MethodInfo_F73A50 *)
                 Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_GetEnumerator__
                );
      fStack_88 = (float)auStack_e8._0_4_;
      fStack_84 = (float)auStack_e8._4_4_;
      fStack_80 = fStack_e0;
      fStack_7c = fStack_dc;
      uStack_78 = uStack_d8;
      uStack_74 = uStack_d4;
      uStack_70 = uStack_d0;
      uStack_6c = uStack_cc;
      uStack_68._0_4_ = (int32_t)uStack_c8;
      uStack_68._4_4_ = uStack_c8._4_4_;
      PStack_108.fields.a.fields.x = 0.0;
      PStack_108.fields.a.fields.y = 0.0;
      PStack_108.fields.b.fields = (UnityEngine_Vector2_Fields)&fStack_88;
LAB_18069fff0:
      do {
        do {
          bVar7 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             &fStack_88,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_MoveNext__
                            );
          if (!bVar7) {
            Mathk__Log__ICF1633((Il2CppObject *)PStack_108.fields.b.fields,
                                Method_System_Collections_Generic_Dictionary_Enumerator<Slicer2D,_SlicerTrackerObject>_Dispose__
                               );
            return;
          }
          x = (UnityEngine_Object_o *)CONCAT44(uStack_74,uStack_78);
          __this_00 = (SlicerTrackerObject_o *)CONCAT44(uStack_6c,uStack_70);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
          ;
        } while (!bVar7);
        if (__this_00 == (SlicerTrackerObject_o *)0x0) goto LAB_1806a0256;
      } while ((__this_00->fields).tracking == false);
      if (x != (UnityEngine_Object_o *)0x0) {
        transform_00 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)x,(MethodInfo *)0x0);
        pSVar9 = SlicerTrackerObject__GetLinearPoints(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(Vector2DList_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar9 = Vector2DList__PointsToWorldSpace(transform_00,pSVar9,(MethodInfo *)0x0);
        if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_01 = (System_Collections_Generic_List_Guid__o *)
                    Pair2__GetList(pSVar9,false,(MethodInfo *)0x0);
        if (__this_01 != (System_Collections_Generic_List_Guid__o *)0x0) {
          System_Collections_Generic_List<Guid>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,__this_01,
                     (MethodInfo_134DEC0 *)
                     Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
          auStack_b8._4_4_ = auStack_e8._4_4_;
          auStack_b8._0_4_ = auStack_e8._0_4_;
          fStack_b0 = fStack_e0;
          fStack_ac = fStack_dc;
          auStack_a8._4_4_ = uStack_d4;
          auStack_a8._0_4_ = uStack_d8;
          fStack_a0 = (float)uStack_d0;
          fStack_9c = (float)uStack_cc;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = (Il2CppObject *)auStack_b8;
          PStack_f8 = (Pair2_Fields)(auVar2 << 0x40);
          while( true ) {
            bVar7 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b8,
                               (MethodInfo_10AE640 *)
                               Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
            if (!bVar7) break;
            fVar3 = (float)auStack_a8._0_4_;
            fVar4 = (float)auStack_a8._4_4_;
            fVar5 = fStack_a0;
            fVar6 = fStack_9c;
            pUVar8 = UnityEngine_Transform__get_localScale(&UStack_98,transform,(MethodInfo *)0x0);
            UStack_118.fields.x = (pUVar8->fields).x;
            UStack_118.fields.y = (pUVar8->fields).y;
            UStack_118.fields.z = (pUVar8->fields).z;
            auStack_e8._0_4_ = fVar3;
            auStack_e8._4_4_ = fVar4;
            fStack_e0 = fVar5;
            fStack_dc = fVar6;
            Slicer2D_VisualMesh__CreateLine
                      (__this,(Pair2_o *)auStack_e8,&UStack_118,lineWidth,zPosition,
                       (MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)auStack_b8,
                              Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
          goto LAB_18069fff0;
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_1806a0256:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void GenerateSquare(Vector2 point, float size, Transform transform, float width, float z, Slicer2DLineEndingType endingType, int edges) { } | RVA 0x69EFA0 | VA 0x18069EFA0 | Ghidra 函数: Slicer2D.VisualMesh$$GenerateSquare ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__GenerateSquare
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Vector2_o point,float size,
               UnityEngine_Transform_o *transform,float width,float z,int32_t endingType,
               int32_t edges,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o b;
  UnityEngine_Vector2_o b_00;
  UnityEngine_Vector2_o b_01;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o a_00;
  UnityEngine_Vector2_o a_01;
  UnityEngine_Vector2_o a_02;
  UnityEngine_Vector2_o b_02;
  UnityEngine_Vector2_o a_03;
  UnityEngine_Vector2_o b_03;
  UnityEngine_Vector3_o *pUVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStack_128;
  float fStack_124;
  UnityEngine_Vector3_o UStack_118;
  Pair2_o PStack_108;
  Pair2_Fields PStack_f8;
  Pair2_Fields PStack_e8;
  Pair2_Fields PStack_d8;
  Pair2_Fields aPStack_c8 [11];
  
  fStack_128 = point.fields.x;
  fStack_124 = point.fields.y;
  if (endingType == 0) {
    PStack_f8 = (Pair2_Fields)ZEXT816(0);
    a_00.fields.y = fStack_124 - size;
    a_00.fields.x = fStack_128 - size;
    b.fields.y = fStack_124 - size;
    b.fields.x = fStack_128 + size;
    Pair2___ctor__ICF4((Pair2_o *)&PStack_f8,a_00,b,(MethodInfo *)0x0);
    if (transform == (UnityEngine_Transform_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pUVar2 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)&PStack_108,transform,(MethodInfo *)0x0);
    UStack_118.fields.x = (pUVar2->fields).x;
    UStack_118.fields.y = (pUVar2->fields).y;
    UStack_118.fields.z = (pUVar2->fields).z;
    PStack_108.fields.a.fields.x = PStack_f8.a.fields.x;
    PStack_108.fields.a.fields.y = PStack_f8.a.fields.y;
    PStack_108.fields.b.fields.x = PStack_f8.b.fields.x;
    PStack_108.fields.b.fields.y = PStack_f8.b.fields.y;
    Slicer2D_VisualMesh__CreateLine(__this,&PStack_108,&UStack_118,width,z,(MethodInfo *)0x0);
    PStack_e8 = (Pair2_Fields)ZEXT816(0);
    a_01.fields.y = fStack_124 - size;
    a_01.fields.x = fStack_128 - size;
    b_00.fields.y = fStack_124 + size;
    b_00.fields.x = fStack_128 - size;
    Pair2___ctor__ICF4((Pair2_o *)&PStack_e8,a_01,b_00,(MethodInfo *)0x0);
    pUVar2 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)&PStack_108,transform,(MethodInfo *)0x0);
    UStack_118.fields.x = (pUVar2->fields).x;
    UStack_118.fields.y = (pUVar2->fields).y;
    UStack_118.fields.z = (pUVar2->fields).z;
    PStack_108.fields.a.fields.x = PStack_e8.a.fields.x;
    PStack_108.fields.a.fields.y = PStack_e8.a.fields.y;
    PStack_108.fields.b.fields.x = PStack_e8.b.fields.x;
    PStack_108.fields.b.fields.y = PStack_e8.b.fields.y;
    Slicer2D_VisualMesh__CreateLine(__this,&PStack_108,&UStack_118,width,z,(MethodInfo *)0x0);
    PStack_d8 = (Pair2_Fields)ZEXT816(0);
    a_02.fields.y = fStack_124 + size;
    a_02.fields.x = fStack_128 + size;
    b_01.fields.y = fStack_124 - size;
    b_01.fields.x = fStack_128 + size;
    Pair2___ctor__ICF4((Pair2_o *)&PStack_d8,a_02,b_01,(MethodInfo *)0x0);
    pUVar2 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)&PStack_108,transform,(MethodInfo *)0x0);
    UStack_118.fields.x = (pUVar2->fields).x;
    UStack_118.fields.y = (pUVar2->fields).y;
    UStack_118.fields.z = (pUVar2->fields).z;
    PStack_108.fields.a.fields.x = PStack_d8.a.fields.x;
    PStack_108.fields.a.fields.y = PStack_d8.a.fields.y;
    PStack_108.fields.b.fields.x = PStack_d8.b.fields.x;
    PStack_108.fields.b.fields.y = PStack_d8.b.fields.y;
    Slicer2D_VisualMesh__CreateLine(__this,&PStack_108,&UStack_118,width,z,(MethodInfo *)0x0);
    aPStack_c8[0] = (Pair2_Fields)ZEXT816(0);
    a.fields.y = fStack_124 + size;
    a.fields.x = fStack_128 + size;
    b_03.fields.y = fStack_124 + size;
    b_03.fields.x = fStack_128 - size;
    Pair2___ctor__ICF4((Pair2_o *)aPStack_c8,a,b_03,(MethodInfo *)0x0);
    pUVar2 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)&PStack_108,transform,(MethodInfo *)0x0);
    UStack_118.fields.x = (pUVar2->fields).x;
    UStack_118.fields.y = (pUVar2->fields).y;
    UStack_118.fields.z = (pUVar2->fields).z;
    PStack_108.fields.a.fields.x = aPStack_c8[0].a.fields.x;
    PStack_108.fields.a.fields.y = aPStack_c8[0].a.fields.y;
    PStack_108.fields.b.fields.x = aPStack_c8[0].b.fields.x;
    PStack_108.fields.b.fields.y = aPStack_c8[0].b.fields.y;
    Slicer2D_VisualMesh__CreateLine(__this,&PStack_108,&UStack_118,width,z,(MethodInfo *)0x0);
  }
  else {
    iVar3 = 0;
    fVar8 = 360.0 / (float)edges;
    if (0 < edges) {
      do {
        fVar4 = (float)FUN_18034bd60((float)(iVar3 + -1) * fVar8 * 0.01745329);
        fVar5 = (float)FUN_18034ca70((float)(iVar3 + -1) * fVar8 * 0.01745329);
        fVar6 = (float)FUN_18034bd60((float)iVar3 * fVar8 * 0.01745329);
        fVar7 = (float)FUN_18034ca70((float)iVar3 * fVar8 * 0.01745329);
        a_03.fields.y = fVar5 * size + fStack_124;
        a_03.fields.x = fVar4 * size + fStack_128;
        PStack_f8 = (Pair2_Fields)ZEXT816(0);
        b_02.fields.y = fVar7 * size + fStack_124;
        b_02.fields.x = fVar6 * size + fStack_128;
        Pair2___ctor__ICF4((Pair2_o *)&PStack_f8,a_03,b_02,(MethodInfo *)0x0);
        if (transform == (UnityEngine_Transform_o *)0x0) {
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pUVar2 = UnityEngine_Transform__get_localScale
                           ((UnityEngine_Vector3_o *)&PStack_108,transform,(MethodInfo *)0x0);
        UStack_118.fields.x = (pUVar2->fields).x;
        UStack_118.fields.y = (pUVar2->fields).y;
        UStack_118.fields.z = (pUVar2->fields).z;
        aPStack_c8[0] = PStack_f8;
        Slicer2D_VisualMesh__CreateLine
                  (__this,(Pair2_o *)aPStack_c8,&UStack_118,width,z,(MethodInfo *)0x0);
        iVar3 = iVar3 + 1;
      } while (iVar3 < edges);
    }
  }
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void CreatePolygon(Transform transform, Polygon2D polygon, float lineOffset, float lineWidth, bool connectedLine) { } | RVA 0x69D3D0 | VA 0x18069D3D0 | Ghidra 函数: Slicer2D.VisualMesh$$CreatePolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__CreatePolygon
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Transform_o *transform,
               Polygon2D_o *polygon,float lineOffset,float lineWidth,bool connectedLine,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Vector2D__o *pSVar2;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar3;
  float fVar4;
  float fVar5;
  Il2CppObject *pIVar6;
  bool bVar7;
  Vector2D_o *pVVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Vector2_Fields UVar10;
  UnityEngine_Vector3_o *pUVar11;
  uint uVar12;
  int32_t iVar13;
  float fStackX_18;
  float fStackX_1c;
  float fStack_f8;
  float fStack_f4;
  UnityEngine_Vector3_o UStack_e8;
  Pair2_o PStack_d8;
  undefined auStack_c8 [16];
  Il2CppObject *pIStack_b8;
  undefined auStack_a8 [8];
  float fStack_a0;
  float fStack_9c;
  Il2CppObject *pIStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_183443178 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_183443178 = '\x01';
  }
  auStack_c8 = ZEXT816(0);
  pIStack_b8 = (Il2CppObject *)0x0;
  if ((polygon != (Polygon2D_o *)0x0) &&
     (pSVar2 = (polygon->fields).pointsList,
     pSVar2 != (System_Collections_Generic_List_Vector2D__o *)0x0)) {
    iVar1 = (pSVar2->fields)._size;
    uVar12 = connectedLine ^ 1;
    iVar13 = 0;
    if (connectedLine) {
      iVar13 = iVar1 + -1;
    }
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Pair2_TypeInfo);
    }
    pSVar2 = (polygon->fields).pointsList;
    if ((pSVar2 != (System_Collections_Generic_List_Vector2D__o *)0x0) &&
       (pVVar8 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar2,iVar13,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__),
       pVVar8 != (Vector2D_o *)0x0)) {
      UVar9 = Vector2D__ToVector2(pVVar8,(MethodInfo *)0x0);
      fStackX_18 = UVar9.fields.x;
      fStackX_1c = UVar9.fields.y;
      fVar4 = fStackX_18;
      fVar5 = fStackX_1c;
      for (; (int)uVar12 < iVar1; uVar12 = uVar12 + 1) {
        pSVar2 = (polygon->fields).pointsList;
        if ((pSVar2 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
           (pVVar8 = (Vector2D_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar2,uVar12,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__),
           pVVar8 == (Vector2D_o *)0x0)) goto LAB_18069d84b;
        UVar10 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar8,(MethodInfo *)0x0);
        fStackX_18 = UVar10.x;
        fStackX_1c = UVar10.y;
        if (transform == (UnityEngine_Transform_o *)0x0) goto LAB_18069d84b;
        pUVar11 = UnityEngine_Transform__get_localScale(aUStack_88,transform,(MethodInfo *)0x0);
        UStack_e8.fields.x = (pUVar11->fields).x;
        UStack_e8.fields.y = (pUVar11->fields).y;
        UStack_e8.fields.z = (pUVar11->fields).z;
        PStack_d8.fields.a.fields.y = fVar5;
        PStack_d8.fields.a.fields.x = fVar4;
        PStack_d8.fields.b.fields = UVar10;
        Slicer2D_VisualMesh__CreateLine
                  (__this,&PStack_d8,&UStack_e8,lineWidth,lineOffset,(MethodInfo *)0x0);
        fVar4 = fStackX_18;
        fVar5 = fStackX_1c;
      }
      __this_00 = (polygon->fields).holesList;
      if (__this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                   (System_Collections_Generic_List_object__o *)__this_00,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
        pIStack_b8 = pIStack_98;
        PStack_d8.fields.a.fields.x = 0.0;
        PStack_d8.fields.a.fields.y = 0.0;
        PStack_d8.fields.b.fields = (UnityEngine_Vector2_Fields)auStack_c8;
        while( true ) {
          bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                            );
          pIVar6 = pIStack_b8;
          if (!bVar7) {
            Mathk__Log__ICF1633((Il2CppObject *)auStack_c8,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            return;
          }
          if (pIStack_b8 == (Il2CppObject *)0x0) goto LAB_18069d83f;
          if (pIStack_b8[1].klass == (Il2CppClass *)0x0) break;
          iVar1 = *(int *)&((pIStack_b8[1].klass)->_1).namespaze;
          uVar12 = connectedLine ^ 1;
          iVar13 = 0;
          if (connectedLine) {
            iVar13 = iVar1 + -1;
          }
          pVVar8 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pIStack_b8[1].klass,iVar13,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          if (pVVar8 == (Vector2D_o *)0x0) {
LAB_18069d835:
            FUN_1802b5710();
            break;
          }
          UVar9 = Vector2D__ToVector2(pVVar8,(MethodInfo *)0x0);
          fStackX_18 = UVar9.fields.x;
          fStack_f8 = fStackX_18;
          fStackX_1c = UVar9.fields.y;
          fStack_f4 = fStackX_1c;
          for (; (int)uVar12 < iVar1; uVar12 = uVar12 + 1) {
            if (pIVar6[1].klass == (Il2CppClass *)0x0) {
LAB_18069d830:
              FUN_1802b5710();
              goto LAB_18069d835;
            }
            pVVar8 = (Vector2D_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pIVar6[1].klass,uVar12,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            if (pVVar8 == (Vector2D_o *)0x0) {
LAB_18069d82b:
              FUN_1802b5710();
              goto LAB_18069d830;
            }
            UVar9 = Vector2D__ToVector2(pVVar8,(MethodInfo *)0x0);
            fStackX_18 = UVar9.fields.x;
            fStackX_1c = UVar9.fields.y;
            if (transform == (UnityEngine_Transform_o *)0x0) {
              FUN_1802b5710();
              goto LAB_18069d82b;
            }
            pUVar11 = UnityEngine_Transform__get_localScale(aUStack_88,transform,(MethodInfo *)0x0);
            UStack_e8.fields.x = (pUVar11->fields).x;
            UStack_e8.fields.y = (pUVar11->fields).y;
            UStack_e8.fields.z = (pUVar11->fields).z;
            auStack_a8._0_4_ = fStack_f8;
            auStack_a8._4_4_ = fStack_f4;
            fStack_a0 = fStackX_18;
            fStack_9c = fStackX_1c;
            Slicer2D_VisualMesh__CreateLine
                      (__this,(Pair2_o *)auStack_a8,&UStack_e8,lineWidth,lineOffset,
                       (MethodInfo *)0x0);
            fStack_f8 = fStackX_18;
            fStack_f4 = fStackX_1c;
          }
        }
        FUN_1802b5710();
LAB_18069d83f:
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
  }
LAB_18069d84b:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void CreateBox(float size) { } | RVA 0x69CAE0 | VA 0x18069CAE0 | Ghidra 函数: Slicer2D.VisualMesh$$CreateBox ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__CreateBox(Slicer2D_VisualMesh_o *__this,float size,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  aUStack_48[0].fields._0_8_ = CONCAT44(size,size) ^ 0x8000000080000000;
  aUStack_48[0].fields.z = 0.0;
  Slicer2D_VisualMesh__AddVertice(__this,aUStack_48,(MethodInfo *)0x0);
  aUStack_48[0].fields.z = 0.0;
  aUStack_48[0].fields._0_8_ = CONCAT44(size,size) ^ 0x8000000000000000;
  Slicer2D_VisualMesh__AddVertice(__this,aUStack_48,(MethodInfo *)0x0);
  aUStack_48[0].fields.z = 0.0;
  aUStack_48[0].fields.y = size;
  aUStack_48[0].fields.x = size;
  Slicer2D_VisualMesh__AddVertice(__this,aUStack_48,(MethodInfo *)0x0);
  aUStack_48[0].fields.z = 0.0;
  aUStack_48[0].fields._0_8_ = CONCAT44(size,size) ^ 0x80000000;
  Slicer2D_VisualMesh__AddVertice(__this,aUStack_48,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f800000,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f8000003f800000,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f800000,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 1,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 2,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 2,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 3,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris,(MethodInfo *)0x0);
  piVar1 = &(__this->fields).tris;
  *piVar1 = *piVar1 + 4;
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void CreateLine(Pair2 pair, Vector3 transformScale, float lineWidth, float z = 0) { } | RVA 0x69CC80 | VA 0x18069CC80 | Ghidra 函数: Slicer2D.VisualMesh$$CreateLine ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__CreateLine
               (Slicer2D_VisualMesh_o *__this,Pair2_o *pair,UnityEngine_Vector3_o *transformScale,
               float lineWidth,float z,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  UnityEngine_Vector2_o scale;
  UnityEngine_Vector2_o scale_00;
  UnityEngine_Vector2_o scale_01;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_o scale_02;
  UnityEngine_Vector2_o v_00;
  UnityEngine_Vector2_o scale_03;
  UnityEngine_Vector2_o scale_04;
  UnityEngine_Vector2_o scale_05;
  UnityEngine_Vector2_o scale_06;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Vector2_Fields v_01;
  UnityEngine_Vector2_Fields v_02;
  UnityEngine_Vector2_Fields UVar5;
  float rot;
  float distance;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2_Fields UStack_e8;
  float fStack_e0;
  UnityEngine_Vector2_Fields UStack_d8;
  float fStack_d0;
  
  distance = lineWidth / 6.0;
  rot = Extensions_Vector2Extension__Atan2
                  ((UnityEngine_Vector2_o)(pair->fields).a.fields,
                   (UnityEngine_Vector2_o)(pair->fields).b.fields,(MethodInfo *)0x0);
  fVar7 = 1.0 / (transformScale->fields).x;
  fVar2 = (pair->fields).b.fields.y;
  fVar6 = 1.0 / (transformScale->fields).y;
  scale.fields.y = fVar6;
  scale.fields.x = fVar7;
  UVar3 = (UnityEngine_Vector2_Fields)
          Extensions_Vector2Extension__Push
                    ((UnityEngine_Vector2_o)(pair->fields).a.fields,rot + 1.570796,distance,scale,
                     (MethodInfo *)0x0);
  scale_00.fields.y = fVar6;
  scale_00.fields.x = fVar7;
  UVar4 = (UnityEngine_Vector2_Fields)
          Extensions_Vector2Extension__Push
                    ((UnityEngine_Vector2_o)(pair->fields).a.fields,rot - 1.570796,distance,scale_00
                     ,(MethodInfo *)0x0);
  scale_01.fields.y = fVar6;
  scale_01.fields.x = fVar7;
  v.fields.y = fVar2;
  v.fields.x = (pair->fields).b.fields.x;
  v_01 = (UnityEngine_Vector2_Fields)
         Extensions_Vector2Extension__Push(v,rot + 1.570796,distance,scale_01,(MethodInfo *)0x0);
  scale_02.fields.y = fVar6;
  scale_02.fields.x = fVar7;
  v_00.fields.y = fVar2;
  v_00.fields.x = (pair->fields).b.fields.x;
  v_02 = (UnityEngine_Vector2_Fields)
         Extensions_Vector2Extension__Push(v_00,rot - 1.570796,distance,scale_02,(MethodInfo *)0x0);
  fStack_e0 = z;
  UStack_e8 = v_01;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_e8,(MethodInfo *)0x0);
  fStack_e0 = z;
  UStack_e8 = UVar3;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_e8,(MethodInfo *)0x0);
  fStack_e0 = z;
  UStack_e8 = UVar4;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_e8,(MethodInfo *)0x0);
  fStack_e0 = z;
  UStack_e8 = v_02;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_e8,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f8000003eaaaaab,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f8000003f2aaaaa,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f2aaaaa,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3eaaaaab,(MethodInfo *)0x0);
  scale_03.fields.y = fVar6;
  scale_03.fields.x = fVar7;
  UVar5 = (UnityEngine_Vector2_Fields)
          Extensions_Vector2Extension__Push
                    ((UnityEngine_Vector2_o)UVar3,rot,distance,scale_03,(MethodInfo *)0x0);
  scale_04.fields.y = fVar6;
  scale_04.fields.x = fVar7;
  UStack_e8 = (UnityEngine_Vector2_Fields)
              Extensions_Vector2Extension__Push
                        ((UnityEngine_Vector2_o)UVar4,rot,distance,scale_04,(MethodInfo *)0x0);
  fStack_d0 = z;
  UStack_d8 = UVar3;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  fStack_d0 = z;
  UStack_d8 = UVar5;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  UStack_d8 = UStack_e8;
  fStack_d0 = z;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  fStack_d0 = z;
  UStack_d8 = UVar4;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f8000003eaaaaab,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f80000000000000,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3eaaaaab,(MethodInfo *)0x0);
  scale_05.fields.y = fVar6;
  scale_05.fields.x = fVar7;
  UVar3 = (UnityEngine_Vector2_Fields)
          Extensions_Vector2Extension__Push
                    ((UnityEngine_Vector2_o)v_01,rot - 3.141593,distance,scale_05,(MethodInfo *)0x0)
  ;
  scale_06.fields.y = fVar6;
  scale_06.fields.x = fVar7;
  UVar4 = (UnityEngine_Vector2_Fields)
          Extensions_Vector2Extension__Push
                    ((UnityEngine_Vector2_o)v_02,rot - 3.141593,distance,scale_06,(MethodInfo *)0x0)
  ;
  fStack_d0 = z;
  UStack_d8 = UVar3;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  fStack_d0 = z;
  UStack_d8 = v_01;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  fStack_d0 = z;
  UStack_d8 = v_02;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  fStack_d0 = z;
  UStack_d8 = UVar4;
  Slicer2D_VisualMesh__AddVertice(__this,(UnityEngine_Vector3_o *)&UStack_d8,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f80000000000000,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3f8000003eaaaaab,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x3eaaaaab,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddUV(__this,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 1,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 2,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 2,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 3,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 4,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 5,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 6,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 6,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 7,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 4,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 8,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 9,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 10,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 10,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 0xb,(MethodInfo *)0x0);
  Slicer2D_VisualMesh__AddTriangle(__this,(__this->fields).tris + 8,(MethodInfo *)0x0);
  piVar1 = &(__this->fields).tris;
  *piVar1 = *piVar1 + 0xc;
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Draw(Transform transform, Material material, int id = 0) { } | RVA 0x69D9F0 | VA 0x18069D9F0 | Ghidra 函数: Slicer2D.VisualMesh$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Draw
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Transform_o *transform,
               UnityEngine_Material_o *material,int32_t id,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_Quaternion_o *pUVar20;
  UnityEngine_Matrix4x4_o *pUVar21;
  UnityEngine_Mesh_o *mesh;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Quaternion_o UStack_98;
  UnityEngine_Matrix4x4_o aUStack_88 [2];
  
  if (DAT_183443179 == '\0') {
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    DAT_183443179 = '\x01';
  }
  if (transform != (UnityEngine_Transform_o *)0x0) {
    pUVar19 = UnityEngine_Transform__get_position(&UStack_a8,transform,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar19->fields).x;
    uVar1._4_4_ = (pUVar19->fields).y;
    fVar2 = (pUVar19->fields).z;
    pUVar20 = UnityEngine_Transform__get_rotation(&UStack_98,transform,(MethodInfo *)0x0);
    fVar4 = (pUVar20->fields).x;
    fVar5 = (pUVar20->fields).y;
    fVar6 = (pUVar20->fields).z;
    fVar7 = (pUVar20->fields).w;
    pUVar19 = UnityEngine_Transform__get_lossyScale(&UStack_a8,transform,(MethodInfo *)0x0);
    UStack_b8.fields.x = (pUVar19->fields).x;
    UStack_b8.fields.y = (pUVar19->fields).y;
    UStack_b8.fields.z = (pUVar19->fields).z;
    UStack_a8.fields._0_8_ = uVar1;
    UStack_a8.fields.z = fVar2;
    UStack_98.fields.x = fVar4;
    UStack_98.fields.y = fVar5;
    UStack_98.fields.z = fVar6;
    UStack_98.fields.w = fVar7;
    pUVar21 = UnityEngine_Matrix4x4__TRS
                        (aUStack_88,&UStack_a8,&UStack_98,&UStack_b8,(MethodInfo *)0x0);
    fVar2 = (pUVar21->fields).m00;
    fVar4 = (pUVar21->fields).m10;
    fVar5 = (pUVar21->fields).m20;
    fVar6 = (pUVar21->fields).m30;
    fVar7 = (pUVar21->fields).m01;
    fVar8 = (pUVar21->fields).m11;
    fVar9 = (pUVar21->fields).m21;
    fVar10 = (pUVar21->fields).m31;
    fVar11 = (pUVar21->fields).m02;
    fVar12 = (pUVar21->fields).m12;
    fVar13 = (pUVar21->fields).m22;
    fVar14 = (pUVar21->fields).m32;
    fVar15 = (pUVar21->fields).m03;
    fVar16 = (pUVar21->fields).m13;
    fVar17 = (pUVar21->fields).m23;
    fVar18 = (pUVar21->fields).m33;
    mesh = Slicer2D_VisualMesh__GetMesh(__this,id,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aUStack_88[0].fields.m00 = fVar2;
    aUStack_88[0].fields.m10 = fVar4;
    aUStack_88[0].fields.m20 = fVar5;
    aUStack_88[0].fields.m30 = fVar6;
    aUStack_88[0].fields.m01 = fVar7;
    aUStack_88[0].fields.m11 = fVar8;
    aUStack_88[0].fields.m21 = fVar9;
    aUStack_88[0].fields.m31 = fVar10;
    aUStack_88[0].fields.m02 = fVar11;
    aUStack_88[0].fields.m12 = fVar12;
    aUStack_88[0].fields.m22 = fVar13;
    aUStack_88[0].fields.m32 = fVar14;
    aUStack_88[0].fields.m03 = fVar15;
    aUStack_88[0].fields.m13 = fVar16;
    aUStack_88[0].fields.m23 = fVar17;
    aUStack_88[0].fields.m33 = fVar18;
    UnityEngine_Graphics__DrawMesh(mesh,aUStack_88,material,0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.VisualMesh :: public void Draw(Material material, int id = 0) { } | RVA 0x69D860 | VA 0x18069D860 | Ghidra 函数: Slicer2D.VisualMesh$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_VisualMesh__Draw
               (Slicer2D_VisualMesh_o *__this,UnityEngine_Material_o *material,int32_t id,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Quaternion_o *pUVar19;
  UnityEngine_Matrix4x4_o *pUVar20;
  UnityEngine_Mesh_o *mesh;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Quaternion_o UStack_98;
  UnityEngine_Matrix4x4_o aUStack_88 [2];
  
  if (DAT_18344317a == '\0') {
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    DAT_18344317a = '\x01';
  }
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1._0_4_ = (pUVar3->zeroVector).fields.x;
  uVar1._4_4_ = (pUVar3->zeroVector).fields.y;
  fVar2 = (pUVar3->zeroVector).fields.z;
  UStack_b8.fields.z = 0.0;
  UStack_b8.fields.x = 0.0;
  UStack_b8.fields.y = 0.0;
  pUVar19 = UnityEngine_Quaternion__Internal_FromEulerRad(&UStack_98,&UStack_b8,(MethodInfo *)0x0);
  UStack_b8.fields.z = 1.0;
  UStack_b8.fields.x = 1.0;
  UStack_b8.fields.y = 1.0;
  UStack_98.fields.x = (pUVar19->fields).x;
  UStack_98.fields.y = (pUVar19->fields).y;
  UStack_98.fields.z = (pUVar19->fields).z;
  UStack_98.fields.w = (pUVar19->fields).w;
  UStack_a8.fields._0_8_ = uVar1;
  UStack_a8.fields.z = fVar2;
  pUVar20 = UnityEngine_Matrix4x4__TRS
                      (aUStack_88,&UStack_a8,&UStack_98,&UStack_b8,(MethodInfo *)0x0);
  fVar2 = (pUVar20->fields).m00;
  fVar4 = (pUVar20->fields).m10;
  fVar5 = (pUVar20->fields).m20;
  fVar6 = (pUVar20->fields).m30;
  fVar7 = (pUVar20->fields).m01;
  fVar8 = (pUVar20->fields).m11;
  fVar9 = (pUVar20->fields).m21;
  fVar10 = (pUVar20->fields).m31;
  fVar11 = (pUVar20->fields).m02;
  fVar12 = (pUVar20->fields).m12;
  fVar13 = (pUVar20->fields).m22;
  fVar14 = (pUVar20->fields).m32;
  fVar15 = (pUVar20->fields).m03;
  fVar16 = (pUVar20->fields).m13;
  fVar17 = (pUVar20->fields).m23;
  fVar18 = (pUVar20->fields).m33;
  mesh = Slicer2D_VisualMesh__GetMesh(__this,id,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_88[0].fields.m00 = fVar2;
  aUStack_88[0].fields.m10 = fVar4;
  aUStack_88[0].fields.m20 = fVar5;
  aUStack_88[0].fields.m30 = fVar6;
  aUStack_88[0].fields.m01 = fVar7;
  aUStack_88[0].fields.m11 = fVar8;
  aUStack_88[0].fields.m21 = fVar9;
  aUStack_88[0].fields.m31 = fVar10;
  aUStack_88[0].fields.m02 = fVar11;
  aUStack_88[0].fields.m12 = fVar12;
  aUStack_88[0].fields.m22 = fVar13;
  aUStack_88[0].fields.m32 = fVar14;
  aUStack_88[0].fields.m03 = fVar15;
  aUStack_88[0].fields.m13 = fVar16;
  aUStack_88[0].fields.m23 = fVar17;
  aUStack_88[0].fields.m33 = fVar18;
  UnityEngine_Graphics__DrawMesh(mesh,aUStack_88,material,0,(MethodInfo *)0x0);
  return;
}
