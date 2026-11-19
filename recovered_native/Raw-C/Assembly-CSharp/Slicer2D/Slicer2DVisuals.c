/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DVisuals :: public Slicer2DVisuals.RendererObject GetFreeRenderObject() { } | RVA 0x69A390 | VA 0x18069A390 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GetFreeRenderObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_Slicer2DVisuals_RendererObject_o *
Slicer2D_Slicer2DVisuals__GetFreeRenderObject(Slicer2D_Slicer2DVisuals_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *pSVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Renderer_o *pUVar4;
  Slicer2D_Slicer2DVisuals_RendererObject_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  FXMgr_o *pFVar9;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Transform_o *value;
  UnityEngine_MeshRenderer_o *pUVar11;
  UnityEngine_MeshFilter_o *pUVar12;
  Slicer2D_Slicer2DVisuals_RendererObject_o *pSVar13;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Slicer2D_Slicer2DVisuals_RendererObject_o *pSStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Slicer2D_Slicer2DVisuals_RendererObject_o *pSStack_28;
  
  if (DAT_183443148 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__
                 );
    FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_RendererObject_TypeInfo);
    DAT_183443148 = '\x01';
  }
  pSVar3 = (__this->fields).rendererObjects;
  if (pSVar3 != (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)pSVar3,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__
              );
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pSStack_28 = pSStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while (bVar8 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                              (MethodInfo_10BF4A0 *)
                              Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__
                             ), pSVar13 = pSStack_28, bVar8) {
      if (pSStack_28 == (Slicer2D_Slicer2DVisuals_RendererObject_o *)0x0) goto LAB_18069a6fb;
      if ((pSStack_28->fields).drawn == false) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__
                           );
        return pSVar13;
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                        Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__
                       );
    __this_00 = (__this->fields).gameObject;
    pSVar13 = (Slicer2D_Slicer2DVisuals_RendererObject_o *)
              thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_RendererObject_TypeInfo);
    if (DAT_183443156 == '\0') {
      FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
      FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
      FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
      FUN_1802b54c0(&UnityEngine_MeshFilter_TypeInfo);
      FUN_1802b54c0(&UnityEngine_MeshRenderer_TypeInfo);
      FUN_1802b54c0(&StringLiteral_10972);
      DAT_183443156 = '\x01';
    }
    pFVar9 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshRenderer_TypeInfo);
    FXMgr___ctor__ICF313(pFVar9,(MethodInfo *)0x0);
    (pSVar13->fields).meshRenderer = (UnityEngine_MeshRenderer_o *)pFVar9;
    thunk_FUN_180331db0(&pSVar13->fields);
    pFVar9 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshFilter_TypeInfo);
    FXMgr___ctor__ICF313(pFVar9,(MethodInfo *)0x0);
    (pSVar13->fields).meshFilter = (UnityEngine_MeshFilter_o *)pFVar9;
    thunk_FUN_180331db0(&(pSVar13->fields).meshFilter);
    Mathk__Log__ICF1633((Il2CppObject *)pSVar13,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this_01,StringLiteral_10972,(MethodInfo *)0x0);
    if (((__this_01 != (UnityEngine_GameObject_o *)0x0) &&
        (pUVar10 = UnityEngine_GameObject__get_transform(__this_01,(MethodInfo *)0x0),
        __this_00 != (UnityEngine_GameObject_o *)0x0)) &&
       (value = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_Transform_o *)0x0)) {
      UnityEngine_Transform__set_parent(pUVar10,value,(MethodInfo *)0x0);
      pUVar10 = UnityEngine_GameObject__get_transform(__this_01,(MethodInfo *)0x0);
      (pSVar13->fields).transform = pUVar10;
      thunk_FUN_180331db0(&(pSVar13->fields).transform,pUVar10);
      pUVar11 = (UnityEngine_MeshRenderer_o *)
                UnityEngine_GameObject__AddComponent<object>
                          (__this_01,
                           (MethodInfo_900DA0 *)
                           Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
      (pSVar13->fields).meshRenderer = pUVar11;
      thunk_FUN_180331db0(&pSVar13->fields,pUVar11);
      pUVar12 = (UnityEngine_MeshFilter_o *)
                UnityEngine_GameObject__AddComponent<object>
                          (__this_01,
                           (MethodInfo_900DA0 *)
                           Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
      (pSVar13->fields).meshFilter = pUVar12;
      thunk_FUN_180331db0(&(pSVar13->fields).meshFilter,pUVar12);
      pUVar4 = (UnityEngine_Renderer_o *)(pSVar13->fields).meshRenderer;
      if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
        UnityEngine_Renderer__set_sortingOrder
                  (pUVar4,(__this->fields).sortingOrder,(MethodInfo *)0x0);
        pUVar4 = (UnityEngine_Renderer_o *)(pSVar13->fields).meshRenderer;
        if (pUVar4 != (UnityEngine_Renderer_o *)0x0) {
          UnityEngine_Renderer__set_sortingLayerName
                    (pUVar4,(__this->fields).sortingLayerName,(MethodInfo *)0x0);
          pMVar7 = Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_Add__;
          pSVar3 = (__this->fields).rendererObjects;
          if (pSVar3 != (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)0x0) {
            piVar1 = &(pSVar3->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar5 = (pSVar3->fields)._items;
            uVar2 = (pSVar3->fields)._size;
            if (pSVar5 != (Slicer2D_Slicer2DVisuals_RendererObject_array *)0x0) {
              if (*(uint *)&pSVar5->max_length <= uVar2) {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar3,
                           (Il2CppObject *)pSVar13,
                           (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
                return pSVar13;
              }
              (pSVar3->fields)._size = uVar2 + 1;
              if (uVar2 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[(int)uVar2] = pSVar13;
                thunk_FUN_180331db0(pSVar5->m_Items + (int)uVar2,pSVar13);
                return pSVar13;
              }
              FUN_1802b5700();
              pcVar6 = (code *)swi(3);
              pSVar13 = (Slicer2D_Slicer2DVisuals_RendererObject_o *)(*pcVar6)();
              return pSVar13;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
LAB_18069a6fb:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar6 = (code *)swi(3);
  pSVar13 = (Slicer2D_Slicer2DVisuals_RendererObject_o *)(*pcVar6)();
  return pSVar13;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void SetGameObject(GameObject setGameObject) { } | RVA 0x69A710 | VA 0x18069A710 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$SetGameObject ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__SetGameObject
               (Slicer2D_Slicer2DVisuals_o *__this,UnityEngine_GameObject_o *setGameObject,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  uint uVar6;
  
  (__this->fields).gameObject = setGameObject;
  thunk_FUN_180331db0(&(__this->fields).gameObject);
  __this_00 = (__this->fields).gameObject;
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pUVar5 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
  (__this->fields).transform = pUVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).transform >> 0xc);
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

/* ==================== Slicer2D.Slicer2DVisuals :: public void Draw() { } | RVA 0x698060 | VA 0x180698060 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__Draw(Slicer2D_Slicer2DVisuals_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Renderer_o *pUVar5;
  UnityEngine_MeshFilter_o *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  System_Collections_Generic_List_Guid__o *__this_00;
  code *pcVar8;
  UnityEngine_Vector2_o UVOffset;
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
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_o v_00;
  bool bVar24;
  Slicer2D_Slicer2DVisuals_RendererObject_o *pSVar25;
  Slicer2D_SmartMaterial_o *pSVar26;
  UnityEngine_Transform_o *pUVar27;
  UnityEngine_Vector3_o *pUVar28;
  Polygon2D_o *__this_01;
  UnityEngine_Mesh_o *pUVar29;
  UnityEngine_Quaternion_o *pUVar30;
  UnityEngine_Matrix4x4_o *pUVar31;
  UnityEngine_Material_o *pUVar32;
  UnityEngine_Vector3_o UStack_248;
  UnityEngine_Vector3_o UStack_238;
  undefined auStack_228 [16];
  UnityEngine_Vector3_o UStack_218;
  undefined auStack_208 [16];
  undefined auStack_1f8 [8];
  float fStack_1f0;
  float fStack_1ec;
  UnityEngine_Mesh_o *pUStack_1e8;
  UnityEngine_Vector3_o UStack_1d8;
  undefined auStack_1c8 [8];
  float fStack_1c0;
  float fStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_Vector3_o UStack_198;
  UnityEngine_Quaternion_o UStack_188;
  undefined auStack_178 [8];
  float fStack_170;
  float fStack_16c;
  undefined auStack_168 [8];
  UnityEngine_Vector2_o UStack_160;
  UnityEngine_Matrix4x4_o UStack_158;
  UnityEngine_Vector3_o UStack_100;
  UnityEngine_Quaternion_o UStack_f0;
  UnityEngine_Matrix4x4_o aUStack_e0 [3];
  
  if (DAT_183443149 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Mesh>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Mesh>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Mesh>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2>_get_Current__);
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_get_Count__);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183443149 = '\x01';
  }
  _auStack_1f8 = (Il2CppObject)ZEXT816(0);
  pUStack_1e8 = (UnityEngine_Mesh_o *)0x0;
  _auStack_178 = (Il2CppObject)ZEXT816(0);
  _auStack_168 = ZEXT816(0);
  if ((__this->fields).lineBorder != false) {
    pSVar4 = (__this->fields).meshBorder;
    if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180698a8f;
    if (0 < (pSVar4->fields)._size) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1c8,
                 (System_Collections_Generic_List_object__o *)pSVar4,
                 (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Mesh>_GetEnumerator__)
      ;
      auStack_1f8._4_4_ = auStack_1c8._4_4_;
      auStack_1f8._0_4_ = auStack_1c8._0_4_;
      fStack_1f0 = fStack_1c0;
      fStack_1ec = fStack_1bc;
      pUStack_1e8 = (UnityEngine_Mesh_o *)CONCAT44(uStack_1b4,uStack_1b8);
      auStack_228._0_4_ = 0.0;
      auStack_228._4_4_ = 0.0;
      auStack_228._8_8_ = (Il2CppObject *)auStack_1f8;
      while (bVar24 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1f8,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<Mesh>_MoveNext__)
            , pUVar29 = pUStack_1e8, bVar24) {
        pSVar25 = Slicer2D_Slicer2DVisuals__GetFreeRenderObject(__this,(MethodInfo *)0x0);
        if (pSVar25 == (Slicer2D_Slicer2DVisuals_RendererObject_o *)0x0) {
LAB_180698a43:
          FUN_1802b5710();
          FUN_1802b1490();
          goto LAB_180698a4f;
        }
        (pSVar25->fields).drawn = true;
        pUVar5 = (UnityEngine_Renderer_o *)(pSVar25->fields).meshRenderer;
        if ((__this->fields).customMaterial == false) {
          if ((__this->fields).boarderMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
            pSVar26 = Slicer2D_MaterialManager__GetVertexLitCopy((MethodInfo *)0x0);
            (__this->fields).boarderMaterial = pSVar26;
            thunk_FUN_180331db0(&(__this->fields).boarderMaterial,pSVar26);
          }
          pSVar26 = (__this->fields).boarderMaterial;
          if (pSVar26 != (Slicer2D_SmartMaterial_o *)0x0) {
            auStack_208._0_4_ = 0.0;
            auStack_208._4_4_ = 0.0;
            auStack_208._8_8_ = (Il2CppObject *)0x3f80000000000000;
            Slicer2D_SmartMaterial__SetColor
                      (pSVar26,(UnityEngine_Color_o *)auStack_208,(MethodInfo *)0x0);
            pSVar26 = (__this->fields).boarderMaterial;
            if (pSVar26 != (Slicer2D_SmartMaterial_o *)0x0) {
              pUVar32 = (pSVar26->fields).material;
              goto LAB_1806982ac;
            }
            FUN_1802b5710();
          }
          FUN_1802b5710();
LAB_180698a25:
          FUN_1802b5710();
LAB_180698a2a:
          FUN_1802b5710();
LAB_180698a2f:
          FUN_1802b5710();
LAB_180698a34:
          FUN_1802b5710();
LAB_180698a39:
          FUN_1802b5710();
LAB_180698a3e:
          FUN_1802b5710();
          goto LAB_180698a43;
        }
        pUVar32 = (__this->fields).customBoarderMaterial;
LAB_1806982ac:
        if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_180698a3e;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar32,(MethodInfo *)0x0);
        pUVar6 = (pSVar25->fields).meshFilter;
        if (pUVar6 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_180698a39;
        UnityEngine_MeshFilter__set_sharedMesh(pUVar6,pUVar29,(MethodInfo *)0x0);
        pUVar27 = (pSVar25->fields).transform;
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a34;
        UStack_248.fields.x = (pUVar7->zeroVector).fields.x;
        UStack_248.fields.y = (pUVar7->zeroVector).fields.y;
        UStack_248.fields.z = (pUVar7->zeroVector).fields.z;
        UnityEngine_Transform__set_position(pUVar27,&UStack_248,(MethodInfo *)0x0);
        pUVar27 = (pSVar25->fields).transform;
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a2f;
        pUVar27 = UnityEngine_Transform__GetParent__ICF3(pUVar27,(MethodInfo *)0x0);
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a2a;
        pUVar28 = UnityEngine_Transform__get_lossyScale(&UStack_1d8,pUVar27,(MethodInfo *)0x0);
        UStack_218.fields.x = (pUVar28->fields).x;
        UStack_218.fields.y = (pUVar28->fields).y;
        pUVar27 = (pSVar25->fields).transform;
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a25;
        UStack_238.fields.y = 1.0 / UStack_218.fields.y;
        UStack_238.fields.x = 1.0 / (float)UStack_218.fields._0_8_;
        UStack_238.fields.z = 1.0 / (pUVar28->fields).z;
        UnityEngine_Transform__set_localScale(pUVar27,&UStack_238,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_1f8,
                          Method_System_Collections_Generic_List_Enumerator<Mesh>_Dispose__);
    }
  }
  pSVar4 = (__this->fields).mesh;
  if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
    if (0 < (pSVar4->fields)._size) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1c8,
                 (System_Collections_Generic_List_object__o *)pSVar4,
                 (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Mesh>_GetEnumerator__)
      ;
      auStack_1f8._4_4_ = auStack_1c8._4_4_;
      auStack_1f8._0_4_ = auStack_1c8._0_4_;
      fStack_1f0 = fStack_1c0;
      fStack_1ec = fStack_1bc;
      pUStack_1e8 = (UnityEngine_Mesh_o *)CONCAT44(uStack_1b4,uStack_1b8);
      auStack_228._0_4_ = 0.0;
      auStack_228._4_4_ = 0.0;
      auStack_228._8_8_ = (Il2CppObject *)auStack_1f8;
      while (bVar24 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1f8,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<Mesh>_MoveNext__)
            , pUVar29 = pUStack_1e8, bVar24) {
        pSVar25 = Slicer2D_Slicer2DVisuals__GetFreeRenderObject(__this,(MethodInfo *)0x0);
        if (pSVar25 == (Slicer2D_Slicer2DVisuals_RendererObject_o *)0x0) goto LAB_180698a77;
        (pSVar25->fields).drawn = true;
        pUVar5 = (UnityEngine_Renderer_o *)(pSVar25->fields).meshRenderer;
        if ((__this->fields).customMaterial == false) {
          if ((__this->fields).fillMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
            pSVar26 = Slicer2D_MaterialManager__GetVertexLitCopy((MethodInfo *)0x0);
            (__this->fields).fillMaterial = pSVar26;
            thunk_FUN_180331db0(&(__this->fields).fillMaterial,pSVar26);
          }
          pSVar26 = (__this->fields).fillMaterial;
          if (pSVar26 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180698a54;
          auStack_208._0_4_ = (__this->fields).slicerColor.fields.r;
          auStack_208._4_4_ = (__this->fields).slicerColor.fields.g;
          auStack_208._8_8_ = *(undefined8 *)&(__this->fields).slicerColor.fields.b;
          Slicer2D_SmartMaterial__SetColor
                    (pSVar26,(UnityEngine_Color_o *)auStack_208,(MethodInfo *)0x0);
          pSVar26 = (__this->fields).fillMaterial;
          if (pSVar26 == (Slicer2D_SmartMaterial_o *)0x0) goto LAB_180698a4f;
          pUVar32 = (pSVar26->fields).material;
        }
        else {
          pUVar32 = (__this->fields).customFillMaterial;
        }
        if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_180698a72;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar32,(MethodInfo *)0x0);
        pUVar6 = (pSVar25->fields).meshFilter;
        if (pUVar6 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_180698a6d;
        UnityEngine_MeshFilter__set_sharedMesh(pUVar6,pUVar29,(MethodInfo *)0x0);
        pUVar27 = (pSVar25->fields).transform;
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a68;
        UStack_238.fields.x = (pUVar7->zeroVector).fields.x;
        UStack_238.fields.y = (pUVar7->zeroVector).fields.y;
        UStack_238.fields.z = (pUVar7->zeroVector).fields.z;
        UnityEngine_Transform__set_position(pUVar27,&UStack_238,(MethodInfo *)0x0);
        pUVar27 = (pSVar25->fields).transform;
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a63;
        pUVar27 = UnityEngine_Transform__GetParent__ICF3(pUVar27,(MethodInfo *)0x0);
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a5e;
        pUVar28 = UnityEngine_Transform__get_lossyScale(&UStack_1d8,pUVar27,(MethodInfo *)0x0);
        UStack_218.fields.x = (pUVar28->fields).x;
        UStack_218.fields.y = (pUVar28->fields).y;
        pUVar27 = (pSVar25->fields).transform;
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180698a59;
        UStack_248.fields.y = 1.0 / UStack_218.fields.y;
        UStack_248.fields.x = 1.0 / (float)UStack_218.fields._0_8_;
        UStack_248.fields.z = 1.0 / (pUVar28->fields).z;
        UnityEngine_Transform__set_localScale(pUVar27,&UStack_248,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_1f8,
                          Method_System_Collections_Generic_List_Enumerator<Mesh>_Dispose__);
    }
    __this_00 = (System_Collections_Generic_List_Guid__o *)(__this->fields).customEndingsPosition;
    if (__this_00 != (System_Collections_Generic_List_Guid__o *)0x0) {
      if (0 < (__this_00->fields)._size) {
        System_Collections_Generic_List<Guid>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_1c8,__this_00,
                   (MethodInfo_134DEC0 *)
                   Method_System_Collections_Generic_List<Pair2>_GetEnumerator__);
        auStack_178._4_4_ = auStack_1c8._4_4_;
        auStack_178._0_4_ = auStack_1c8._0_4_;
        fStack_170 = fStack_1c0;
        fStack_16c = fStack_1bc;
        auStack_168._4_4_ = uStack_1b4;
        auStack_168._0_4_ = uStack_1b8;
        UStack_160.fields.x = (float)uStack_1b0;
        UStack_160.fields.y = (float)uStack_1ac;
        auStack_208._0_4_ = 0.0;
        auStack_208._4_4_ = 0.0;
        auStack_208._8_8_ = (Il2CppObject *)auStack_178;
        while (bVar24 = System_Collections_Generic_List_Enumerator<Guid>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_178,
                                   (MethodInfo_10AE640 *)
                                   Method_System_Collections_Generic_List_Enumerator<Pair2>_MoveNext__
                                  ), bVar24) {
          v.fields = (UnityEngine_Vector2_Fields)auStack_168;
          v_00.fields = UStack_160.fields;
          if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          __this_01 = Polygon2D__CreateFromRect
                                ((UnityEngine_Vector2_o)0x3f8000003f800000,(MethodInfo *)0x0);
          if (DAT_183441d87 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d87 = '\x01';
          }
          if (__this_01 == (Polygon2D_o *)0x0) goto LAB_180698a83;
          UVOffset.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          UVOffset.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          pUVar29 = Polygon2D__CreateMesh
                              (__this_01,(UnityEngine_Vector2_o)0x4000000040000000,UVOffset,0,
                               (MethodInfo *)0x0);
          pUVar28 = Extensions_Vector2Extension__ToVector3
                              (&UStack_100,v,(__this->fields).zPosition,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar28->fields).x;
          uVar1._4_4_ = (pUVar28->fields).y;
          fVar3 = (pUVar28->fields).z;
          UStack_238.fields.x = 0.0;
          UStack_238.fields.y = 0.0;
          UStack_238.fields.z = 0.0;
          pUVar30 = UnityEngine_Quaternion__Internal_FromEulerRad
                              (&UStack_f0,&UStack_238,(MethodInfo *)0x0);
          UStack_248.fields.x = 1.0;
          UStack_248.fields.y = 1.0;
          UStack_248.fields.z = 1.0;
          UStack_188.fields.x = (pUVar30->fields).x;
          UStack_188.fields.y = (pUVar30->fields).y;
          UStack_188.fields.z = (pUVar30->fields).z;
          UStack_188.fields.w = (pUVar30->fields).w;
          UStack_1a8.fields._0_8_ = uVar1;
          UStack_1a8.fields.z = fVar3;
          pUVar31 = UnityEngine_Matrix4x4__TRS
                              (&UStack_158,&UStack_1a8,&UStack_188,&UStack_248,(MethodInfo *)0x0);
          fVar3 = (pUVar31->fields).m00;
          fVar9 = (pUVar31->fields).m10;
          fVar10 = (pUVar31->fields).m20;
          fVar11 = (pUVar31->fields).m30;
          fVar12 = (pUVar31->fields).m01;
          fVar13 = (pUVar31->fields).m11;
          fVar14 = (pUVar31->fields).m21;
          fVar15 = (pUVar31->fields).m31;
          fVar16 = (pUVar31->fields).m02;
          fVar17 = (pUVar31->fields).m12;
          fVar18 = (pUVar31->fields).m22;
          fVar19 = (pUVar31->fields).m32;
          fVar20 = (pUVar31->fields).m03;
          fVar21 = (pUVar31->fields).m13;
          fVar22 = (pUVar31->fields).m23;
          fVar23 = (pUVar31->fields).m33;
          pUVar32 = (__this->fields).customEndingImageMaterial;
          if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UStack_158.fields.m00 = fVar3;
          UStack_158.fields.m10 = fVar9;
          UStack_158.fields.m20 = fVar10;
          UStack_158.fields.m30 = fVar11;
          UStack_158.fields.m01 = fVar12;
          UStack_158.fields.m11 = fVar13;
          UStack_158.fields.m21 = fVar14;
          UStack_158.fields.m31 = fVar15;
          UStack_158.fields.m02 = fVar16;
          UStack_158.fields.m12 = fVar17;
          UStack_158.fields.m22 = fVar18;
          UStack_158.fields.m32 = fVar19;
          UStack_158.fields.m03 = fVar20;
          UStack_158.fields.m13 = fVar21;
          UStack_158.fields.m23 = fVar22;
          UStack_158.fields.m33 = fVar23;
          UnityEngine_Graphics__DrawMesh(pUVar29,&UStack_158,pUVar32,0,(MethodInfo *)0x0);
          pUVar28 = Extensions_Vector2Extension__ToVector3
                              ((UnityEngine_Vector3_o *)auStack_228,v_00,(__this->fields).zPosition,
                               (MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar28->fields).x;
          uVar2._4_4_ = (pUVar28->fields).y;
          fVar3 = (pUVar28->fields).z;
          UStack_198.fields.x = 0.0;
          UStack_198.fields.y = 0.0;
          UStack_198.fields.z = 0.0;
          pUVar30 = UnityEngine_Quaternion__Internal_FromEulerRad
                              ((UnityEngine_Quaternion_o *)auStack_1c8,&UStack_198,(MethodInfo *)0x0
                              );
          UStack_1d8.fields.x = 1.0;
          UStack_1d8.fields.y = 1.0;
          UStack_1d8.fields.z = 1.0;
          UStack_188.fields.x = (pUVar30->fields).x;
          UStack_188.fields.y = (pUVar30->fields).y;
          UStack_188.fields.z = (pUVar30->fields).z;
          UStack_188.fields.w = (pUVar30->fields).w;
          UStack_218.fields._0_8_ = uVar2;
          UStack_218.fields.z = fVar3;
          pUVar31 = UnityEngine_Matrix4x4__TRS
                              (aUStack_e0,&UStack_218,&UStack_188,&UStack_1d8,(MethodInfo *)0x0);
          UStack_158.fields.m00 = (pUVar31->fields).m00;
          UStack_158.fields.m10 = (pUVar31->fields).m10;
          UStack_158.fields.m20 = (pUVar31->fields).m20;
          UStack_158.fields.m30 = (pUVar31->fields).m30;
          UStack_158.fields.m01 = (pUVar31->fields).m01;
          UStack_158.fields.m11 = (pUVar31->fields).m11;
          UStack_158.fields.m21 = (pUVar31->fields).m21;
          UStack_158.fields.m31 = (pUVar31->fields).m31;
          UStack_158.fields.m02 = (pUVar31->fields).m02;
          UStack_158.fields.m12 = (pUVar31->fields).m12;
          UStack_158.fields.m22 = (pUVar31->fields).m22;
          UStack_158.fields.m32 = (pUVar31->fields).m32;
          UStack_158.fields.m03 = (pUVar31->fields).m03;
          UStack_158.fields.m13 = (pUVar31->fields).m13;
          UStack_158.fields.m23 = (pUVar31->fields).m23;
          UStack_158.fields.m33 = (pUVar31->fields).m33;
          UnityEngine_Graphics__DrawMesh
                    (pUVar29,&UStack_158,(__this->fields).customEndingImageMaterial,0,
                     (MethodInfo *)0x0);
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_178,
                            Method_System_Collections_Generic_List_Enumerator<Pair2>_Dispose__);
      }
      return;
    }
  }
LAB_180698a8f:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
LAB_180698a4f:
  FUN_1802b5710();
LAB_180698a54:
  FUN_1802b5710();
LAB_180698a59:
  FUN_1802b5710();
LAB_180698a5e:
  FUN_1802b5710();
LAB_180698a63:
  FUN_1802b5710();
LAB_180698a68:
  FUN_1802b5710();
LAB_180698a6d:
  FUN_1802b5710();
LAB_180698a72:
  FUN_1802b5710();
LAB_180698a77:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_180698a83:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void Clear() { } | RVA 0x697E80 | VA 0x180697E80 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__Clear(Slicer2D_Slicer2DVisuals_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *__this_00;
  System_Collections_Generic_List_Pair2__o *pSVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_18344314a == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_Clear__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_get_Count__);
    DAT_18344314a = '\x01';
  }
  __this_00 = (__this->fields).rendererObjects;
  if (__this_00 != (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_GetEnumerator__
              );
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
                         Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_MoveNext__
                        );
      if (!bVar6) break;
      if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_180698048;
      *(undefined *)&pIStack_18[2].monitor = 0;
      if ((UnityEngine_MeshFilter_o *)pIStack_18[1].monitor == (UnityEngine_MeshFilter_o *)0x0)
      goto LAB_180698042;
      UnityEngine_MeshFilter__set_sharedMesh
                ((UnityEngine_MeshFilter_o *)pIStack_18[1].monitor,(UnityEngine_Mesh_o *)0x0,
                 (MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<Slicer2DVisuals_RendererObject>_Dispose__
                       );
    pSVar3 = (__this->fields).customEndingsPosition;
    if (pSVar3 != (System_Collections_Generic_List_Pair2__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      pSVar4 = (__this->fields).meshBorder;
      if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
        if (0 < (pSVar4->fields)._size) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar2 = (pSVar4->fields)._size;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0)
            ;
          }
        }
        pSVar4 = (__this->fields).mesh;
        if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          if (0 < (pSVar4->fields)._size) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar2 = (pSVar4->fields)._size;
            (pSVar4->fields)._size = 0;
            if (0 < iVar2) {
              System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,
                                  (MethodInfo *)0x0);
            }
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
LAB_180698042:
  FUN_1802b5710();
LAB_180698048:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GeneratePointMesh(Pair2 pair) { } | RVA 0x699BB0 | VA 0x180699BB0 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GeneratePointMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GeneratePointMesh
               (Slicer2D_Slicer2DVisuals_o *__this,Pair2_o *pair,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  Slicer2D_VisualMesh_o *pSVar7;
  UnityEngine_Transform_o *pUVar8;
  System_Collections_Generic_List_Mesh__o *pSVar9;
  UnityEngine_Mesh_array *pUVar10;
  code *pcVar11;
  MethodInfo *pMVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Mesh_o *pUVar14;
  UnityEngine_Vector3_o UStack_48;
  Pair2_o aPStack_38 [3];
  
  if (DAT_18344314b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_18344314b = '\x01';
  }
  pSVar7 = (__this->fields).visualMeshBorder;
  if ((pSVar7 != (Slicer2D_VisualMesh_o *)0x0) &&
     (pUVar8 = (__this->fields).transform, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
    fVar2 = (__this->fields).lineWidth;
    fVar3 = (__this->fields).visualScale;
    fVar4 = (__this->fields).zPosition;
    fVar5 = (__this->fields).borderScale;
    pUVar13 = UnityEngine_Transform__get_localScale
                        ((UnityEngine_Vector3_o *)aPStack_38,pUVar8,(MethodInfo *)0x0);
    UStack_48.fields.x = (pUVar13->fields).x;
    UStack_48.fields.y = (pUVar13->fields).y;
    UStack_48.fields.z = (pUVar13->fields).z;
    aPStack_38[0].fields.a.fields.x = (pair->fields).a.fields.x;
    aPStack_38[0].fields.a.fields.y = (pair->fields).a.fields.y;
    aPStack_38[0].fields.b.fields.x = (pair->fields).b.fields.x;
    aPStack_38[0].fields.b.fields.y = (pair->fields).b.fields.y;
    Slicer2D_VisualMesh__CreateLine
              (pSVar7,aPStack_38,&UStack_48,fVar2 * fVar3 * fVar5,fVar4 + 0.001,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).visualMeshBorder;
    pSVar9 = (__this->fields).meshBorder;
    if (pSVar7 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699e14;
    pUVar14 = Slicer2D_VisualMesh__Export(pSVar7,0,(MethodInfo *)0x0);
    pMVar12 = Method_System_Collections_Generic_List<Mesh>_Add__;
    if (pSVar9 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699e14;
    piVar1 = &(pSVar9->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar10 = (pSVar9->fields)._items;
    if (pUVar10 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699e14;
    uVar6 = (pSVar9->fields)._size;
    if (uVar6 < *(uint *)&pUVar10->max_length) {
      (pSVar9->fields)._size = uVar6 + 1;
      if (*(uint *)&pUVar10->max_length <= uVar6) goto LAB_180699e1a;
      pUVar10->m_Items[(int)uVar6] = pUVar14;
      thunk_FUN_180331db0(pUVar10->m_Items + (int)uVar6,pUVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pUVar14,
                 (MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
    }
    pSVar7 = (__this->fields).visualMesh;
    if ((pSVar7 != (Slicer2D_VisualMesh_o *)0x0) &&
       (pUVar8 = (__this->fields).transform, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
      fVar2 = (__this->fields).lineWidth;
      fVar3 = (__this->fields).visualScale;
      fVar4 = (__this->fields).zPosition;
      pUVar13 = UnityEngine_Transform__get_localScale
                          ((UnityEngine_Vector3_o *)aPStack_38,pUVar8,(MethodInfo *)0x0);
      UStack_48.fields.x = (pUVar13->fields).x;
      UStack_48.fields.y = (pUVar13->fields).y;
      UStack_48.fields.z = (pUVar13->fields).z;
      aPStack_38[0].fields.a.fields.x = (pair->fields).a.fields.x;
      aPStack_38[0].fields.a.fields.y = (pair->fields).a.fields.y;
      aPStack_38[0].fields.b.fields.x = (pair->fields).b.fields.x;
      aPStack_38[0].fields.b.fields.y = (pair->fields).b.fields.y;
      Slicer2D_VisualMesh__CreateLine
                (pSVar7,aPStack_38,&UStack_48,fVar2 * fVar3,fVar4,(MethodInfo *)0x0);
      pSVar7 = (__this->fields).visualMesh;
      pSVar9 = (__this->fields).mesh;
      if (pSVar7 != (Slicer2D_VisualMesh_o *)0x0) {
        pUVar14 = Slicer2D_VisualMesh__Export(pSVar7,0,(MethodInfo *)0x0);
        pMVar12 = Method_System_Collections_Generic_List<Mesh>_Add__;
        if (pSVar9 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          piVar1 = &(pSVar9->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar10 = (pSVar9->fields)._items;
          if (pUVar10 != (UnityEngine_Mesh_array *)0x0) {
            uVar6 = (pSVar9->fields)._size;
            if (uVar6 < *(uint *)&pUVar10->max_length) {
              (pSVar9->fields)._size = uVar6 + 1;
              if (*(uint *)&pUVar10->max_length <= uVar6) {
LAB_180699e1a:
                FUN_1802b5700();
                pcVar11 = (code *)swi(3);
                (*pcVar11)();
                return;
              }
              pUVar10->m_Items[(int)uVar6] = pUVar14;
              thunk_FUN_180331db0(pUVar10->m_Items + (int)uVar6,pUVar14);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)pUVar14
                         ,(MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
LAB_180699e14:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateLinearMesh(Pair2 linearPair) { } | RVA 0x699680 | VA 0x180699680 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateLinearMesh ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateLinearMesh
               (Slicer2D_Slicer2DVisuals_o *__this,Pair2_o *linearPair,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  System_Guid_o *pSVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  System_Collections_Generic_List_Guid__o *__this_00;
  System_Guid_array *pSVar6;
  Slicer2D_VisualMesh_o *pSVar7;
  System_Collections_Generic_List_Mesh__o *pSVar8;
  UnityEngine_Mesh_array *pUVar9;
  code *pcVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  MethodInfo *pMVar14;
  UnityEngine_Mesh_o *pUVar15;
  uint uVar16;
  undefined auStack_18 [8];
  float fStack_10;
  float fStack_c;
  
  if (DAT_18344314c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_Add__);
    DAT_18344314c = '\x01';
  }
  pMVar14 = Method_System_Collections_Generic_List<Pair2>_Add__;
  if ((__this->fields).customEndingsImage != false) {
    __this_00 = (System_Collections_Generic_List_Guid__o *)(__this->fields).customEndingsPosition;
    if (__this_00 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_18069995c;
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar6 = (__this_00->fields)._items;
    if (pSVar6 == (System_Guid_array *)0x0) goto LAB_18069995c;
    uVar16 = (__this_00->fields)._size;
    if (uVar16 < *(uint *)&pSVar6->max_length) {
      (__this_00->fields)._size = uVar16 + 1;
      if (*(uint *)&pSVar6->max_length <= uVar16) goto LAB_180699962;
      fVar11 = (linearPair->fields).a.fields.y;
      fVar12 = (linearPair->fields).b.fields.x;
      fVar13 = (linearPair->fields).b.fields.y;
      pSVar3 = pSVar6->m_Items + (int)uVar16;
      (pSVar3->fields)._a = (int32_t)(linearPair->fields).a.fields.x;
      *(float *)&(pSVar3->fields)._b = fVar11;
      *(float *)&(pSVar3->fields)._d = fVar12;
      *(float *)&(pSVar3->fields)._h = fVar13;
    }
    else {
      auStack_18._0_4_ = (linearPair->fields).a.fields.x;
      auStack_18._4_4_ = (linearPair->fields).a.fields.y;
      fStack_10 = (linearPair->fields).b.fields.x;
      fStack_c = (linearPair->fields).b.fields.y;
      System_Collections_Generic_List<Guid>__AddWithResize
                (__this_00,(System_Guid_o *)auStack_18,
                 (MethodInfo_13534D0 *)pMVar14->klass->rgctx_data[0xe].method);
    }
  }
  pSVar7 = (__this->fields).visualMeshBorder;
  if (pSVar7 != (Slicer2D_VisualMesh_o *)0x0) {
    auStack_18._0_4_ = (linearPair->fields).a.fields.x;
    auStack_18._4_4_ = (linearPair->fields).a.fields.y;
    fStack_10 = (linearPair->fields).b.fields.x;
    fStack_c = (linearPair->fields).b.fields.y;
    Slicer2D_VisualMesh__Linear_GenerateMesh
              (pSVar7,(Pair2_o *)auStack_18,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,
               (__this->fields).lineEndSize * (__this->fields).visualScale,
               (__this->fields).lineEndWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).lineEndingType,
               (__this->fields).lineEndingEdgeCount,(MethodInfo *)0x0);
    pSVar7 = (__this->fields).visualMeshBorder;
    pSVar8 = (__this->fields).meshBorder;
    if ((pSVar7 == (Slicer2D_VisualMesh_o *)0x0) ||
       (pUVar15 = Slicer2D_VisualMesh__Export(pSVar7,0,(MethodInfo *)0x0),
       pMVar14 = Method_System_Collections_Generic_List<Mesh>_Add__,
       pSVar8 == (System_Collections_Generic_List_Mesh__o *)0x0)) goto LAB_18069995c;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar9 = (pSVar8->fields)._items;
    if (pUVar9 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069995c;
    uVar16 = (pSVar8->fields)._size;
    if (uVar16 < *(uint *)&pUVar9->max_length) {
      (pSVar8->fields)._size = uVar16 + 1;
      if (*(uint *)&pUVar9->max_length <= uVar16) goto LAB_180699962;
      pUVar9->m_Items[(int)uVar16] = pUVar15;
      thunk_FUN_180331db0(pUVar9->m_Items + (int)uVar16,pUVar15);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pUVar15,
                 (MethodInfo_13CF940 *)pMVar14->klass->rgctx_data[0xe].method);
    }
    pSVar7 = (__this->fields).visualMesh;
    if (pSVar7 != (Slicer2D_VisualMesh_o *)0x0) {
      auStack_18._0_4_ = (linearPair->fields).a.fields.x;
      auStack_18._4_4_ = (linearPair->fields).a.fields.y;
      fStack_10 = (linearPair->fields).b.fields.x;
      fStack_c = (linearPair->fields).b.fields.y;
      Slicer2D_VisualMesh__Linear_GenerateMesh
                (pSVar7,(Pair2_o *)auStack_18,(__this->fields).transform,
                 (__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,
                 (__this->fields).lineEndSize * (__this->fields).visualScale,
                 (__this->fields).lineEndWidth * (__this->fields).visualScale,
                 (__this->fields).lineEndingType,(__this->fields).lineEndingEdgeCount,
                 (MethodInfo *)0x0);
      pSVar7 = (__this->fields).visualMesh;
      pSVar8 = (__this->fields).mesh;
      if ((pSVar7 != (Slicer2D_VisualMesh_o *)0x0) &&
         (pUVar15 = Slicer2D_VisualMesh__Export(pSVar7,0,(MethodInfo *)0x0),
         pMVar14 = Method_System_Collections_Generic_List<Mesh>_Add__,
         pSVar8 != (System_Collections_Generic_List_Mesh__o *)0x0)) {
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar9 = (pSVar8->fields)._items;
        if (pUVar9 != (UnityEngine_Mesh_array *)0x0) {
          uVar16 = (pSVar8->fields)._size;
          if (*(uint *)&pUVar9->max_length <= uVar16) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pUVar15,
                       (MethodInfo_13CF940 *)pMVar14->klass->rgctx_data[0xe].method);
            return;
          }
          (pSVar8->fields)._size = uVar16 + 1;
          if (uVar16 < *(uint *)&pUVar9->max_length) {
            pUVar9->m_Items[(int)uVar16] = pUVar15;
            if (_DAT_183459b48 != 0) {
              uVar16 = (uint)((ulonglong)(pUVar9->m_Items + (int)uVar16) >> 0xc);
              puVar2 = (ulonglong *)((ulonglong)((uVar16 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar5 = *puVar2;
                LOCK();
                uVar4 = *puVar2;
                if (uVar5 == uVar4) {
                  *puVar2 = uVar5 | 1L << (uVar16 & 0x3f);
                }
                UNLOCK();
              } while (uVar5 != uVar4);
            }
            return;
          }
LAB_180699962:
          FUN_1802b5700();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
      }
    }
  }
LAB_18069995c:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateComplexMesh(Vector2List points) { } | RVA 0x698CB0 | VA 0x180698CB0 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateComplexMesh ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateComplexMesh
               (Slicer2D_Slicer2DVisuals_o *__this,Vector2List_o points,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Slicer2D_VisualMesh_o *pSVar5;
  System_Collections_Generic_List_Mesh__o *pSVar6;
  UnityEngine_Mesh_array *pUVar7;
  code *pcVar8;
  MethodInfo *pMVar9;
  UnityEngine_Mesh_o *pUVar10;
  uint uVar11;
  
  if (DAT_18344314d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_18344314d = '\x01';
  }
  pSVar5 = (__this->fields).visualMeshBorder;
  if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__Complex_GenerateMesh
              (pSVar5,points,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).minVertexDistance,
               (__this->fields).zPosition + 0.001,
               (__this->fields).lineEndSize * (__this->fields).visualScale,
               (__this->fields).lineEndWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).vertexSpace,
               (__this->fields).lineEndingType,(__this->fields).lineEndingEdgeCount,
               (MethodInfo *)0x0);
    pSVar5 = (__this->fields).visualMeshBorder;
    pSVar6 = (__this->fields).meshBorder;
    if ((pSVar5 == (Slicer2D_VisualMesh_o *)0x0) ||
       (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0,(MethodInfo *)0x0),
       pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,
       pSVar6 == (System_Collections_Generic_List_Mesh__o *)0x0)) goto LAB_180698f1f;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar7 = (pSVar6->fields)._items;
    if (pUVar7 == (UnityEngine_Mesh_array *)0x0) goto LAB_180698f1f;
    uVar11 = (pSVar6->fields)._size;
    if (uVar11 < *(uint *)&pUVar7->max_length) {
      (pSVar6->fields)._size = uVar11 + 1;
      if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_180698f25;
      pUVar7->m_Items[(int)uVar11] = pUVar10;
      thunk_FUN_180331db0(pUVar7->m_Items + (int)uVar11,pUVar10);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,
                 (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
    }
    pSVar5 = (__this->fields).visualMesh;
    if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__Complex_GenerateMesh
                (pSVar5,points,(__this->fields).transform,
                 (__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).minVertexDistance,(__this->fields).zPosition,
                 (__this->fields).lineEndSize * (__this->fields).visualScale,
                 (__this->fields).lineEndWidth * (__this->fields).visualScale,
                 (__this->fields).vertexSpace,(__this->fields).lineEndingType,
                 (__this->fields).lineEndingEdgeCount,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).visualMesh;
      pSVar6 = (__this->fields).mesh;
      if ((pSVar5 != (Slicer2D_VisualMesh_o *)0x0) &&
         (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0,(MethodInfo *)0x0),
         pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,
         pSVar6 != (System_Collections_Generic_List_Mesh__o *)0x0)) {
        piVar1 = &(pSVar6->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar7 = (pSVar6->fields)._items;
        if (pUVar7 != (UnityEngine_Mesh_array *)0x0) {
          uVar11 = (pSVar6->fields)._size;
          if (*(uint *)&pUVar7->max_length <= uVar11) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,
                       (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
            return;
          }
          (pSVar6->fields)._size = uVar11 + 1;
          if (uVar11 < *(uint *)&pUVar7->max_length) {
            pUVar7->m_Items[(int)uVar11] = pUVar10;
            if (_DAT_183459b48 != 0) {
              uVar11 = (uint)((ulonglong)(pUVar7->m_Items + (int)uVar11) >> 0xc);
              puVar2 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar4 = *puVar2;
                LOCK();
                uVar3 = *puVar2;
                if (uVar4 == uVar3) {
                  *puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
                }
                UNLOCK();
              } while (uVar4 != uVar3);
            }
            return;
          }
LAB_180698f25:
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
      }
    }
  }
LAB_180698f1f:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateLinearCutMesh(Pair2 linearPair, float cutSize) { } | RVA 0x699460 | VA 0x180699460 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateLinearCutMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateLinearCutMesh
               (Slicer2D_Slicer2DVisuals_o *__this,Pair2_o *linearPair,float cutSize,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2D_VisualMesh_o *pSVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Mesh_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  UnityEngine_Mesh_o *pUVar8;
  Pair2_o aPStack_28 [2];
  
  if (DAT_18344314e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_18344314e = '\x01';
  }
  pSVar3 = (__this->fields).visualMeshBorder;
  if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
    aPStack_28[0].fields.a.fields.x = (linearPair->fields).a.fields.x;
    aPStack_28[0].fields.a.fields.y = (linearPair->fields).a.fields.y;
    aPStack_28[0].fields.b.fields.x = (linearPair->fields).b.fields.x;
    aPStack_28[0].fields.b.fields.y = (linearPair->fields).b.fields.y;
    Slicer2D_VisualMesh__Linear_GenerateCutMesh
              (pSVar3,aPStack_28,cutSize * (__this->fields).visualScale,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).visualMeshBorder;
    pSVar4 = (__this->fields).meshBorder;
    if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_18069966f;
    pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
    pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
    if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_18069966f;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar5 = (pSVar4->fields)._items;
    if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069966f;
    uVar2 = (pSVar4->fields)._size;
    if (uVar2 < *(uint *)&pUVar5->max_length) {
      (pSVar4->fields)._size = uVar2 + 1;
      if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180699675;
      pUVar5->m_Items[(int)uVar2] = pUVar8;
      thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                 (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
    }
    pSVar3 = (__this->fields).visualMesh;
    if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
      aPStack_28[0].fields.a.fields.x = (linearPair->fields).a.fields.x;
      aPStack_28[0].fields.a.fields.y = (linearPair->fields).a.fields.y;
      aPStack_28[0].fields.b.fields.x = (linearPair->fields).b.fields.x;
      aPStack_28[0].fields.b.fields.y = (linearPair->fields).b.fields.y;
      Slicer2D_VisualMesh__Linear_GenerateCutMesh
                (pSVar3,aPStack_28,cutSize * (__this->fields).visualScale,(__this->fields).transform
                 ,(__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).visualMesh;
      pSVar4 = (__this->fields).mesh;
      if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
        pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
        pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
        if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar5 = (pSVar4->fields)._items;
          if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
            uVar2 = (pSVar4->fields)._size;
            if (uVar2 < *(uint *)&pUVar5->max_length) {
              (pSVar4->fields)._size = uVar2 + 1;
              if (*(uint *)&pUVar5->max_length <= uVar2) {
LAB_180699675:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pUVar5->m_Items[(int)uVar2] = pUVar8;
              thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                         (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
LAB_18069966f:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateLinearTrackerMesh(Vector2 pos, Dictionary<Slicer2D, SlicerTrackerObject> trackerList) { } | RVA 0x699970 | VA 0x180699970 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateLinearTrackerMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateLinearTrackerMesh
               (Slicer2D_Slicer2DVisuals_o *__this,UnityEngine_Vector2_o pos,
               System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *trackerList,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2D_VisualMesh_o *pSVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Mesh_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  UnityEngine_Mesh_o *pUVar8;
  
  if (DAT_18344314f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_18344314f = '\x01';
  }
  pSVar3 = (__this->fields).visualMeshBorder;
  if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__Linear_GenerateTrackerMesh
              (pSVar3,pos,trackerList,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,
               (__this->fields).lineEndSize * (__this->fields).visualScale,
               (__this->fields).lineEndingType,(__this->fields).lineEndingEdgeCount,
               (MethodInfo *)0x0);
    pSVar3 = (__this->fields).visualMeshBorder;
    pSVar4 = (__this->fields).meshBorder;
    if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699ba3;
    pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
    pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
    if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699ba3;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar5 = (pSVar4->fields)._items;
    if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699ba3;
    uVar2 = (pSVar4->fields)._size;
    if (uVar2 < *(uint *)&pUVar5->max_length) {
      (pSVar4->fields)._size = uVar2 + 1;
      if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180699ba9;
      pUVar5->m_Items[(int)uVar2] = pUVar8;
      thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                 (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
    }
    pSVar3 = (__this->fields).visualMesh;
    if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__Linear_GenerateTrackerMesh
                (pSVar3,pos,trackerList,(__this->fields).transform,
                 (__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,
                 (__this->fields).lineEndSize * (__this->fields).visualScale,
                 (__this->fields).lineEndingType,(__this->fields).lineEndingEdgeCount,
                 (MethodInfo *)0x0);
      pSVar3 = (__this->fields).visualMesh;
      pSVar4 = (__this->fields).mesh;
      if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
        pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
        pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
        if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar5 = (pSVar4->fields)._items;
          if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
            uVar2 = (pSVar4->fields)._size;
            if (uVar2 < *(uint *)&pUVar5->max_length) {
              (pSVar4->fields)._size = uVar2 + 1;
              if (*(uint *)&pUVar5->max_length <= uVar2) {
LAB_180699ba9:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pUVar5->m_Items[(int)uVar2] = pUVar8;
              thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                         (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
LAB_180699ba3:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateComplexCutMesh(List<Vector2D> pointsList, float cutSize) { } | RVA 0x698AA0 | VA 0x180698AA0 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateComplexCutMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateComplexCutMesh
               (Slicer2D_Slicer2DVisuals_o *__this,
               System_Collections_Generic_List_Vector2D__o *pointsList,float cutSize,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2D_VisualMesh_o *pSVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Mesh_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  UnityEngine_Mesh_o *pUVar8;
  
  if (DAT_183443150 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_183443150 = '\x01';
  }
  pSVar3 = (__this->fields).visualMeshBorder;
  if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__Complex_GenerateCutMesh
              (pSVar3,pointsList,cutSize * (__this->fields).visualScale,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).visualMeshBorder;
    pSVar4 = (__this->fields).meshBorder;
    if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180698c9b;
    pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
    pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
    if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180698c9b;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar5 = (pSVar4->fields)._items;
    if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180698c9b;
    uVar2 = (pSVar4->fields)._size;
    if (uVar2 < *(uint *)&pUVar5->max_length) {
      (pSVar4->fields)._size = uVar2 + 1;
      if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180698ca1;
      pUVar5->m_Items[(int)uVar2] = pUVar8;
      thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                 (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
    }
    pSVar3 = (__this->fields).visualMesh;
    if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__Complex_GenerateCutMesh
                (pSVar3,pointsList,cutSize * (__this->fields).visualScale,(__this->fields).transform
                 ,(__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).visualMesh;
      pSVar4 = (__this->fields).mesh;
      if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
        pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
        pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
        if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar5 = (pSVar4->fields)._items;
          if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
            uVar2 = (pSVar4->fields)._size;
            if (uVar2 < *(uint *)&pUVar5->max_length) {
              (pSVar4->fields)._size = uVar2 + 1;
              if (*(uint *)&pUVar5->max_length <= uVar2) {
LAB_180698ca1:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pUVar5->m_Items[(int)uVar2] = pUVar8;
              thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                         (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
LAB_180698c9b:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateCreateMesh(Vector2 pos, Polygon2D.PolygonType polygonType, float polygonSize, Slicer2DCreateControllerObject.CreateType createType, List<Vector2D> pointsList, Pair2D linearPair) { } | RVA 0x699170 | VA 0x180699170 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateCreateMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateCreateMesh
               (Slicer2D_Slicer2DVisuals_o *__this,UnityEngine_Vector2_o pos,int32_t polygonType,
               float polygonSize,int32_t createType,
               System_Collections_Generic_List_Vector2D__o *pointsList,Pair2D_o *linearPair,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2D_VisualMesh_o *pSVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Mesh_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  UnityEngine_Mesh_o *pUVar8;
  
  if (DAT_183443151 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_183443151 = '\x01';
  }
  pSVar3 = (__this->fields).visualMeshBorder;
  if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__GenerateCreateMesh
              (pSVar3,pos,polygonType,polygonSize,createType,pointsList,linearPair,
               (__this->fields).minVertexDistance,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,
               (__this->fields).lineEndSize,(__this->fields).lineEndingType,
               (__this->fields).lineEndingEdgeCount,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).visualMeshBorder;
    pSVar4 = (__this->fields).meshBorder;
    if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699445;
    pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
    pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
    if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699445;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar5 = (pSVar4->fields)._items;
    if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699445;
    uVar2 = (pSVar4->fields)._size;
    if (uVar2 < *(uint *)&pUVar5->max_length) {
      (pSVar4->fields)._size = uVar2 + 1;
      if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_18069944b;
      pUVar5->m_Items[(int)uVar2] = pUVar8;
      thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                 (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
    }
    pSVar3 = (__this->fields).visualMesh;
    if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__GenerateCreateMesh
                (pSVar3,pos,polygonType,polygonSize,createType,pointsList,linearPair,
                 (__this->fields).minVertexDistance,(__this->fields).transform,
                 (__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,(__this->fields).lineEndSize,
                 (__this->fields).lineEndingType,(__this->fields).lineEndingEdgeCount,
                 (MethodInfo *)0x0);
      pSVar3 = (__this->fields).visualMesh;
      pSVar4 = (__this->fields).mesh;
      if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
        pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
        pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
        if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar5 = (pSVar4->fields)._items;
          if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
            uVar2 = (pSVar4->fields)._size;
            if (uVar2 < *(uint *)&pUVar5->max_length) {
              (pSVar4->fields)._size = uVar2 + 1;
              if (*(uint *)&pUVar5->max_length <= uVar2) {
LAB_18069944b:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pUVar5->m_Items[(int)uVar2] = pUVar8;
              thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                         (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
LAB_180699445:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateTrailMesh(Dictionary<Slicer2D, SlicerTrailObject> trailList) { } | RVA 0x69A070 | VA 0x18069A070 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateTrailMesh ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateTrailMesh
               (Slicer2D_Slicer2DVisuals_o *__this,
               System_Collections_Generic_Dictionary_Slicer2D__SlicerTrailObject__o *trailList,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Slicer2D_VisualMesh_o *pSVar5;
  System_Collections_Generic_List_Mesh__o *pSVar6;
  UnityEngine_Mesh_array *pUVar7;
  code *pcVar8;
  MethodInfo *pMVar9;
  UnityEngine_Mesh_o *pUVar10;
  uint uVar11;
  
  if (DAT_183443152 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_183443152 = '\x01';
  }
  pSVar5 = (__this->fields).visualMeshBorder;
  if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__GenerateTrailMesh
              (pSVar5,trailList,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,
               (__this->fields).lineEndSize * (__this->fields).visualScale,(MethodInfo *)0x0);
    pSVar5 = (__this->fields).visualMeshBorder;
    pSVar6 = (__this->fields).meshBorder;
    if ((pSVar5 == (Slicer2D_VisualMesh_o *)0x0) ||
       (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0,(MethodInfo *)0x0),
       pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,
       pSVar6 == (System_Collections_Generic_List_Mesh__o *)0x0)) goto LAB_18069a272;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar7 = (pSVar6->fields)._items;
    if (pUVar7 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069a272;
    uVar11 = (pSVar6->fields)._size;
    if (uVar11 < *(uint *)&pUVar7->max_length) {
      (pSVar6->fields)._size = uVar11 + 1;
      if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_18069a278;
      pUVar7->m_Items[(int)uVar11] = pUVar10;
      thunk_FUN_180331db0(pUVar7->m_Items + (int)uVar11,pUVar10);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,
                 (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
    }
    pSVar5 = (__this->fields).visualMesh;
    if (pSVar5 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__GenerateTrailMesh
                (pSVar5,trailList,(__this->fields).transform,
                 (__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,
                 (__this->fields).lineEndSize * (__this->fields).visualScale,(MethodInfo *)0x0);
      pSVar5 = (__this->fields).visualMesh;
      pSVar6 = (__this->fields).mesh;
      if ((pSVar5 != (Slicer2D_VisualMesh_o *)0x0) &&
         (pUVar10 = Slicer2D_VisualMesh__Export(pSVar5,0,(MethodInfo *)0x0),
         pMVar9 = Method_System_Collections_Generic_List<Mesh>_Add__,
         pSVar6 != (System_Collections_Generic_List_Mesh__o *)0x0)) {
        piVar1 = &(pSVar6->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar7 = (pSVar6->fields)._items;
        if (pUVar7 != (UnityEngine_Mesh_array *)0x0) {
          uVar11 = (pSVar6->fields)._size;
          if (*(uint *)&pUVar7->max_length <= uVar11) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pUVar10,
                       (MethodInfo_13CF940 *)pMVar9->klass->rgctx_data[0xe].method);
            return;
          }
          (pSVar6->fields)._size = uVar11 + 1;
          if (uVar11 < *(uint *)&pUVar7->max_length) {
            pUVar7->m_Items[(int)uVar11] = pUVar10;
            if (_DAT_183459b48 != 0) {
              uVar11 = (uint)((ulonglong)(pUVar7->m_Items + (int)uVar11) >> 0xc);
              puVar2 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar4 = *puVar2;
                LOCK();
                uVar3 = *puVar2;
                if (uVar4 == uVar3) {
                  *puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
                }
                UNLOCK();
              } while (uVar4 != uVar3);
            }
            return;
          }
LAB_18069a278:
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          (*pcVar8)();
          return;
        }
      }
    }
  }
LAB_18069a272:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GeneratePolygonMesh(Vector2 pos, Polygon2D.PolygonType polygonType, float polygonSize) { } | RVA 0x699E20 | VA 0x180699E20 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GeneratePolygonMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GeneratePolygonMesh
               (Slicer2D_Slicer2DVisuals_o *__this,UnityEngine_Vector2_o pos,int32_t polygonType,
               float polygonSize,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2D_VisualMesh_o *pSVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Mesh_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  UnityEngine_Mesh_o *pUVar8;
  
  if (DAT_183443153 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_183443153 = '\x01';
  }
  pSVar3 = (__this->fields).visualMeshBorder;
  if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__GeneratePolygonMesh
              (pSVar3,pos,polygonType,polygonSize * (__this->fields).visualScale,
               (__this->fields).minVertexDistance,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).visualMeshBorder;
    pSVar4 = (__this->fields).meshBorder;
    if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_18069a061;
    pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
    pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
    if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_18069a061;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar5 = (pSVar4->fields)._items;
    if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_18069a061;
    uVar2 = (pSVar4->fields)._size;
    if (uVar2 < *(uint *)&pUVar5->max_length) {
      (pSVar4->fields)._size = uVar2 + 1;
      if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_18069a067;
      pUVar5->m_Items[(int)uVar2] = pUVar8;
      thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                 (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
    }
    pSVar3 = (__this->fields).visualMesh;
    if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__GeneratePolygonMesh
                (pSVar3,pos,polygonType,polygonSize * (__this->fields).visualScale,
                 (__this->fields).minVertexDistance,(__this->fields).transform,
                 (__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).visualMesh;
      pSVar4 = (__this->fields).mesh;
      if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
        pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
        pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
        if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar5 = (pSVar4->fields)._items;
          if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
            uVar2 = (pSVar4->fields)._size;
            if (uVar2 < *(uint *)&pUVar5->max_length) {
              (pSVar4->fields)._size = uVar2 + 1;
              if (*(uint *)&pUVar5->max_length <= uVar2) {
LAB_18069a067:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pUVar5->m_Items[(int)uVar2] = pUVar8;
              thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                         (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
LAB_18069a061:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void GenerateComplexTrackerMesh(Vector2 pos, Dictionary<Slicer2D, SlicerTrackerObject> trackerList) { } | RVA 0x698F30 | VA 0x180698F30 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GenerateComplexTrackerMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals__GenerateComplexTrackerMesh
               (Slicer2D_Slicer2DVisuals_o *__this,UnityEngine_Vector2_o pos,
               System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *trackerList,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2D_VisualMesh_o *pSVar3;
  System_Collections_Generic_List_Mesh__o *pSVar4;
  UnityEngine_Mesh_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  UnityEngine_Mesh_o *pUVar8;
  
  if (DAT_183443154 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>_Add__);
    DAT_183443154 = '\x01';
  }
  pSVar3 = (__this->fields).visualMeshBorder;
  if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
    Slicer2D_VisualMesh__Complex_GenerateTrackerMesh
              (pSVar3,pos,trackerList,(__this->fields).transform,
               (__this->fields).lineWidth * (__this->fields).visualScale *
               (__this->fields).borderScale,(__this->fields).zPosition + 0.001,
               (__this->fields).lineEndSize * (__this->fields).visualScale,
               (__this->fields).lineEndingType,(__this->fields).lineEndingEdgeCount,
               (MethodInfo *)0x0);
    pSVar3 = (__this->fields).visualMeshBorder;
    pSVar4 = (__this->fields).meshBorder;
    if (pSVar3 == (Slicer2D_VisualMesh_o *)0x0) goto LAB_180699163;
    pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
    pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
    if (pSVar4 == (System_Collections_Generic_List_Mesh__o *)0x0) goto LAB_180699163;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar5 = (pSVar4->fields)._items;
    if (pUVar5 == (UnityEngine_Mesh_array *)0x0) goto LAB_180699163;
    uVar2 = (pSVar4->fields)._size;
    if (uVar2 < *(uint *)&pUVar5->max_length) {
      (pSVar4->fields)._size = uVar2 + 1;
      if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180699169;
      pUVar5->m_Items[(int)uVar2] = pUVar8;
      thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                 (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
    }
    pSVar3 = (__this->fields).visualMesh;
    if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
      Slicer2D_VisualMesh__Complex_GenerateTrackerMesh
                (pSVar3,pos,trackerList,(__this->fields).transform,
                 (__this->fields).lineWidth * (__this->fields).visualScale,
                 (__this->fields).zPosition,
                 (__this->fields).lineEndSize * (__this->fields).visualScale,
                 (__this->fields).lineEndingType,(__this->fields).lineEndingEdgeCount,
                 (MethodInfo *)0x0);
      pSVar3 = (__this->fields).visualMesh;
      pSVar4 = (__this->fields).mesh;
      if (pSVar3 != (Slicer2D_VisualMesh_o *)0x0) {
        pUVar8 = Slicer2D_VisualMesh__Export(pSVar3,0,(MethodInfo *)0x0);
        pMVar7 = Method_System_Collections_Generic_List<Mesh>_Add__;
        if (pSVar4 != (System_Collections_Generic_List_Mesh__o *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar5 = (pSVar4->fields)._items;
          if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
            uVar2 = (pSVar4->fields)._size;
            if (uVar2 < *(uint *)&pUVar5->max_length) {
              (pSVar4->fields)._size = uVar2 + 1;
              if (*(uint *)&pUVar5->max_length <= uVar2) {
LAB_180699169:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pUVar5->m_Items[(int)uVar2] = pUVar8;
              thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,pUVar8);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar8,
                         (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            return;
          }
        }
      }
    }
  }
LAB_180699163:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void Initialize(GameObject gameObject) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public Material GetBorderMaterial() { } | RVA 0x69A280 | VA 0x18069A280 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GetBorderMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
Slicer2D_Slicer2DVisuals__GetBorderMaterial(Slicer2D_Slicer2DVisuals_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Slicer2D_SmartMaterial_o *pSVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Color_o UStack_18;
  
  if ((__this->fields).customMaterial != false) {
    return (__this->fields).customBoarderMaterial;
  }
  if ((__this->fields).boarderMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
    pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy((MethodInfo *)0x0);
    (__this->fields).boarderMaterial = pSVar2;
    thunk_FUN_180331db0(&(__this->fields).boarderMaterial,pSVar2);
  }
  pSVar2 = (__this->fields).boarderMaterial;
  if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
    UStack_18.fields.r = 0.0;
    UStack_18.fields.g = 0.0;
    UStack_18.fields.b = 0.0;
    UStack_18.fields.a = 1.0;
    Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).boarderMaterial;
    if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
      return (pSVar2->fields).material;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public Material GetFillMaterial() { } | RVA 0x69A310 | VA 0x18069A310 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$GetFillMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
Slicer2D_Slicer2DVisuals__GetFillMaterial(Slicer2D_Slicer2DVisuals_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Slicer2D_SmartMaterial_o *pSVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Color_o UStack_18;
  
  if ((__this->fields).customMaterial != false) {
    return (__this->fields).customFillMaterial;
  }
  if ((__this->fields).fillMaterial == (Slicer2D_SmartMaterial_o *)0x0) {
    pSVar2 = Slicer2D_MaterialManager__GetVertexLitCopy((MethodInfo *)0x0);
    (__this->fields).fillMaterial = pSVar2;
    thunk_FUN_180331db0(&(__this->fields).fillMaterial,pSVar2);
  }
  pSVar2 = (__this->fields).fillMaterial;
  if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
    UStack_18.fields.r = (__this->fields).slicerColor.fields.r;
    UStack_18.fields.g = (__this->fields).slicerColor.fields.g;
    UStack_18.fields.b = (__this->fields).slicerColor.fields.b;
    UStack_18.fields.a = (__this->fields).slicerColor.fields.a;
    Slicer2D_SmartMaterial__SetColor(pSVar2,&UStack_18,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).fillMaterial;
    if (pSVar2 != (Slicer2D_SmartMaterial_o *)0x0) {
      return (pSVar2->fields).material;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== Slicer2D.Slicer2DVisuals :: public void .ctor() { } | RVA 0x69A760 | VA 0x18069A760 | Ghidra 函数: Slicer2D.Slicer2DVisuals$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals___ctor(Slicer2D_Slicer2DVisuals_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Pair2__o *__this_00;
  System_Collections_Generic_List_Mesh__o *pSVar1;
  System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *__this_01;
  Slicer2D_VisualMesh_o *pSVar2;
  
  if (DAT_183443155 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Mesh>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Mesh>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Pair2>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_VisualMesh_TypeInfo);
    DAT_183443155 = '\x01';
  }
  (__this->fields).lineEndingEdgeCount = 6;
  (__this->fields).drawSlicer = true;
  (__this->fields).visualScale = 1.0;
  (__this->fields).lineWidth = 1.0;
  (__this->fields).lineEndWidth = 1.0;
  (__this->fields).slicerColor.fields.r = 1.0;
  (__this->fields).slicerColor.fields.g = 1.0;
  (__this->fields).slicerColor.fields.b = 1.0;
  (__this->fields).slicerColor.fields.a = 1.0;
  (__this->fields).lineBorder = true;
  (__this->fields).lineEndSize = 0.5;
  (__this->fields).vertexSpace = 0.25;
  (__this->fields).borderScale = 2.0;
  (__this->fields).minVertexDistance = 1.0;
  __this_00 = (System_Collections_Generic_List_Pair2__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2>__ctor__);
  (__this->fields).customEndingsPosition = __this_00;
  thunk_FUN_180331db0(&(__this->fields).customEndingsPosition,__this_00);
  pSVar1 = (System_Collections_Generic_List_Mesh__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Mesh>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Mesh>__ctor__);
  (__this->fields).mesh = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).mesh,pSVar1);
  pSVar1 = (System_Collections_Generic_List_Mesh__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Mesh>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Mesh>__ctor__);
  (__this->fields).meshBorder = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).meshBorder,pSVar1);
  __this_01 = (System_Collections_Generic_List_Slicer2DVisuals_RendererObject__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<Slicer2DVisuals_RendererObject>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<Slicer2DVisuals_RendererObject>__ctor__);
  (__this->fields).rendererObjects = __this_01;
  thunk_FUN_180331db0(&(__this->fields).rendererObjects);
  pSVar2 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
  Slicer2D_VisualMesh___ctor(pSVar2,(MethodInfo *)0x0);
  (__this->fields).visualMesh = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).visualMesh);
  pSVar2 = (Slicer2D_VisualMesh_o *)thunk_FUN_1802f0450(Slicer2D_VisualMesh_TypeInfo);
  Slicer2D_VisualMesh___ctor(pSVar2,(MethodInfo *)0x0);
  (__this->fields).visualMeshBorder = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).visualMeshBorder);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2DVisuals.RendererObject :: public void .ctor(GameObject gameObject) { } | RVA 0x6979D0 | VA 0x1806979D0 | Ghidra 函数: Slicer2D.Slicer2DVisuals.RendererObject$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DVisuals_RendererObject___ctor
               (Slicer2D_Slicer2DVisuals_RendererObject_o *__this,
               UnityEngine_GameObject_o *gameObject,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  FXMgr_o *pFVar5;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *value;
  UnityEngine_MeshRenderer_o *pUVar7;
  UnityEngine_MeshFilter_o *pUVar8;
  uint uVar9;
  
  if (DAT_183443156 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_MeshFilter_TypeInfo);
    FUN_1802b54c0(&UnityEngine_MeshRenderer_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10972);
    DAT_183443156 = '\x01';
  }
  pFVar5 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshRenderer_TypeInfo);
  FXMgr___ctor__ICF313(pFVar5,(MethodInfo *)0x0);
  (__this->fields).meshRenderer = (UnityEngine_MeshRenderer_o *)pFVar5;
  thunk_FUN_180331db0(&__this->fields);
  pFVar5 = (FXMgr_o *)thunk_FUN_1802f0450(UnityEngine_MeshFilter_TypeInfo);
  FXMgr___ctor__ICF313(pFVar5,(MethodInfo *)0x0);
  (__this->fields).meshFilter = (UnityEngine_MeshFilter_o *)pFVar5;
  thunk_FUN_180331db0(&(__this->fields).meshFilter);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(__this_00,StringLiteral_10972,(MethodInfo *)0x0);
  if (((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
      (pUVar6 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0),
      gameObject != (UnityEngine_GameObject_o *)0x0)) &&
     (value = UnityEngine_GameObject__get_transform(gameObject,(MethodInfo *)0x0),
     pUVar6 != (UnityEngine_Transform_o *)0x0)) {
    UnityEngine_Transform__set_parent(pUVar6,value,(MethodInfo *)0x0);
    pUVar6 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
    (__this->fields).transform = pUVar6;
    thunk_FUN_180331db0(&(__this->fields).transform,pUVar6);
    pUVar7 = (UnityEngine_MeshRenderer_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (__this_00,
                        (MethodInfo_900DA0 *)
                        Method_UnityEngine_GameObject_AddComponent<MeshRenderer>__);
    (__this->fields).meshRenderer = pUVar7;
    thunk_FUN_180331db0(&__this->fields,pUVar7);
    pUVar8 = (UnityEngine_MeshFilter_o *)
             UnityEngine_GameObject__AddComponent<object>
                       (__this_00,
                        (MethodInfo_900DA0 *)
                        Method_UnityEngine_GameObject_AddComponent<MeshFilter>__);
    (__this->fields).meshFilter = pUVar8;
    if (_DAT_183459b48 != 0) {
      uVar9 = (uint)((ulonglong)&(__this->fields).meshFilter >> 0xc);
      puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
      do {
        uVar3 = *puVar1;
        LOCK();
        uVar2 = *puVar1;
        if (uVar3 == uVar2) {
          *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
        }
        UNLOCK();
      } while (uVar3 != uVar2);
    }
    return;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
