/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Triangulator :: public void .ctor(Vector2[] points) { } | RVA 0x5B6480 | VA 0x1805B6480 | Ghidra 函数: Triangulator$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Triangulator___ctor(Triangulator_o *__this,UnityEngine_Vector2_array *points,MethodInfo *method
                        )

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Vector2__o *pSVar4;
  uint uVar5;
  
  if (DAT_1834429eb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    DAT_1834429eb = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Vector2__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields).m_points = pSVar4;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar4 = (System_Collections_Generic_List_Vector2__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<Vector2>___ctor
            (pSVar4,(System_Collections_Generic_IEnumerable_T__o *)points,
             (MethodInfo_141D960 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields).m_points = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== Triangulator :: public static Mesh Create(Vector2[] vertices2D, Vector2 UVScale, Vector2 UVOffset) { } | RVA 0x5B5A00 | VA 0x1805B5A00 | Ghidra 函数: Triangulator$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
Triangulator__Create
          (UnityEngine_Vector2_array *vertices2D,UnityEngine_Vector2_o UVScale,
          UnityEngine_Vector2_o UVOffset,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  Triangulator_o *__this;
  System_Collections_Generic_List_Vector2__o *pSVar4;
  System_Int32_array *value;
  UnityEngine_Vector3_array *value_00;
  UnityEngine_Vector2_array *value_01;
  UnityEngine_Mesh_o *pUVar5;
  uint uVar6;
  UnityEngine_Vector2_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (DAT_1834429ec == '\0') {
    FUN_1802b54c0(&UnityEngine_Mesh_TypeInfo);
    FUN_1802b54c0(&Triangulator_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834429ec = '\x01';
  }
  __this = (Triangulator_o *)thunk_FUN_1802f0450(Triangulator_TypeInfo);
  if (DAT_1834429eb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    DAT_1834429eb = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Vector2__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields).m_points = pSVar4;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar4 = (System_Collections_Generic_List_Vector2__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<Vector2>___ctor
            (pSVar4,(System_Collections_Generic_IEnumerable_T__o *)vertices2D,
             (MethodInfo_141D960 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  (__this->fields).m_points = pSVar4;
  thunk_FUN_180331db0(&__this->fields);
  value = Triangulator__Triangulate(__this,(MethodInfo *)0x0);
  if (vertices2D != (UnityEngine_Vector2_array *)0x0) {
    value_00 = (UnityEngine_Vector3_array *)
               FUN_1802b4870(UnityEngine_Vector3___TypeInfo,*(undefined4 *)&vertices2D->max_length);
    value_01 = (UnityEngine_Vector2_array *)
               FUN_1802b4870(UnityEngine_Vector2___TypeInfo,*(undefined4 *)&vertices2D->max_length);
    uVar6 = 0;
    if (value_00 != (UnityEngine_Vector3_array *)0x0) {
      fStack_44 = UVOffset.fields.y;
      pUVar7 = vertices2D->m_Items;
      fStack_48 = UVOffset.fields.x;
      pUVar8 = value_00->m_Items;
      fStack_3c = UVScale.fields.y;
      fStack_40 = UVScale.fields.x;
      for (; (int)uVar6 < *(int *)&value_00->max_length; uVar6 = uVar6 + 1) {
        if ((*(uint *)&vertices2D->max_length <= uVar6) || (*(uint *)&value_00->max_length <= uVar6)
           ) {
LAB_1805b5ca7:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          pUVar5 = (UnityEngine_Mesh_o *)(*pcVar2)();
          return pUVar5;
        }
        uVar3 = CONCAT44((pUVar7->fields).y,(pUVar7->fields).x);
        (pUVar8->fields).x = (float)(int)uVar3;
        (pUVar8->fields).y = (float)(int)((ulonglong)uVar3 >> 0x20);
        (pUVar8->fields).z = 0.0;
        if (*(uint *)&vertices2D->max_length <= uVar6) goto LAB_1805b5ca7;
        fVar1 = (pUVar7->fields).y;
        if (value_01 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805b5ca1;
        if (*(uint *)&value_01->max_length <= uVar6) goto LAB_1805b5ca7;
        *(float *)((longlong)pUVar7 + ((longlong)value_01 - (longlong)vertices2D)) =
             (pUVar7->fields).x / fStack_40 + 0.5 + fStack_48;
        pUVar8 = pUVar8 + 1;
        *(float *)((longlong)pUVar7 + (longlong)value_01 + (4 - (longlong)vertices2D)) =
             fVar1 / fStack_3c + 0.5 + fStack_44;
        pUVar7 = pUVar7 + 1;
      }
      pUVar5 = (UnityEngine_Mesh_o *)thunk_FUN_1802f0450(UnityEngine_Mesh_TypeInfo);
      UnityEngine_Mesh___ctor(pUVar5,(MethodInfo *)0x0);
      if (pUVar5 != (UnityEngine_Mesh_o *)0x0) {
        UnityEngine_Mesh__set_vertices(pUVar5,value_00,(MethodInfo *)0x0);
        UnityEngine_Mesh__set_triangles(pUVar5,value,(MethodInfo *)0x0);
        UnityEngine_Mesh__set_uv(pUVar5,value_01,(MethodInfo *)0x0);
        UnityEngine_Mesh__RecalculateNormals(pUVar5,(MethodInfo *)0x0);
        UnityEngine_Mesh__RecalculateBounds(pUVar5,(MethodInfo *)0x0);
        return pUVar5;
      }
    }
  }
LAB_1805b5ca1:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar5 = (UnityEngine_Mesh_o *)(*pcVar2)();
  return pUVar5;
}

/* ==================== Triangulator :: public int[] Triangulate() { } | RVA 0x5B6070 | VA 0x1805B6070 | Ghidra 函数: Triangulator$$Triangulate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array * Triangulator__Triangulate(Triangulator_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  System_Collections_Generic_List_Vector2__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  System_Collections_Generic_List_object__o *__this_00;
  System_Int32_array *pSVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Vector2_o UVar9;
  System_Object_array *pSVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  int32_t *piVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  int index;
  uint n;
  longlong lVar19;
  float fVar20;
  float fStackX_18;
  float fStackX_1c;
  float fStackX_20;
  float fStackX_24;
  
  if (DAT_1834429ed == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Reverse__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_ToArray__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
    DAT_1834429ed = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
  pSVar3 = (__this->fields).m_points;
  if (pSVar3 != (System_Collections_Generic_List_Vector2__o *)0x0) {
    n = (pSVar3->fields)._size;
    uVar18 = (ulonglong)(int)n;
    if (2 < (int)n) {
      pSVar7 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,n);
      if (DAT_1834429ee == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
        DAT_1834429ee = '\x01';
      }
      pSVar3 = (__this->fields).m_points;
      if (pSVar3 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b6478;
      iVar16 = (pSVar3->fields)._size;
      fVar20 = 0.0;
      iVar17 = 0;
      iVar1 = iVar16 + -1;
      if (0 < iVar16) {
        do {
          index = iVar17;
          pSVar3 = (__this->fields).m_points;
          if (pSVar3 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b6478;
          UVar8 = System_Collections_Generic_List<Vector2>__get_Item
                            (pSVar3,iVar1,
                             (MethodInfo_141EF40 *)
                             Method_System_Collections_Generic_List<Vector2>_get_Item__);
          pSVar3 = (__this->fields).m_points;
          if (pSVar3 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b6478;
          UVar9 = System_Collections_Generic_List<Vector2>__get_Item
                            (pSVar3,index,
                             (MethodInfo_141EF40 *)
                             Method_System_Collections_Generic_List<Vector2>_get_Item__);
          fStackX_18 = UVar8.fields.x;
          fStackX_1c = UVar8.fields.y;
          fStackX_24 = UVar9.fields.y;
          fStackX_20 = UVar9.fields.x;
          fVar20 = fVar20 + (fStackX_18 * fStackX_24 - fStackX_1c * fStackX_20);
          iVar17 = index + 1;
          iVar1 = index;
        } while (index + 1 < iVar16);
      }
      uVar6 = 0;
      if (0.0 < fVar20 * 0.5) {
        lVar19 = 0;
        piVar14 = pSVar7->m_Items;
        if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805b6478;
        do {
          if (*(uint *)&pSVar7->max_length <= uVar6) goto LAB_1805b6472;
          *piVar14 = uVar6;
          lVar19 = lVar19 + 1;
          uVar6 = uVar6 + 1;
          piVar14 = piVar14 + 1;
        } while (lVar19 < (longlong)uVar18);
      }
      else {
        lVar19 = 0;
        piVar14 = pSVar7->m_Items;
        uVar11 = n;
        if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805b6478;
        do {
          uVar11 = uVar11 - 1;
          if (*(uint *)&pSVar7->max_length <= uVar6) goto LAB_1805b6472;
          *piVar14 = uVar11;
          uVar6 = uVar6 + 1;
          piVar14 = piVar14 + 1;
          lVar19 = lVar19 + 1;
        } while (lVar19 < (longlong)uVar18);
      }
      uVar6 = n - 1;
      lVar19 = (longlong)(int)uVar6;
      iVar16 = n * 2;
      while (0 < iVar16) {
        iVar16 = iVar16 + -1;
        lVar15 = 0;
        if ((int)uVar6 < (int)n) {
          lVar15 = lVar19;
        }
        uVar11 = 0;
        if ((int)uVar6 < (int)n) {
          uVar11 = uVar6;
        }
        uVar12 = uVar11 + 1;
        iVar17 = (int)uVar18;
        lVar19 = 0;
        if ((int)uVar12 < iVar17) {
          lVar19 = lVar15 + 1;
        }
        uVar6 = 0;
        if ((int)uVar12 < iVar17) {
          uVar6 = uVar12;
        }
        uVar12 = 0;
        if ((int)(uVar6 + 1) < iVar17) {
          uVar12 = uVar6 + 1;
        }
        bVar5 = Triangulator__Snip(__this,uVar11,uVar6,uVar12,n,pSVar7,(MethodInfo *)0x0);
        if (bVar5) {
          if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1805b6478;
          if (((*(uint *)&pSVar7->max_length <= uVar11) || (*(uint *)&pSVar7->max_length <= uVar6))
             || (iVar1 = pSVar7->m_Items[lVar19], *(uint *)&pSVar7->max_length <= uVar12)) {
LAB_1805b6472:
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            pSVar7 = (System_Int32_array *)(*pcVar4)();
            return pSVar7;
          }
          lVar13 = 8;
          if ((int)(uVar6 + 1) < iVar17) {
            lVar13 = lVar19 + 9;
          }
          iVar2 = pSVar7->m_Items[lVar13 + -8];
          if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805b6478;
          FUN_1800034e0(__this_00,pSVar7->m_Items[lVar15],
                        Method_System_Collections_Generic_List<int>_Add__);
          FUN_1800034e0(__this_00,iVar1,Method_System_Collections_Generic_List<int>_Add__);
          FUN_1800034e0(__this_00,iVar2,Method_System_Collections_Generic_List<int>_Add__);
          lVar15 = lVar19 + 1;
          if (lVar15 < (int)n) {
            piVar14 = pSVar7->m_Items + lVar19 + 1;
            uVar11 = uVar6;
            uVar12 = uVar6;
            do {
              uVar12 = uVar12 + 1;
              if ((*(uint *)&pSVar7->max_length <= uVar12) ||
                 (*(uint *)&pSVar7->max_length <= uVar11)) goto LAB_1805b6472;
              uVar11 = uVar11 + 1;
              piVar14[-1] = *piVar14;
              piVar14 = piVar14 + 1;
              lVar15 = lVar15 + 1;
            } while (lVar15 < (int)n);
          }
          n = n - 1;
          iVar16 = n * 2;
          if ((int)n < 3) {
            System_Collections_Generic_List<int>__Reverse
                      ((System_Collections_Generic_List_int__o *)__this_00,
                       (MethodInfo_137ADB0 *)Method_System_Collections_Generic_List<int>_Reverse__);
            goto LAB_1805b6431;
          }
        }
        uVar18 = (ulonglong)n;
      }
    }
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
LAB_1805b6431:
      pSVar10 = System_Collections_Generic_List<object>__ToArray
                          (__this_00,
                           (MethodInfo_1350FE0 *)
                           Method_System_Collections_Generic_List<int>_ToArray__);
      return (System_Int32_array *)pSVar10;
    }
  }
LAB_1805b6478:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Int32_array *)(*pcVar4)();
  return pSVar7;
}

/* ==================== Triangulator :: private float Area() { } | RVA 0x5B5910 | VA 0x1805B5910 | Ghidra 函数: Triangulator$$Area ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Triangulator__Area(Triangulator_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Vector2__o *pSVar2;
  code *pcVar3;
  int32_t index;
  int iVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector2_o UVar6;
  int index_00;
  float fVar7;
  float fStackX_8;
  float fStackX_c;
  float fStackX_18;
  float fStackX_1c;
  
  if (DAT_1834429ee == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    DAT_1834429ee = '\x01';
  }
  pSVar2 = (__this->fields).m_points;
  if (pSVar2 != (System_Collections_Generic_List_Vector2__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    fVar7 = 0.0;
    iVar4 = 0;
    index = iVar1 + -1;
    if (0 < iVar1) {
      do {
        index_00 = iVar4;
        pSVar2 = (__this->fields).m_points;
        if (pSVar2 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b59ee;
        UVar5 = System_Collections_Generic_List<Vector2>__get_Item
                          (pSVar2,index,
                           (MethodInfo_141EF40 *)
                           Method_System_Collections_Generic_List<Vector2>_get_Item__);
        pSVar2 = (__this->fields).m_points;
        if (pSVar2 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_1805b59ee;
        UVar6 = System_Collections_Generic_List<Vector2>__get_Item
                          (pSVar2,index_00,
                           (MethodInfo_141EF40 *)
                           Method_System_Collections_Generic_List<Vector2>_get_Item__);
        fStackX_c = UVar6.fields.y;
        fStackX_8 = UVar6.fields.x;
        fStackX_18 = UVar5.fields.x;
        fStackX_1c = UVar5.fields.y;
        fVar7 = fVar7 + (fStackX_c * fStackX_18 - fStackX_8 * fStackX_1c);
        iVar4 = index_00 + 1;
        index = index_00;
      } while (index_00 + 1 < iVar1);
    }
    return fVar7 * 0.5;
  }
LAB_1805b59ee:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar7 = (float)(*pcVar3)();
  return fVar7;
}

/* ==================== Triangulator :: private bool Snip(int u, int v, int w, int n, int[] V) { } | RVA 0x5B5DC0 | VA 0x1805B5DC0 | Ghidra 函数: Triangulator$$Snip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Triangulator__Snip(Triangulator_o *__this,int32_t u,int32_t v,int32_t w,int32_t n,
                       System_Int32_array *V,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2__o *pSVar1;
  code *pcVar2;
  System_Int32_array *pSVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_Vector2_o A;
  UnityEngine_Vector2_o B;
  UnityEngine_Vector2_o C;
  UnityEngine_Vector2_o P;
  longlong lVar6;
  uint uVar7;
  int32_t *piVar8;
  float fStackX_8;
  float fStackX_c;
  float fStack_98;
  float fStack_94;
  
  pSVar3 = V;
  if (DAT_1834429ef == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
    DAT_1834429ef = '\x01';
  }
  pSVar1 = (__this->fields).m_points;
  if (V != (System_Int32_array *)0x0) {
    if (*(uint *)&V->max_length <= (uint)u) {
LAB_1805b6068:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar5 = (*pcVar2)();
      return (bool)uVar5;
    }
    if (pSVar1 != (System_Collections_Generic_List_Vector2__o *)0x0) {
      A = System_Collections_Generic_List<Vector2>__get_Item
                    (pSVar1,V->m_Items[u],
                     (MethodInfo_141EF40 *)
                     Method_System_Collections_Generic_List<Vector2>_get_Item__);
      pSVar1 = (__this->fields).m_points;
      if (*(uint *)&V->max_length <= (uint)v) goto LAB_1805b6068;
      if (pSVar1 != (System_Collections_Generic_List_Vector2__o *)0x0) {
        B = System_Collections_Generic_List<Vector2>__get_Item
                      (pSVar1,V->m_Items[v],
                       (MethodInfo_141EF40 *)
                       Method_System_Collections_Generic_List<Vector2>_get_Item__);
        pSVar1 = (__this->fields).m_points;
        if (*(uint *)&V->max_length <= (uint)w) goto LAB_1805b6068;
        if (pSVar1 != (System_Collections_Generic_List_Vector2__o *)0x0) {
          C = System_Collections_Generic_List<Vector2>__get_Item
                        (pSVar1,V->m_Items[w],
                         (MethodInfo_141EF40 *)
                         Method_System_Collections_Generic_List<Vector2>_get_Item__);
          V._4_4_ = A.fields.y;
          V._0_4_ = A.fields.x;
          fStackX_8 = B.fields.x;
          fStackX_c = B.fields.y;
          fStack_94 = C.fields.y;
          fStack_98 = C.fields.x;
          if ((fStack_94 - V._4_4_) * (fStackX_8 - V._0_4_) -
              (fStackX_c - V._4_4_) * (fStack_98 - V._0_4_) <
              UnityEngine_Mathf_TypeInfo->static_fields->Epsilon) {
LAB_1805b605e:
            bVar4 = false;
          }
          else {
            uVar7 = 0;
            if (0 < n) {
              lVar6 = 0;
              piVar8 = pSVar3->m_Items;
              do {
                if (((lVar6 != u) && (lVar6 != v)) && (lVar6 != w)) {
                  if (*(uint *)&pSVar3->max_length <= uVar7) goto LAB_1805b6068;
                  pSVar1 = (__this->fields).m_points;
                  if (pSVar1 == (System_Collections_Generic_List_Vector2__o *)0x0)
                  goto LAB_1805b6062;
                  P = System_Collections_Generic_List<Vector2>__get_Item
                                (pSVar1,*piVar8,
                                 (MethodInfo_141EF40 *)
                                 Method_System_Collections_Generic_List<Vector2>_get_Item__);
                  bVar4 = Triangulator__InsideTriangle(__this,A,B,C,P,(MethodInfo *)0x0);
                  if (bVar4) goto LAB_1805b605e;
                }
                uVar7 = uVar7 + 1;
                lVar6 = lVar6 + 1;
                piVar8 = piVar8 + 1;
              } while (lVar6 < n);
            }
            bVar4 = true;
          }
          return bVar4;
        }
      }
    }
  }
LAB_1805b6062:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar5 = (*pcVar2)();
  return (bool)uVar5;
}

/* ==================== Triangulator :: private bool InsideTriangle(Vector2 A, Vector2 B, Vector2 C, Vector2 P) { } | RVA 0x5B5CB0 | VA 0x1805B5CB0 | Ghidra 函数: Triangulator$$InsideTriangle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Triangulator__InsideTriangle
               (Triangulator_o *__this,UnityEngine_Vector2_o A,UnityEngine_Vector2_o B,
               UnityEngine_Vector2_o C,UnityEngine_Vector2_o P,MethodInfo *method)

{
  bool bVar1;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  
  fStack_58 = B.fields.x;
  fStack_54 = B.fields.y;
  fStack_5c = A.fields.y;
  fStack_60 = A.fields.x;
  fStack_68 = C.fields.x;
  fStack_64 = C.fields.y;
  if (((fStack_68 - fStack_58) * (P.fields.y - fStack_54) -
       (P.fields.x - fStack_58) * (fStack_64 - fStack_54) < 0.0) ||
     ((P.fields.y - fStack_64) * (fStack_60 - fStack_68) -
      (fStack_5c - fStack_64) * (P.fields.x - fStack_68) < 0.0)) {
    bVar1 = false;
  }
  else {
    bVar1 = 0.0 <= (P.fields.y - fStack_5c) * (fStack_58 - fStack_60) -
                   (P.fields.x - fStack_60) * (fStack_54 - fStack_5c);
  }
  return bVar1;
}
