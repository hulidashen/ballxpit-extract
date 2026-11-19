/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyOcclusionEffect :: private bool get_UsingTemporalFilter() { } | RVA 0x39F430 | VA 0x18039F430 | Ghidra 函数: AmplifyOcclusionEffect$$get_UsingTemporalFilter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyOcclusionEffect__get_UsingTemporalFilter
               (AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
    __this_00 = (__this->fields).m_targetCamera;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      iVar3 = UnityEngine_Camera__get_cameraType(__this_00,(MethodInfo *)0x0);
      return iVar3 != 2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  return false;
}

/* ==================== AmplifyOcclusionEffect :: private bool get_UsingMotionVectors() { } | RVA 0x39F3E0 | VA 0x18039F3E0 | Ghidra 函数: AmplifyOcclusionEffect$$get_UsingMotionVectors ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyOcclusionEffect__get_UsingMotionVectors
               (AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
    __this_00 = (__this->fields).m_targetCamera;
    if (__this_00 == (UnityEngine_Camera_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
    iVar3 = UnityEngine_Camera__get_cameraType(__this_00,(MethodInfo *)0x0);
    if (iVar3 != 2) {
      return (__this->fields).ApplyMethod != 1;
    }
  }
  return false;
}

/* ==================== AmplifyOcclusionEffect :: private bool get_UsingFilterDownsample() { } | RVA 0x39F390 | VA 0x18039F390 | Ghidra 函数: AmplifyOcclusionEffect$$get_UsingFilterDownsample ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyOcclusionEffect__get_UsingFilterDownsample
               (AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (((((__this->fields).Downsample != false) && ((__this->fields).FilterDownsample != false)) &&
      ((__this->fields).m_sampleStep != 0)) && ((__this->fields).FilterEnabled != false)) {
    __this_00 = (__this->fields).m_targetCamera;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      iVar3 = UnityEngine_Camera__get_cameraType(__this_00,(MethodInfo *)0x0);
      return iVar3 != 2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  return false;
}

/* ==================== AmplifyOcclusionEffect :: private void createCommandBuffer(ref AmplifyOcclusionEffect.CmdBuffer aCmdBuffer, string aCmdBufferName, CameraEvent aCameraEvent) { } | RVA 0x39EEB0 | VA 0x18039EEB0 | Ghidra 函数: AmplifyOcclusionEffect$$createCommandBuffer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__createCommandBuffer
               (AmplifyOcclusionEffect_o *__this,AmplifyOcclusionEffect_CmdBuffer_o *aCmdBuffer,
               System_String_o *aCmdBufferName,int32_t aCameraEvent,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  UnityEngine_Rendering_CommandBuffer_o *pUVar2;
  
  if (DAT_183441c3a == '\0') {
    FUN_1802b54c0(&UnityEngine_Rendering_CommandBuffer_TypeInfo);
    DAT_183441c3a = '\x01';
  }
  if ((aCmdBuffer->fields).cmdBuffer != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    AmplifyOcclusionEffect__cleanupCommandBuffer(__this,aCmdBuffer,(MethodInfo *)0x0);
  }
  (aCmdBuffer->fields).cmdBufferName = aCmdBufferName;
  thunk_FUN_180331db0(&(aCmdBuffer->fields).cmdBufferName);
  pUVar2 = (UnityEngine_Rendering_CommandBuffer_o *)
           thunk_FUN_1802f0450(UnityEngine_Rendering_CommandBuffer_TypeInfo);
  UnityEngine_Rendering_CommandBuffer___ctor(pUVar2,(MethodInfo *)0x0);
  (aCmdBuffer->fields).cmdBuffer = pUVar2;
  thunk_FUN_180331db0(aCmdBuffer,pUVar2);
  pUVar2 = (aCmdBuffer->fields).cmdBuffer;
  if (pUVar2 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    UnityEngine_Rendering_CommandBuffer__set_name(pUVar2,aCmdBufferName,(MethodInfo *)0x0);
    (aCmdBuffer->fields).cmdBufferEvent = aCameraEvent;
    __this_00 = (__this->fields).m_targetCamera;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      UnityEngine_Camera__AddCommandBuffer
                (__this_00,aCameraEvent,(aCmdBuffer->fields).cmdBuffer,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void cleanupCommandBuffer(ref AmplifyOcclusionEffect.CmdBuffer aCmdBuffer) { } | RVA 0x39B0E0 | VA 0x18039B0E0 | Ghidra 函数: AmplifyOcclusionEffect$$cleanupCommandBuffer ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__cleanupCommandBuffer
               (AmplifyOcclusionEffect_o *__this,AmplifyOcclusionEffect_CmdBuffer_o *aCmdBuffer,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Camera_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Rendering_CommandBuffer_array *pUVar7;
  System_String_o *a;
  uint uVar8;
  UnityEngine_Rendering_CommandBuffer_o **ppUVar9;
  
  pUVar4 = (__this->fields).m_targetCamera;
  if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
    pUVar7 = UnityEngine_Camera__GetCommandBuffers
                       (pUVar4,(aCmdBuffer->fields).cmdBufferEvent,(MethodInfo *)0x0);
    uVar8 = 0;
    if (pUVar7 != (UnityEngine_Rendering_CommandBuffer_array *)0x0) {
      ppUVar9 = pUVar7->m_Items;
      do {
        if (*(int *)&pUVar7->max_length <= (int)uVar8) {
          (aCmdBuffer->fields).cmdBufferName = (System_String_o *)0x0;
          thunk_FUN_180331db0(&(aCmdBuffer->fields).cmdBufferName,0);
          (aCmdBuffer->fields).cmdBufferEvent = 0;
          (aCmdBuffer->fields).cmdBuffer = (UnityEngine_Rendering_CommandBuffer_o *)0x0;
          if (_DAT_183459b48 != 0) {
            uVar8 = (uint)((ulonglong)aCmdBuffer >> 0xc);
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
        if (*(uint *)&pUVar7->max_length <= uVar8) {
LAB_18039b1da:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (*ppUVar9 == (UnityEngine_Rendering_CommandBuffer_o *)0x0) break;
        a = UnityEngine_Rendering_CommandBuffer__get_name(*ppUVar9,(MethodInfo *)0x0);
        bVar6 = System_String__Equals__ICF2(a,(aCmdBuffer->fields).cmdBufferName,(MethodInfo *)0x0);
        if (bVar6) {
          if (*(uint *)&pUVar7->max_length <= uVar8) goto LAB_18039b1da;
          pUVar4 = (__this->fields).m_targetCamera;
          if (pUVar4 == (UnityEngine_Camera_o *)0x0) break;
          UnityEngine_Camera__RemoveCommandBuffer
                    (pUVar4,(aCmdBuffer->fields).cmdBufferEvent,*ppUVar9,(MethodInfo *)0x0);
        }
        uVar8 = uVar8 + 1;
        ppUVar9 = ppUVar9 + 1;
      } while( true );
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void createQuadMesh() { } | RVA 0x39EF90 | VA 0x18039EF90 | Ghidra 函数: AmplifyOcclusionEffect$$createQuadMesh ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__createQuadMesh(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Mesh_o *pUVar3;
  UnityEngine_Vector3_array *pUVar4;
  UnityEngine_Vector2_array *value;
  System_Int32_array *value_00;
  UnityEngine_Vector4_array *value_01;
  UnityEngine_Color32_array *value_02;
  UnityEngine_Color_array *value_03;
  
  if (DAT_183441c3b == '\0') {
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Color32___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Color___TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Mesh_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_FE78C65211DD0B56A97024FB61111E686EF1FE054AA132BA58E2891AC496F1EE
                 );
    FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector4___TypeInfo);
    DAT_183441c3b = '\x01';
  }
  x = (UnityEngine_Object_o *)AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = (UnityEngine_Mesh_o *)thunk_FUN_1802f0450(UnityEngine_Mesh_TypeInfo);
  UnityEngine_Mesh___ctor(pUVar3,(MethodInfo *)0x0);
  AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh = pUVar3;
  thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh,pUVar3);
  pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
  pUVar4 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
  if (pUVar4 == (UnityEngine_Vector3_array *)0x0) goto LAB_18039f315;
  if (*(int *)&pUVar4->max_length != 0) {
    pUVar4->m_Items[0].fields.x = 0.0;
    pUVar4->m_Items[0].fields.y = 0.0;
    pUVar4->m_Items[0].fields.z = 0.0;
    if (1 < *(uint *)&pUVar4->max_length) {
      pUVar4->m_Items[1].fields.x = 0.0;
      pUVar4->m_Items[1].fields.y = 1.0;
      pUVar4->m_Items[1].fields.z = 0.0;
      if (2 < *(uint *)&pUVar4->max_length) {
        pUVar4->m_Items[2].fields.x = 1.0;
        pUVar4->m_Items[2].fields.y = 1.0;
        pUVar4->m_Items[2].fields.z = 0.0;
        if (3 < *(uint *)&pUVar4->max_length) {
          pUVar4->m_Items[3].fields.x = 1.0;
          pUVar4->m_Items[3].fields.y = 0.0;
          pUVar4->m_Items[3].fields.z = 0.0;
          if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
            UnityEngine_Mesh__set_vertices(pUVar3,pUVar4,(MethodInfo *)0x0);
            pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
            value = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,4);
            if (value != (UnityEngine_Vector2_array *)0x0) {
              if ((*(int *)&value->max_length != 0) &&
                 (value->m_Items[0].fields = (UnityEngine_Vector2_Fields)0x0,
                 1 < *(uint *)&value->max_length)) {
                value->m_Items[1].fields.x = 0.0;
                value->m_Items[1].fields.y = 1.0;
                if (2 < *(uint *)&value->max_length) {
                  value->m_Items[2].fields.x = 1.0;
                  value->m_Items[2].fields.y = 1.0;
                  if (3 < *(uint *)&value->max_length) {
                    value->m_Items[3].fields.x = 1.0;
                    value->m_Items[3].fields.y = 0.0;
                    if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
                      UnityEngine_Mesh__set_uv(pUVar3,value,(MethodInfo *)0x0);
                      pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
                      value_00 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
                      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                                ((System_Array_o *)value_00,
                                 _Field_<PrivateImplementationDetails>_FE78C65211DD0B56A97024FB61111E686EF1FE054AA132BA58E2891AC496F1EE
                                 ,(MethodInfo *)0x0);
                      if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
                        UnityEngine_Mesh__set_triangles(pUVar3,value_00,(MethodInfo *)0x0);
                        pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
                        pUVar4 = (UnityEngine_Vector3_array *)
                                 FUN_1802b4870(UnityEngine_Vector3___TypeInfo,0);
                        if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
                          UnityEngine_Mesh__set_normals(pUVar3,pUVar4,(MethodInfo *)0x0);
                          pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
                          value_01 = (UnityEngine_Vector4_array *)
                                     FUN_1802b4870(UnityEngine_Vector4___TypeInfo,0);
                          if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
                            UnityEngine_Mesh__set_tangents(pUVar3,value_01,(MethodInfo *)0x0);
                            pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
                            value_02 = (UnityEngine_Color32_array *)
                                       FUN_1802b4870(UnityEngine_Color32___TypeInfo,0);
                            if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
                              UnityEngine_Mesh__set_colors32(pUVar3,value_02,(MethodInfo *)0x0);
                              pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
                              value_03 = (UnityEngine_Color_array *)
                                         FUN_1802b4870(UnityEngine_Color___TypeInfo,0);
                              if (pUVar3 != (UnityEngine_Mesh_o *)0x0) {
                                UnityEngine_Mesh__set_colors(pUVar3,value_03,(MethodInfo *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_18039f315;
                  }
                }
              }
              goto LAB_18039f31b;
            }
          }
LAB_18039f315:
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
    }
  }
LAB_18039f31b:
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void PerformBlit(CommandBuffer cb, Material mat, int pass) { } | RVA 0x399620 | VA 0x180399620 | Ghidra 函数: AmplifyOcclusionEffect$$PerformBlit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__PerformBlit
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               UnityEngine_Material_o *mat,int32_t pass,MethodInfo *method)

{
  UnityEngine_Mesh_o *mesh;
  UnityEngine_Matrix4x4_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Matrix4x4_o UStack_48;
  
  if (DAT_183441c3c == '\0') {
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    DAT_183441c3c = '\x01';
  }
  mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
  if (DAT_183441c98 == '\0') {
    FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
    DAT_183441c98 = '\x01';
  }
  pUVar1 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
  if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    UStack_48.fields.m00 = (pUVar1->identityMatrix).fields.m00;
    UStack_48.fields.m10 = (pUVar1->identityMatrix).fields.m10;
    UStack_48.fields.m20 = (pUVar1->identityMatrix).fields.m20;
    UStack_48.fields.m30 = (pUVar1->identityMatrix).fields.m30;
    UStack_48.fields.m01 = (pUVar1->identityMatrix).fields.m01;
    UStack_48.fields.m11 = (pUVar1->identityMatrix).fields.m11;
    UStack_48.fields.m21 = (pUVar1->identityMatrix).fields.m21;
    UStack_48.fields.m31 = (pUVar1->identityMatrix).fields.m31;
    UStack_48.fields.m02 = (pUVar1->identityMatrix).fields.m02;
    UStack_48.fields.m12 = (pUVar1->identityMatrix).fields.m12;
    UStack_48.fields.m22 = (pUVar1->identityMatrix).fields.m22;
    UStack_48.fields.m32 = (pUVar1->identityMatrix).fields.m32;
    UStack_48.fields.m03 = (pUVar1->identityMatrix).fields.m03;
    UStack_48.fields.m13 = (pUVar1->identityMatrix).fields.m13;
    UStack_48.fields.m23 = (pUVar1->identityMatrix).fields.m23;
    UStack_48.fields.m33 = (pUVar1->identityMatrix).fields.m33;
    UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,mesh,&UStack_48,mat,0,pass,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void checkMaterials(bool aThroughErrorMsg) { } | RVA 0x39A370 | VA 0x18039A370 | Ghidra 函数: AmplifyOcclusionEffect$$checkMaterials ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__checkMaterials
               (AmplifyOcclusionEffect_o *__this,bool aThroughErrorMsg,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Material_o *pUVar3;
  System_String_o *pSVar4;
  
  if (DAT_183441c3d == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14460);
    FUN_1802b54c0(&StringLiteral_4783);
    FUN_1802b54c0(&StringLiteral_4797);
    FUN_1802b54c0(&StringLiteral_14624);
    FUN_1802b54c0(&StringLiteral_4790);
    DAT_183441c3d = '\x01';
  }
  pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = AmplifyOcclusion_AmplifyOcclusionCommon__CreateMaterialWithShaderName
                       (StringLiteral_4797,aThroughErrorMsg,(MethodInfo *)0x0);
    AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat = pUVar3;
    thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat);
  }
  pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = AmplifyOcclusion_AmplifyOcclusionCommon__CreateMaterialWithShaderName
                       (StringLiteral_4790,aThroughErrorMsg,(MethodInfo *)0x0);
    AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat = pUVar3;
    thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat);
  }
  pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = AmplifyOcclusion_AmplifyOcclusionCommon__CreateMaterialWithShaderName
                       (StringLiteral_4783,aThroughErrorMsg,(MethodInfo *)0x0);
    AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat = pUVar3;
    thunk_FUN_180331db0(&AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat);
  }
  pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((bVar2) && ((__this->fields).checkedforMRTBlendingFallback == false)) {
    (__this->fields).checkedforMRTBlendingFallback = true;
    pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
    if ((pUVar3 != (UnityEngine_Material_o *)0x0) &&
       (pSVar4 = UnityEngine_Material__GetTag(pUVar3,StringLiteral_14460,false,(MethodInfo *)0x0),
       pSVar4 != (System_String_o *)0x0)) {
      pSVar4 = System_String__ToUpper(pSVar4,(MethodInfo *)0x0);
      bVar2 = System_String__op_Inequality(pSVar4,StringLiteral_14624,(MethodInfo *)0x0);
      (__this->fields).useMRTBlendingFallback = bVar2;
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== AmplifyOcclusionEffect :: private bool checkRenderTextureFormats() { } | RVA 0x39B060 | VA 0x18039B060 | Ghidra 函数: AmplifyOcclusionEffect$$checkRenderTextureFormats ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyOcclusionEffect__checkRenderTextureFormats
               (AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0,(MethodInfo *)0x0);
  if (bVar1) {
    bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(2,(MethodInfo *)0x0);
    if (bVar1) {
      (__this->fields).m_occlusionRTFormat = 0xd;
      bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xd,(MethodInfo *)0x0);
      if (!bVar1) {
        (__this->fields).m_occlusionRTFormat = 0xc;
        bVar1 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xc,(MethodInfo *)0x0);
        if (!bVar1) {
          (__this->fields).m_occlusionRTFormat = 2;
        }
      }
      return true;
    }
  }
  return false;
}

/* ==================== AmplifyOcclusionEffect :: private void OnEnable() { } | RVA 0x398CE0 | VA 0x180398CE0 | Ghidra 函数: AmplifyOcclusionEffect$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__OnEnable(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  System_Object_array *args;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t aiStackX_8 [2];
  
  if (DAT_183441c3e == '\0') {
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Rendering_GraphicsDeviceType_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Rendering_GraphicsSettings_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&StringLiteral_11471);
    FUN_1802b54c0(&StringLiteral_11457);
    FUN_1802b54c0(&StringLiteral_11464);
    FUN_1802b54c0(&StringLiteral_11422);
    DAT_183441c3e = '\x01';
  }
  (__this->fields).m_myID = AmplifyOcclusionEffect_TypeInfo->static_fields->m_nextID;
  pSVar4 = System_Int32__ToString((int)__this + 0x20,(MethodInfo *)0x0);
  (__this->fields).m_myIDstring = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).m_myIDstring,pSVar4);
  AmplifyOcclusionEffect_TypeInfo->static_fields->m_nextID =
       AmplifyOcclusionEffect_TypeInfo->static_fields->m_nextID + 1;
  bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0,(MethodInfo *)0x0);
  if ((!bVar2) ||
     (bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(2,(MethodInfo *)0x0), !bVar2)) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_11471,(MethodInfo *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
    return;
  }
  (__this->fields).m_occlusionRTFormat = 0xd;
  bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xd,(MethodInfo *)0x0);
  if (!bVar2) {
    (__this->fields).m_occlusionRTFormat = 0xc;
    bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xc,(MethodInfo *)0x0);
    if (!bVar2) {
      (__this->fields).m_occlusionRTFormat = 2;
    }
  }
  if ((__this->fields).CacheAware != false) {
    bVar2 = UnityEngine_SystemInfo__SupportsRenderTextureFormat(0xe,(MethodInfo *)0x0);
    if (bVar2) {
      iVar3 = UnityEngine_SystemInfo__GetCopyTextureSupport__ICF2((MethodInfo *)0x0);
      if (iVar3 != 0) {
        iVar3 = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2((MethodInfo *)0x0);
        if ((iVar3 == 8) ||
           (iVar3 = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2((MethodInfo *)0x0),
           iVar3 == 0xb)) {
          (__this->fields).CacheAware = false;
          args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,1);
          aiStackX_8[0] = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2((MethodInfo *)0x0);
          pIVar5 = (Il2CppObject *)
                   il2cpp_value_box(UnityEngine_Rendering_GraphicsDeviceType_TypeInfo,aiStackX_8);
          if (args == (System_Object_array *)0x0) {
            FUN_1802b5710();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          if ((pIVar5 != (Il2CppObject *)0x0) &&
             (lVar6 = thunk_FUN_1802ef2d0(pIVar5,(((args->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar7 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar7,0);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          if (*(int *)&args->max_length == 0) {
            FUN_1802b5700();
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          args->m_Items[0] = pIVar5;
          thunk_FUN_180331db0(args->m_Items,pIVar5);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogWarningFormat(StringLiteral_11422,args,(MethodInfo *)0x0);
        }
        goto LAB_180398f52;
      }
      (__this->fields).CacheAware = false;
      pSVar4 = StringLiteral_11457;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
        pSVar4 = StringLiteral_11457;
      }
    }
    else {
      (__this->fields).CacheAware = false;
      pSVar4 = StringLiteral_11464;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
        pSVar4 = StringLiteral_11464;
      }
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  }
LAB_180398f52:
  AmplifyOcclusionEffect__checkMaterials(__this,false,(MethodInfo *)0x0);
  AmplifyOcclusionEffect__createQuadMesh(__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar3 = UnityEngine_Graphics__get_activeTier((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Rendering_GraphicsSettings_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Rendering_GraphicsSettings__HasShaderDefine(iVar3,0x11,(MethodInfo *)0x0);
  if (bVar2) {
    (__this->fields).m_oneOverDepthScale = 6.106497e-05;
  }
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void Reset() { } | RVA 0x398C00 | VA 0x180398C00 | Ghidra 函数: AmplifyOcclusionEffect$$Reset__ICF2 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__Reset__ICF2(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183441c3f == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    DAT_183441c3f = '\x01';
  }
  if ((__this->fields).m_commandBuffer_Parameters.fields.cmdBuffer !=
      (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    AmplifyOcclusionEffect__cleanupCommandBuffer
              (__this,&(__this->fields).m_commandBuffer_Parameters,(MethodInfo *)0x0);
  }
  if ((__this->fields).m_commandBuffer_Occlusion.fields.cmdBuffer !=
      (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    AmplifyOcclusionEffect__cleanupCommandBuffer
              (__this,&(__this->fields).m_commandBuffer_Occlusion,(MethodInfo *)0x0);
  }
  if ((__this->fields).m_commandBuffer_Apply.fields.cmdBuffer !=
      (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    AmplifyOcclusionEffect__cleanupCommandBuffer
              (__this,&(__this->fields).m_commandBuffer_Apply,(MethodInfo *)0x0);
  }
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
            (&(__this->fields).m_occlusionDepthRT,(MethodInfo *)0x0);
  AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
            (&(__this->fields).m_depthMipmap,(MethodInfo *)0x0);
  AmplifyOcclusionEffect__releaseTemporalRT(__this,(MethodInfo *)0x0);
  (__this->fields).m_tmpMipString = (System_String_array *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_tmpMipString >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void releaseTemporalRT() { } | RVA 0x39F480 | VA 0x18039F480 | Ghidra 函数: AmplifyOcclusionEffect$$releaseTemporalRT ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__releaseTemporalRT(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_RenderTexture_array *pUVar5;
  uint uVar6;
  
  if (DAT_183441c40 == '\0') {
    FUN_1802b54c0();
    DAT_183441c40 = '\x01';
  }
  if ((__this->fields).m_temporalAccumRT == (UnityEngine_RenderTexture_array *)0x0) {
thunk_FUN_180331db0:
    (__this->fields).m_temporalAccumRT = (UnityEngine_RenderTexture_array *)0x0;
    if (_DAT_183459b48 != 0) {
      uVar6 = (uint)((ulonglong)&(__this->fields).m_temporalAccumRT >> 0xc);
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
  pUVar5 = (__this->fields).m_temporalAccumRT;
  uVar6 = 0;
  do {
    if (*(int *)&pUVar5->max_length <= (int)uVar6) goto thunk_FUN_180331db0;
    pUVar5 = (__this->fields).m_temporalAccumRT;
    if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) break;
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (*(uint *)&pUVar5->max_length <= uVar6) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
              (pUVar5->m_Items + (int)uVar6,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).m_temporalAccumRT;
    uVar6 = uVar6 + 1;
  } while (pUVar5 != (UnityEngine_RenderTexture_array *)0x0);
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void ClearHistory(CommandBuffer cb) { } | RVA 0x3989C0 | VA 0x1803989C0 | Ghidra 函数: AmplifyOcclusionEffect$$ClearHistory ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__ClearHistory
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  UnityEngine_RenderTexture_o *x;
  UnityEngine_Material_o *material;
  UnityEngine_Mesh_o *mesh;
  UnityEngine_Matrix4x4_StaticFields *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_RenderTexture_array *pUVar4;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar5;
  uint uVar6;
  longlong lVar7;
  undefined auStack_88 [16];
  undefined4 uStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  undefined8 uStack_68;
  UnityEngine_Matrix4x4_o UStack_58;
  
  if (DAT_183441c41 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c41 = '\x01';
  }
  (__this->fields).m_clearHistory = false;
  if ((__this->fields).m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
    x = (__this->fields).m_occlusionDepthRT;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar4 = (__this->fields).m_temporalAccumRT;
      uVar6 = 0;
      if (pUVar4 != (UnityEngine_RenderTexture_array *)0x0) {
        lVar7 = 0x20;
        do {
          if (*(int *)&pUVar4->max_length <= (int)uVar6) {
            return;
          }
          pUVar4 = (__this->fields).m_temporalAccumRT;
          if (pUVar4 == (UnityEngine_RenderTexture_array *)0x0) break;
          if (*(uint *)&pUVar4->max_length <= uVar6) {
            FUN_1802b5700();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          pUVar5 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                             ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_58,
                              *(UnityEngine_Texture_o **)((longlong)pUVar4->m_Items + lVar7 + -0x20)
                              ,(MethodInfo *)0x0);
          if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) break;
          auStack_88._0_4_ = (pUVar5->fields).m_Type;
          auStack_88._4_4_ = (pUVar5->fields).m_NameID;
          auStack_88._8_4_ = (pUVar5->fields).m_InstanceID;
          auStack_88._12_4_ = *(undefined4 *)&(pUVar5->fields).field_0xc;
          uStack_78 = *(undefined4 *)&(pUVar5->fields).m_BufferPointer;
          uStack_74 = *(undefined4 *)((longlong)&(pUVar5->fields).m_BufferPointer + 4);
          iStack_70 = (pUVar5->fields).m_MipLevel;
          iStack_6c = (pUVar5->fields).m_CubeFace;
          uStack_68._0_4_ = (pUVar5->fields).m_DepthSlice;
          uStack_68._4_4_ = *(undefined4 *)&(pUVar5->fields).field_0x24;
          UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                    (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_88,
                     (MethodInfo *)0x0);
          material = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
          if (DAT_183441c3c == '\0') {
            FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
            DAT_183441c3c = '\x01';
          }
          mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
          if (DAT_183441c98 == '\0') {
            FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
            DAT_183441c98 = '\x01';
          }
          pUVar1 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
          UStack_58.fields.m00 = (pUVar1->identityMatrix).fields.m00;
          UStack_58.fields.m10 = (pUVar1->identityMatrix).fields.m10;
          UStack_58.fields.m20 = (pUVar1->identityMatrix).fields.m20;
          UStack_58.fields.m30 = (pUVar1->identityMatrix).fields.m30;
          UStack_58.fields.m01 = (pUVar1->identityMatrix).fields.m01;
          UStack_58.fields.m11 = (pUVar1->identityMatrix).fields.m11;
          UStack_58.fields.m21 = (pUVar1->identityMatrix).fields.m21;
          UStack_58.fields.m31 = (pUVar1->identityMatrix).fields.m31;
          UStack_58.fields.m02 = (pUVar1->identityMatrix).fields.m02;
          UStack_58.fields.m12 = (pUVar1->identityMatrix).fields.m12;
          UStack_58.fields.m22 = (pUVar1->identityMatrix).fields.m22;
          UStack_58.fields.m32 = (pUVar1->identityMatrix).fields.m32;
          UStack_58.fields.m03 = (pUVar1->identityMatrix).fields.m03;
          UStack_58.fields.m13 = (pUVar1->identityMatrix).fields.m13;
          UStack_58.fields.m23 = (pUVar1->identityMatrix).fields.m23;
          UStack_58.fields.m33 = (pUVar1->identityMatrix).fields.m33;
          UnityEngine_Rendering_CommandBuffer__DrawMesh
                    (cb,mesh,&UStack_58,material,0,0x22,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).m_temporalAccumRT;
          uVar6 = uVar6 + 1;
          lVar7 = lVar7 + 8;
        } while (pUVar4 != (UnityEngine_RenderTexture_array *)0x0);
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void checkParamsChanged() { } | RVA 0x39A650 | VA 0x18039A650 | Ghidra 函数: AmplifyOcclusionEffect$$checkParamsChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__checkParamsChanged(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int iVar3;
  UnityEngine_Camera_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  int32_t iVar11;
  int iVar12;
  UnityEngine_RenderTexture_o *pUVar13;
  UnityEngine_RenderTexture_array *pUVar14;
  System_String_o *pSVar15;
  longlong lVar16;
  System_String_array *pSVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  double dVar21;
  uint auStackX_18 [2];
  uint auStackX_20 [2];
  int32_t iStack_54;
  
  if (DAT_183441c42 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_RenderTexture___TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_13598);
    FUN_1802b54c0(&StringLiteral_13738);
    FUN_1802b54c0(&StringLiteral_13514);
    FUN_1802b54c0(&StringLiteral_13689);
    DAT_183441c42 = '\x01';
  }
  pUVar4 = (__this->fields).m_targetCamera;
  uVar20 = 0;
  auStackX_18[0] = 0;
  auStackX_20[0] = 0;
  if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
  bVar6 = UnityEngine_Camera__get_allowHDR(pUVar4,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).m_targetCamera;
  if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
  bVar7 = UnityEngine_Camera__get_allowMSAA(pUVar4,(MethodInfo *)0x0);
  if (bVar7) {
    pUVar4 = (__this->fields).m_targetCamera;
    if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
    iVar11 = UnityEngine_Camera__get_actualRenderingPath(pUVar4,(MethodInfo *)0x0);
    if (iVar11 == 2) goto LAB_18039a797;
    pUVar4 = (__this->fields).m_targetCamera;
    if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039b03f;
    iVar11 = UnityEngine_Camera__get_actualRenderingPath(pUVar4,(MethodInfo *)0x0);
    if (iVar11 == 3) goto LAB_18039a797;
    iVar11 = UnityEngine_QualitySettings__get_antiAliasing((MethodInfo *)0x0);
    bVar7 = 0 < iVar11;
    uVar19 = (uint)bVar7;
  }
  else {
LAB_18039a797:
    bVar7 = false;
    uVar19 = uVar20;
  }
  bVar10 = SUB41(uVar19,0);
  if (bVar10 == false) {
    iStack_54 = 1;
  }
  else {
    iStack_54 = UnityEngine_QualitySettings__get_antiAliasing((MethodInfo *)0x0);
  }
  pUVar13 = (__this->fields).m_occlusionDepthRT;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    pUVar13 = (__this->fields).m_occlusionDepthRT;
    if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
    iVar12 = (*(pUVar13->klass->vtable)._4_get_width.methodPtr)();
    if (iVar12 != (__this->fields).m_target.fields.width) goto LAB_18039a908;
    pUVar13 = (__this->fields).m_occlusionDepthRT;
    if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
    iVar12 = (*(pUVar13->klass->vtable)._6_get_height.methodPtr)();
    if ((iVar12 != (__this->fields).m_target.fields.height) ||
       ((__this->fields).m_prevMSAA != bVar10)) goto LAB_18039a908;
    pUVar13 = (__this->fields).m_occlusionDepthRT;
    if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
    bVar8 = UnityEngine_RenderTexture__IsCreated(pUVar13,(MethodInfo *)0x0);
    if (((!bVar8) || ((__this->fields).m_prevFilterEnabled != (__this->fields).FilterEnabled)) ||
       (bVar8 = (__this->fields).m_prevFilterDownsample,
       bVar9 = AmplifyOcclusionEffect__get_UsingFilterDownsample(__this,(MethodInfo *)0x0),
       bVar8 != bVar9)) {
LAB_18039a908:
      if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
                (&(__this->fields).m_occlusionDepthRT,(MethodInfo *)0x0);
      AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
                (&(__this->fields).m_depthMipmap,(MethodInfo *)0x0);
      if (DAT_183441c40 == '\0') {
        FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
        DAT_183441c40 = '\x01';
      }
      if ((__this->fields).m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
        pUVar14 = (__this->fields).m_temporalAccumRT;
        uVar19 = uVar20;
        do {
          if (*(int *)&pUVar14->max_length <= (int)uVar19) goto LAB_18039a9cb;
          pUVar14 = (__this->fields).m_temporalAccumRT;
          if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) break;
          if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_18039b055;
          AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
                    (pUVar14->m_Items + (int)uVar19,(MethodInfo *)0x0);
          pUVar14 = (__this->fields).m_temporalAccumRT;
          uVar19 = uVar19 + 1;
        } while (pUVar14 != (UnityEngine_RenderTexture_array *)0x0);
        goto LAB_18039b03f;
      }
LAB_18039a9cb:
      (__this->fields).m_temporalAccumRT = (UnityEngine_RenderTexture_array *)0x0;
      thunk_FUN_180331db0(&(__this->fields).m_temporalAccumRT);
      (__this->fields).m_paramsChanged = true;
      goto LAB_18039a9e7;
    }
    if ((__this->fields).m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
      pUVar14 = (__this->fields).m_temporalAccumRT;
      if (*(int *)&pUVar14->max_length == 0) {
LAB_18039b055:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pUVar13 = pUVar14->m_Items[0];
      if (pUVar13 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
      bVar8 = UnityEngine_RenderTexture__IsCreated(pUVar13,(MethodInfo *)0x0);
      if (bVar8) {
        pUVar14 = (__this->fields).m_temporalAccumRT;
        if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039b03f;
        if (*(uint *)&pUVar14->max_length < 2) goto LAB_18039b055;
        if (pUVar14->m_Items[1] == (UnityEngine_RenderTexture_o *)0x0) goto LAB_18039b03f;
        bVar8 = UnityEngine_RenderTexture__IsCreated(pUVar14->m_Items[1],(MethodInfo *)0x0);
        if (bVar8) goto LAB_18039a9e7;
      }
      goto LAB_18039a908;
    }
  }
  else {
LAB_18039a9e7:
    if ((__this->fields).m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
      pUVar4 = (__this->fields).m_targetCamera;
      if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoMultiPassEnabled
                        (pUVar4,(MethodInfo *)0x0);
      pUVar14 = (__this->fields).m_temporalAccumRT;
      if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039b03f;
      if (bVar8) {
        bVar8 = *(int *)&pUVar14->max_length == 4;
      }
      else {
        bVar8 = *(int *)&pUVar14->max_length == 2;
      }
      if (!bVar8) {
        (__this->fields).m_temporalAccumRT = (UnityEngine_RenderTexture_array *)0x0;
        thunk_FUN_180331db0(&(__this->fields).m_temporalAccumRT);
      }
    }
  }
  pUVar13 = (__this->fields).m_occlusionDepthRT;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    iVar11 = (__this->fields).m_target.fields.width;
    iVar1 = (__this->fields).m_target.fields.height;
    iVar2 = (__this->fields).m_occlusionRTFormat;
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar13 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateRT
                        (StringLiteral_13598,iVar11,iVar1,iVar2,1,1,1,false,(MethodInfo *)0x0);
    (__this->fields).m_occlusionDepthRT = pUVar13;
    thunk_FUN_180331db0(&(__this->fields).m_occlusionDepthRT);
    bVar10 = bVar7;
  }
  if (((__this->fields).m_temporalAccumRT == (UnityEngine_RenderTexture_array *)0x0) &&
     ((__this->fields).FilterEnabled != false)) {
    pUVar4 = (__this->fields).m_targetCamera;
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar10 = AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoMultiPassEnabled
                       (pUVar4,(MethodInfo *)0x0);
    uVar18 = 2;
    if (bVar10) {
      uVar18 = 4;
    }
    pUVar14 = (UnityEngine_RenderTexture_array *)
              FUN_1802b4870(UnityEngine_RenderTexture___TypeInfo,uVar18);
    (__this->fields).m_temporalAccumRT = pUVar14;
    thunk_FUN_180331db0(&(__this->fields).m_temporalAccumRT);
    pUVar14 = (__this->fields).m_temporalAccumRT;
    uVar19 = auStackX_18[0];
    while (auStackX_18[0] = uVar19, pUVar14 != (UnityEngine_RenderTexture_array *)0x0) {
      if (*(int *)&pUVar14->max_length <= (int)uVar20) {
        (__this->fields).m_clearHistory = true;
        bVar10 = bVar7;
        goto LAB_18039ac99;
      }
      pUVar14 = (__this->fields).m_temporalAccumRT;
      pSVar15 = System_Int32__ToString((int32_t)auStackX_18,(MethodInfo *)0x0);
      pSVar15 = System_String__Concat(StringLiteral_13689,pSVar15,(MethodInfo *)0x0);
      iVar11 = (__this->fields).m_target.fields.width;
      iVar1 = (__this->fields).m_target.fields.height;
      iVar2 = (__this->fields).m_accumTemporalRTFormat;
      if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar13 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateRT
                          (pSVar15,iVar11,iVar1,iVar2,1,1,iStack_54,false,(MethodInfo *)0x0);
      if (pUVar14 == (UnityEngine_RenderTexture_array *)0x0) break;
      if ((pUVar13 != (UnityEngine_RenderTexture_o *)0x0) &&
         (lVar16 = thunk_FUN_1802ef2d0(pUVar13,(((pUVar14->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar18 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar18,0);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_18039b055;
      pUVar14->m_Items[(int)uVar19] = pUVar13;
      thunk_FUN_180331db0(pUVar14->m_Items + (int)uVar19);
      uVar20 = auStackX_18[0] + 1;
      uVar19 = uVar20;
      pUVar14 = (__this->fields).m_temporalAccumRT;
    }
    goto LAB_18039b03f;
  }
LAB_18039ac99:
  if ((__this->fields).CacheAware == false) {
LAB_18039ae95:
    pUVar13 = (__this->fields).m_depthMipmap;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar7) {
      if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
                (&(__this->fields).m_depthMipmap,(MethodInfo *)0x0);
      (__this->fields).m_tmpMipString = (System_String_array *)0x0;
      thunk_FUN_180331db0(&(__this->fields).m_tmpMipString);
    }
  }
  else {
    pUVar13 = (__this->fields).m_depthMipmap;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar7) {
      iVar12 = (__this->fields).m_target.fields.fullWidth;
      iVar3 = (__this->fields).m_target.fields.fullHeight;
      if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar13 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateRT
                          (StringLiteral_13514,iVar12 >> 1,iVar3 >> 1,0xe,1,0,1,true,
                           (MethodInfo *)0x0);
      (__this->fields).m_depthMipmap = pUVar13;
      thunk_FUN_180331db0(&(__this->fields).m_depthMipmap,pUVar13);
      iVar12 = (__this->fields).m_target.fields.fullHeight;
      iVar3 = (__this->fields).m_target.fields.fullWidth;
      if (iVar12 <= iVar3) {
        iVar3 = iVar12;
      }
      if (DAT_183441c99 == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441c99 = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar21 = System_Math__Log((double)iVar3,2.0,(MethodInfo *)0x0);
      (__this->fields).m_tmpMipString = (System_String_array *)0x0;
      (__this->fields).m_numberMips = (int)((float)dVar21 + 1.0) + -1;
      thunk_FUN_180331db0(&(__this->fields).m_tmpMipString,0);
      pSVar17 = (System_String_array *)
                FUN_1802b4870(string___TypeInfo,(__this->fields).m_numberMips);
      (__this->fields).m_tmpMipString = pSVar17;
      thunk_FUN_180331db0(&(__this->fields).m_tmpMipString);
      if (0 < (__this->fields).m_numberMips) {
        do {
          uVar20 = auStackX_20[0];
          pSVar17 = (__this->fields).m_tmpMipString;
          pSVar15 = System_Int32__ToString((int32_t)auStackX_20,(MethodInfo *)0x0);
          pSVar15 = System_String__Concat(StringLiteral_13738,pSVar15,(MethodInfo *)0x0);
          if (pSVar17 == (System_String_array *)0x0) goto LAB_18039b03f;
          if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18039b055;
          pSVar17->m_Items[(int)uVar20] = pSVar15;
          thunk_FUN_180331db0(pSVar17->m_Items + (int)uVar20);
          auStackX_20[0] = auStackX_20[0] + 1;
        } while ((int)auStackX_20[0] < (__this->fields).m_numberMips);
      }
    }
    else if ((__this->fields).CacheAware == false) goto LAB_18039ae95;
  }
  if (((((((__this->fields).m_prevSampleCount == (__this->fields).SampleCount) &&
         ((__this->fields).m_prevDownsample == (__this->fields).Downsample)) &&
        ((__this->fields).m_prevCacheAware == (__this->fields).CacheAware)) &&
       ((__this->fields).m_prevBlurEnabled == (__this->fields).BlurEnabled)) &&
      ((((__this->fields).m_prevBlurPasses == (__this->fields).BlurPasses &&
        ((__this->fields).m_prevBlurRadius == (__this->fields).BlurRadius)) ||
       ((__this->fields).BlurEnabled == false)))) &&
     (bVar7 = (__this->fields).FilterEnabled, (__this->fields).m_prevFilterEnabled == bVar7)) {
    bVar8 = (__this->fields).m_prevFilterDownsample;
    if ((((__this->fields).Downsample == false) || ((__this->fields).FilterDownsample == false)) ||
       (((__this->fields).m_sampleStep == 0 || (bVar7 == false)))) {
      bVar7 = false;
    }
    else {
      pUVar4 = (__this->fields).m_targetCamera;
      if (pUVar4 == (UnityEngine_Camera_o *)0x0) {
LAB_18039b03f:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      iVar11 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
      bVar7 = iVar11 != 2;
    }
    if (bVar8 == bVar7) {
      bVar7 = (__this->fields).m_prevHDR == bVar6;
      if (!bVar7) goto LAB_18039afd2;
      if ((__this->fields).m_prevMSAA == bVar10) {
        return;
      }
    }
  }
  bVar7 = (__this->fields).m_prevHDR == bVar6;
LAB_18039afd2:
  (__this->fields).m_HDR = bVar6;
  (__this->fields).m_MSAA = bVar10;
  (__this->fields).m_paramsChanged = true;
  (__this->fields).m_clearHistory =
       (!bVar7 | (__this->fields).m_clearHistory) != 0 || (__this->fields).m_prevMSAA != bVar10;
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void updateParams() { } | RVA 0x39F550 | VA 0x18039F550 | Ghidra 函数: AmplifyOcclusionEffect$$updateParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__updateParams(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  bool bVar3;
  
  (__this->fields).m_prevSampleCount = (__this->fields).SampleCount;
  (__this->fields).m_prevDownsample = (__this->fields).Downsample;
  (__this->fields).m_prevCacheAware = (__this->fields).CacheAware;
  (__this->fields).m_prevBlurEnabled = (__this->fields).BlurEnabled;
  (__this->fields).m_prevBlurPasses = (__this->fields).BlurPasses;
  (__this->fields).m_prevBlurRadius = (__this->fields).BlurRadius;
  bVar3 = (__this->fields).FilterEnabled;
  (__this->fields).m_prevFilterEnabled = bVar3;
  if (((((__this->fields).Downsample == false) || ((__this->fields).FilterDownsample == false)) ||
      ((__this->fields).m_sampleStep == 0)) || (bVar3 == false)) {
    bVar3 = false;
  }
  else {
    __this_00 = (__this->fields).m_targetCamera;
    if (__this_00 == (UnityEngine_Camera_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar2 = UnityEngine_Camera__get_cameraType(__this_00,(MethodInfo *)0x0);
    bVar3 = iVar2 != 2;
  }
  (__this->fields).m_prevFilterDownsample = bVar3;
  (__this->fields).m_prevHDR = (__this->fields).m_HDR;
  (__this->fields).m_prevMSAA = (__this->fields).m_MSAA;
  (__this->fields).m_paramsChanged = false;
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void Update() { } | RVA 0x399CE0 | VA 0x180399CE0 | Ghidra 函数: AmplifyOcclusionEffect$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__Update(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  uint uVar5;
  UnityEngine_Camera_o *pUVar6;
  System_String_o *message;
  
  if (DAT_183441c43 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11429);
    FUN_1802b54c0(&StringLiteral_11443);
    FUN_1802b54c0(&StringLiteral_11450);
    DAT_183441c43 = '\x01';
  }
  pUVar6 = (__this->fields).m_targetCamera;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar6 = (UnityEngine_Camera_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
    (__this->fields).m_targetCamera = pUVar6;
    thunk_FUN_180331db0(&(__this->fields).m_targetCamera,pUVar6);
    return;
  }
  pUVar6 = (__this->fields).m_targetCamera;
  if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
  iVar4 = UnityEngine_Camera__get_actualRenderingPath(pUVar6,(MethodInfo *)0x0);
  iVar1 = (__this->fields).PerPixelNormals;
  if (iVar4 == 3) {
    if (iVar1 == 1) {
      (__this->fields).m_paramsChanged = true;
      pUVar6 = (__this->fields).m_targetCamera;
      (__this->fields).PerPixelNormals = 2;
      if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
      iVar4 = UnityEngine_Camera__get_cameraType(pUVar6,(MethodInfo *)0x0);
      if (iVar4 != 2) {
        message = StringLiteral_11429;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          message = StringLiteral_11429;
        }
LAB_180399eba:
        UnityEngine_Debug__LogWarning((Il2CppObject *)message,(MethodInfo *)0x0);
      }
    }
  }
  else {
    if ((iVar1 != 0) && (iVar1 != 1)) {
      pUVar6 = (__this->fields).m_targetCamera;
      (__this->fields).m_paramsChanged = true;
      (__this->fields).PerPixelNormals = 1;
      if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
      iVar4 = UnityEngine_Camera__get_cameraType(pUVar6,(MethodInfo *)0x0);
      if (iVar4 != 2) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11450,(MethodInfo *)0x0);
      }
    }
    if ((__this->fields).ApplyMethod == 1) {
      pUVar6 = (__this->fields).m_targetCamera;
      (__this->fields).m_paramsChanged = true;
      (__this->fields).ApplyMethod = 0;
      if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
      iVar4 = UnityEngine_Camera__get_cameraType(pUVar6,(MethodInfo *)0x0);
      if (iVar4 != 2) {
        message = StringLiteral_11443;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          message = StringLiteral_11443;
        }
        goto LAB_180399eba;
      }
    }
  }
  pUVar6 = (__this->fields).m_targetCamera;
  if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
    uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6,(MethodInfo *)0x0);
    if ((uVar5 & 1) == 0) {
      pUVar6 = (__this->fields).m_targetCamera;
      if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
      uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6,(MethodInfo *)0x0);
      UnityEngine_Camera__set_depthTextureMode(pUVar6,uVar5 | 1,(MethodInfo *)0x0);
    }
    if ((__this->fields).PerPixelNormals == 1) {
      pUVar6 = (__this->fields).m_targetCamera;
      if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
      uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6,(MethodInfo *)0x0);
      if ((uVar5 & 2) == 0) {
        pUVar6 = (__this->fields).m_targetCamera;
        if (pUVar6 == (UnityEngine_Camera_o *)0x0) goto LAB_180399fdc;
        uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6,(MethodInfo *)0x0);
        UnityEngine_Camera__set_depthTextureMode(pUVar6,uVar5 | 2,(MethodInfo *)0x0);
      }
    }
    if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
      return;
    }
    pUVar6 = (__this->fields).m_targetCamera;
    if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
      iVar4 = UnityEngine_Camera__get_cameraType(pUVar6,(MethodInfo *)0x0);
      if (iVar4 == 2) {
        return;
      }
      if ((__this->fields).ApplyMethod == 1) {
        return;
      }
      pUVar6 = (__this->fields).m_targetCamera;
      if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
        uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6,(MethodInfo *)0x0);
        if ((uVar5 & 4) != 0) {
          return;
        }
        pUVar6 = (__this->fields).m_targetCamera;
        if (pUVar6 != (UnityEngine_Camera_o *)0x0) {
          uVar5 = UnityEngine_Camera__get_depthTextureMode(pUVar6,(MethodInfo *)0x0);
          UnityEngine_Camera__set_depthTextureMode(pUVar6,uVar5 | 4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180399fdc:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void OnPreRender() { } | RVA 0x3990F0 | VA 0x1803990F0 | Ghidra 函数: AmplifyOcclusionEffect$$OnPreRender ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__OnPreRender(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  uint32_t *puVar1;
  UnityEngine_Rendering_CommandBuffer_o *pUVar2;
  AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *__this_00;
  code *pcVar3;
  int iVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Camera_o *pUVar7;
  System_String_o *pSVar8;
  int32_t aCameraEvent;
  uint uVar9;
  int iVar10;
  bool isFilterDownsample;
  
  if (DAT_183441c44 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
    FUN_1802b54c0(&UnityEngine_Rendering_GraphicsSettings_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_579);
    FUN_1802b54c0(&StringLiteral_593);
    FUN_1802b54c0(&StringLiteral_586);
    DAT_183441c44 = '\x01';
  }
  AmplifyOcclusionEffect__checkMaterials(__this,true,(MethodInfo *)0x0);
  pUVar7 = (__this->fields).m_targetCamera;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
    pUVar7 = (UnityEngine_Camera_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
    (__this->fields).m_targetCamera = pUVar7;
    thunk_FUN_180331db0(&(__this->fields).m_targetCamera);
    AmplifyOcclusionEffect__Update(__this,(MethodInfo *)0x0);
    return;
  }
  if (*(int *)&(UnityEngine_Rendering_GraphicsSettings_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar6 = UnityEngine_Rendering_GraphicsSettings__GetShaderMode(1,(MethodInfo *)0x0);
  if (((((__this->fields).m_prevPerPixelNormals != (__this->fields).PerPixelNormals) ||
       ((__this->fields).m_prevApplyMethod != (__this->fields).ApplyMethod)) ||
      ((__this->fields).m_prevDeferredReflections != (iVar6 != 0))) ||
     ((((__this->fields).m_commandBuffer_Parameters.fields.cmdBuffer ==
        (UnityEngine_Rendering_CommandBuffer_o *)0x0 ||
       ((__this->fields).m_commandBuffer_Occlusion.fields.cmdBuffer ==
        (UnityEngine_Rendering_CommandBuffer_o *)0x0)) ||
      ((__this->fields).m_commandBuffer_Apply.fields.cmdBuffer ==
       (UnityEngine_Rendering_CommandBuffer_o *)0x0)))) {
    aCameraEvent = 0xc;
    if (((__this->fields).ApplyMethod == 1) && (aCameraEvent = 0x15, iVar6 == 0)) {
      aCameraEvent = 6;
    }
    pSVar8 = System_String__Concat
                       (StringLiteral_593,(__this->fields).m_myIDstring,(MethodInfo *)0x0);
    AmplifyOcclusionEffect__createCommandBuffer
              (__this,&(__this->fields).m_commandBuffer_Parameters,pSVar8,aCameraEvent,
               (MethodInfo *)0x0);
    pSVar8 = System_String__Concat
                       (StringLiteral_586,(__this->fields).m_myIDstring,(MethodInfo *)0x0);
    AmplifyOcclusionEffect__createCommandBuffer
              (__this,&(__this->fields).m_commandBuffer_Occlusion,pSVar8,aCameraEvent,
               (MethodInfo *)0x0);
    pSVar8 = System_String__Concat
                       (StringLiteral_579,(__this->fields).m_myIDstring,(MethodInfo *)0x0);
    AmplifyOcclusionEffect__createCommandBuffer
              (__this,&(__this->fields).m_commandBuffer_Apply,pSVar8,aCameraEvent,(MethodInfo *)0x0)
    ;
    (__this->fields).m_prevPerPixelNormals = (__this->fields).PerPixelNormals;
    (__this->fields).m_prevApplyMethod = (__this->fields).ApplyMethod;
    (__this->fields).m_prevDeferredReflections = iVar6 != 0;
    (__this->fields).m_paramsChanged = true;
  }
  if ((((__this->fields).m_commandBuffer_Parameters.fields.cmdBuffer ==
        (UnityEngine_Rendering_CommandBuffer_o *)0x0) ||
      ((__this->fields).m_commandBuffer_Occlusion.fields.cmdBuffer ==
       (UnityEngine_Rendering_CommandBuffer_o *)0x0)) ||
     ((__this->fields).m_commandBuffer_Apply.fields.cmdBuffer ==
      (UnityEngine_Rendering_CommandBuffer_o *)0x0)) {
    return;
  }
  pUVar7 = (__this->fields).m_targetCamera;
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoMultiPassEnabled
                    (pUVar7,(MethodInfo *)0x0);
  uVar9 = (__this->fields).m_sampleStep;
  if (bVar5) {
    uVar9 = uVar9 >> 1 & 1;
    iVar4 = ((__this->fields).m_sampleStep & 1) * 2;
    iVar10 = iVar4 - uVar9;
    uVar9 = uVar9 + iVar4;
  }
  else {
    uVar9 = uVar9 & 1;
    iVar10 = -uVar9;
  }
  (__this->fields).m_curTemporalIdx = uVar9;
  (__this->fields).m_prevTemporalIdx = iVar10 + 1;
  pUVar2 = (__this->fields).m_commandBuffer_Parameters.fields.cmdBuffer;
  if (pUVar2 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    UnityEngine_Rendering_CommandBuffer__Clear(pUVar2,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).m_commandBuffer_Parameters.fields.cmdBuffer;
    if (DAT_183441c4d == '\0') {
      FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
      DAT_183441c4d = '\x01';
    }
    bVar5 = (__this->fields).Downsample;
    pUVar7 = (__this->fields).m_targetCamera;
    if (((bVar5 == false) || ((__this->fields).FilterDownsample == false)) ||
       (((__this->fields).m_sampleStep == 0 || ((__this->fields).FilterEnabled == false)))) {
      isFilterDownsample = false;
    }
    else {
      if (pUVar7 == (UnityEngine_Camera_o *)0x0) goto LAB_180399618;
      iVar6 = UnityEngine_Camera__get_cameraType(pUVar7,(MethodInfo *)0x0);
      isFilterDownsample = iVar6 != 2;
    }
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    AmplifyOcclusion_AmplifyOcclusionCommon__UpdateGlobalShaderConstants
              (pUVar2,&(__this->fields).m_target,pUVar7,bVar5,isFilterDownsample,(MethodInfo *)0x0);
    __this_00 = (__this->fields).m_viewProjMatrix;
    pUVar2 = (__this->fields).m_commandBuffer_Parameters.fields.cmdBuffer;
    pUVar7 = (__this->fields).m_targetCamera;
    if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
      bVar5 = false;
    }
    else {
      if (pUVar7 == (UnityEngine_Camera_o *)0x0) goto LAB_180399618;
      iVar6 = UnityEngine_Camera__get_cameraType(pUVar7,(MethodInfo *)0x0);
      bVar5 = iVar6 != 2;
    }
    if (__this_00 != (AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *)0x0) {
      AmplifyOcclusion_AmplifyOcclusionViewProjMatrix__UpdateGlobalShaderConstants_Matrices
                (__this_00,pUVar2,pUVar7,bVar5,(MethodInfo *)0x0);
      AmplifyOcclusionEffect__UpdateGlobalShaderConstants_AmbientOcclusion
                (__this,(__this->fields).m_commandBuffer_Parameters.fields.cmdBuffer,
                 (MethodInfo *)0x0);
      AmplifyOcclusionEffect__checkParamsChanged(__this,(MethodInfo *)0x0);
      if ((__this->fields).m_paramsChanged != false) {
        pUVar2 = (__this->fields).m_commandBuffer_Occlusion.fields.cmdBuffer;
        if (pUVar2 == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_180399618;
        UnityEngine_Rendering_CommandBuffer__Clear(pUVar2,(MethodInfo *)0x0);
        AmplifyOcclusionEffect__commandBuffer_FillComputeOcclusion
                  (__this,(__this->fields).m_commandBuffer_Occlusion.fields.cmdBuffer,
                   (MethodInfo *)0x0);
      }
      pUVar2 = (__this->fields).m_commandBuffer_Apply.fields.cmdBuffer;
      if (pUVar2 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
        UnityEngine_Rendering_CommandBuffer__Clear(pUVar2,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).m_commandBuffer_Apply.fields.cmdBuffer;
        if ((__this->fields).ApplyMethod == 2) {
          AmplifyOcclusionEffect__commandBuffer_FillApplyDebug(__this,pUVar2,(MethodInfo *)0x0);
        }
        else if ((__this->fields).ApplyMethod == 0) {
          AmplifyOcclusionEffect__commandBuffer_FillApplyPostEffect(__this,pUVar2,(MethodInfo *)0x0)
          ;
        }
        else {
          AmplifyOcclusionEffect__commandBuffer_FillApplyDeferred
                    (__this,pUVar2,(__this->fields).m_HDR == false,(MethodInfo *)0x0);
        }
        (__this->fields).m_prevSampleCount = (__this->fields).SampleCount;
        (__this->fields).m_prevDownsample = (__this->fields).Downsample;
        (__this->fields).m_prevCacheAware = (__this->fields).CacheAware;
        (__this->fields).m_prevBlurEnabled = (__this->fields).BlurEnabled;
        (__this->fields).m_prevBlurPasses = (__this->fields).BlurPasses;
        (__this->fields).m_prevBlurRadius = (__this->fields).BlurRadius;
        bVar5 = (__this->fields).FilterEnabled;
        (__this->fields).m_prevFilterEnabled = bVar5;
        if (((((__this->fields).Downsample == false) || ((__this->fields).FilterDownsample == false)
             ) || ((__this->fields).m_sampleStep == 0)) || (bVar5 == false)) {
          bVar5 = false;
        }
        else {
          pUVar7 = (__this->fields).m_targetCamera;
          if (pUVar7 == (UnityEngine_Camera_o *)0x0) goto LAB_180399618;
          iVar6 = UnityEngine_Camera__get_cameraType(pUVar7,(MethodInfo *)0x0);
          bVar5 = iVar6 != 2;
        }
        puVar1 = &(__this->fields).m_sampleStep;
        *puVar1 = *puVar1 + 1;
        (__this->fields).m_prevFilterDownsample = bVar5;
        (__this->fields).m_prevHDR = (__this->fields).m_HDR;
        (__this->fields).m_prevMSAA = (__this->fields).m_MSAA;
        (__this->fields).m_paramsChanged = false;
        return;
      }
    }
  }
LAB_180399618:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void OnPostRender() { } | RVA 0x399020 | VA 0x180399020 | Ghidra 函数: AmplifyOcclusionEffect$$OnPostRender ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__OnPostRender(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  UnityEngine_RenderTexture_o *pUVar1;
  UnityEngine_RenderTexture_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  UnityEngine_RenderTexture_o **ppUVar6;
  
  if (DAT_183441c45 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c45 = '\x01';
  }
  pUVar1 = (__this->fields).m_occlusionDepthRT;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pUVar1 = (__this->fields).m_occlusionDepthRT;
    if (pUVar1 == (UnityEngine_RenderTexture_o *)0x0) {
LAB_1803990d8:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    UnityEngine_RenderTexture__MarkRestoreExpected(pUVar1,(MethodInfo *)0x0);
  }
  if ((__this->fields).m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
    pUVar2 = (__this->fields).m_temporalAccumRT;
    ppUVar6 = pUVar2->m_Items;
    for (uVar5 = 0; (int)uVar5 < *(int *)&pUVar2->max_length; uVar5 = uVar5 + 1) {
      if (*(uint *)&pUVar2->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (*ppUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803990d8;
      UnityEngine_RenderTexture__MarkRestoreExpected(*ppUVar6,(MethodInfo *)0x0);
      ppUVar6 = ppUVar6 + 1;
    }
  }
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void commandBuffer_FillComputeOcclusion(CommandBuffer cb) { } | RVA 0x39D6F0 | VA 0x18039D6F0 | Ghidra 函数: AmplifyOcclusionEffect$$commandBuffer_FillComputeOcclusion ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__commandBuffer_FillComputeOcclusion
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  undefined8 uVar1;
  System_String_array *pSVar2;
  System_String_o *propertyName;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_Material_o *pUVar4;
  UnityEngine_Mesh_o *pUVar5;
  UnityEngine_Matrix4x4_StaticFields *pUVar6;
  code *pcVar7;
  byte bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  uint nameID;
  int32_t iVar17;
  int iVar18;
  int iVar19;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar20;
  int32_t iVar21;
  uint dstElement;
  uint id;
  longlong lVar22;
  uint dstMip;
  bool bVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector4_Fields UStack_138;
  UnityEngine_Matrix4x4_o UStack_128;
  undefined auStack_e8 [16];
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int32_t iStack_d0;
  int32_t iStack_cc;
  undefined8 uStack_c8;
  
  if (DAT_183441c46 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18088);
    FUN_1802b54c0(&StringLiteral_13661);
    FUN_1802b54c0(&StringLiteral_18074);
    DAT_183441c46 = '\x01';
  }
  if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
LAB_18039e4ff:
    FUN_1802b5710();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  UnityEngine_Rendering_CommandBuffer__BeginSample(cb,StringLiteral_18074,(MethodInfo *)0x0);
  if (((__this->fields).PerPixelNormals == 2) || ((__this->fields).PerPixelNormals == 3)) {
    if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
    }
    iVar21 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferNormals;
    pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                        ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,0xc,
                         (MethodInfo *)0x0);
    auStack_e8._0_4_ = (pUVar20->fields).m_Type;
    auStack_e8._4_4_ = (pUVar20->fields).m_NameID;
    auStack_e8._8_4_ = (pUVar20->fields).m_InstanceID;
    auStack_e8._12_4_ = *(undefined4 *)&(pUVar20->fields).field_0xc;
    uStack_d8 = *(undefined4 *)&(pUVar20->fields).m_BufferPointer;
    uStack_d4 = *(undefined4 *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
    iStack_d0 = (pUVar20->fields).m_MipLevel;
    iStack_cc = (pUVar20->fields).m_CubeFace;
    uStack_c8._0_4_ = (pUVar20->fields).m_DepthSlice;
    uStack_c8._4_4_ = *(undefined4 *)&(pUVar20->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar21,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
               (MethodInfo *)0x0);
  }
  iVar18 = (__this->fields).SampleCount;
  fVar26 = (float)(__this->fields).m_target.fields.fullWidth;
  fVar24 = 1.0 / (float)(__this->fields).m_target.fields.fullWidth;
  fVar27 = (float)(__this->fields).m_target.fields.fullHeight;
  fVar25 = 1.0 / (float)(__this->fields).m_target.fields.fullHeight;
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dstMip = 0;
  iVar21 = iVar18 * AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->
                    PerPixelNormalSourceCount + (__this->fields).PerPixelNormals;
  if ((__this->fields).CacheAware != false) {
    iVar21 = iVar21 + 0x10;
    nameID = dstMip;
    if (0 < (__this->fields).m_numberMips) {
      lVar22 = 0x20;
      id = dstMip;
      do {
        pSVar2 = (__this->fields).m_tmpMipString;
        if (pSVar2 == (System_String_array *)0x0) goto LAB_18039e4ff;
        if (*(uint *)&pSVar2->max_length <= dstMip) {
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        iVar18 = (__this->fields).m_target.fields.fullWidth;
        iVar19 = (__this->fields).m_target.fields.fullHeight;
        propertyName = *(System_String_o **)((longlong)pSVar2->m_Items + lVar22 + -0x20);
        bVar8 = (char)dstMip + 1U & 0x1f;
        if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        nameID = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                           (cb,propertyName,iVar18 >> bVar8,iVar19 >> ((char)dstMip + 1U & 0x1f),0xe
                            ,1,1,(MethodInfo *)0x0);
        pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,nameID,
                             (MethodInfo *)0x0);
        auStack_e8._0_4_ = (pUVar20->fields).m_Type;
        auStack_e8._4_4_ = (pUVar20->fields).m_NameID;
        auStack_e8._8_4_ = (pUVar20->fields).m_InstanceID;
        auStack_e8._12_4_ = *(undefined4 *)&(pUVar20->fields).field_0xc;
        uStack_d8 = *(undefined4 *)&(pUVar20->fields).m_BufferPointer;
        uStack_d4 = *(undefined4 *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
        iStack_d0 = (pUVar20->fields).m_MipLevel;
        iStack_cc = (pUVar20->fields).m_CubeFace;
        uStack_c8._0_4_ = (pUVar20->fields).m_DepthSlice;
        uStack_c8._4_4_ = *(undefined4 *)&(pUVar20->fields).field_0x24;
        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                  (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,(MethodInfo *)0x0
                  );
        dstElement = 0 >> bVar8;
        AmplifyOcclusionEffect__PerformBlit
                  (__this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat,
                   0x24 - (uint)(dstMip != 0),(MethodInfo *)(ulonglong)dstElement);
        pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,nameID,
                             (MethodInfo *)0x0);
        fVar9 = (float)(pUVar20->fields).m_Type;
        fVar10 = (float)(pUVar20->fields).m_NameID;
        fVar11 = (float)(pUVar20->fields).m_InstanceID;
        fVar12 = *(float *)&(pUVar20->fields).field_0xc;
        fVar13 = *(float *)&(pUVar20->fields).m_BufferPointer;
        fVar14 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
        fVar15 = (float)(pUVar20->fields).m_MipLevel;
        fVar16 = (float)(pUVar20->fields).m_CubeFace;
        uVar1._0_4_ = (float)(pUVar20->fields).m_DepthSlice;
        uVar1._4_4_ = *(float *)&(pUVar20->fields).field_0x24;
        pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,
                             (UnityEngine_Texture_o *)(__this->fields).m_depthMipmap,
                             (MethodInfo *)0x0);
        auStack_e8._0_4_ = (pUVar20->fields).m_Type;
        auStack_e8._4_4_ = (pUVar20->fields).m_NameID;
        auStack_e8._8_4_ = (pUVar20->fields).m_InstanceID;
        auStack_e8._12_4_ = *(undefined4 *)&(pUVar20->fields).field_0xc;
        uStack_d8 = *(undefined4 *)&(pUVar20->fields).m_BufferPointer;
        uStack_d4 = *(undefined4 *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
        iStack_d0 = (pUVar20->fields).m_MipLevel;
        iStack_cc = (pUVar20->fields).m_CubeFace;
        uStack_c8._0_4_ = (pUVar20->fields).m_DepthSlice;
        uStack_c8._4_4_ = *(undefined4 *)&(pUVar20->fields).field_0x24;
        UStack_128.fields.m00 = fVar9;
        UStack_128.fields.m10 = fVar10;
        UStack_128.fields.m20 = fVar11;
        UStack_128.fields.m30 = fVar12;
        UStack_128.fields.m01 = fVar13;
        UStack_128.fields.m11 = fVar14;
        UStack_128.fields.m21 = fVar15;
        UStack_128.fields.m31 = fVar16;
        UStack_128.fields._32_8_ = uVar1;
        UnityEngine_Rendering_CommandBuffer__CopyTexture
                  (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,0,0,
                   (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,dstElement,dstMip,
                   (MethodInfo *)(ulonglong)dstElement);
        if (id != 0) {
          if (*(uint *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c ==
              dstElement) {
            il2cpp_runtime_class_init();
          }
          AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,id,(MethodInfo *)0x0);
        }
        if (*(uint *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == dstElement) {
          il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
        }
        iVar17 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrDepthSource;
        pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,nameID,
                             (MethodInfo *)0x0);
        UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
        UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
        UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
        UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
        UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
        UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
        UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
        UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
        UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
        UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
        UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                  (cb,iVar17,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,
                   (MethodInfo *)0x0);
        dstMip = dstMip + 1;
        lVar22 = lVar22 + 8;
        id = nameID;
      } while ((int)dstMip < (__this->fields).m_numberMips);
    }
    if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,nameID,(MethodInfo *)0x0);
    if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
    }
    iVar17 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_SourceDepthMipmap;
    pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                        ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
                         (UnityEngine_Texture_o *)(__this->fields).m_depthMipmap,(MethodInfo *)0x0);
    UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
    UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
    UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
    UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
    UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
    UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
    UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
    UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
    UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
    UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar17,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,
               (MethodInfo *)0x0);
  }
  if ((__this->fields).Downsample != false) {
    if ((__this->fields).FilterDownsample == false) {
LAB_18039dc07:
      iVar17 = (__this->fields).m_occlusionRTFormat;
      iVar18 = (__this->fields).m_target.fields.fullWidth / 2;
      iVar19 = (__this->fields).m_target.fields.fullHeight / 2;
      if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar17 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                         (cb,StringLiteral_13661,iVar18,iVar19,iVar17,1,1,(MethodInfo *)0x0);
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      UStack_138.y = fVar25;
      UStack_138.x = fVar24;
      UStack_138.z = fVar26;
      UStack_138.w = fVar27;
      UnityEngine_Rendering_CommandBuffer__SetGlobalVector
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Source_TexelSize,
                 (UnityEngine_Vector4_o *)&UStack_138,(MethodInfo *)0x0);
      UStack_138.y = 1.0 / ((float)(__this->fields).m_target.fields.fullHeight * 0.5);
      UStack_138.x = 1.0 / ((float)(__this->fields).m_target.fields.fullWidth * 0.5);
      UStack_138.z = (float)(__this->fields).m_target.fields.fullWidth * 0.5;
      UStack_138.w = (float)(__this->fields).m_target.fields.fullHeight * 0.5;
      UnityEngine_Rendering_CommandBuffer__SetGlobalVector
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Target_TexelSize,
                 (UnityEngine_Vector4_o *)&UStack_138,(MethodInfo *)0x0);
      pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                          ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,iVar17,
                           (MethodInfo *)0x0);
      UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
      UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
      UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
      UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
      UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
      UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
      UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
      UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
      UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
      UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,(MethodInfo *)0x0)
      ;
      pUVar4 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
      if (DAT_183441c3c == '\0') {
        FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
        DAT_183441c3c = '\x01';
      }
      pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
      if (DAT_183441c98 == '\0') {
        FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
        DAT_183441c98 = '\x01';
      }
      pUVar6 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
      UStack_128.fields.m00 = (pUVar6->identityMatrix).fields.m00;
      UStack_128.fields.m10 = (pUVar6->identityMatrix).fields.m10;
      UStack_128.fields.m20 = (pUVar6->identityMatrix).fields.m20;
      UStack_128.fields.m30 = (pUVar6->identityMatrix).fields.m30;
      UStack_128.fields.m01 = (pUVar6->identityMatrix).fields.m01;
      UStack_128.fields.m11 = (pUVar6->identityMatrix).fields.m11;
      UStack_128.fields.m21 = (pUVar6->identityMatrix).fields.m21;
      UStack_128.fields.m31 = (pUVar6->identityMatrix).fields.m31;
      UStack_128.fields.m02 = (pUVar6->identityMatrix).fields.m02;
      UStack_128.fields.m12 = (pUVar6->identityMatrix).fields.m12;
      UStack_128.fields.m22 = (pUVar6->identityMatrix).fields.m22;
      UStack_128.fields.m32 = (pUVar6->identityMatrix).fields.m32;
      UStack_128.fields.m03 = (pUVar6->identityMatrix).fields.m03;
      UStack_128.fields.m13 = (pUVar6->identityMatrix).fields.m13;
      UStack_128.fields.m23 = (pUVar6->identityMatrix).fields.m23;
      UStack_128.fields.m33 = (pUVar6->identityMatrix).fields.m33;
      UnityEngine_Rendering_CommandBuffer__DrawMesh
                (cb,pUVar5,&UStack_128,pUVar4,0,iVar21,(MethodInfo *)0x0);
      pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                          ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
                           (UnityEngine_Texture_o *)0x0,(MethodInfo *)0x0);
      UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
      UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
      UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
      UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
      UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
      UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
      UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
      UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
      UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
      UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,(MethodInfo *)0x0)
      ;
      UnityEngine_Rendering_CommandBuffer__EndSample(cb,StringLiteral_18074,(MethodInfo *)0x0);
      if ((__this->fields).BlurEnabled != false) {
        pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,iVar17,
                             (MethodInfo *)0x0);
        UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
        UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
        UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
        UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
        UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
        UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
        UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
        UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
        UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
        UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
        AmplifyOcclusionEffect__commandBuffer_Blur
                  (__this,cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,iVar18,
                   iVar19,(MethodInfo *)0x0);
      }
      UnityEngine_Rendering_CommandBuffer__BeginSample(cb,StringLiteral_18088,(MethodInfo *)0x0);
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      iVar21 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
      pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                          ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,iVar17,
                           (MethodInfo *)0x0);
      UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
      UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
      UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
      UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
      UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
      UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
      UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
      UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
      UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
      UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                (cb,iVar21,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,
                 (MethodInfo *)0x0);
      UStack_138.y = fVar25;
      UStack_138.x = fVar24;
      UStack_138.z = fVar26;
      UStack_138.w = fVar27;
      UnityEngine_Rendering_CommandBuffer__SetGlobalVector
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Target_TexelSize,
                 (UnityEngine_Vector4_o *)&UStack_138,(MethodInfo *)0x0);
      pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                          ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
                           (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                           (MethodInfo *)0x0);
      UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
      UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
      UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
      UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
      UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
      UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
      UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
      UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
      UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
      UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,(MethodInfo *)0x0)
      ;
      pUVar4 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
      if (DAT_183441c3c == '\0') {
        FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
        DAT_183441c3c = '\x01';
      }
      pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
      if (DAT_183441c98 == '\0') {
        FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
        DAT_183441c98 = '\x01';
      }
      pUVar6 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
      UStack_128.fields.m00 = (pUVar6->identityMatrix).fields.m00;
      UStack_128.fields.m10 = (pUVar6->identityMatrix).fields.m10;
      UStack_128.fields.m20 = (pUVar6->identityMatrix).fields.m20;
      UStack_128.fields.m30 = (pUVar6->identityMatrix).fields.m30;
      UStack_128.fields.m01 = (pUVar6->identityMatrix).fields.m01;
      UStack_128.fields.m11 = (pUVar6->identityMatrix).fields.m11;
      UStack_128.fields.m21 = (pUVar6->identityMatrix).fields.m21;
      UStack_128.fields.m31 = (pUVar6->identityMatrix).fields.m31;
      UStack_128.fields.m02 = (pUVar6->identityMatrix).fields.m02;
      UStack_128.fields.m12 = (pUVar6->identityMatrix).fields.m12;
      UStack_128.fields.m22 = (pUVar6->identityMatrix).fields.m22;
      UStack_128.fields.m32 = (pUVar6->identityMatrix).fields.m32;
      UStack_128.fields.m03 = (pUVar6->identityMatrix).fields.m03;
      UStack_128.fields.m13 = (pUVar6->identityMatrix).fields.m13;
      UStack_128.fields.m23 = (pUVar6->identityMatrix).fields.m23;
      UStack_128.fields.m33 = (pUVar6->identityMatrix).fields.m33;
      UnityEngine_Rendering_CommandBuffer__DrawMesh
                (cb,pUVar5,&UStack_128,pUVar4,0,0x20,(MethodInfo *)0x0);
      if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar17,(MethodInfo *)0x0);
      pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                          ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
                           (UnityEngine_Texture_o *)0x0,(MethodInfo *)0x0);
      UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
      UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
      UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
      UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
      UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
      UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
      UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
      UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
      UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
      UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,(MethodInfo *)0x0)
      ;
      UnityEngine_Rendering_CommandBuffer__EndSample(cb,StringLiteral_18088,(MethodInfo *)0x0);
      return;
    }
    if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
      bVar23 = false;
    }
    else {
      pUVar3 = (__this->fields).m_targetCamera;
      if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039e4ff;
      iVar17 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
      bVar23 = iVar17 != 2;
    }
    if (!bVar23) goto LAB_18039dc07;
  }
  if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
  }
  UStack_138.y = fVar25;
  UStack_138.x = fVar24;
  UStack_138.z = fVar26;
  UStack_138.w = fVar27;
  UnityEngine_Rendering_CommandBuffer__SetGlobalVector
            (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Source_TexelSize,
             (UnityEngine_Vector4_o *)&UStack_138,(MethodInfo *)0x0);
  if (((__this->fields).Downsample != false) && ((__this->fields).FilterDownsample != false)) {
    if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
      bVar23 = false;
    }
    else {
      pUVar3 = (__this->fields).m_targetCamera;
      if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039e4ff;
      iVar17 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
      bVar23 = iVar17 != 2;
    }
    if (bVar23) {
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      UStack_138.x = (float)(__this->fields).m_target.fields.fullWidth * 0.5;
      fVar24 = (float)(__this->fields).m_target.fields.fullHeight * 0.5;
      UStack_138.z = (float)(__this->fields).m_target.fields.fullWidth * 0.5;
      UStack_138.w = (float)(__this->fields).m_target.fields.fullHeight * 0.5;
      goto LAB_18039e332;
    }
  }
  if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
  }
  UStack_138.x = (float)(__this->fields).m_target.fields.width;
  fVar24 = (float)(__this->fields).m_target.fields.height;
  UStack_138.w = (float)(__this->fields).m_target.fields.height;
  UStack_138.z = (float)(__this->fields).m_target.fields.width;
LAB_18039e332:
  UStack_138.x = 1.0 / UStack_138.x;
  UStack_138.y = 1.0 / fVar24;
  UnityEngine_Rendering_CommandBuffer__SetGlobalVector
            (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Target_TexelSize,
             (UnityEngine_Vector4_o *)&UStack_138,(MethodInfo *)0x0);
  pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
                       (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                       (MethodInfo *)0x0);
  UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
  UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
  UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
  UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
  UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
  UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
  UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
  UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
  UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
  UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,(MethodInfo *)0x0);
  pUVar4 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
  if (DAT_183441c3c == '\0') {
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    DAT_183441c3c = '\x01';
  }
  pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
  if (DAT_183441c98 == '\0') {
    FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
    DAT_183441c98 = '\x01';
  }
  pUVar6 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
  UStack_128.fields.m00 = (pUVar6->identityMatrix).fields.m00;
  UStack_128.fields.m10 = (pUVar6->identityMatrix).fields.m10;
  UStack_128.fields.m20 = (pUVar6->identityMatrix).fields.m20;
  UStack_128.fields.m30 = (pUVar6->identityMatrix).fields.m30;
  UStack_128.fields.m01 = (pUVar6->identityMatrix).fields.m01;
  UStack_128.fields.m11 = (pUVar6->identityMatrix).fields.m11;
  UStack_128.fields.m21 = (pUVar6->identityMatrix).fields.m21;
  UStack_128.fields.m31 = (pUVar6->identityMatrix).fields.m31;
  UStack_128.fields.m02 = (pUVar6->identityMatrix).fields.m02;
  UStack_128.fields.m12 = (pUVar6->identityMatrix).fields.m12;
  UStack_128.fields.m22 = (pUVar6->identityMatrix).fields.m22;
  UStack_128.fields.m32 = (pUVar6->identityMatrix).fields.m32;
  UStack_128.fields.m03 = (pUVar6->identityMatrix).fields.m03;
  UStack_128.fields.m13 = (pUVar6->identityMatrix).fields.m13;
  UStack_128.fields.m23 = (pUVar6->identityMatrix).fields.m23;
  UStack_128.fields.m33 = (pUVar6->identityMatrix).fields.m33;
  UnityEngine_Rendering_CommandBuffer__DrawMesh
            (cb,pUVar5,&UStack_128,pUVar4,0,iVar21,(MethodInfo *)0x0);
  pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
                       (UnityEngine_Texture_o *)0x0,(MethodInfo *)0x0);
  UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
  UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
  UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
  UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
  UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
  UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
  UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
  UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
  UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
  UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,(MethodInfo *)0x0);
  UnityEngine_Rendering_CommandBuffer__EndSample(cb,StringLiteral_18074,(MethodInfo *)0x0);
  if ((__this->fields).BlurEnabled != false) {
    pUVar20 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                        ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_e8,
                         (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                         (MethodInfo *)0x0);
    UStack_128.fields.m00 = (float)(pUVar20->fields).m_Type;
    UStack_128.fields.m10 = (float)(pUVar20->fields).m_NameID;
    UStack_128.fields.m20 = (float)(pUVar20->fields).m_InstanceID;
    UStack_128.fields.m30 = *(float *)&(pUVar20->fields).field_0xc;
    UStack_128.fields.m01 = *(float *)&(pUVar20->fields).m_BufferPointer;
    UStack_128.fields.m11 = *(float *)((longlong)&(pUVar20->fields).m_BufferPointer + 4);
    UStack_128.fields.m21 = (float)(pUVar20->fields).m_MipLevel;
    UStack_128.fields.m31 = (float)(pUVar20->fields).m_CubeFace;
    UStack_128.fields.m02 = (float)(pUVar20->fields).m_DepthSlice;
    UStack_128.fields.m12 = *(float *)&(pUVar20->fields).field_0x24;
    AmplifyOcclusionEffect__commandBuffer_Blur
              (__this,cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_128,
               (__this->fields).m_target.fields.width,(__this->fields).m_target.fields.height,
               (MethodInfo *)0x0);
  }
  return;
}

/* ==================== AmplifyOcclusionEffect :: private int commandBuffer_NeighborMotionIntensity(CommandBuffer cb, int aSourceWidth, int aSourceHeight) { } | RVA 0x39E510 | VA 0x18039E510 | Ghidra 函数: AmplifyOcclusionEffect$$commandBuffer_NeighborMotionIntensity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity
                  (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
                  int32_t aSourceWidth,int32_t aSourceHeight,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Material_o *pUVar2;
  UnityEngine_Mesh_o *pUVar3;
  UnityEngine_Matrix4x4_StaticFields *pUVar4;
  code *pcVar5;
  int32_t iVar6;
  int32_t iVar7;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar8;
  undefined auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  undefined8 uStack_88;
  UnityEngine_Matrix4x4_o UStack_78;
  UnityEngine_Vector4_o UStack_38;
  
  if (DAT_183441c47 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13682);
    FUN_1802b54c0(&StringLiteral_13430);
    FUN_1802b54c0(&StringLiteral_13570);
    DAT_183441c47 = '\x01';
  }
  iVar6 = (__this->fields).m_motionIntensityRTFormat;
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar6 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                    (cb,StringLiteral_13570,(int)((aSourceWidth >> 0x1f & 3U) + aSourceWidth) >> 2,
                     (int)((aSourceHeight >> 0x1f & 3U) + aSourceHeight) >> 2,iVar6,1,1,
                     (MethodInfo *)0x0);
  pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                     ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6,
                      (MethodInfo *)0x0);
  if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    auStack_a8._0_4_ = (pUVar8->fields).m_Type;
    auStack_a8._4_4_ = (pUVar8->fields).m_NameID;
    auStack_a8._8_4_ = (pUVar8->fields).m_InstanceID;
    auStack_a8._12_4_ = *(undefined4 *)&(pUVar8->fields).field_0xc;
    uStack_98 = *(undefined4 *)&(pUVar8->fields).m_BufferPointer;
    uStack_94 = *(undefined4 *)((longlong)&(pUVar8->fields).m_BufferPointer + 4);
    iStack_90 = (pUVar8->fields).m_MipLevel;
    iStack_8c = (pUVar8->fields).m_CubeFace;
    uStack_88._0_4_ = (pUVar8->fields).m_DepthSlice;
    uStack_88._4_4_ = *(undefined4 *)&(pUVar8->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetRenderTarget
              (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,(MethodInfo *)0x0);
    UStack_38.fields.x = 1.0 / ((float)aSourceWidth * 0.25);
    UStack_38.fields.y = 1.0 / ((float)aSourceHeight * 0.25);
    UStack_38.fields.z = (float)aSourceWidth * 0.25;
    UStack_38.fields.w = (float)aSourceHeight * 0.25;
    UnityEngine_Rendering_CommandBuffer__SetGlobalVector
              (cb,StringLiteral_13682,&UStack_38,(MethodInfo *)0x0);
    pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
    if (DAT_183441c3c == '\0') {
      FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
      DAT_183441c3c = '\x01';
    }
    pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
    if (DAT_183441c98 == '\0') {
      FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
      DAT_183441c98 = '\x01';
    }
    pUVar4 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
    UStack_78.fields.m00 = (pUVar4->identityMatrix).fields.m00;
    UStack_78.fields.m10 = (pUVar4->identityMatrix).fields.m10;
    UStack_78.fields.m20 = (pUVar4->identityMatrix).fields.m20;
    UStack_78.fields.m30 = (pUVar4->identityMatrix).fields.m30;
    UStack_78.fields.m01 = (pUVar4->identityMatrix).fields.m01;
    UStack_78.fields.m11 = (pUVar4->identityMatrix).fields.m11;
    UStack_78.fields.m21 = (pUVar4->identityMatrix).fields.m21;
    UStack_78.fields.m31 = (pUVar4->identityMatrix).fields.m31;
    UStack_78.fields.m02 = (pUVar4->identityMatrix).fields.m02;
    UStack_78.fields.m12 = (pUVar4->identityMatrix).fields.m12;
    UStack_78.fields.m22 = (pUVar4->identityMatrix).fields.m22;
    UStack_78.fields.m32 = (pUVar4->identityMatrix).fields.m32;
    UStack_78.fields.m03 = (pUVar4->identityMatrix).fields.m03;
    UStack_78.fields.m13 = (pUVar4->identityMatrix).fields.m13;
    UStack_78.fields.m23 = (pUVar4->identityMatrix).fields.m23;
    UStack_78.fields.m33 = (pUVar4->identityMatrix).fields.m33;
    UnityEngine_Rendering_CommandBuffer__DrawMesh
              (cb,pUVar3,&UStack_78,pUVar2,0,0x21,(MethodInfo *)0x0);
    iVar7 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                      (cb,StringLiteral_13430,(int)((aSourceWidth >> 0x1f & 3U) + aSourceWidth) >> 2
                       ,(int)((aSourceHeight >> 0x1f & 3U) + aSourceHeight) >> 2,
                       (__this->fields).m_motionIntensityRTFormat,1,1,(MethodInfo *)0x0);
    if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity;
    pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                       ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6,
                        (MethodInfo *)0x0);
    auStack_a8._0_4_ = (pUVar8->fields).m_Type;
    auStack_a8._4_4_ = (pUVar8->fields).m_NameID;
    auStack_a8._8_4_ = (pUVar8->fields).m_InstanceID;
    auStack_a8._12_4_ = *(undefined4 *)&(pUVar8->fields).field_0xc;
    uStack_98 = *(undefined4 *)&(pUVar8->fields).m_BufferPointer;
    uStack_94 = *(undefined4 *)((longlong)&(pUVar8->fields).m_BufferPointer + 4);
    iStack_90 = (pUVar8->fields).m_MipLevel;
    iStack_8c = (pUVar8->fields).m_CubeFace;
    uStack_88._0_4_ = (pUVar8->fields).m_DepthSlice;
    uStack_88._4_4_ = *(undefined4 *)&(pUVar8->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,
               (MethodInfo *)0x0);
    pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                       ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar7,
                        (MethodInfo *)0x0);
    auStack_a8._0_4_ = (pUVar8->fields).m_Type;
    auStack_a8._4_4_ = (pUVar8->fields).m_NameID;
    auStack_a8._8_4_ = (pUVar8->fields).m_InstanceID;
    auStack_a8._12_4_ = *(undefined4 *)&(pUVar8->fields).field_0xc;
    uStack_98 = *(undefined4 *)&(pUVar8->fields).m_BufferPointer;
    uStack_94 = *(undefined4 *)((longlong)&(pUVar8->fields).m_BufferPointer + 4);
    iStack_90 = (pUVar8->fields).m_MipLevel;
    iStack_8c = (pUVar8->fields).m_CubeFace;
    uStack_88._0_4_ = (pUVar8->fields).m_DepthSlice;
    uStack_88._4_4_ = *(undefined4 *)&(pUVar8->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetRenderTarget
              (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,(MethodInfo *)0x0);
    pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
    if (DAT_183441c3c == '\0') {
      FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
      DAT_183441c3c = '\x01';
    }
    pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
    if (DAT_183441c98 == '\0') {
      FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
      DAT_183441c98 = '\x01';
    }
    pUVar4 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
    UStack_78.fields.m00 = (pUVar4->identityMatrix).fields.m00;
    UStack_78.fields.m10 = (pUVar4->identityMatrix).fields.m10;
    UStack_78.fields.m20 = (pUVar4->identityMatrix).fields.m20;
    UStack_78.fields.m30 = (pUVar4->identityMatrix).fields.m30;
    UStack_78.fields.m01 = (pUVar4->identityMatrix).fields.m01;
    UStack_78.fields.m11 = (pUVar4->identityMatrix).fields.m11;
    UStack_78.fields.m21 = (pUVar4->identityMatrix).fields.m21;
    UStack_78.fields.m31 = (pUVar4->identityMatrix).fields.m31;
    UStack_78.fields.m02 = (pUVar4->identityMatrix).fields.m02;
    UStack_78.fields.m12 = (pUVar4->identityMatrix).fields.m12;
    UStack_78.fields.m22 = (pUVar4->identityMatrix).fields.m22;
    UStack_78.fields.m32 = (pUVar4->identityMatrix).fields.m32;
    UStack_78.fields.m03 = (pUVar4->identityMatrix).fields.m03;
    UStack_78.fields.m13 = (pUVar4->identityMatrix).fields.m13;
    UStack_78.fields.m23 = (pUVar4->identityMatrix).fields.m23;
    UStack_78.fields.m33 = (pUVar4->identityMatrix).fields.m33;
    UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar3,&UStack_78,pUVar2,0,8,(MethodInfo *)0x0)
    ;
    iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity;
    pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                       ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar7,
                        (MethodInfo *)0x0);
    auStack_a8._0_4_ = (pUVar8->fields).m_Type;
    auStack_a8._4_4_ = (pUVar8->fields).m_NameID;
    auStack_a8._8_4_ = (pUVar8->fields).m_InstanceID;
    auStack_a8._12_4_ = *(undefined4 *)&(pUVar8->fields).field_0xc;
    uStack_98 = *(undefined4 *)&(pUVar8->fields).m_BufferPointer;
    uStack_94 = *(undefined4 *)((longlong)&(pUVar8->fields).m_BufferPointer + 4);
    iStack_90 = (pUVar8->fields).m_MipLevel;
    iStack_8c = (pUVar8->fields).m_CubeFace;
    uStack_88._0_4_ = (pUVar8->fields).m_DepthSlice;
    uStack_88._4_4_ = *(undefined4 *)&(pUVar8->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,
               (MethodInfo *)0x0);
    pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                       ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6,
                        (MethodInfo *)0x0);
    auStack_a8._0_4_ = (pUVar8->fields).m_Type;
    auStack_a8._4_4_ = (pUVar8->fields).m_NameID;
    auStack_a8._8_4_ = (pUVar8->fields).m_InstanceID;
    auStack_a8._12_4_ = *(undefined4 *)&(pUVar8->fields).field_0xc;
    uStack_98 = *(undefined4 *)&(pUVar8->fields).m_BufferPointer;
    uStack_94 = *(undefined4 *)((longlong)&(pUVar8->fields).m_BufferPointer + 4);
    iStack_90 = (pUVar8->fields).m_MipLevel;
    iStack_8c = (pUVar8->fields).m_CubeFace;
    uStack_88._0_4_ = (pUVar8->fields).m_DepthSlice;
    uStack_88._4_4_ = *(undefined4 *)&(pUVar8->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetRenderTarget
              (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,(MethodInfo *)0x0);
    pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
    if (DAT_183441c3c == '\0') {
      FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
      DAT_183441c3c = '\x01';
    }
    pUVar3 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
    if (DAT_183441c98 == '\0') {
      FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
      DAT_183441c98 = '\x01';
    }
    pUVar4 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
    UStack_78.fields.m00 = (pUVar4->identityMatrix).fields.m00;
    UStack_78.fields.m10 = (pUVar4->identityMatrix).fields.m10;
    UStack_78.fields.m20 = (pUVar4->identityMatrix).fields.m20;
    UStack_78.fields.m30 = (pUVar4->identityMatrix).fields.m30;
    UStack_78.fields.m01 = (pUVar4->identityMatrix).fields.m01;
    UStack_78.fields.m11 = (pUVar4->identityMatrix).fields.m11;
    UStack_78.fields.m21 = (pUVar4->identityMatrix).fields.m21;
    UStack_78.fields.m31 = (pUVar4->identityMatrix).fields.m31;
    UStack_78.fields.m02 = (pUVar4->identityMatrix).fields.m02;
    UStack_78.fields.m12 = (pUVar4->identityMatrix).fields.m12;
    UStack_78.fields.m22 = (pUVar4->identityMatrix).fields.m22;
    UStack_78.fields.m32 = (pUVar4->identityMatrix).fields.m32;
    UStack_78.fields.m03 = (pUVar4->identityMatrix).fields.m03;
    UStack_78.fields.m13 = (pUVar4->identityMatrix).fields.m13;
    UStack_78.fields.m23 = (pUVar4->identityMatrix).fields.m23;
    UStack_78.fields.m33 = (pUVar4->identityMatrix).fields.m33;
    UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar3,&UStack_78,pUVar2,0,9,(MethodInfo *)0x0)
    ;
    AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar7,(MethodInfo *)0x0);
    iVar7 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrMotionIntensity;
    pUVar8 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                       ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar6,
                        (MethodInfo *)0x0);
    auStack_a8._0_4_ = (pUVar8->fields).m_Type;
    auStack_a8._4_4_ = (pUVar8->fields).m_NameID;
    auStack_a8._8_4_ = (pUVar8->fields).m_InstanceID;
    auStack_a8._12_4_ = *(undefined4 *)&(pUVar8->fields).field_0xc;
    uStack_98 = *(undefined4 *)&(pUVar8->fields).m_BufferPointer;
    uStack_94 = *(undefined4 *)((longlong)&(pUVar8->fields).m_BufferPointer + 4);
    iStack_90 = (pUVar8->fields).m_MipLevel;
    iStack_8c = (pUVar8->fields).m_CubeFace;
    uStack_88._0_4_ = (pUVar8->fields).m_DepthSlice;
    uStack_88._4_4_ = *(undefined4 *)&(pUVar8->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar7,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,
               (MethodInfo *)0x0);
    return iVar6;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar6 = (*pcVar5)();
  return iVar6;
}

/* ==================== AmplifyOcclusionEffect :: private void commandBuffer_Blur(CommandBuffer cb, RenderTargetIdentifier aSourceRT, int aSourceWidth, int aSourceHeight) { } | RVA 0x39B1E0 | VA 0x18039B1E0 | Ghidra 函数: AmplifyOcclusionEffect$$commandBuffer_Blur ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__commandBuffer_Blur
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               UnityEngine_Rendering_RenderTargetIdentifier_o *aSourceRT,int32_t aSourceWidth,
               int32_t aSourceHeight,MethodInfo *method)

{
  int iVar1;
  int32_t nameID;
  UnityEngine_Mesh_o *pUVar2;
  UnityEngine_Matrix4x4_StaticFields *pUVar3;
  UnityEngine_Material_o *material;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar6;
  int iVar7;
  undefined auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  undefined8 uStack_88;
  UnityEngine_Matrix4x4_o UStack_78;
  UnityEngine_Material_o *pUStack_38;
  
  if (DAT_183441c48 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18081);
    FUN_1802b54c0(&StringLiteral_13444);
    DAT_183441c48 = '\x01';
  }
  if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  UnityEngine_Rendering_CommandBuffer__BeginSample(cb,StringLiteral_18081,(MethodInfo *)0x0);
  iVar5 = (__this->fields).m_occlusionRTFormat;
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar5 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                    (cb,StringLiteral_13444,aSourceWidth,aSourceHeight,iVar5,1,1,(MethodInfo *)0x0);
  iVar7 = 0;
  if (0 < (__this->fields).BlurPasses) {
    do {
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      auStack_a8._0_4_ = (aSourceRT->fields).m_Type;
      auStack_a8._4_4_ = (aSourceRT->fields).m_NameID;
      auStack_a8._8_4_ = (aSourceRT->fields).m_InstanceID;
      auStack_a8._12_4_ = *(undefined4 *)&(aSourceRT->fields).field_0xc;
      uStack_98 = *(undefined4 *)&(aSourceRT->fields).m_BufferPointer;
      uStack_94 = *(undefined4 *)((longlong)&(aSourceRT->fields).m_BufferPointer + 4);
      iStack_90 = (aSourceRT->fields).m_MipLevel;
      iStack_8c = (aSourceRT->fields).m_CubeFace;
      uStack_88._0_4_ = (aSourceRT->fields).m_DepthSlice;
      uStack_88._4_4_ = *(undefined4 *)&(aSourceRT->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth,
                 (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,(MethodInfo *)0x0);
      iVar1 = (__this->fields).BlurRadius;
      pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                         ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar5,
                          (MethodInfo *)0x0);
      auStack_a8._0_4_ = (pUVar6->fields).m_Type;
      auStack_a8._4_4_ = (pUVar6->fields).m_NameID;
      auStack_a8._8_4_ = (pUVar6->fields).m_InstanceID;
      auStack_a8._12_4_ = *(undefined4 *)&(pUVar6->fields).field_0xc;
      uStack_98 = *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
      uStack_94 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
      iStack_90 = (pUVar6->fields).m_MipLevel;
      iStack_8c = (pUVar6->fields).m_CubeFace;
      uStack_88._0_4_ = (pUVar6->fields).m_DepthSlice;
      uStack_88._4_4_ = *(undefined4 *)&(pUVar6->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,(MethodInfo *)0x0);
      pUStack_38 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
      if (DAT_183441c3c == '\0') {
        FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
        DAT_183441c3c = '\x01';
      }
      pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
      if (DAT_183441c98 == '\0') {
        FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
        DAT_183441c98 = '\x01';
      }
      pUVar3 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
      UStack_78.fields.m00 = (pUVar3->identityMatrix).fields.m00;
      UStack_78.fields.m10 = (pUVar3->identityMatrix).fields.m10;
      UStack_78.fields.m20 = (pUVar3->identityMatrix).fields.m20;
      UStack_78.fields.m30 = (pUVar3->identityMatrix).fields.m30;
      UStack_78.fields.m01 = (pUVar3->identityMatrix).fields.m01;
      UStack_78.fields.m11 = (pUVar3->identityMatrix).fields.m11;
      UStack_78.fields.m21 = (pUVar3->identityMatrix).fields.m21;
      UStack_78.fields.m31 = (pUVar3->identityMatrix).fields.m31;
      UStack_78.fields.m02 = (pUVar3->identityMatrix).fields.m02;
      UStack_78.fields.m12 = (pUVar3->identityMatrix).fields.m12;
      UStack_78.fields.m22 = (pUVar3->identityMatrix).fields.m22;
      UStack_78.fields.m32 = (pUVar3->identityMatrix).fields.m32;
      UStack_78.fields.m03 = (pUVar3->identityMatrix).fields.m03;
      UStack_78.fields.m13 = (pUVar3->identityMatrix).fields.m13;
      UStack_78.fields.m23 = (pUVar3->identityMatrix).fields.m23;
      UStack_78.fields.m33 = (pUVar3->identityMatrix).fields.m33;
      UnityEngine_Rendering_CommandBuffer__DrawMesh
                (cb,pUVar2,&UStack_78,pUStack_38,0,iVar1 * 2 + -2,(MethodInfo *)0x0);
      nameID = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
      pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                         ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,iVar5,
                          (MethodInfo *)0x0);
      auStack_a8._0_4_ = (pUVar6->fields).m_Type;
      auStack_a8._4_4_ = (pUVar6->fields).m_NameID;
      auStack_a8._8_4_ = (pUVar6->fields).m_InstanceID;
      auStack_a8._12_4_ = *(undefined4 *)&(pUVar6->fields).field_0xc;
      uStack_98 = *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
      uStack_94 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
      iStack_90 = (pUVar6->fields).m_MipLevel;
      iStack_8c = (pUVar6->fields).m_CubeFace;
      uStack_88._0_4_ = (pUVar6->fields).m_DepthSlice;
      uStack_88._4_4_ = *(undefined4 *)&(pUVar6->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                (cb,nameID,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,
                 (MethodInfo *)0x0);
      UStack_78.fields.m00 = (float)(aSourceRT->fields).m_Type;
      UStack_78.fields.m10 = (float)(aSourceRT->fields).m_NameID;
      UStack_78.fields.m20 = (float)(aSourceRT->fields).m_InstanceID;
      UStack_78.fields.m30 = *(float *)&(aSourceRT->fields).field_0xc;
      iVar1 = (__this->fields).BlurRadius;
      UStack_78.fields.m01 = *(float *)&(aSourceRT->fields).m_BufferPointer;
      UStack_78.fields.m11 = *(float *)((longlong)&(aSourceRT->fields).m_BufferPointer + 4);
      UStack_78.fields.m21 = (float)(aSourceRT->fields).m_MipLevel;
      UStack_78.fields.m31 = (float)(aSourceRT->fields).m_CubeFace;
      UStack_78.fields.m02 = (float)(aSourceRT->fields).m_DepthSlice;
      UStack_78.fields.m12 = *(float *)&(aSourceRT->fields).field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,(MethodInfo *)0x0);
      material = AmplifyOcclusionEffect_TypeInfo->static_fields->m_blurMat;
      if (DAT_183441c3c == '\0') {
        FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
        DAT_183441c3c = '\x01';
      }
      pUVar2 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
      if (DAT_183441c98 == '\0') {
        FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
        DAT_183441c98 = '\x01';
      }
      pUVar3 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
      UStack_78.fields.m00 = (pUVar3->identityMatrix).fields.m00;
      UStack_78.fields.m10 = (pUVar3->identityMatrix).fields.m10;
      UStack_78.fields.m20 = (pUVar3->identityMatrix).fields.m20;
      UStack_78.fields.m30 = (pUVar3->identityMatrix).fields.m30;
      UStack_78.fields.m01 = (pUVar3->identityMatrix).fields.m01;
      UStack_78.fields.m11 = (pUVar3->identityMatrix).fields.m11;
      UStack_78.fields.m21 = (pUVar3->identityMatrix).fields.m21;
      UStack_78.fields.m31 = (pUVar3->identityMatrix).fields.m31;
      UStack_78.fields.m02 = (pUVar3->identityMatrix).fields.m02;
      UStack_78.fields.m12 = (pUVar3->identityMatrix).fields.m12;
      UStack_78.fields.m22 = (pUVar3->identityMatrix).fields.m22;
      UStack_78.fields.m32 = (pUVar3->identityMatrix).fields.m32;
      UStack_78.fields.m03 = (pUVar3->identityMatrix).fields.m03;
      UStack_78.fields.m13 = (pUVar3->identityMatrix).fields.m13;
      UStack_78.fields.m23 = (pUVar3->identityMatrix).fields.m23;
      UStack_78.fields.m33 = (pUVar3->identityMatrix).fields.m33;
      UnityEngine_Rendering_CommandBuffer__DrawMesh
                (cb,pUVar2,&UStack_78,material,0,iVar1 * 2 + -1,(MethodInfo *)0x0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (__this->fields).BlurPasses);
  }
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar5,(MethodInfo *)0x0);
  pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                     ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,
                      (UnityEngine_Texture_o *)0x0,(MethodInfo *)0x0);
  UStack_78.fields.m00 = (float)(pUVar6->fields).m_Type;
  UStack_78.fields.m10 = (float)(pUVar6->fields).m_NameID;
  UStack_78.fields.m20 = (float)(pUVar6->fields).m_InstanceID;
  UStack_78.fields.m30 = *(float *)&(pUVar6->fields).field_0xc;
  UStack_78.fields.m01 = *(float *)&(pUVar6->fields).m_BufferPointer;
  UStack_78.fields.m11 = *(float *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
  UStack_78.fields.m21 = (float)(pUVar6->fields).m_MipLevel;
  UStack_78.fields.m31 = (float)(pUVar6->fields).m_CubeFace;
  UStack_78.fields.m02 = (float)(pUVar6->fields).m_DepthSlice;
  UStack_78.fields.m12 = *(float *)&(pUVar6->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_78,(MethodInfo *)0x0);
  UnityEngine_Rendering_CommandBuffer__EndSample(cb,StringLiteral_18081,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyOcclusionEffect :: private int getTemporalPass() { } | RVA 0x39F330 | VA 0x18039F330 | Ghidra 函数: AmplifyOcclusionEffect$$getTemporalPass ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyOcclusionEffect__getTemporalPass(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
    __this_00 = (__this->fields).m_targetCamera;
    if (__this_00 == (UnityEngine_Camera_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    iVar2 = UnityEngine_Camera__get_cameraType(__this_00,(MethodInfo *)0x0);
    if ((iVar2 != 2) && ((__this->fields).ApplyMethod != 1)) {
      return (uint)(1 < (__this->fields).m_sampleStep);
    }
  }
  return 0;
}

/* ==================== AmplifyOcclusionEffect :: private void commandBuffer_TemporalFilter(CommandBuffer cb) { } | RVA 0x39EAC0 | VA 0x18039EAC0 | Ghidra 函数: AmplifyOcclusionEffect$$commandBuffer_TemporalFilter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__commandBuffer_TemporalFilter
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_RenderTexture_o *x;
  UnityEngine_Material_o *material;
  UnityEngine_Mesh_o *mesh;
  UnityEngine_Matrix4x4_StaticFields *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_RenderTexture_array *pUVar5;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar6;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  undefined auStack_98 [16];
  undefined4 uStack_88;
  undefined4 uStack_84;
  int32_t iStack_80;
  int32_t iStack_7c;
  undefined8 uStack_78;
  UnityEngine_Matrix4x4_o UStack_68;
  
  if (DAT_183441c49 == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    DAT_183441c49 = '\x01';
  }
  if ((__this->fields).m_clearHistory != false) {
    if (DAT_183441c41 == '\0') {
      FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183441c41 = '\x01';
    }
    (__this->fields).m_clearHistory = false;
    if ((__this->fields).m_temporalAccumRT != (UnityEngine_RenderTexture_array *)0x0) {
      x = (__this->fields).m_occlusionDepthRT;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        pUVar5 = (__this->fields).m_temporalAccumRT;
        uVar7 = 0;
        if (pUVar5 != (UnityEngine_RenderTexture_array *)0x0) {
          lVar8 = 0x20;
          do {
            if (*(int *)&pUVar5->max_length <= (int)uVar7) goto LAB_18039ecf7;
            pUVar5 = (__this->fields).m_temporalAccumRT;
            if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) break;
            if (*(uint *)&pUVar5->max_length <= uVar7) goto LAB_18039ee9f;
            pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                               ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_68,
                                *(UnityEngine_Texture_o **)
                                 ((longlong)pUVar5->m_Items + lVar8 + -0x20),(MethodInfo *)0x0);
            if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) break;
            auStack_98._0_4_ = (pUVar6->fields).m_Type;
            auStack_98._4_4_ = (pUVar6->fields).m_NameID;
            auStack_98._8_4_ = (pUVar6->fields).m_InstanceID;
            auStack_98._12_4_ = *(undefined4 *)&(pUVar6->fields).field_0xc;
            uStack_88 = *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
            uStack_84 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
            iStack_80 = (pUVar6->fields).m_MipLevel;
            iStack_7c = (pUVar6->fields).m_CubeFace;
            uStack_78._0_4_ = (pUVar6->fields).m_DepthSlice;
            uStack_78._4_4_ = *(undefined4 *)&(pUVar6->fields).field_0x24;
            UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                      (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_98,
                       (MethodInfo *)0x0);
            material = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
            if (DAT_183441c3c == '\0') {
              FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
              DAT_183441c3c = '\x01';
            }
            mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
            if (DAT_183441c98 == '\0') {
              FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
              DAT_183441c98 = '\x01';
            }
            pUVar2 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
            UStack_68.fields.m00 = (pUVar2->identityMatrix).fields.m00;
            UStack_68.fields.m10 = (pUVar2->identityMatrix).fields.m10;
            UStack_68.fields.m20 = (pUVar2->identityMatrix).fields.m20;
            UStack_68.fields.m30 = (pUVar2->identityMatrix).fields.m30;
            UStack_68.fields.m01 = (pUVar2->identityMatrix).fields.m01;
            UStack_68.fields.m11 = (pUVar2->identityMatrix).fields.m11;
            UStack_68.fields.m21 = (pUVar2->identityMatrix).fields.m21;
            UStack_68.fields.m31 = (pUVar2->identityMatrix).fields.m31;
            UStack_68.fields.m02 = (pUVar2->identityMatrix).fields.m02;
            UStack_68.fields.m12 = (pUVar2->identityMatrix).fields.m12;
            UStack_68.fields.m22 = (pUVar2->identityMatrix).fields.m22;
            UStack_68.fields.m32 = (pUVar2->identityMatrix).fields.m32;
            UStack_68.fields.m03 = (pUVar2->identityMatrix).fields.m03;
            UStack_68.fields.m13 = (pUVar2->identityMatrix).fields.m13;
            UStack_68.fields.m23 = (pUVar2->identityMatrix).fields.m23;
            UStack_68.fields.m33 = (pUVar2->identityMatrix).fields.m33;
            UnityEngine_Rendering_CommandBuffer__DrawMesh
                      (cb,mesh,&UStack_68,material,0,0x22,(MethodInfo *)0x0);
            pUVar5 = (__this->fields).m_temporalAccumRT;
            uVar7 = uVar7 + 1;
            lVar8 = lVar8 + 8;
          } while (pUVar5 != (UnityEngine_RenderTexture_array *)0x0);
        }
        goto LAB_18039ee99;
      }
    }
  }
LAB_18039ecf7:
  fVar9 = (__this->fields).FilterBlending;
  if (fVar9 < 0.0) {
    fVar9 = 0.0;
  }
  else if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
  }
  if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
              (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalCurveAdj,
               fVar9 * 0.98 + 0.01,(MethodInfo *)0x0);
    fVar9 = (__this->fields).FilterResponse;
    UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
              (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalMotionSensibility
               ,fVar9 * fVar9 + 0.01,(MethodInfo *)0x0);
    iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
    pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                       ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_68,
                        (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                        (MethodInfo *)0x0);
    auStack_98._0_4_ = (pUVar6->fields).m_Type;
    auStack_98._4_4_ = (pUVar6->fields).m_NameID;
    auStack_98._8_4_ = (pUVar6->fields).m_InstanceID;
    auStack_98._12_4_ = *(undefined4 *)&(pUVar6->fields).field_0xc;
    uStack_88 = *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
    uStack_84 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
    iStack_80 = (pUVar6->fields).m_MipLevel;
    iStack_7c = (pUVar6->fields).m_CubeFace;
    uStack_78._0_4_ = (pUVar6->fields).m_DepthSlice;
    uStack_78._4_4_ = *(undefined4 *)&(pUVar6->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_98,
               (MethodInfo *)0x0);
    iVar1 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm;
    pUVar5 = (__this->fields).m_temporalAccumRT;
    if (pUVar5 != (UnityEngine_RenderTexture_array *)0x0) {
      uVar7 = (__this->fields).m_prevTemporalIdx;
      if (uVar7 < *(uint *)&pUVar5->max_length) {
        pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                           ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_68,
                            (UnityEngine_Texture_o *)pUVar5->m_Items[uVar7],(MethodInfo *)0x0);
        auStack_98._0_4_ = (pUVar6->fields).m_Type;
        auStack_98._4_4_ = (pUVar6->fields).m_NameID;
        auStack_98._8_4_ = (pUVar6->fields).m_InstanceID;
        auStack_98._12_4_ = *(undefined4 *)&(pUVar6->fields).field_0xc;
        uStack_88 = *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
        uStack_84 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
        iStack_80 = (pUVar6->fields).m_MipLevel;
        iStack_7c = (pUVar6->fields).m_CubeFace;
        uStack_78._0_4_ = (pUVar6->fields).m_DepthSlice;
        uStack_78._4_4_ = *(undefined4 *)&(pUVar6->fields).field_0x24;
        UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                  (cb,iVar1,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_98,
                   (MethodInfo *)0x0);
        return;
      }
LAB_18039ee9f:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
LAB_18039ee99:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void commandBuffer_FillApplyDeferred(CommandBuffer cb, bool logTarget) { } | RVA 0x39BCD0 | VA 0x18039BCD0 | Ghidra 函数: AmplifyOcclusionEffect$$commandBuffer_FillApplyDeferred ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__commandBuffer_FillApplyDeferred
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               bool logTarget,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  UnityEngine_Camera_o *pUVar4;
  UnityEngine_RenderTexture_array *pUVar5;
  UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar6;
  UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar7;
  code *pcVar8;
  int32_t iVar9;
  undefined4 uVar10;
  int32_t iVar11;
  int32_t iVar12;
  int32_t iVar13;
  int32_t iVar14;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar15;
  UnityEngine_Material_o *pUVar16;
  int pass;
  undefined auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int32_t iStack_e0;
  int32_t iStack_dc;
  undefined8 uStack_d8;
  undefined auStack_c8 [8];
  int32_t iStack_c0;
  undefined4 uStack_bc;
  undefined auStack_b8 [8];
  int32_t iStack_b0;
  int32_t iStack_ac;
  undefined8 uStack_a8;
  int32_t iStack_98;
  int32_t iStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  int32_t iStack_88;
  int32_t iStack_84;
  int32_t iStack_80;
  int32_t iStack_7c;
  undefined auStack_78 [8];
  int32_t iStack_70;
  undefined4 uStack_6c;
  undefined auStack_68 [8];
  int32_t iStack_60;
  int32_t iStack_5c;
  undefined8 uStack_58;
  undefined auStack_50 [8];
  int32_t iStack_48;
  undefined4 uStack_44;
  undefined auStack_40 [8];
  int32_t iStack_38;
  int32_t iStack_34;
  undefined8 uStack_30;
  
  if (DAT_183441c4a == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13752);
    FUN_1802b54c0(&StringLiteral_13759);
    FUN_1802b54c0(&StringLiteral_18102);
    FUN_1802b54c0(&StringLiteral_13416);
    DAT_183441c4a = '\x01';
  }
  uStack_30._0_4_ = 0;
  uStack_30._4_4_ = 0;
  uStack_58._0_4_ = 0;
  uStack_58._4_4_ = 0;
  _auStack_50 = ZEXT816(0);
  _auStack_40 = ZEXT816(0);
  _auStack_78 = ZEXT816(0);
  _auStack_68 = ZEXT816(0);
  if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_18039ce09;
  UnityEngine_Rendering_CommandBuffer__BeginSample(cb,StringLiteral_18102,(MethodInfo *)0x0);
  if (!logTarget) {
    if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
      pUVar4 = (__this->fields).m_targetCamera;
      if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
      iVar11 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
      if (iVar11 != 2) {
        AmplifyOcclusionEffect__commandBuffer_TemporalFilter(__this,cb,(MethodInfo *)0x0);
        iVar12 = 0;
        iVar13 = 0;
        iVar11 = 0;
        if (((__this->fields).m_sampleStep != 0) &&
           (iVar11 = iVar13, (__this->fields).FilterEnabled != false)) {
          pUVar4 = (__this->fields).m_targetCamera;
          if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
          iVar13 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
          if ((iVar13 != 2) && ((__this->fields).ApplyMethod != 1)) {
            iVar11 = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity
                               (__this,cb,(__this->fields).m_target.fields.fullWidth,
                                (__this->fields).m_target.fields.fullHeight,(MethodInfo *)0x0);
          }
        }
        if (((((__this->fields).Downsample == false) || ((__this->fields).FilterDownsample == false)
             ) || ((__this->fields).m_sampleStep == 0)) || ((__this->fields).FilterEnabled == false)
           ) {
LAB_18039c7a5:
          if ((__this->fields).useMRTBlendingFallback == false) {
            pUVar6 = (__this->fields).m_applyDeferredTargets;
            pUVar7 = (__this->fields).applyDeferredTargetsTemporal;
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
LAB_18039ce21:
              FUN_1802b5710();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            if (*(int *)&pUVar6->max_length == 0) {
LAB_18039ce1b:
              FUN_1802b5700();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce21;
            if (*(int *)&pUVar7->max_length == 0) goto LAB_18039ce1b;
            iVar13 = pUVar6->m_Items[0].fields.m_NameID;
            iVar14 = pUVar6->m_Items[0].fields.m_InstanceID;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
            pUVar7->m_Items[0].fields.m_Type = pUVar6->m_Items[0].fields.m_Type;
            pUVar7->m_Items[0].fields.m_NameID = iVar13;
            pUVar7->m_Items[0].fields.m_InstanceID = iVar14;
            *(undefined4 *)&pUVar7->m_Items[0].fields.field_0xc = uVar10;
            uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
            iVar13 = pUVar6->m_Items[0].fields.m_MipLevel;
            iVar14 = pUVar6->m_Items[0].fields.m_CubeFace;
            *(undefined4 *)&pUVar7->m_Items[0].fields.m_BufferPointer =
                 *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
            *(undefined4 *)((longlong)&pUVar7->m_Items[0].fields.m_BufferPointer + 4) = uVar10;
            pUVar7->m_Items[0].fields.m_MipLevel = iVar13;
            pUVar7->m_Items[0].fields.m_CubeFace = iVar14;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
            pUVar7->m_Items[0].fields.m_DepthSlice = pUVar6->m_Items[0].fields.m_DepthSlice;
            *(undefined4 *)&pUVar7->m_Items[0].fields.field_0x24 = uVar10;
            pUVar6 = (__this->fields).m_applyDeferredTargets;
            pUVar7 = (__this->fields).applyDeferredTargetsTemporal;
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce21;
            if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce1b;
            if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce21;
            if (*(uint *)&pUVar7->max_length < 2) goto LAB_18039ce1b;
            iVar13 = pUVar6->m_Items[1].fields.m_NameID;
            iVar14 = pUVar6->m_Items[1].fields.m_InstanceID;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[1].fields.field_0xc;
            pUVar7->m_Items[1].fields.m_Type = pUVar6->m_Items[1].fields.m_Type;
            pUVar7->m_Items[1].fields.m_NameID = iVar13;
            pUVar7->m_Items[1].fields.m_InstanceID = iVar14;
            *(undefined4 *)&pUVar7->m_Items[1].fields.field_0xc = uVar10;
            uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[1].fields.m_BufferPointer + 4);
            iVar13 = pUVar6->m_Items[1].fields.m_MipLevel;
            iVar14 = pUVar6->m_Items[1].fields.m_CubeFace;
            *(undefined4 *)&pUVar7->m_Items[1].fields.m_BufferPointer =
                 *(undefined4 *)&pUVar6->m_Items[1].fields.m_BufferPointer;
            *(undefined4 *)((longlong)&pUVar7->m_Items[1].fields.m_BufferPointer + 4) = uVar10;
            pUVar7->m_Items[1].fields.m_MipLevel = iVar13;
            pUVar7->m_Items[1].fields.m_CubeFace = iVar14;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[1].fields.field_0x24;
            pUVar7->m_Items[1].fields.m_DepthSlice = pUVar6->m_Items[1].fields.m_DepthSlice;
            *(undefined4 *)&pUVar7->m_Items[1].fields.field_0x24 = uVar10;
            pUVar5 = (__this->fields).m_temporalAccumRT;
            pUVar6 = (__this->fields).applyDeferredTargetsTemporal;
            if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce21;
            uVar3 = (__this->fields).m_curTemporalIdx;
            if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce1b;
            uStack_a8._0_4_ = 0;
            uStack_a8._4_4_ = 0;
            _auStack_c8 = ZEXT816(0);
            _auStack_b8 = ZEXT816(0);
            UnityEngine_Rendering_RenderTargetIdentifier___ctor
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
                       (UnityEngine_Texture_o *)pUVar5->m_Items[uVar3],(MethodInfo *)0x0);
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce21;
            if (*(uint *)&pUVar6->max_length < 3) goto LAB_18039ce1b;
            pUVar6->m_Items[2].fields.m_Type = auStack_c8._0_4_;
            pUVar6->m_Items[2].fields.m_NameID = auStack_c8._4_4_;
            pUVar6->m_Items[2].fields.m_InstanceID = iStack_c0;
            *(undefined4 *)&pUVar6->m_Items[2].fields.field_0xc = uStack_bc;
            *(undefined4 *)&pUVar6->m_Items[2].fields.m_BufferPointer = auStack_b8._0_4_;
            *(undefined4 *)((longlong)&pUVar6->m_Items[2].fields.m_BufferPointer + 4) =
                 auStack_b8._4_4_;
            pUVar6->m_Items[2].fields.m_MipLevel = iStack_b0;
            pUVar6->m_Items[2].fields.m_CubeFace = iStack_ac;
            pUVar6->m_Items[2].fields.m_DepthSlice = (int32_t)uStack_a8;
            *(undefined4 *)&pUVar6->m_Items[2].fields.field_0x24 = uStack_a8._4_4_;
            pUVar6 = (__this->fields).applyDeferredTargetsTemporal;
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce21;
            if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce1b;
            auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
            auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
            auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
            auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
            uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
            uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
            iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
            iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
            uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
            uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
            UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                      (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                       (MethodInfo *)0x0);
            pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
            iVar13 = AmplifyOcclusionEffect__getTemporalPass(__this,(MethodInfo *)0x0);
            iVar13 = iVar13 + 4;
          }
          else {
            iVar12 = (__this->fields).m_target.fields.fullWidth;
            iVar13 = (__this->fields).m_target.fields.fullHeight;
            if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar12 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                               (cb,StringLiteral_13416,iVar12,iVar13,0,0,0,(MethodInfo *)0x0);
            pUVar6 = (__this->fields).applyOcclusionTemporal;
            pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                                ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,iVar12
                                 ,(MethodInfo *)0x0);
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
LAB_18039ce2d:
              FUN_1802b5710();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            if (*(int *)&pUVar6->max_length == 0) {
LAB_18039ce27:
              FUN_1802b5700();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            iVar13 = (pUVar15->fields).m_NameID;
            iVar14 = (pUVar15->fields).m_InstanceID;
            uVar10 = *(undefined4 *)&(pUVar15->fields).field_0xc;
            pUVar6->m_Items[0].fields.m_Type = (pUVar15->fields).m_Type;
            pUVar6->m_Items[0].fields.m_NameID = iVar13;
            pUVar6->m_Items[0].fields.m_InstanceID = iVar14;
            *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc = uVar10;
            uVar10 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
            iVar13 = (pUVar15->fields).m_MipLevel;
            iVar14 = (pUVar15->fields).m_CubeFace;
            *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer =
                 *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
            *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4) = uVar10;
            pUVar6->m_Items[0].fields.m_MipLevel = iVar13;
            pUVar6->m_Items[0].fields.m_CubeFace = iVar14;
            uVar10 = *(undefined4 *)&(pUVar15->fields).field_0x24;
            pUVar6->m_Items[0].fields.m_DepthSlice = (pUVar15->fields).m_DepthSlice;
            *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24 = uVar10;
            pUVar5 = (__this->fields).m_temporalAccumRT;
            pUVar6 = (__this->fields).applyOcclusionTemporal;
            if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce2d;
            uVar3 = (__this->fields).m_curTemporalIdx;
            if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce27;
            uStack_a8._0_4_ = 0;
            uStack_a8._4_4_ = 0;
            _auStack_c8 = ZEXT816(0);
            _auStack_b8 = ZEXT816(0);
            UnityEngine_Rendering_RenderTargetIdentifier___ctor
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
                       (UnityEngine_Texture_o *)pUVar5->m_Items[uVar3],(MethodInfo *)0x0);
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce2d;
            if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce27;
            pUVar6->m_Items[1].fields.m_Type = auStack_c8._0_4_;
            pUVar6->m_Items[1].fields.m_NameID = auStack_c8._4_4_;
            pUVar6->m_Items[1].fields.m_InstanceID = iStack_c0;
            *(undefined4 *)&pUVar6->m_Items[1].fields.field_0xc = uStack_bc;
            *(undefined4 *)&pUVar6->m_Items[1].fields.m_BufferPointer = auStack_b8._0_4_;
            *(undefined4 *)((longlong)&pUVar6->m_Items[1].fields.m_BufferPointer + 4) =
                 auStack_b8._4_4_;
            pUVar6->m_Items[1].fields.m_MipLevel = iStack_b0;
            pUVar6->m_Items[1].fields.m_CubeFace = iStack_ac;
            pUVar6->m_Items[1].fields.m_DepthSlice = (int32_t)uStack_a8;
            *(undefined4 *)&pUVar6->m_Items[1].fields.field_0x24 = uStack_a8._4_4_;
            pUVar6 = (__this->fields).applyOcclusionTemporal;
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce2d;
            if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce27;
            auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
            auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
            auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
            auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
            uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
            uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
            iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
            iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
            uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
            uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
            UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                      (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                       (MethodInfo *)0x0);
            pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
            iVar13 = AmplifyOcclusionEffect__getTemporalPass(__this,(MethodInfo *)0x0);
            iVar13 = iVar13 + 10;
          }
          AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar16,iVar13,(MethodInfo *)0x0);
          if ((__this->fields).useMRTBlendingFallback != false) {
            pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                                ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar12
                                 ,(MethodInfo *)0x0);
            auStack_f8._0_4_ = (pUVar15->fields).m_Type;
            auStack_f8._4_4_ = (pUVar15->fields).m_NameID;
            auStack_f8._8_4_ = (pUVar15->fields).m_InstanceID;
            auStack_f8._12_4_ = *(undefined4 *)&(pUVar15->fields).field_0xc;
            uStack_e8 = *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
            uStack_e4 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
            iStack_e0 = (pUVar15->fields).m_MipLevel;
            iStack_dc = (pUVar15->fields).m_CubeFace;
            uStack_d8._0_4_ = (pUVar15->fields).m_DepthSlice;
            uStack_d8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
            UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                      (cb,StringLiteral_13416,
                       (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                       (MethodInfo *)0x0);
            pUVar6 = (__this->fields).m_applyDeferredTargets;
            pUVar7 = (__this->fields).applyOcclusionTemporal;
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce09;
            if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
            if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce09;
            if (*(int *)&pUVar7->max_length == 0) goto LAB_18039ce33;
            iVar13 = pUVar6->m_Items[0].fields.m_NameID;
            iVar14 = pUVar6->m_Items[0].fields.m_InstanceID;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
            pUVar7->m_Items[0].fields.m_Type = pUVar6->m_Items[0].fields.m_Type;
            pUVar7->m_Items[0].fields.m_NameID = iVar13;
            pUVar7->m_Items[0].fields.m_InstanceID = iVar14;
            *(undefined4 *)&pUVar7->m_Items[0].fields.field_0xc = uVar10;
            uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
            iVar13 = pUVar6->m_Items[0].fields.m_MipLevel;
            iVar14 = pUVar6->m_Items[0].fields.m_CubeFace;
            *(undefined4 *)&pUVar7->m_Items[0].fields.m_BufferPointer =
                 *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
            *(undefined4 *)((longlong)&pUVar7->m_Items[0].fields.m_BufferPointer + 4) = uVar10;
            pUVar7->m_Items[0].fields.m_MipLevel = iVar13;
            pUVar7->m_Items[0].fields.m_CubeFace = iVar14;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
            pUVar7->m_Items[0].fields.m_DepthSlice = pUVar6->m_Items[0].fields.m_DepthSlice;
            *(undefined4 *)&pUVar7->m_Items[0].fields.field_0x24 = uVar10;
            pUVar6 = (__this->fields).m_applyDeferredTargets;
            pUVar7 = (__this->fields).applyOcclusionTemporal;
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce09;
            if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce33;
            if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce09;
            if (*(uint *)&pUVar7->max_length < 2) goto LAB_18039ce33;
            iVar13 = pUVar6->m_Items[1].fields.m_NameID;
            iVar14 = pUVar6->m_Items[1].fields.m_InstanceID;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[1].fields.field_0xc;
            pUVar7->m_Items[1].fields.m_Type = pUVar6->m_Items[1].fields.m_Type;
            pUVar7->m_Items[1].fields.m_NameID = iVar13;
            pUVar7->m_Items[1].fields.m_InstanceID = iVar14;
            *(undefined4 *)&pUVar7->m_Items[1].fields.field_0xc = uVar10;
            uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[1].fields.m_BufferPointer + 4);
            iVar13 = pUVar6->m_Items[1].fields.m_MipLevel;
            iVar14 = pUVar6->m_Items[1].fields.m_CubeFace;
            *(undefined4 *)&pUVar7->m_Items[1].fields.m_BufferPointer =
                 *(undefined4 *)&pUVar6->m_Items[1].fields.m_BufferPointer;
            *(undefined4 *)((longlong)&pUVar7->m_Items[1].fields.m_BufferPointer + 4) = uVar10;
            pUVar7->m_Items[1].fields.m_MipLevel = iVar13;
            pUVar7->m_Items[1].fields.m_CubeFace = iVar14;
            uVar10 = *(undefined4 *)&pUVar6->m_Items[1].fields.field_0x24;
            pUVar7->m_Items[1].fields.m_DepthSlice = pUVar6->m_Items[1].fields.m_DepthSlice;
            *(undefined4 *)&pUVar7->m_Items[1].fields.field_0x24 = uVar10;
            pUVar6 = (__this->fields).applyOcclusionTemporal;
            if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
            goto LAB_18039ce09;
            if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
            auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
            auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
            auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
            auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
            uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
            uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
            iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
            iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
            uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
            uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
            UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                      (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                       (MethodInfo *)0x0);
            AmplifyOcclusionEffect__PerformBlit
                      (__this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat
                       ,0xd,(MethodInfo *)0x0);
            if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT
                      (cb,iVar12,(MethodInfo *)0x0);
          }
        }
        else {
          pUVar4 = (__this->fields).m_targetCamera;
          if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
          iVar13 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
          if (iVar13 == 2) goto LAB_18039c7a5;
          pUVar5 = (__this->fields).m_temporalAccumRT;
          if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce09;
          uVar3 = (__this->fields).m_curTemporalIdx;
          if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce33;
          UnityEngine_Rendering_RenderTargetIdentifier___ctor
                    ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_50,
                     (UnityEngine_Texture_o *)pUVar5->m_Items[uVar3],(MethodInfo *)0x0);
          auStack_f8._0_4_ = auStack_50._0_4_;
          auStack_f8._4_4_ = auStack_50._4_4_;
          auStack_f8._8_4_ = iStack_48;
          auStack_f8._12_4_ = uStack_44;
          uStack_d8._0_4_ = (int32_t)uStack_30;
          uStack_d8._4_4_ = uStack_30._4_4_;
          uStack_e8 = auStack_40._0_4_;
          uStack_e4 = auStack_40._4_4_;
          iStack_e0 = iStack_38;
          iStack_dc = iStack_34;
          UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                    (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                     (MethodInfo *)0x0);
          pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
          iVar12 = AmplifyOcclusionEffect__getTemporalPass(__this,(MethodInfo *)0x0);
          AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar16,iVar12 + 0x25,(MethodInfo *)0x0);
          if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
          }
          auStack_f8._0_4_ = auStack_50._0_4_;
          auStack_f8._4_4_ = auStack_50._4_4_;
          auStack_f8._8_4_ = iStack_48;
          auStack_f8._12_4_ = uStack_44;
          uStack_d8._0_4_ = (int32_t)uStack_30;
          uStack_d8._4_4_ = uStack_30._4_4_;
          uStack_e8 = auStack_40._0_4_;
          uStack_e4 = auStack_40._4_4_;
          iStack_e0 = iStack_38;
          iStack_dc = iStack_34;
          UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                    (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,
                     (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,(MethodInfo *)0x0)
          ;
          pUVar6 = (__this->fields).m_applyDeferredTargets;
          if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
          goto LAB_18039ce09;
          if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
          auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
          auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
          auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
          auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
          uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
          uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
          iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
          iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
          uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
          uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
          UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                    (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                     (MethodInfo *)0x0);
          AmplifyOcclusionEffect__PerformBlit
                    (__this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,
                     0x10,(MethodInfo *)0x0);
        }
        if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
          pUVar4 = (__this->fields).m_targetCamera;
          if (pUVar4 != (UnityEngine_Camera_o *)0x0) {
            iVar12 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
            if ((iVar12 != 2) && ((__this->fields).ApplyMethod != 1)) {
              if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT
                        (cb,iVar11,(MethodInfo *)0x0);
            }
            goto LAB_18039cd90;
          }
          goto LAB_18039ce09;
        }
        goto LAB_18039cd90;
      }
    }
    if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
    }
    iVar11 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
    pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                        ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
                         (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                         (MethodInfo *)0x0);
    auStack_f8._0_4_ = (pUVar15->fields).m_Type;
    auStack_f8._4_4_ = (pUVar15->fields).m_NameID;
    auStack_f8._8_4_ = (pUVar15->fields).m_InstanceID;
    auStack_f8._12_4_ = *(undefined4 *)&(pUVar15->fields).field_0xc;
    uStack_e8 = *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
    uStack_e4 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
    iStack_e0 = (pUVar15->fields).m_MipLevel;
    iStack_dc = (pUVar15->fields).m_CubeFace;
    uStack_d8._0_4_ = (pUVar15->fields).m_DepthSlice;
    uStack_d8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar11,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
               (MethodInfo *)0x0);
    pUVar6 = (__this->fields).m_applyDeferredTargets;
    if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
    if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
    auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
    auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
    auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
    auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
    uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
    uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
    iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
    iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
    uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
    uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetRenderTarget
              (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
               (MethodInfo *)0x0);
    AmplifyOcclusionEffect__PerformBlit
              (__this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,3,
               (MethodInfo *)0x0);
    goto LAB_18039cd90;
  }
  iVar11 = (__this->fields).m_target.fields.fullWidth;
  iVar12 = (__this->fields).m_target.fields.fullHeight;
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar11 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                     (cb,StringLiteral_13752,iVar11,iVar12,0,0,0,(MethodInfo *)0x0);
  iVar12 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                     (cb,StringLiteral_13759,(__this->fields).m_target.fields.fullWidth,
                      (__this->fields).m_target.fields.fullHeight,
                      (__this->fields).m_temporaryEmissionRTFormat,0,0,(MethodInfo *)0x0);
  pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,10,
                       (MethodInfo *)0x0);
  iStack_98 = (pUVar15->fields).m_Type;
  iStack_94 = (pUVar15->fields).m_NameID;
  iStack_90 = (pUVar15->fields).m_InstanceID;
  iStack_8c = *(int32_t *)&(pUVar15->fields).field_0xc;
  iStack_88 = *(int32_t *)&(pUVar15->fields).m_BufferPointer;
  iStack_84 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
  iStack_80 = (pUVar15->fields).m_MipLevel;
  iStack_7c = (pUVar15->fields).m_CubeFace;
  uVar1._0_4_ = (pUVar15->fields).m_DepthSlice;
  uVar1._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
  pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,iVar11,
                       (MethodInfo *)0x0);
  auStack_c8._0_4_ = (pUVar15->fields).m_Type;
  auStack_c8._4_4_ = (pUVar15->fields).m_NameID;
  iStack_c0 = (pUVar15->fields).m_InstanceID;
  uStack_bc = *(undefined4 *)&(pUVar15->fields).field_0xc;
  auStack_b8 = (undefined  [8])(pUVar15->fields).m_BufferPointer;
  iStack_b0 = (pUVar15->fields).m_MipLevel;
  iStack_ac = (pUVar15->fields).m_CubeFace;
  uStack_a8._0_4_ = (pUVar15->fields).m_DepthSlice;
  uStack_a8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
  uStack_e8 = iStack_88;
  uStack_e4 = iStack_84;
  iStack_e0 = iStack_80;
  iStack_dc = iStack_7c;
  auStack_f8._0_4_ = iStack_98;
  auStack_f8._4_4_ = iStack_94;
  auStack_f8._8_4_ = iStack_90;
  auStack_f8._12_4_ = iStack_8c;
  uStack_d8 = uVar1;
  UnityEngine_Rendering_CommandBuffer__Blit
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
             (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,(MethodInfo *)0x0);
  pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,0xd,
                       (MethodInfo *)0x0);
  iStack_88 = (pUVar15->fields).m_Type;
  iStack_84 = (pUVar15->fields).m_NameID;
  iStack_80 = (pUVar15->fields).m_InstanceID;
  iStack_7c = *(int32_t *)&(pUVar15->fields).field_0xc;
  iStack_98 = *(int32_t *)&(pUVar15->fields).m_BufferPointer;
  iStack_94 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
  iStack_90 = (pUVar15->fields).m_MipLevel;
  iStack_8c = (pUVar15->fields).m_CubeFace;
  uVar2._0_4_ = (pUVar15->fields).m_DepthSlice;
  uVar2._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
  pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar12,
                       (MethodInfo *)0x0);
  auStack_f8._0_4_ = (pUVar15->fields).m_Type;
  auStack_f8._4_4_ = (pUVar15->fields).m_NameID;
  auStack_f8._8_4_ = (pUVar15->fields).m_InstanceID;
  auStack_f8._12_4_ = *(undefined4 *)&(pUVar15->fields).field_0xc;
  uStack_e8 = *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
  uStack_e4 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
  iStack_e0 = (pUVar15->fields).m_MipLevel;
  iStack_dc = (pUVar15->fields).m_CubeFace;
  uStack_d8._0_4_ = (pUVar15->fields).m_DepthSlice;
  uStack_d8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
  auStack_b8._4_4_ = iStack_94;
  auStack_b8._0_4_ = iStack_98;
  iStack_b0 = iStack_90;
  iStack_ac = iStack_8c;
  auStack_c8._4_4_ = iStack_84;
  auStack_c8._0_4_ = iStack_88;
  iStack_c0 = iStack_80;
  uStack_bc = iStack_7c;
  uStack_a8 = uVar2;
  UnityEngine_Rendering_CommandBuffer__Blit
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
             (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,(MethodInfo *)0x0);
  if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
  }
  iVar13 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferAlbedo;
  pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar11,
                       (MethodInfo *)0x0);
  auStack_f8._0_4_ = (pUVar15->fields).m_Type;
  auStack_f8._4_4_ = (pUVar15->fields).m_NameID;
  auStack_f8._8_4_ = (pUVar15->fields).m_InstanceID;
  auStack_f8._12_4_ = *(undefined4 *)&(pUVar15->fields).field_0xc;
  uStack_e8 = *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
  uStack_e4 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
  iStack_e0 = (pUVar15->fields).m_MipLevel;
  iStack_dc = (pUVar15->fields).m_CubeFace;
  uStack_d8._0_4_ = (pUVar15->fields).m_DepthSlice;
  uStack_d8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
            (cb,iVar13,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
             (MethodInfo *)0x0);
  iVar13 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_GBufferEmission;
  pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,iVar12,
                       (MethodInfo *)0x0);
  auStack_f8._0_4_ = (pUVar15->fields).m_Type;
  auStack_f8._4_4_ = (pUVar15->fields).m_NameID;
  auStack_f8._8_4_ = (pUVar15->fields).m_InstanceID;
  auStack_f8._12_4_ = *(undefined4 *)&(pUVar15->fields).field_0xc;
  uStack_e8 = *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
  uStack_e4 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
  iStack_e0 = (pUVar15->fields).m_MipLevel;
  iStack_dc = (pUVar15->fields).m_CubeFace;
  uStack_d8._0_4_ = (pUVar15->fields).m_DepthSlice;
  uStack_d8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
            (cb,iVar13,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
             (MethodInfo *)0x0);
  if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
LAB_18039c441:
    if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
    }
    iVar13 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
    pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                        ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
                         (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                         (MethodInfo *)0x0);
    auStack_f8._0_4_ = (pUVar15->fields).m_Type;
    auStack_f8._4_4_ = (pUVar15->fields).m_NameID;
    auStack_f8._8_4_ = (pUVar15->fields).m_InstanceID;
    auStack_f8._12_4_ = *(undefined4 *)&(pUVar15->fields).field_0xc;
    uStack_e8 = *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
    uStack_e4 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
    iStack_e0 = (pUVar15->fields).m_MipLevel;
    iStack_dc = (pUVar15->fields).m_CubeFace;
    uStack_d8._0_4_ = (pUVar15->fields).m_DepthSlice;
    uStack_d8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
              (cb,iVar13,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
               (MethodInfo *)0x0);
    pUVar6 = (__this->fields).m_applyDeferredTargets_Log;
    if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
LAB_18039ce09:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    if (*(int *)&pUVar6->max_length == 0) {
LAB_18039ce33:
      FUN_1802b5700();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
    auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
    auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
    auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
    uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
    uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
    iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
    iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
    uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
    uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
    UnityEngine_Rendering_CommandBuffer__SetRenderTarget
              (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
               (MethodInfo *)0x0);
    AmplifyOcclusionEffect__PerformBlit
              (__this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,6,
               (MethodInfo *)0x0);
  }
  else {
    pUVar4 = (__this->fields).m_targetCamera;
    if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
    iVar13 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
    if (iVar13 == 2) goto LAB_18039c441;
    AmplifyOcclusionEffect__commandBuffer_TemporalFilter(__this,cb,(MethodInfo *)0x0);
    iVar14 = 0;
    iVar13 = 0;
    if (((__this->fields).m_sampleStep != 0) &&
       (iVar13 = iVar14, (__this->fields).FilterEnabled != false)) {
      pUVar4 = (__this->fields).m_targetCamera;
      if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
      iVar14 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
      if ((iVar14 != 2) && ((__this->fields).ApplyMethod != 1)) {
        iVar13 = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity
                           (__this,cb,(__this->fields).m_target.fields.fullWidth,
                            (__this->fields).m_target.fields.fullHeight,(MethodInfo *)0x0);
      }
    }
    if (((((__this->fields).Downsample == false) || ((__this->fields).FilterDownsample == false)) ||
        ((__this->fields).m_sampleStep == 0)) || ((__this->fields).FilterEnabled == false)) {
LAB_18039c23e:
      pUVar6 = (__this->fields).m_applyDeferredTargets_Log;
      pUVar7 = (__this->fields).applyDeferredTargets_Log_Temporal;
      if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
LAB_18039ce15:
        FUN_1802b5710();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      if (*(int *)&pUVar6->max_length == 0) {
LAB_18039ce0f:
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
      if (*(int *)&pUVar7->max_length == 0) goto LAB_18039ce0f;
      iVar14 = pUVar6->m_Items[0].fields.m_NameID;
      iVar9 = pUVar6->m_Items[0].fields.m_InstanceID;
      uVar10 = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
      pUVar7->m_Items[0].fields.m_Type = pUVar6->m_Items[0].fields.m_Type;
      pUVar7->m_Items[0].fields.m_NameID = iVar14;
      pUVar7->m_Items[0].fields.m_InstanceID = iVar9;
      *(undefined4 *)&pUVar7->m_Items[0].fields.field_0xc = uVar10;
      uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
      iVar14 = pUVar6->m_Items[0].fields.m_MipLevel;
      iVar9 = pUVar6->m_Items[0].fields.m_CubeFace;
      *(undefined4 *)&pUVar7->m_Items[0].fields.m_BufferPointer =
           *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
      *(undefined4 *)((longlong)&pUVar7->m_Items[0].fields.m_BufferPointer + 4) = uVar10;
      pUVar7->m_Items[0].fields.m_MipLevel = iVar14;
      pUVar7->m_Items[0].fields.m_CubeFace = iVar9;
      uVar10 = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
      pUVar7->m_Items[0].fields.m_DepthSlice = pUVar6->m_Items[0].fields.m_DepthSlice;
      *(undefined4 *)&pUVar7->m_Items[0].fields.field_0x24 = uVar10;
      pUVar6 = (__this->fields).m_applyDeferredTargets_Log;
      pUVar7 = (__this->fields).applyDeferredTargets_Log_Temporal;
      if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
      if (*(uint *)&pUVar6->max_length < 2) goto LAB_18039ce0f;
      if (pUVar7 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
      if (*(uint *)&pUVar7->max_length < 2) goto LAB_18039ce0f;
      iVar14 = pUVar6->m_Items[1].fields.m_NameID;
      iVar9 = pUVar6->m_Items[1].fields.m_InstanceID;
      uVar10 = *(undefined4 *)&pUVar6->m_Items[1].fields.field_0xc;
      pUVar7->m_Items[1].fields.m_Type = pUVar6->m_Items[1].fields.m_Type;
      pUVar7->m_Items[1].fields.m_NameID = iVar14;
      pUVar7->m_Items[1].fields.m_InstanceID = iVar9;
      *(undefined4 *)&pUVar7->m_Items[1].fields.field_0xc = uVar10;
      uVar10 = *(undefined4 *)((longlong)&pUVar6->m_Items[1].fields.m_BufferPointer + 4);
      iVar14 = pUVar6->m_Items[1].fields.m_MipLevel;
      iVar9 = pUVar6->m_Items[1].fields.m_CubeFace;
      *(undefined4 *)&pUVar7->m_Items[1].fields.m_BufferPointer =
           *(undefined4 *)&pUVar6->m_Items[1].fields.m_BufferPointer;
      *(undefined4 *)((longlong)&pUVar7->m_Items[1].fields.m_BufferPointer + 4) = uVar10;
      pUVar7->m_Items[1].fields.m_MipLevel = iVar14;
      pUVar7->m_Items[1].fields.m_CubeFace = iVar9;
      uVar10 = *(undefined4 *)&pUVar6->m_Items[1].fields.field_0x24;
      pUVar7->m_Items[1].fields.m_DepthSlice = pUVar6->m_Items[1].fields.m_DepthSlice;
      *(undefined4 *)&pUVar7->m_Items[1].fields.field_0x24 = uVar10;
      pUVar5 = (__this->fields).m_temporalAccumRT;
      pUVar6 = (__this->fields).applyDeferredTargets_Log_Temporal;
      if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce15;
      uVar3 = (__this->fields).m_curTemporalIdx;
      if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce0f;
      uStack_a8._0_4_ = 0;
      uStack_a8._4_4_ = 0;
      _auStack_c8 = ZEXT816(0);
      _auStack_b8 = ZEXT816(0);
      UnityEngine_Rendering_RenderTargetIdentifier___ctor
                ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
                 (UnityEngine_Texture_o *)pUVar5->m_Items[uVar3],(MethodInfo *)0x0);
      if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
      if (*(uint *)&pUVar6->max_length < 3) goto LAB_18039ce0f;
      pUVar6->m_Items[2].fields.m_Type = auStack_c8._0_4_;
      pUVar6->m_Items[2].fields.m_NameID = auStack_c8._4_4_;
      pUVar6->m_Items[2].fields.m_InstanceID = iStack_c0;
      *(undefined4 *)&pUVar6->m_Items[2].fields.field_0xc = uStack_bc;
      *(undefined4 *)&pUVar6->m_Items[2].fields.m_BufferPointer = auStack_b8._0_4_;
      *(undefined4 *)((longlong)&pUVar6->m_Items[2].fields.m_BufferPointer + 4) = auStack_b8._4_4_;
      pUVar6->m_Items[2].fields.m_MipLevel = iStack_b0;
      pUVar6->m_Items[2].fields.m_CubeFace = iStack_ac;
      pUVar6->m_Items[2].fields.m_DepthSlice = (int32_t)uStack_a8;
      *(undefined4 *)&pUVar6->m_Items[2].fields.field_0x24 = uStack_a8._4_4_;
      pUVar6 = (__this->fields).applyDeferredTargets_Log_Temporal;
      if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce15;
      if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce0f;
      auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
      auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
      auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
      auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
      uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
      uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
      iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
      iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
      uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
      uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                 (MethodInfo *)0x0);
      pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
      iVar14 = AmplifyOcclusionEffect__getTemporalPass(__this,(MethodInfo *)0x0);
      pass = iVar14 + 7;
    }
    else {
      pUVar4 = (__this->fields).m_targetCamera;
      if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
      iVar14 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
      if (iVar14 == 2) goto LAB_18039c23e;
      pUVar5 = (__this->fields).m_temporalAccumRT;
      if (pUVar5 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039ce09;
      uVar3 = (__this->fields).m_curTemporalIdx;
      if (*(uint *)&pUVar5->max_length <= uVar3) goto LAB_18039ce33;
      UnityEngine_Rendering_RenderTargetIdentifier___ctor
                ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_78,
                 (UnityEngine_Texture_o *)pUVar5->m_Items[uVar3],(MethodInfo *)0x0);
      auStack_f8._0_4_ = auStack_78._0_4_;
      auStack_f8._4_4_ = auStack_78._4_4_;
      auStack_f8._8_4_ = iStack_70;
      auStack_f8._12_4_ = uStack_6c;
      uStack_d8._0_4_ = (int32_t)uStack_58;
      uStack_d8._4_4_ = uStack_58._4_4_;
      uStack_e8 = auStack_68._0_4_;
      uStack_e4 = auStack_68._4_4_;
      iStack_e0 = iStack_60;
      iStack_dc = iStack_5c;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,(MethodInfo *)0x0);
      pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
      iVar14 = AmplifyOcclusionEffect__getTemporalPass(__this,(MethodInfo *)0x0);
      AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar16,iVar14 + 0x25,(MethodInfo *)0x0);
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      auStack_f8._0_4_ = auStack_78._0_4_;
      auStack_f8._4_4_ = auStack_78._4_4_;
      auStack_f8._8_4_ = iStack_70;
      auStack_f8._12_4_ = uStack_6c;
      uStack_d8._0_4_ = (int32_t)uStack_58;
      uStack_d8._4_4_ = uStack_58._4_4_;
      uStack_e8 = auStack_68._0_4_;
      uStack_e4 = auStack_68._4_4_;
      iStack_e0 = iStack_60;
      iStack_dc = iStack_5c;
      UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,
                 (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).m_applyDeferredTargets_Log;
      if (pUVar6 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039ce09;
      if (*(int *)&pUVar6->max_length == 0) goto LAB_18039ce33;
      auStack_f8._0_4_ = pUVar6->m_Items[0].fields.m_Type;
      auStack_f8._4_4_ = pUVar6->m_Items[0].fields.m_NameID;
      auStack_f8._8_4_ = pUVar6->m_Items[0].fields.m_InstanceID;
      auStack_f8._12_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0xc;
      uStack_e8 = *(undefined4 *)&pUVar6->m_Items[0].fields.m_BufferPointer;
      uStack_e4 = *(undefined4 *)((longlong)&pUVar6->m_Items[0].fields.m_BufferPointer + 4);
      iStack_e0 = pUVar6->m_Items[0].fields.m_MipLevel;
      iStack_dc = pUVar6->m_Items[0].fields.m_CubeFace;
      uStack_d8._0_4_ = pUVar6->m_Items[0].fields.m_DepthSlice;
      uStack_d8._4_4_ = *(undefined4 *)&pUVar6->m_Items[0].fields.field_0x24;
      UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                (cb,pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                 (MethodInfo *)0x0);
      pass = 0x11;
      pUVar16 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
    }
    AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar16,pass,(MethodInfo *)0x0);
    if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
      pUVar4 = (__this->fields).m_targetCamera;
      if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_18039ce09;
      iVar14 = UnityEngine_Camera__get_cameraType(pUVar4,(MethodInfo *)0x0);
      if ((iVar14 != 2) && ((__this->fields).ApplyMethod != 1)) {
        if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar13,(MethodInfo *)0x0)
        ;
      }
    }
  }
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar11,(MethodInfo *)0x0);
  AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,iVar12,(MethodInfo *)0x0);
LAB_18039cd90:
  pUVar15 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
                       (UnityEngine_Texture_o *)0x0,(MethodInfo *)0x0);
  auStack_f8._0_4_ = (pUVar15->fields).m_Type;
  auStack_f8._4_4_ = (pUVar15->fields).m_NameID;
  auStack_f8._8_4_ = (pUVar15->fields).m_InstanceID;
  auStack_f8._12_4_ = *(undefined4 *)&(pUVar15->fields).field_0xc;
  uStack_e8 = *(undefined4 *)&(pUVar15->fields).m_BufferPointer;
  uStack_e4 = *(undefined4 *)((longlong)&(pUVar15->fields).m_BufferPointer + 4);
  iStack_e0 = (pUVar15->fields).m_MipLevel;
  iStack_dc = (pUVar15->fields).m_CubeFace;
  uStack_d8._0_4_ = (pUVar15->fields).m_DepthSlice;
  uStack_d8._4_4_ = *(undefined4 *)&(pUVar15->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,(MethodInfo *)0x0);
  UnityEngine_Rendering_CommandBuffer__EndSample(cb,StringLiteral_18102,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void commandBuffer_FillApplyPostEffect(CommandBuffer cb) { } | RVA 0x39CE40 | VA 0x18039CE40 | Ghidra 函数: AmplifyOcclusionEffect$$commandBuffer_FillApplyPostEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__commandBuffer_FillApplyPostEffect
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  UnityEngine_Camera_o *pUVar3;
  UnityEngine_RenderTexture_array *pUVar4;
  UnityEngine_Material_o *pUVar5;
  UnityEngine_Mesh_o *pUVar6;
  UnityEngine_Matrix4x4_StaticFields *pUVar7;
  UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar8;
  code *pcVar9;
  int32_t iVar10;
  undefined4 uVar11;
  int32_t iVar12;
  int32_t iVar13;
  int32_t id;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar14;
  undefined auStack_b8 [8];
  int32_t iStack_b0;
  undefined4 uStack_ac;
  undefined auStack_a8 [8];
  int32_t iStack_a0;
  int32_t iStack_9c;
  undefined8 uStack_98;
  UnityEngine_Matrix4x4_o UStack_88;
  undefined auStack_48 [16];
  undefined auStack_38 [16];
  undefined8 uStack_28;
  
  if (DAT_183441c4b == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18109);
    FUN_1802b54c0(&StringLiteral_13416);
    DAT_183441c4b = '\x01';
  }
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_18039d6c9;
  UnityEngine_Rendering_CommandBuffer__BeginSample(cb,StringLiteral_18109,(MethodInfo *)0x0);
  if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
    pUVar3 = (__this->fields).m_targetCamera;
    if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
    iVar12 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
    if (iVar12 != 2) {
      AmplifyOcclusionEffect__commandBuffer_TemporalFilter(__this,cb,(MethodInfo *)0x0);
      iVar12 = 0;
      iVar13 = 0;
      id = 0;
      if (((__this->fields).m_sampleStep != 0) &&
         (id = iVar13, (__this->fields).FilterEnabled != false)) {
        pUVar3 = (__this->fields).m_targetCamera;
        if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
        iVar13 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
        if ((iVar13 != 2) && ((__this->fields).ApplyMethod != 1)) {
          id = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity
                         (__this,cb,(__this->fields).m_target.fields.fullWidth,
                          (__this->fields).m_target.fields.fullHeight,(MethodInfo *)0x0);
        }
      }
      if (((((__this->fields).Downsample == false) || ((__this->fields).FilterDownsample == false))
          || ((__this->fields).m_sampleStep == 0)) || ((__this->fields).FilterEnabled == false)) {
LAB_18039d1da:
        if ((__this->fields).useMRTBlendingFallback == false) {
          pUVar8 = (__this->fields).applyPostEffectTargetsTemporal;
          pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                              ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2,
                               (MethodInfo *)0x0);
          if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
          goto LAB_18039d6c9;
          iVar2 = *(int *)&pUVar8->max_length;
        }
        else {
          iVar12 = (__this->fields).m_target.fields.fullWidth;
          iVar13 = (__this->fields).m_target.fields.fullHeight;
          if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar12 = AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                             (cb,StringLiteral_13416,iVar12,iVar13,0,0,0,(MethodInfo *)0x0);
          pUVar8 = (__this->fields).applyPostEffectTargetsTemporal;
          pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                              ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,iVar12,
                               (MethodInfo *)0x0);
          if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0)
          goto LAB_18039d6c9;
          iVar2 = *(int *)&pUVar8->max_length;
        }
        if (iVar2 == 0) {
LAB_18039d6cf:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        iVar13 = (pUVar14->fields).m_NameID;
        iVar10 = (pUVar14->fields).m_InstanceID;
        uVar11 = *(undefined4 *)&(pUVar14->fields).field_0xc;
        pUVar8->m_Items[0].fields.m_Type = (pUVar14->fields).m_Type;
        pUVar8->m_Items[0].fields.m_NameID = iVar13;
        pUVar8->m_Items[0].fields.m_InstanceID = iVar10;
        *(undefined4 *)&pUVar8->m_Items[0].fields.field_0xc = uVar11;
        uVar11 = *(undefined4 *)((longlong)&(pUVar14->fields).m_BufferPointer + 4);
        iVar13 = (pUVar14->fields).m_MipLevel;
        iVar10 = (pUVar14->fields).m_CubeFace;
        *(undefined4 *)&pUVar8->m_Items[0].fields.m_BufferPointer =
             *(undefined4 *)&(pUVar14->fields).m_BufferPointer;
        *(undefined4 *)((longlong)&pUVar8->m_Items[0].fields.m_BufferPointer + 4) = uVar11;
        pUVar8->m_Items[0].fields.m_MipLevel = iVar13;
        pUVar8->m_Items[0].fields.m_CubeFace = iVar10;
        uVar11 = *(undefined4 *)&(pUVar14->fields).field_0x24;
        pUVar8->m_Items[0].fields.m_DepthSlice = (pUVar14->fields).m_DepthSlice;
        *(undefined4 *)&pUVar8->m_Items[0].fields.field_0x24 = uVar11;
        pUVar4 = (__this->fields).m_temporalAccumRT;
        pUVar8 = (__this->fields).applyPostEffectTargetsTemporal;
        if (pUVar4 == (UnityEngine_RenderTexture_array *)0x0) {
LAB_18039d6db:
          FUN_1802b5710();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        uVar1 = (__this->fields).m_curTemporalIdx;
        if (*(uint *)&pUVar4->max_length <= uVar1) {
LAB_18039d6d5:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        uStack_98._0_4_ = 0;
        uStack_98._4_4_ = 0;
        _auStack_b8 = ZEXT816(0);
        _auStack_a8 = ZEXT816(0);
        UnityEngine_Rendering_RenderTargetIdentifier___ctor
                  ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,
                   (UnityEngine_Texture_o *)pUVar4->m_Items[uVar1],(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039d6db;
        if (*(uint *)&pUVar8->max_length < 2) goto LAB_18039d6d5;
        pUVar8->m_Items[1].fields.m_Type = auStack_b8._0_4_;
        pUVar8->m_Items[1].fields.m_NameID = auStack_b8._4_4_;
        pUVar8->m_Items[1].fields.m_InstanceID = iStack_b0;
        *(undefined4 *)&pUVar8->m_Items[1].fields.field_0xc = uStack_ac;
        *(undefined4 *)&pUVar8->m_Items[1].fields.m_BufferPointer = auStack_a8._0_4_;
        *(undefined4 *)((longlong)&pUVar8->m_Items[1].fields.m_BufferPointer + 4) = auStack_a8._4_4_
        ;
        pUVar8->m_Items[1].fields.m_MipLevel = iStack_a0;
        pUVar8->m_Items[1].fields.m_CubeFace = iStack_9c;
        pUVar8->m_Items[1].fields.m_DepthSlice = (int32_t)uStack_98;
        *(undefined4 *)&pUVar8->m_Items[1].fields.field_0x24 = uStack_98._4_4_;
        pUVar8 = (__this->fields).applyPostEffectTargetsTemporal;
        if (pUVar8 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039d6db;
        if (*(int *)&pUVar8->max_length == 0) goto LAB_18039d6d5;
        UStack_88.fields.m00 = (float)pUVar8->m_Items[0].fields.m_Type;
        UStack_88.fields.m10 = (float)pUVar8->m_Items[0].fields.m_NameID;
        UStack_88.fields.m20 = (float)pUVar8->m_Items[0].fields.m_InstanceID;
        UStack_88.fields.m30 = *(float *)&pUVar8->m_Items[0].fields.field_0xc;
        UStack_88.fields.m01 = *(float *)&pUVar8->m_Items[0].fields.m_BufferPointer;
        UStack_88.fields.m11 = *(float *)((longlong)&pUVar8->m_Items[0].fields.m_BufferPointer + 4);
        UStack_88.fields.m21 = (float)pUVar8->m_Items[0].fields.m_MipLevel;
        UStack_88.fields.m31 = (float)pUVar8->m_Items[0].fields.m_CubeFace;
        UStack_88.fields.m02 = (float)pUVar8->m_Items[0].fields.m_DepthSlice;
        UStack_88.fields.m12 = *(float *)&pUVar8->m_Items[0].fields.field_0x24;
        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                  (cb,pUVar8,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,
                   (MethodInfo *)0x0);
        pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
        if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
LAB_18039d341:
          iVar13 = 10;
        }
        else {
          pUVar3 = (__this->fields).m_targetCamera;
          if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6db;
          iVar13 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
          if (((iVar13 == 2) || ((__this->fields).ApplyMethod == 1)) ||
             (iVar13 = 0xb, (__this->fields).m_sampleStep < 2)) goto LAB_18039d341;
        }
        AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar5,iVar13,(MethodInfo *)0x0);
        if ((__this->fields).useMRTBlendingFallback != false) {
          pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                              ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,iVar12,
                               (MethodInfo *)0x0);
          UStack_88.fields.m00 = (float)(pUVar14->fields).m_Type;
          UStack_88.fields.m10 = (float)(pUVar14->fields).m_NameID;
          UStack_88.fields.m20 = (float)(pUVar14->fields).m_InstanceID;
          UStack_88.fields.m30 = *(float *)&(pUVar14->fields).field_0xc;
          UStack_88.fields.m01 = *(float *)&(pUVar14->fields).m_BufferPointer;
          UStack_88.fields.m11 = *(float *)((longlong)&(pUVar14->fields).m_BufferPointer + 4);
          UStack_88.fields.m21 = (float)(pUVar14->fields).m_MipLevel;
          UStack_88.fields.m31 = (float)(pUVar14->fields).m_CubeFace;
          UStack_88.fields.m02 = (float)(pUVar14->fields).m_DepthSlice;
          UStack_88.fields.m12 = *(float *)&(pUVar14->fields).field_0x24;
          UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                    (cb,StringLiteral_13416,
                     (UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,(MethodInfo *)0x0)
          ;
          pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                              ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,2,
                               (MethodInfo *)0x0);
          UStack_88.fields.m00 = (float)(pUVar14->fields).m_Type;
          UStack_88.fields.m10 = (float)(pUVar14->fields).m_NameID;
          UStack_88.fields.m20 = (float)(pUVar14->fields).m_InstanceID;
          UStack_88.fields.m30 = *(float *)&(pUVar14->fields).field_0xc;
          UStack_88.fields.m01 = *(float *)&(pUVar14->fields).m_BufferPointer;
          UStack_88.fields.m11 = *(float *)((longlong)&(pUVar14->fields).m_BufferPointer + 4);
          UStack_88.fields.m21 = (float)(pUVar14->fields).m_MipLevel;
          UStack_88.fields.m31 = (float)(pUVar14->fields).m_CubeFace;
          UStack_88.fields.m02 = (float)(pUVar14->fields).m_DepthSlice;
          UStack_88.fields.m12 = *(float *)&(pUVar14->fields).field_0x24;
          UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                    (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,
                     (MethodInfo *)0x0);
          AmplifyOcclusionEffect__PerformBlit
                    (__this,cb,AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat,
                     0xc,(MethodInfo *)0x0);
          if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT
                    (cb,iVar12,(MethodInfo *)0x0);
        }
      }
      else {
        pUVar3 = (__this->fields).m_targetCamera;
        if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
        iVar13 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
        if (iVar13 == 2) goto LAB_18039d1da;
        pUVar4 = (__this->fields).m_temporalAccumRT;
        if (pUVar4 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039d6c9;
        uVar1 = (__this->fields).m_curTemporalIdx;
        if (*(uint *)&pUVar4->max_length <= uVar1) goto LAB_18039d6cf;
        UnityEngine_Rendering_RenderTargetIdentifier___ctor
                  ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_48,
                   (UnityEngine_Texture_o *)pUVar4->m_Items[uVar1],(MethodInfo *)0x0);
        _auStack_b8 = auStack_48;
        uStack_98._0_4_ = (int32_t)uStack_28;
        uStack_98._4_4_ = uStack_28._4_4_;
        _auStack_a8 = auStack_38;
        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                  (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(MethodInfo *)0x0
                  );
        pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
        if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
LAB_18039d087:
          iVar12 = 0x25;
        }
        else {
          pUVar3 = (__this->fields).m_targetCamera;
          if (pUVar3 == (UnityEngine_Camera_o *)0x0) goto LAB_18039d6c9;
          iVar12 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
          if (((iVar12 == 2) || ((__this->fields).ApplyMethod == 1)) ||
             (iVar12 = 0x26, (__this->fields).m_sampleStep < 2)) goto LAB_18039d087;
        }
        AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar5,iVar12,(MethodInfo *)0x0);
        if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
        }
        _auStack_b8 = auStack_48;
        uStack_98._0_4_ = (int32_t)uStack_28;
        uStack_98._4_4_ = uStack_28._4_4_;
        _auStack_a8 = auStack_38;
        UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,
                   (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(MethodInfo *)0x0);
        pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2,
                             (MethodInfo *)0x0);
        auStack_b8._0_4_ = (pUVar14->fields).m_Type;
        auStack_b8._4_4_ = (pUVar14->fields).m_NameID;
        iStack_b0 = (pUVar14->fields).m_InstanceID;
        uStack_ac = *(undefined4 *)&(pUVar14->fields).field_0xc;
        auStack_a8 = (pUVar14->fields).m_BufferPointer;
        iStack_a0 = (pUVar14->fields).m_MipLevel;
        iStack_9c = (pUVar14->fields).m_CubeFace;
        uStack_98._0_4_ = (pUVar14->fields).m_DepthSlice;
        uStack_98._4_4_ = *(undefined4 *)&(pUVar14->fields).field_0x24;
        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                  (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(MethodInfo *)0x0
                  );
        pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
        if (DAT_183441c3c == '\0') {
          FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
          DAT_183441c3c = '\x01';
        }
        pUVar6 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
        if (DAT_183441c98 == '\0') {
          FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
          DAT_183441c98 = '\x01';
        }
        pUVar7 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
        UStack_88.fields.m00 = (pUVar7->identityMatrix).fields.m00;
        UStack_88.fields.m10 = (pUVar7->identityMatrix).fields.m10;
        UStack_88.fields.m20 = (pUVar7->identityMatrix).fields.m20;
        UStack_88.fields.m30 = (pUVar7->identityMatrix).fields.m30;
        UStack_88.fields.m01 = (pUVar7->identityMatrix).fields.m01;
        UStack_88.fields.m11 = (pUVar7->identityMatrix).fields.m11;
        UStack_88.fields.m21 = (pUVar7->identityMatrix).fields.m21;
        UStack_88.fields.m31 = (pUVar7->identityMatrix).fields.m31;
        UStack_88.fields.m02 = (pUVar7->identityMatrix).fields.m02;
        UStack_88.fields.m12 = (pUVar7->identityMatrix).fields.m12;
        UStack_88.fields.m22 = (pUVar7->identityMatrix).fields.m22;
        UStack_88.fields.m32 = (pUVar7->identityMatrix).fields.m32;
        UStack_88.fields.m03 = (pUVar7->identityMatrix).fields.m03;
        UStack_88.fields.m13 = (pUVar7->identityMatrix).fields.m13;
        UStack_88.fields.m23 = (pUVar7->identityMatrix).fields.m23;
        UStack_88.fields.m33 = (pUVar7->identityMatrix).fields.m33;
        UnityEngine_Rendering_CommandBuffer__DrawMesh
                  (cb,pUVar6,&UStack_88,pUVar5,0,0xf,(MethodInfo *)0x0);
      }
      if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
        pUVar3 = (__this->fields).m_targetCamera;
        if (pUVar3 == (UnityEngine_Camera_o *)0x0) {
LAB_18039d6c9:
          FUN_1802b5710();
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        iVar12 = UnityEngine_Camera__get_cameraType(pUVar3,(MethodInfo *)0x0);
        if ((iVar12 != 2) && ((__this->fields).ApplyMethod != 1)) {
          if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT(cb,id,(MethodInfo *)0x0);
        }
      }
      goto LAB_18039d656;
    }
  }
  if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
  }
  iVar12 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
  pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,
                       (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                       (MethodInfo *)0x0);
  UStack_88.fields.m00 = (float)(pUVar14->fields).m_Type;
  UStack_88.fields.m10 = (float)(pUVar14->fields).m_NameID;
  UStack_88.fields.m20 = (float)(pUVar14->fields).m_InstanceID;
  UStack_88.fields.m30 = *(float *)&(pUVar14->fields).field_0xc;
  UStack_88.fields.m01 = *(float *)&(pUVar14->fields).m_BufferPointer;
  UStack_88.fields.m11 = *(float *)((longlong)&(pUVar14->fields).m_BufferPointer + 4);
  UStack_88.fields.m21 = (float)(pUVar14->fields).m_MipLevel;
  UStack_88.fields.m31 = (float)(pUVar14->fields).m_CubeFace;
  UStack_88.fields.m02 = (float)(pUVar14->fields).m_DepthSlice;
  UStack_88.fields.m12 = *(float *)&(pUVar14->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
            (cb,iVar12,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,
             (MethodInfo *)0x0);
  pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,2,
                       (MethodInfo *)0x0);
  UStack_88.fields.m00 = (float)(pUVar14->fields).m_Type;
  UStack_88.fields.m10 = (float)(pUVar14->fields).m_NameID;
  UStack_88.fields.m20 = (float)(pUVar14->fields).m_InstanceID;
  UStack_88.fields.m30 = *(float *)&(pUVar14->fields).field_0xc;
  UStack_88.fields.m01 = *(float *)&(pUVar14->fields).m_BufferPointer;
  UStack_88.fields.m11 = *(float *)((longlong)&(pUVar14->fields).m_BufferPointer + 4);
  UStack_88.fields.m21 = (float)(pUVar14->fields).m_MipLevel;
  UStack_88.fields.m31 = (float)(pUVar14->fields).m_CubeFace;
  UStack_88.fields.m02 = (float)(pUVar14->fields).m_DepthSlice;
  UStack_88.fields.m12 = *(float *)&(pUVar14->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,(MethodInfo *)0x0);
  pUVar5 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
  if (DAT_183441c3c == '\0') {
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    DAT_183441c3c = '\x01';
  }
  pUVar6 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
  if (DAT_183441c98 == '\0') {
    FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
    DAT_183441c98 = '\x01';
  }
  pUVar7 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
  UStack_88.fields.m00 = (pUVar7->identityMatrix).fields.m00;
  UStack_88.fields.m10 = (pUVar7->identityMatrix).fields.m10;
  UStack_88.fields.m20 = (pUVar7->identityMatrix).fields.m20;
  UStack_88.fields.m30 = (pUVar7->identityMatrix).fields.m30;
  UStack_88.fields.m01 = (pUVar7->identityMatrix).fields.m01;
  UStack_88.fields.m11 = (pUVar7->identityMatrix).fields.m11;
  UStack_88.fields.m21 = (pUVar7->identityMatrix).fields.m21;
  UStack_88.fields.m31 = (pUVar7->identityMatrix).fields.m31;
  UStack_88.fields.m02 = (pUVar7->identityMatrix).fields.m02;
  UStack_88.fields.m12 = (pUVar7->identityMatrix).fields.m12;
  UStack_88.fields.m22 = (pUVar7->identityMatrix).fields.m22;
  UStack_88.fields.m32 = (pUVar7->identityMatrix).fields.m32;
  UStack_88.fields.m03 = (pUVar7->identityMatrix).fields.m03;
  UStack_88.fields.m13 = (pUVar7->identityMatrix).fields.m13;
  UStack_88.fields.m23 = (pUVar7->identityMatrix).fields.m23;
  UStack_88.fields.m33 = (pUVar7->identityMatrix).fields.m33;
  UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,pUVar6,&UStack_88,pUVar5,0,9,(MethodInfo *)0x0);
LAB_18039d656:
  pUVar14 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,
                       (UnityEngine_Texture_o *)0x0,(MethodInfo *)0x0);
  UStack_88.fields.m00 = (float)(pUVar14->fields).m_Type;
  UStack_88.fields.m10 = (float)(pUVar14->fields).m_NameID;
  UStack_88.fields.m20 = (float)(pUVar14->fields).m_InstanceID;
  UStack_88.fields.m30 = *(float *)&(pUVar14->fields).field_0xc;
  UStack_88.fields.m01 = *(float *)&(pUVar14->fields).m_BufferPointer;
  UStack_88.fields.m11 = *(float *)((longlong)&(pUVar14->fields).m_BufferPointer + 4);
  UStack_88.fields.m21 = (float)(pUVar14->fields).m_MipLevel;
  UStack_88.fields.m31 = (float)(pUVar14->fields).m_CubeFace;
  UStack_88.fields.m02 = (float)(pUVar14->fields).m_DepthSlice;
  UStack_88.fields.m12 = *(float *)&(pUVar14->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,(MethodInfo *)0x0);
  UnityEngine_Rendering_CommandBuffer__EndSample(cb,StringLiteral_18109,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void commandBuffer_FillApplyDebug(CommandBuffer cb) { } | RVA 0x39B620 | VA 0x18039B620 | Ghidra 函数: AmplifyOcclusionEffect$$commandBuffer_FillApplyDebug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__commandBuffer_FillApplyDebug
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_RenderTexture_array *pUVar3;
  UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar4;
  UnityEngine_Mesh_o *mesh;
  UnityEngine_Matrix4x4_StaticFields *pUVar5;
  code *pcVar6;
  int32_t iVar7;
  undefined4 uVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar12;
  UnityEngine_Material_o *pUVar13;
  undefined auStack_b8 [8];
  int32_t iStack_b0;
  undefined4 uStack_ac;
  undefined auStack_a8 [8];
  int32_t iStack_a0;
  int32_t iStack_9c;
  undefined8 uStack_98;
  UnityEngine_Matrix4x4_o UStack_88;
  undefined auStack_48 [16];
  undefined auStack_38 [16];
  undefined8 uStack_28;
  
  if (DAT_183441c4c == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18095);
    DAT_183441c4c = '\x01';
  }
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  auStack_48 = ZEXT816(0);
  auStack_38 = ZEXT816(0);
  if (cb == (UnityEngine_Rendering_CommandBuffer_o *)0x0) goto LAB_18039bcb3;
  UnityEngine_Rendering_CommandBuffer__BeginSample(cb,StringLiteral_18095,(MethodInfo *)0x0);
  if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
    pUVar2 = (__this->fields).m_targetCamera;
    if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
    iVar9 = UnityEngine_Camera__get_cameraType(pUVar2,(MethodInfo *)0x0);
    if (iVar9 != 2) {
      AmplifyOcclusionEffect__commandBuffer_TemporalFilter(__this,cb,(MethodInfo *)0x0);
      iVar10 = 0;
      iVar9 = 0;
      if (((__this->fields).m_sampleStep != 0) &&
         (iVar9 = iVar10, (__this->fields).FilterEnabled != false)) {
        pUVar2 = (__this->fields).m_targetCamera;
        if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
        iVar10 = UnityEngine_Camera__get_cameraType(pUVar2,(MethodInfo *)0x0);
        if ((iVar10 != 2) && ((__this->fields).ApplyMethod != 1)) {
          iVar9 = AmplifyOcclusionEffect__commandBuffer_NeighborMotionIntensity
                            (__this,cb,(__this->fields).m_target.fields.fullWidth,
                             (__this->fields).m_target.fields.fullHeight,(MethodInfo *)0x0);
        }
      }
      if (((((__this->fields).Downsample == false) || ((__this->fields).FilterDownsample == false))
          || ((__this->fields).m_sampleStep == 0)) || ((__this->fields).FilterEnabled == false)) {
LAB_18039b91b:
        pUVar4 = (__this->fields).applyDebugTargetsTemporal;
        iVar10 = 2;
        pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2,
                             (MethodInfo *)0x0);
        if (pUVar4 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
LAB_18039bcc5:
          FUN_1802b5710();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        if (*(int *)&pUVar4->max_length == 0) {
LAB_18039bcbf:
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        iVar11 = (pUVar12->fields).m_NameID;
        iVar7 = (pUVar12->fields).m_InstanceID;
        uVar8 = *(undefined4 *)&(pUVar12->fields).field_0xc;
        pUVar4->m_Items[0].fields.m_Type = (pUVar12->fields).m_Type;
        pUVar4->m_Items[0].fields.m_NameID = iVar11;
        pUVar4->m_Items[0].fields.m_InstanceID = iVar7;
        *(undefined4 *)&pUVar4->m_Items[0].fields.field_0xc = uVar8;
        uVar8 = *(undefined4 *)((longlong)&(pUVar12->fields).m_BufferPointer + 4);
        iVar11 = (pUVar12->fields).m_MipLevel;
        iVar7 = (pUVar12->fields).m_CubeFace;
        *(undefined4 *)&pUVar4->m_Items[0].fields.m_BufferPointer =
             *(undefined4 *)&(pUVar12->fields).m_BufferPointer;
        *(undefined4 *)((longlong)&pUVar4->m_Items[0].fields.m_BufferPointer + 4) = uVar8;
        pUVar4->m_Items[0].fields.m_MipLevel = iVar11;
        pUVar4->m_Items[0].fields.m_CubeFace = iVar7;
        uVar8 = *(undefined4 *)&(pUVar12->fields).field_0x24;
        pUVar4->m_Items[0].fields.m_DepthSlice = (pUVar12->fields).m_DepthSlice;
        *(undefined4 *)&pUVar4->m_Items[0].fields.field_0x24 = uVar8;
        pUVar3 = (__this->fields).m_temporalAccumRT;
        pUVar4 = (__this->fields).applyDebugTargetsTemporal;
        if (pUVar3 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039bcc5;
        uVar1 = (__this->fields).m_curTemporalIdx;
        if (*(uint *)&pUVar3->max_length <= uVar1) goto LAB_18039bcbf;
        uStack_98._0_4_ = 0;
        uStack_98._4_4_ = 0;
        _auStack_b8 = ZEXT816(0);
        _auStack_a8 = ZEXT816(0);
        UnityEngine_Rendering_RenderTargetIdentifier___ctor
                  ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,
                   (UnityEngine_Texture_o *)pUVar3->m_Items[uVar1],(MethodInfo *)0x0);
        if (pUVar4 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039bcc5;
        if (*(uint *)&pUVar4->max_length < 2) goto LAB_18039bcbf;
        pUVar4->m_Items[1].fields.m_Type = auStack_b8._0_4_;
        pUVar4->m_Items[1].fields.m_NameID = auStack_b8._4_4_;
        pUVar4->m_Items[1].fields.m_InstanceID = iStack_b0;
        *(undefined4 *)&pUVar4->m_Items[1].fields.field_0xc = uStack_ac;
        *(undefined4 *)&pUVar4->m_Items[1].fields.m_BufferPointer = auStack_a8._0_4_;
        *(undefined4 *)((longlong)&pUVar4->m_Items[1].fields.m_BufferPointer + 4) = auStack_a8._4_4_
        ;
        pUVar4->m_Items[1].fields.m_MipLevel = iStack_a0;
        pUVar4->m_Items[1].fields.m_CubeFace = iStack_9c;
        pUVar4->m_Items[1].fields.m_DepthSlice = (int32_t)uStack_98;
        *(undefined4 *)&pUVar4->m_Items[1].fields.field_0x24 = uStack_98._4_4_;
        pUVar4 = (__this->fields).applyDebugTargetsTemporal;
        if (pUVar4 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039bcc5;
        if (*(int *)&pUVar4->max_length == 0) goto LAB_18039bcbf;
        UStack_88.fields.m00 = (float)pUVar4->m_Items[0].fields.m_Type;
        UStack_88.fields.m10 = (float)pUVar4->m_Items[0].fields.m_NameID;
        UStack_88.fields.m20 = (float)pUVar4->m_Items[0].fields.m_InstanceID;
        UStack_88.fields.m30 = *(float *)&pUVar4->m_Items[0].fields.field_0xc;
        UStack_88.fields.m01 = *(float *)&pUVar4->m_Items[0].fields.m_BufferPointer;
        UStack_88.fields.m11 = *(float *)((longlong)&pUVar4->m_Items[0].fields.m_BufferPointer + 4);
        UStack_88.fields.m21 = (float)pUVar4->m_Items[0].fields.m_MipLevel;
        UStack_88.fields.m31 = (float)pUVar4->m_Items[0].fields.m_CubeFace;
        UStack_88.fields.m02 = (float)pUVar4->m_Items[0].fields.m_DepthSlice;
        UStack_88.fields.m12 = *(float *)&pUVar4->m_Items[0].fields.field_0x24;
        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                  (cb,pUVar4,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,
                   (MethodInfo *)0x0);
        pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
        if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
          pUVar2 = (__this->fields).m_targetCamera;
          if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcc5;
          iVar11 = UnityEngine_Camera__get_cameraType(pUVar2,(MethodInfo *)0x0);
          if (((iVar11 != 2) && ((__this->fields).ApplyMethod != 1)) &&
             (1 < (__this->fields).m_sampleStep)) goto LAB_18039ba7d;
        }
        iVar10 = 1;
      }
      else {
        pUVar2 = (__this->fields).m_targetCamera;
        if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
        iVar10 = UnityEngine_Camera__get_cameraType(pUVar2,(MethodInfo *)0x0);
        if (iVar10 == 2) goto LAB_18039b91b;
        pUVar3 = (__this->fields).m_temporalAccumRT;
        if (pUVar3 == (UnityEngine_RenderTexture_array *)0x0) goto LAB_18039bcb3;
        uVar1 = (__this->fields).m_curTemporalIdx;
        if (*(uint *)&pUVar3->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        UnityEngine_Rendering_RenderTargetIdentifier___ctor
                  ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_48,
                   (UnityEngine_Texture_o *)pUVar3->m_Items[uVar1],(MethodInfo *)0x0);
        _auStack_b8 = auStack_48;
        uStack_98._0_4_ = (int32_t)uStack_28;
        uStack_98._4_4_ = uStack_28._4_4_;
        _auStack_a8 = auStack_38;
        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                  (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(MethodInfo *)0x0
                  );
        pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_occlusionMat;
        if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
LAB_18039b85b:
          iVar10 = 0x25;
        }
        else {
          pUVar2 = (__this->fields).m_targetCamera;
          if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_18039bcb3;
          iVar10 = UnityEngine_Camera__get_cameraType(pUVar2,(MethodInfo *)0x0);
          if (((iVar10 == 2) || ((__this->fields).ApplyMethod == 1)) ||
             (iVar10 = 0x26, (__this->fields).m_sampleStep < 2)) goto LAB_18039b85b;
        }
        AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar13,iVar10,(MethodInfo *)0x0);
        if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
        }
        _auStack_b8 = auStack_48;
        uStack_98._0_4_ = (int32_t)uStack_28;
        uStack_98._4_4_ = uStack_28._4_4_;
        _auStack_a8 = auStack_38;
        UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalAccumm,
                   (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(MethodInfo *)0x0);
        pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                            ((UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,2,
                             (MethodInfo *)0x0);
        auStack_b8._0_4_ = (pUVar12->fields).m_Type;
        auStack_b8._4_4_ = (pUVar12->fields).m_NameID;
        iStack_b0 = (pUVar12->fields).m_InstanceID;
        uStack_ac = *(undefined4 *)&(pUVar12->fields).field_0xc;
        auStack_a8 = (pUVar12->fields).m_BufferPointer;
        iStack_a0 = (pUVar12->fields).m_MipLevel;
        iStack_9c = (pUVar12->fields).m_CubeFace;
        uStack_98._0_4_ = (pUVar12->fields).m_DepthSlice;
        uStack_98._4_4_ = *(undefined4 *)&(pUVar12->fields).field_0x24;
        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                  (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,(MethodInfo *)0x0
                  );
        iVar10 = 0xe;
        pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
      }
LAB_18039ba7d:
      AmplifyOcclusionEffect__PerformBlit(__this,cb,pUVar13,iVar10,(MethodInfo *)0x0);
      if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
        pUVar2 = (__this->fields).m_targetCamera;
        if (pUVar2 == (UnityEngine_Camera_o *)0x0) {
LAB_18039bcb3:
          FUN_1802b5710();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        iVar10 = UnityEngine_Camera__get_cameraType(pUVar2,(MethodInfo *)0x0);
        if ((iVar10 != 2) && ((__this->fields).ApplyMethod != 1)) {
          if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT
                    (cb,iVar9,(MethodInfo *)0x0);
        }
      }
      goto LAB_18039bc40;
    }
  }
  if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
  }
  iVar9 = AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_CurrOcclusionDepth;
  pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,
                       (UnityEngine_Texture_o *)(__this->fields).m_occlusionDepthRT,
                       (MethodInfo *)0x0);
  UStack_88.fields.m00 = (float)(pUVar12->fields).m_Type;
  UStack_88.fields.m10 = (float)(pUVar12->fields).m_NameID;
  UStack_88.fields.m20 = (float)(pUVar12->fields).m_InstanceID;
  UStack_88.fields.m30 = *(float *)&(pUVar12->fields).field_0xc;
  UStack_88.fields.m01 = *(float *)&(pUVar12->fields).m_BufferPointer;
  UStack_88.fields.m11 = *(float *)((longlong)&(pUVar12->fields).m_BufferPointer + 4);
  UStack_88.fields.m21 = (float)(pUVar12->fields).m_MipLevel;
  UStack_88.fields.m31 = (float)(pUVar12->fields).m_CubeFace;
  UStack_88.fields.m02 = (float)(pUVar12->fields).m_DepthSlice;
  UStack_88.fields.m12 = *(float *)&(pUVar12->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetGlobalTexture
            (cb,iVar9,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,(MethodInfo *)0x0
            );
  pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,2,
                       (MethodInfo *)0x0);
  UStack_88.fields.m00 = (float)(pUVar12->fields).m_Type;
  UStack_88.fields.m10 = (float)(pUVar12->fields).m_NameID;
  UStack_88.fields.m20 = (float)(pUVar12->fields).m_InstanceID;
  UStack_88.fields.m30 = *(float *)&(pUVar12->fields).field_0xc;
  UStack_88.fields.m01 = *(float *)&(pUVar12->fields).m_BufferPointer;
  UStack_88.fields.m11 = *(float *)((longlong)&(pUVar12->fields).m_BufferPointer + 4);
  UStack_88.fields.m21 = (float)(pUVar12->fields).m_MipLevel;
  UStack_88.fields.m31 = (float)(pUVar12->fields).m_CubeFace;
  UStack_88.fields.m02 = (float)(pUVar12->fields).m_DepthSlice;
  UStack_88.fields.m12 = *(float *)&(pUVar12->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,(MethodInfo *)0x0);
  pUVar13 = AmplifyOcclusionEffect_TypeInfo->static_fields->m_applyOcclusionMat;
  if (DAT_183441c3c == '\0') {
    FUN_1802b54c0(&AmplifyOcclusionEffect_TypeInfo);
    DAT_183441c3c = '\x01';
  }
  mesh = AmplifyOcclusionEffect_TypeInfo->static_fields->m_quadMesh;
  if (DAT_183441c98 == '\0') {
    FUN_1802b54c0(&UnityEngine_Matrix4x4_TypeInfo);
    DAT_183441c98 = '\x01';
  }
  pUVar5 = UnityEngine_Matrix4x4_TypeInfo->static_fields;
  UStack_88.fields.m00 = (pUVar5->identityMatrix).fields.m00;
  UStack_88.fields.m10 = (pUVar5->identityMatrix).fields.m10;
  UStack_88.fields.m20 = (pUVar5->identityMatrix).fields.m20;
  UStack_88.fields.m30 = (pUVar5->identityMatrix).fields.m30;
  UStack_88.fields.m01 = (pUVar5->identityMatrix).fields.m01;
  UStack_88.fields.m11 = (pUVar5->identityMatrix).fields.m11;
  UStack_88.fields.m21 = (pUVar5->identityMatrix).fields.m21;
  UStack_88.fields.m31 = (pUVar5->identityMatrix).fields.m31;
  UStack_88.fields.m02 = (pUVar5->identityMatrix).fields.m02;
  UStack_88.fields.m12 = (pUVar5->identityMatrix).fields.m12;
  UStack_88.fields.m22 = (pUVar5->identityMatrix).fields.m22;
  UStack_88.fields.m32 = (pUVar5->identityMatrix).fields.m32;
  UStack_88.fields.m03 = (pUVar5->identityMatrix).fields.m03;
  UStack_88.fields.m13 = (pUVar5->identityMatrix).fields.m13;
  UStack_88.fields.m23 = (pUVar5->identityMatrix).fields.m23;
  UStack_88.fields.m33 = (pUVar5->identityMatrix).fields.m33;
  UnityEngine_Rendering_CommandBuffer__DrawMesh(cb,mesh,&UStack_88,pUVar13,0,0,(MethodInfo *)0x0);
LAB_18039bc40:
  pUVar12 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                      ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_b8,
                       (UnityEngine_Texture_o *)0x0,(MethodInfo *)0x0);
  UStack_88.fields.m00 = (float)(pUVar12->fields).m_Type;
  UStack_88.fields.m10 = (float)(pUVar12->fields).m_NameID;
  UStack_88.fields.m20 = (float)(pUVar12->fields).m_InstanceID;
  UStack_88.fields.m30 = *(float *)&(pUVar12->fields).field_0xc;
  UStack_88.fields.m01 = *(float *)&(pUVar12->fields).m_BufferPointer;
  UStack_88.fields.m11 = *(float *)((longlong)&(pUVar12->fields).m_BufferPointer + 4);
  UStack_88.fields.m21 = (float)(pUVar12->fields).m_MipLevel;
  UStack_88.fields.m31 = (float)(pUVar12->fields).m_CubeFace;
  UStack_88.fields.m02 = (float)(pUVar12->fields).m_DepthSlice;
  UStack_88.fields.m12 = *(float *)&(pUVar12->fields).field_0x24;
  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
            (cb,(UnityEngine_Rendering_RenderTargetIdentifier_o *)&UStack_88,(MethodInfo *)0x0);
  UnityEngine_Rendering_CommandBuffer__EndSample(cb,StringLiteral_18095,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void UpdateGlobalShaderConstants(CommandBuffer cb) { } | RVA 0x399C00 | VA 0x180399C00 | Ghidra 函数: AmplifyOcclusionEffect$$UpdateGlobalShaderConstants ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__UpdateGlobalShaderConstants
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  bool isDownsample;
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  bool isFilterDownsample;
  
  if (DAT_183441c4d == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    DAT_183441c4d = '\x01';
  }
  isDownsample = (__this->fields).Downsample;
  __this_00 = (__this->fields).m_targetCamera;
  if ((((isDownsample == false) || ((__this->fields).FilterDownsample == false)) ||
      ((__this->fields).m_sampleStep == 0)) || ((__this->fields).FilterEnabled == false)) {
    isFilterDownsample = false;
  }
  else {
    if (__this_00 == (UnityEngine_Camera_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar2 = UnityEngine_Camera__get_cameraType(__this_00,(MethodInfo *)0x0);
    isFilterDownsample = iVar2 != 2;
  }
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  AmplifyOcclusion_AmplifyOcclusionCommon__UpdateGlobalShaderConstants
            (cb,&(__this->fields).m_target,__this_00,isDownsample,isFilterDownsample,
             (MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void UpdateGlobalShaderConstants_AmbientOcclusion(CommandBuffer cb) { } | RVA 0x399710 | VA 0x180399710 | Ghidra 函数: AmplifyOcclusionEffect$$UpdateGlobalShaderConstants_AmbientOcclusion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__UpdateGlobalShaderConstants_AmbientOcclusion
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  float fVar1;
  uint32_t aSampleStep;
  UnityEngine_Camera_o *pUVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  AmplifyOcclusionEffect_Fields *pAVar10;
  int32_t iVar11;
  float fVar12;
  UnityEngine_Color_Fields aUStack_48 [4];
  
  if (DAT_183441c4e == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    DAT_183441c4e = '\x01';
  }
  if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
  }
  if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
              (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Radius,
               (__this->fields).Radius,(MethodInfo *)0x0);
    UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
              (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_PowExponent,
               (__this->fields).PowerExponent,(MethodInfo *)0x0);
    fVar12 = (__this->fields).Bias;
    UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
              (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Bias,fVar12 * fVar12,
               (MethodInfo *)0x0);
    pAVar10 = &__this->fields;
    uVar4 = (pAVar10->Tint).fields.r;
    uVar5 = (pAVar10->Tint).fields.g;
    uVar6 = (pAVar10->Tint).fields.b;
    aUStack_48[0].b = (float)uVar6;
    aUStack_48[0].g = (float)uVar5;
    aUStack_48[0].r = (float)uVar4;
    aUStack_48[0].a = (__this->fields).Intensity;
    UnityEngine_Rendering_CommandBuffer__SetGlobalColor
              (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_Levels,
               (UnityEngine_Color_o *)aUStack_48,(MethodInfo *)0x0);
    fVar12 = 1.0 - (__this->fields).Thickness;
    UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
              (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_ThicknessDecay,
               (1.0 - fVar12 * fVar12) * 0.98,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).m_targetCamera;
    if (pUVar2 != (UnityEngine_Camera_o *)0x0) {
      fVar12 = UnityEngine_Camera__get_farClipPlane(pUVar2,(MethodInfo *)0x0);
      fVar12 = fVar12 * (__this->fields).m_oneOverDepthScale;
      UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_BufDepthToLinearEye,
                 fVar12,(MethodInfo *)0x0);
      if ((__this->fields).BlurEnabled != false) {
        fVar1 = (__this->fields).BlurSharpness;
        if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
        }
        UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_BlurSharpness,
                   fVar1 * 100.0 * fVar12,(MethodInfo *)0x0);
      }
      if ((__this->fields).FadeEnabled == false) {
        if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
        }
        aUStack_48[0] = (UnityEngine_Color_Fields)ZEXT816(0);
        UnityEngine_Rendering_CommandBuffer__SetGlobalVector
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeParams,
                   (UnityEngine_Vector4_o *)aUStack_48,(MethodInfo *)0x0);
      }
      else {
        fVar12 = (__this->fields).FadeStart;
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        fVar1 = (__this->fields).FadeLength;
        (__this->fields).FadeStart = fVar12;
        fVar12 = 0.01;
        if (0.01 <= fVar1) {
          fVar12 = fVar1;
        }
        (__this->fields).FadeLength = fVar12;
        if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
        }
        aUStack_48[0].g = 1.0 / fVar12;
        aUStack_48[0].r = (__this->fields).FadeStart;
        aUStack_48[0].b = 0.0;
        aUStack_48[0].a = 0.0;
        UnityEngine_Rendering_CommandBuffer__SetGlobalVector
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeParams,
                   (UnityEngine_Vector4_o *)aUStack_48,(MethodInfo *)0x0);
        fVar12 = 1.0 - (__this->fields).FadeToThickness;
        aUStack_48[0].g = (__this->fields).FadeToRadius;
        aUStack_48[0].r = (__this->fields).FadeToIntensity;
        aUStack_48[0].b = (__this->fields).FadeToPowerExponent;
        aUStack_48[0].a = (1.0 - fVar12 * fVar12) * 0.98;
        UnityEngine_Rendering_CommandBuffer__SetGlobalVector
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeValues,
                   (UnityEngine_Vector4_o *)aUStack_48,(MethodInfo *)0x0);
        pAVar10 = &__this->fields;
        uVar7 = (pAVar10->FadeToTint).fields.r;
        uVar8 = (pAVar10->FadeToTint).fields.g;
        uVar9 = (pAVar10->FadeToTint).fields.b;
        aUStack_48[0].b = (float)uVar9;
        aUStack_48[0].g = (float)uVar8;
        aUStack_48[0].r = (float)uVar7;
        aUStack_48[0].a = 0.0;
        UnityEngine_Rendering_CommandBuffer__SetGlobalColor
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_FadeToTint,
                   (UnityEngine_Color_o *)aUStack_48,(MethodInfo *)0x0);
      }
      if (((__this->fields).m_sampleStep != 0) && ((__this->fields).FilterEnabled != false)) {
        pUVar2 = (__this->fields).m_targetCamera;
        if (pUVar2 == (UnityEngine_Camera_o *)0x0) goto LAB_180399b72;
        iVar11 = UnityEngine_Camera__get_cameraType(pUVar2,(MethodInfo *)0x0);
        if (iVar11 != 2) {
          aSampleStep = (__this->fields).m_sampleStep;
          if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          AmplifyOcclusion_AmplifyOcclusionCommon__CommandBuffer_TemporalFilterDirectionsOffsets
                    (cb,aSampleStep,(MethodInfo *)0x0);
          return;
        }
      }
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalDirections,0.0,
                 (MethodInfo *)0x0);
      UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalOffsets,0.0,
                 (MethodInfo *)0x0);
      return;
    }
  }
LAB_180399b72:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: private void UpdateGlobalShaderConstants_Matrices(CommandBuffer cb) { } | RVA 0x399B80 | VA 0x180399B80 | Ghidra 函数: AmplifyOcclusionEffect$$UpdateGlobalShaderConstants_Matrices ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect__UpdateGlobalShaderConstants_Matrices
               (AmplifyOcclusionEffect_o *__this,UnityEngine_Rendering_CommandBuffer_o *cb,
               MethodInfo *method)

{
  AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *__this_00;
  UnityEngine_Camera_o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  bool isUsingTemporalFilter;
  
  __this_00 = (__this->fields).m_viewProjMatrix;
  __this_01 = (__this->fields).m_targetCamera;
  if (((__this->fields).m_sampleStep == 0) || ((__this->fields).FilterEnabled == false)) {
    isUsingTemporalFilter = false;
  }
  else {
    if (__this_01 == (UnityEngine_Camera_o *)0x0) goto LAB_180399bf9;
    iVar2 = UnityEngine_Camera__get_cameraType(__this_01,(MethodInfo *)0x0);
    isUsingTemporalFilter = iVar2 != 2;
  }
  if (__this_00 != (AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *)0x0) {
    AmplifyOcclusion_AmplifyOcclusionViewProjMatrix__UpdateGlobalShaderConstants_Matrices
              (__this_00,cb,__this_01,isUsingTemporalFilter,(MethodInfo *)0x0);
    return;
  }
LAB_180399bf9:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AmplifyOcclusionEffect :: public void .ctor() { } | RVA 0x399FF0 | VA 0x180399FF0 | Ghidra 函数: AmplifyOcclusionEffect$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusionEffect___ctor(AmplifyOcclusionEffect_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined4 uVar2;
  int32_t iVar3;
  int32_t iVar4;
  UnityEngine_Rendering_RenderTargetIdentifier_array *pUVar5;
  UnityEngine_Rendering_RenderTargetIdentifier_o *pUVar6;
  AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *__this_00;
  UnityEngine_Rendering_RenderTargetIdentifier_o UStack_38;
  
  if (DAT_183441c4f == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo);
    DAT_183441c4f = '\x01';
  }
  (__this->fields).m_oneOverDepthScale = 1.526624e-05;
  (__this->fields).SampleCount = 1;
  (__this->fields).PerPixelNormals = 1;
  (__this->fields).Intensity = 1.0;
  (__this->fields).Tint.fields.r = 0.0;
  (__this->fields).Tint.fields.g = 0.0;
  (__this->fields).Tint.fields.b = 0.0;
  (__this->fields).Tint.fields.a = 1.0;
  (__this->fields).Radius = 2.0;
  (__this->fields).PowerExponent = 1.8;
  (__this->fields).Bias = 0.05;
  (__this->fields).Thickness = 1.0;
  (__this->fields).Downsample = true;
  (__this->fields).CacheAware = true;
  (__this->fields).FadeStart = 100.0;
  (__this->fields).FadeLength = 50.0;
  (__this->fields).FadeToTint.fields.r = 0.0;
  (__this->fields).FadeToTint.fields.g = 0.0;
  (__this->fields).FadeToTint.fields.b = 0.0;
  (__this->fields).FadeToTint.fields.a = 1.0;
  (__this->fields).FadeToRadius = 2.0;
  (__this->fields).FadeToPowerExponent = 1.0;
  (__this->fields).FadeToThickness = 1.0;
  (__this->fields).BlurEnabled = true;
  (__this->fields).BlurRadius = 3;
  (__this->fields).BlurPasses = 1;
  (__this->fields).BlurSharpness = 15.0;
  (__this->fields).FilterEnabled = true;
  (__this->fields).FilterDownsample = true;
  (__this->fields).FilterBlending = 0.8;
  (__this->fields).FilterResponse = 0.5;
  (__this->fields).m_HDR = true;
  (__this->fields).m_MSAA = true;
  (__this->fields).m_prevFilterEnabled = true;
  (__this->fields).m_prevFilterDownsample = true;
  (__this->fields).m_prevHDR = true;
  (__this->fields).m_prevMSAA = true;
  pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)
           FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
  (__this->fields).applyDebugTargetsTemporal = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).applyDebugTargetsTemporal,pUVar5);
  pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)
           FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,3);
  (__this->fields).applyDeferredTargets_Log_Temporal = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).applyDeferredTargets_Log_Temporal,pUVar5);
  pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)
           FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,3);
  (__this->fields).applyDeferredTargetsTemporal = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).applyDeferredTargetsTemporal,pUVar5);
  pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)
           FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
  (__this->fields).applyOcclusionTemporal = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).applyOcclusionTemporal,pUVar5);
  pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)
           FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
  (__this->fields).applyPostEffectTargetsTemporal = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).applyPostEffectTargetsTemporal,pUVar5);
  (__this->fields).m_occlusionRTFormat = 0xd;
  (__this->fields).m_temporaryEmissionRTFormat = 8;
  (__this->fields).m_motionIntensityRTFormat = 0x10;
  (__this->fields).m_paramsChanged = true;
  (__this->fields).m_clearHistory = true;
  pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)
           FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
  pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                     (&UStack_38,10,(MethodInfo *)0x0);
  if (pUVar5 != (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) {
    if (*(int *)&pUVar5->max_length != 0) {
      iVar3 = (pUVar6->fields).m_NameID;
      iVar4 = (pUVar6->fields).m_InstanceID;
      uVar2 = *(undefined4 *)&(pUVar6->fields).field_0xc;
      pUVar5->m_Items[0].fields.m_Type = (pUVar6->fields).m_Type;
      pUVar5->m_Items[0].fields.m_NameID = iVar3;
      pUVar5->m_Items[0].fields.m_InstanceID = iVar4;
      *(undefined4 *)&pUVar5->m_Items[0].fields.field_0xc = uVar2;
      uVar2 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
      iVar3 = (pUVar6->fields).m_MipLevel;
      iVar4 = (pUVar6->fields).m_CubeFace;
      *(undefined4 *)&pUVar5->m_Items[0].fields.m_BufferPointer =
           *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
      *(undefined4 *)((longlong)&pUVar5->m_Items[0].fields.m_BufferPointer + 4) = uVar2;
      pUVar5->m_Items[0].fields.m_MipLevel = iVar3;
      pUVar5->m_Items[0].fields.m_CubeFace = iVar4;
      uVar2 = *(undefined4 *)&(pUVar6->fields).field_0x24;
      pUVar5->m_Items[0].fields.m_DepthSlice = (pUVar6->fields).m_DepthSlice;
      *(undefined4 *)&pUVar5->m_Items[0].fields.field_0x24 = uVar2;
      pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                         (&UStack_38,2,(MethodInfo *)0x0);
      if (1 < *(uint *)&pUVar5->max_length) {
        iVar3 = (pUVar6->fields).m_NameID;
        iVar4 = (pUVar6->fields).m_InstanceID;
        uVar2 = *(undefined4 *)&(pUVar6->fields).field_0xc;
        pUVar5->m_Items[1].fields.m_Type = (pUVar6->fields).m_Type;
        pUVar5->m_Items[1].fields.m_NameID = iVar3;
        pUVar5->m_Items[1].fields.m_InstanceID = iVar4;
        *(undefined4 *)&pUVar5->m_Items[1].fields.field_0xc = uVar2;
        uVar2 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
        iVar3 = (pUVar6->fields).m_MipLevel;
        iVar4 = (pUVar6->fields).m_CubeFace;
        *(undefined4 *)&pUVar5->m_Items[1].fields.m_BufferPointer =
             *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
        *(undefined4 *)((longlong)&pUVar5->m_Items[1].fields.m_BufferPointer + 4) = uVar2;
        pUVar5->m_Items[1].fields.m_MipLevel = iVar3;
        pUVar5->m_Items[1].fields.m_CubeFace = iVar4;
        uVar2 = *(undefined4 *)&(pUVar6->fields).field_0x24;
        pUVar5->m_Items[1].fields.m_DepthSlice = (pUVar6->fields).m_DepthSlice;
        *(undefined4 *)&pUVar5->m_Items[1].fields.field_0x24 = uVar2;
        (__this->fields).m_applyDeferredTargets = pUVar5;
        thunk_FUN_180331db0(&(__this->fields).m_applyDeferredTargets,pUVar5);
        pUVar5 = (UnityEngine_Rendering_RenderTargetIdentifier_array *)
                 FUN_1802b4870(UnityEngine_Rendering_RenderTargetIdentifier___TypeInfo,2);
        pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                           (&UStack_38,10,(MethodInfo *)0x0);
        if (pUVar5 == (UnityEngine_Rendering_RenderTargetIdentifier_array *)0x0) goto LAB_18039a357;
        if (*(int *)&pUVar5->max_length != 0) {
          iVar3 = (pUVar6->fields).m_NameID;
          iVar4 = (pUVar6->fields).m_InstanceID;
          uVar2 = *(undefined4 *)&(pUVar6->fields).field_0xc;
          pUVar5->m_Items[0].fields.m_Type = (pUVar6->fields).m_Type;
          pUVar5->m_Items[0].fields.m_NameID = iVar3;
          pUVar5->m_Items[0].fields.m_InstanceID = iVar4;
          *(undefined4 *)&pUVar5->m_Items[0].fields.field_0xc = uVar2;
          uVar2 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
          iVar3 = (pUVar6->fields).m_MipLevel;
          iVar4 = (pUVar6->fields).m_CubeFace;
          *(undefined4 *)&pUVar5->m_Items[0].fields.m_BufferPointer =
               *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
          *(undefined4 *)((longlong)&pUVar5->m_Items[0].fields.m_BufferPointer + 4) = uVar2;
          pUVar5->m_Items[0].fields.m_MipLevel = iVar3;
          pUVar5->m_Items[0].fields.m_CubeFace = iVar4;
          uVar2 = *(undefined4 *)&(pUVar6->fields).field_0x24;
          pUVar5->m_Items[0].fields.m_DepthSlice = (pUVar6->fields).m_DepthSlice;
          *(undefined4 *)&pUVar5->m_Items[0].fields.field_0x24 = uVar2;
          pUVar6 = UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                             (&UStack_38,0xd,(MethodInfo *)0x0);
          if (1 < *(uint *)&pUVar5->max_length) {
            iVar3 = (pUVar6->fields).m_NameID;
            iVar4 = (pUVar6->fields).m_InstanceID;
            uVar2 = *(undefined4 *)&(pUVar6->fields).field_0xc;
            pUVar5->m_Items[1].fields.m_Type = (pUVar6->fields).m_Type;
            pUVar5->m_Items[1].fields.m_NameID = iVar3;
            pUVar5->m_Items[1].fields.m_InstanceID = iVar4;
            *(undefined4 *)&pUVar5->m_Items[1].fields.field_0xc = uVar2;
            uVar2 = *(undefined4 *)((longlong)&(pUVar6->fields).m_BufferPointer + 4);
            iVar3 = (pUVar6->fields).m_MipLevel;
            iVar4 = (pUVar6->fields).m_CubeFace;
            *(undefined4 *)&pUVar5->m_Items[1].fields.m_BufferPointer =
                 *(undefined4 *)&(pUVar6->fields).m_BufferPointer;
            *(undefined4 *)((longlong)&pUVar5->m_Items[1].fields.m_BufferPointer + 4) = uVar2;
            pUVar5->m_Items[1].fields.m_MipLevel = iVar3;
            pUVar5->m_Items[1].fields.m_CubeFace = iVar4;
            uVar2 = *(undefined4 *)&(pUVar6->fields).field_0x24;
            pUVar5->m_Items[1].fields.m_DepthSlice = (pUVar6->fields).m_DepthSlice;
            *(undefined4 *)&pUVar5->m_Items[1].fields.field_0x24 = uVar2;
            (__this->fields).m_applyDeferredTargets_Log = pUVar5;
            thunk_FUN_180331db0(&(__this->fields).m_applyDeferredTargets_Log);
            __this_00 = (AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_o *)
                        thunk_FUN_1802f0450(AmplifyOcclusion_AmplifyOcclusionViewProjMatrix_TypeInfo
                                           );
            AmplifyOcclusion_AmplifyOcclusionViewProjMatrix___ctor(__this_00,(MethodInfo *)0x0);
            (__this->fields).m_viewProjMatrix = __this_00;
            thunk_FUN_180331db0(&(__this->fields).m_viewProjMatrix);
            UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_18039a357:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
