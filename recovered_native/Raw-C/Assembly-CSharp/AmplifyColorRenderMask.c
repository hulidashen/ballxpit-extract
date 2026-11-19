/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColorRenderMask :: private void OnEnable() { } | RVA 0x397030 | VA 0x180397030 | Ghidra 函数: AmplifyColorRenderMask$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask__OnEnable(AmplifyColorRenderMask_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  Il2CppType *handle;
  bool bVar5;
  System_Type_array *components;
  System_Type_o *pSVar6;
  longlong lVar7;
  UnityEngine_Object_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *value;
  UnityEngine_Camera_o *pUVar8;
  AmplifyColorEffect_o *pAVar9;
  UnityEngine_Shader_o *pUVar10;
  undefined8 uVar11;
  uint uVar12;
  
  if (DAT_183441c2b == '\0') {
    FUN_1802b54c0(&UnityEngine_Camera_var);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorEffect>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Camera>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&System_Type___TypeInfo);
    FUN_1802b54c0(&StringLiteral_14992);
    FUN_1802b54c0(&StringLiteral_4846);
    DAT_183441c2b = '\x01';
  }
  pUVar8 = (__this->fields).maskCamera;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
code_r0x0001802b47f0:
    pUVar8 = (UnityEngine_Camera_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
    (__this->fields).referenceCamera = pUVar8;
    thunk_FUN_180331db0(&(__this->fields).referenceCamera,pUVar8);
    pAVar9 = (AmplifyColorEffect_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<AmplifyColorEffect>__);
    (__this->fields).colorEffect = pAVar9;
    thunk_FUN_180331db0(&(__this->fields).colorEffect);
    pUVar10 = UnityEngine_Shader__Find(StringLiteral_4846,(MethodInfo *)0x0);
    (__this->fields).colorMaskShader = pUVar10;
    if (_DAT_183459b48 != 0) {
      uVar12 = (uint)((ulonglong)&(__this->fields).colorMaskShader >> 0xc);
      puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
      do {
        uVar3 = *puVar1;
        LOCK();
        uVar2 = *puVar1;
        if (uVar3 == uVar2) {
          *puVar1 = uVar3 | 1L << (uVar12 & 0x3f);
        }
        UNLOCK();
      } while (uVar3 != uVar2);
    }
    return;
  }
  components = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
  handle = UnityEngine_Camera_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (components != (System_Type_array *)0x0) {
    if ((pSVar6 != (System_Type_o *)0x0) &&
       (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((components->obj).klass)->_1).element_class),
       lVar7 == 0)) {
      uVar11 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar11,0);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (*(int *)&components->max_length == 0) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    components->m_Items[0] = pSVar6;
    thunk_FUN_180331db0(components->m_Items,pSVar6);
    __this_00 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              ((UnityEngine_GameObject_o *)__this_00,StringLiteral_14992,components,
               (MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Object_o *)0x0) {
      UnityEngine_Object__set_hideFlags(__this_00,0x3d,(MethodInfo *)0x0);
      __this_01 = UnityEngine_GameObject__get_transform
                            ((UnityEngine_GameObject_o *)__this_00,(MethodInfo *)0x0);
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if ((__this_02 != (UnityEngine_GameObject_o *)0x0) &&
         (value = UnityEngine_GameObject__get_transform(__this_02,(MethodInfo *)0x0),
         __this_01 != (UnityEngine_Transform_o *)0x0)) {
        UnityEngine_Transform__set_parent(__this_01,value,(MethodInfo *)0x0);
        pUVar8 = (UnityEngine_Camera_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           ((UnityEngine_GameObject_o *)__this_00,
                            (MethodInfo_9017D0 *)
                            Method_UnityEngine_GameObject_GetComponent<Camera>__);
        (__this->fields).maskCamera = pUVar8;
        thunk_FUN_180331db0(&(__this->fields).maskCamera,pUVar8);
        goto code_r0x0001802b47f0;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AmplifyColorRenderMask :: private void OnDisable() { } | RVA 0x396F70 | VA 0x180396F70 | Ghidra 函数: AmplifyColorRenderMask$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask__OnDisable(AmplifyColorRenderMask_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  if (DAT_183441c2c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c2c = '\x01';
  }
  pUVar1 = (__this->fields).maskCamera;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).maskCamera;
    if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DestroyImmediate(obj,(MethodInfo *)0x0);
    (__this->fields).maskCamera = (UnityEngine_Camera_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).maskCamera);
  }
  AmplifyColorRenderMask__DestroyRenderTextures(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyColorRenderMask :: private void DestroyCamera() { } | RVA 0x396E20 | VA 0x180396E20 | Ghidra 函数: AmplifyColorRenderMask$$DestroyCamera ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask__DestroyCamera(AmplifyColorRenderMask_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  if (DAT_183441c2c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c2c = '\x01';
  }
  pUVar1 = (__this->fields).maskCamera;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).maskCamera;
    if (pUVar1 == (UnityEngine_Camera_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DestroyImmediate(obj,(MethodInfo *)0x0);
    (__this->fields).maskCamera = (UnityEngine_Camera_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).maskCamera,0);
  }
  return;
}

/* ==================== AmplifyColorRenderMask :: private void DestroyRenderTextures() { } | RVA 0x396ED0 | VA 0x180396ED0 | Ghidra 函数: AmplifyColorRenderMask$$DestroyRenderTextures ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask__DestroyRenderTextures
               (AmplifyColorRenderMask_o *__this,MethodInfo *method)

{
  UnityEngine_RenderTexture_o *pUVar1;
  bool bVar2;
  
  if (DAT_183441c2d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c2d = '\x01';
  }
  pUVar1 = (__this->fields).maskTexture;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    UnityEngine_RenderTexture__SetActive__ICF2((UnityEngine_RenderTexture_o *)0x0,(MethodInfo *)0x0)
    ;
    pUVar1 = (__this->fields).maskTexture;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pUVar1,(MethodInfo *)0x0);
    (__this->fields).maskTexture = (UnityEngine_RenderTexture_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).maskTexture,0);
  }
  return;
}

/* ==================== AmplifyColorRenderMask :: private void UpdateRenderTextures(bool singlePassStereo) { } | RVA 0x397B40 | VA 0x180397B40 | Ghidra 函数: AmplifyColorRenderMask$$UpdateRenderTextures ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask__UpdateRenderTextures
               (AmplifyColorRenderMask_o *__this,bool singlePassStereo,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  AmplifyColorEffect_o *pAVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t height;
  UnityEngine_RenderTexture_o *pUVar6;
  
  if (DAT_183441c2e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
    FUN_1802b54c0(&StringLiteral_572);
    FUN_1802b54c0(&StringLiteral_15013);
    DAT_183441c2e = '\x01';
  }
  pUVar1 = (__this->fields).referenceCamera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397dd3;
  iVar5 = UnityEngine_Camera__get_pixelWidth(pUVar1,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).referenceCamera;
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397dd3;
  height = UnityEngine_Camera__get_pixelHeight(pUVar1,(MethodInfo *)0x0);
  pUVar6 = (__this->fields).maskTexture;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (((bVar4) || ((__this->fields).width != iVar5)) || ((__this->fields).height != height)) {
LAB_180397c23:
    (__this->fields).width = iVar5;
    (__this->fields).height = height;
    AmplifyColorRenderMask__DestroyRenderTextures(__this,(MethodInfo *)0x0);
    bVar4 = UnityEngine_XR_XRSettings__get_enabled((MethodInfo *)0x0);
    if (bVar4) {
      iVar5 = UnityEngine_XR_XRSettings__get_eyeTextureWidth((MethodInfo *)0x0);
      iVar5 = (singlePassStereo + 1) * iVar5;
      height = UnityEngine_XR_XRSettings__get_eyeTextureHeight((MethodInfo *)0x0);
    }
    pUVar6 = (__this->fields).maskTexture;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pUVar6 = (UnityEngine_RenderTexture_o *)
               thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
      UnityEngine_RenderTexture___ctor(pUVar6,iVar5,height,0x18,7,2,(MethodInfo *)0x0);
      if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
      UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar6,0x3d,(MethodInfo *)0x0);
      UnityEngine_Object__set_name
                ((UnityEngine_Object_o *)pUVar6,StringLiteral_15013,(MethodInfo *)0x0);
      (__this->fields).maskTexture = pUVar6;
      thunk_FUN_180331db0(&(__this->fields).maskTexture,pUVar6);
      pUVar6 = (__this->fields).maskTexture;
      if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
      UnityEngine_Object__set_name
                ((UnityEngine_Object_o *)pUVar6,StringLiteral_572,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).maskCamera;
      if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397dd3;
      bVar4 = UnityEngine_Camera__get_allowMSAA(pUVar1,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).maskTexture;
      if (bVar4) {
        iVar5 = UnityEngine_QualitySettings__get_antiAliasing((MethodInfo *)0x0);
        if (iVar5 < 1) goto LAB_180397d45;
        iVar5 = UnityEngine_QualitySettings__get_antiAliasing((MethodInfo *)0x0);
      }
      else {
LAB_180397d45:
        iVar5 = 1;
      }
      if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
      UnityEngine_RenderTexture__set_antiAliasing(pUVar6,iVar5,(MethodInfo *)0x0);
    }
    pUVar6 = (__this->fields).maskTexture;
    if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
    UnityEngine_RenderTexture__Create(pUVar6,(MethodInfo *)0x0);
    (__this->fields).singlePassStereo = singlePassStereo;
  }
  else {
    pUVar6 = (__this->fields).maskTexture;
    if (pUVar6 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180397dd3;
    bVar4 = UnityEngine_RenderTexture__IsCreated(pUVar6,(MethodInfo *)0x0);
    if ((!bVar4) || ((__this->fields).singlePassStereo != singlePassStereo)) goto LAB_180397c23;
  }
  pAVar2 = (__this->fields).colorEffect;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pAVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pAVar2 = (__this->fields).colorEffect;
    if (pAVar2 == (AmplifyColorEffect_o *)0x0) {
LAB_180397dd3:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    (pAVar2->fields).MaskTexture = (UnityEngine_Texture_o *)(__this->fields).maskTexture;
    thunk_FUN_180331db0(&(pAVar2->fields).MaskTexture);
  }
  return;
}

/* ==================== AmplifyColorRenderMask :: private void UpdateCameraProperties() { } | RVA 0x397A50 | VA 0x180397A50 | Ghidra 函数: AmplifyColorRenderMask$$UpdateCameraProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask__UpdateCameraProperties
               (AmplifyColorRenderMask_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  UnityEngine_Rect_o UStack_18;
  
  pUVar1 = (__this->fields).maskCamera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    UnityEngine_Camera__CopyFrom(pUVar1,(__this->fields).referenceCamera,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).maskCamera;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      UnityEngine_Camera__set_targetTexture(pUVar1,(__this->fields).maskTexture,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).maskCamera;
      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
        UnityEngine_Camera__set_clearFlags(pUVar1,4,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).maskCamera;
        if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
          UnityEngine_Camera__set_renderingPath(pUVar1,0,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).maskCamera;
          if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
            UStack_18.fields.m_XMin = 0.0;
            UStack_18.fields.m_YMin = 0.0;
            UStack_18.fields.m_Width = (float)(__this->fields).width;
            UStack_18.fields.m_Height = (float)(__this->fields).height;
            UnityEngine_Camera__set_pixelRect(pUVar1,&UStack_18,(MethodInfo *)0x0);
            pUVar1 = (__this->fields).maskCamera;
            if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
              UnityEngine_Camera__set_depthTextureMode(pUVar1,0,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).maskCamera;
              if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                UnityEngine_Camera__set_allowHDR(pUVar1,false,(MethodInfo *)0x0);
                pUVar1 = (__this->fields).maskCamera;
                if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorRenderMask :: private void OnPreRender() { } | RVA 0x397290 | VA 0x180397290 | Ghidra 函数: AmplifyColorRenderMask$$OnPreRender ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask__OnPreRender(AmplifyColorRenderMask_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_RenderTexture_o *rt;
  AmplifyColor_RenderLayer_array *pAVar3;
  code *pcVar4;
  int32_t iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Color_o *pUVar11;
  undefined8 uVar12;
  bool bVar13;
  bool bVar14;
  int32_t iVar15;
  UnityEngine_RenderBuffer_o *pUVar16;
  UnityEngine_RenderTextureDescriptor_o *pUVar17;
  UnityEngine_Matrix4x4_o *pUVar18;
  uint uVar19;
  AmplifyColor_RenderLayer_o *pAVar20;
  uint uVar21;
  UnityEngine_Rect_o UStack_118;
  undefined auStack_108 [64];
  undefined auStack_c8 [8];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  UnityEngine_LayerMask_o UStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  UnityEngine_Matrix4x4_o UStack_90;
  
  if (DAT_183441c2f == '\0') {
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14060);
    FUN_1802b54c0(&StringLiteral_7047);
    DAT_183441c2f = '\x01';
  }
  pUVar1 = (__this->fields).maskCamera;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar13 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar13) {
    return;
  }
  if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar16 = UnityEngine_Graphics__get_activeColorBuffer
                      ((UnityEngine_RenderBuffer_o *)auStack_c8,(MethodInfo *)0x0);
  iVar5 = (pUVar16->fields).m_RenderTextureInstanceID;
  uVar6 = *(undefined4 *)&(pUVar16->fields).field_0x4;
  uVar7 = *(undefined4 *)&(pUVar16->fields).m_BufferPtr;
  uVar8 = *(undefined4 *)((longlong)&(pUVar16->fields).m_BufferPtr + 4);
  pUVar16 = UnityEngine_Graphics__get_activeDepthBuffer
                      ((UnityEngine_RenderBuffer_o *)auStack_c8,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).referenceCamera;
  bVar13 = false;
  uVar12._0_4_ = (float)(pUVar16->fields).m_RenderTextureInstanceID;
  uVar12._4_4_ = *(float *)&(pUVar16->fields).field_0x4;
  fVar9 = *(float *)&(pUVar16->fields).m_BufferPtr;
  fVar10 = *(float *)((longlong)&(pUVar16->fields).m_BufferPtr + 4);
  if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
  bVar14 = UnityEngine_Camera__get_stereoEnabled(pUVar1,(MethodInfo *)0x0);
  if (bVar14) {
    pUVar17 = UnityEngine_XR_XRSettings__get_eyeTextureDesc
                        ((UnityEngine_RenderTextureDescriptor_o *)auStack_108,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).referenceCamera;
    pUVar2 = (__this->fields).maskCamera;
    UStack_90.fields.m00 = (float)(pUVar17->fields)._width_k__BackingField;
    UStack_90.fields.m10 = (float)(pUVar17->fields)._height_k__BackingField;
    UStack_90.fields.m20 = (float)(pUVar17->fields)._msaaSamples_k__BackingField;
    UStack_90.fields.m30 = (float)(pUVar17->fields)._volumeDepth_k__BackingField;
    UStack_90.fields.m01 = (float)(pUVar17->fields)._mipCount_k__BackingField;
    UStack_90.fields.m11 = (float)(pUVar17->fields)._graphicsFormat;
    UStack_90.fields.m21 = (float)(pUVar17->fields)._stencilFormat_k__BackingField;
    UStack_90.fields.m31 = (float)(pUVar17->fields)._depthStencilFormat_k__BackingField;
    UStack_90.fields.m03 = (float)(pUVar17->fields)._memoryless_k__BackingField;
    bVar13 = (pUVar17->fields)._vrUsage_k__BackingField == 2;
    if ((pUVar1 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix(&UStack_90,pUVar1,0,(MethodInfo *)0x0),
       pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
    auStack_108._0_4_ = (pUVar18->fields).m00;
    auStack_108._4_4_ = (pUVar18->fields).m10;
    auStack_108._8_4_ = (pUVar18->fields).m20;
    auStack_108._12_4_ = (pUVar18->fields).m30;
    auStack_108._16_4_ = (pUVar18->fields).m01;
    auStack_108._20_4_ = (pUVar18->fields).m11;
    auStack_108._24_4_ = (pUVar18->fields).m21;
    auStack_108._28_4_ = (pUVar18->fields).m31;
    auStack_108._32_4_ = (pUVar18->fields).m02;
    auStack_108._36_4_ = (pUVar18->fields).m12;
    auStack_108._40_4_ = (pUVar18->fields).m22;
    auStack_108._44_4_ = (pUVar18->fields).m32;
    auStack_108._48_4_ = (pUVar18->fields).m03;
    auStack_108._52_4_ = (pUVar18->fields).m13;
    auStack_108._56_4_ = (pUVar18->fields).m23;
    auStack_108._60_4_ = (pUVar18->fields).m33;
    UnityEngine_Camera__SetStereoViewMatrix
              (pUVar2,0,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).referenceCamera;
    pUVar2 = (__this->fields).maskCamera;
    if ((pUVar1 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix(&UStack_90,pUVar1,1,(MethodInfo *)0x0),
       pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
    auStack_108._0_4_ = (pUVar18->fields).m00;
    auStack_108._4_4_ = (pUVar18->fields).m10;
    auStack_108._8_4_ = (pUVar18->fields).m20;
    auStack_108._12_4_ = (pUVar18->fields).m30;
    auStack_108._16_4_ = (pUVar18->fields).m01;
    auStack_108._20_4_ = (pUVar18->fields).m11;
    auStack_108._24_4_ = (pUVar18->fields).m21;
    auStack_108._28_4_ = (pUVar18->fields).m31;
    auStack_108._32_4_ = (pUVar18->fields).m02;
    auStack_108._36_4_ = (pUVar18->fields).m12;
    auStack_108._40_4_ = (pUVar18->fields).m22;
    auStack_108._44_4_ = (pUVar18->fields).m32;
    auStack_108._48_4_ = (pUVar18->fields).m03;
    auStack_108._52_4_ = (pUVar18->fields).m13;
    auStack_108._56_4_ = (pUVar18->fields).m23;
    auStack_108._60_4_ = (pUVar18->fields).m33;
    UnityEngine_Camera__SetStereoViewMatrix
              (pUVar2,1,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).referenceCamera;
    pUVar2 = (__this->fields).maskCamera;
    if ((pUVar1 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix
                            (&UStack_90,pUVar1,0,(MethodInfo *)0x0),
       pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
    auStack_108._0_4_ = (pUVar18->fields).m00;
    auStack_108._4_4_ = (pUVar18->fields).m10;
    auStack_108._8_4_ = (pUVar18->fields).m20;
    auStack_108._12_4_ = (pUVar18->fields).m30;
    auStack_108._16_4_ = (pUVar18->fields).m01;
    auStack_108._20_4_ = (pUVar18->fields).m11;
    auStack_108._24_4_ = (pUVar18->fields).m21;
    auStack_108._28_4_ = (pUVar18->fields).m31;
    auStack_108._32_4_ = (pUVar18->fields).m02;
    auStack_108._36_4_ = (pUVar18->fields).m12;
    auStack_108._40_4_ = (pUVar18->fields).m22;
    auStack_108._44_4_ = (pUVar18->fields).m32;
    auStack_108._48_4_ = (pUVar18->fields).m03;
    auStack_108._52_4_ = (pUVar18->fields).m13;
    auStack_108._56_4_ = (pUVar18->fields).m23;
    auStack_108._60_4_ = (pUVar18->fields).m33;
    UnityEngine_Camera__SetStereoProjectionMatrix
              (pUVar2,0,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).referenceCamera;
    pUVar2 = (__this->fields).maskCamera;
    if ((pUVar1 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix
                            (&UStack_90,pUVar1,1,(MethodInfo *)0x0),
       pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
    auStack_108._0_4_ = (pUVar18->fields).m00;
    auStack_108._4_4_ = (pUVar18->fields).m10;
    auStack_108._8_4_ = (pUVar18->fields).m20;
    auStack_108._12_4_ = (pUVar18->fields).m30;
    auStack_108._16_4_ = (pUVar18->fields).m01;
    auStack_108._20_4_ = (pUVar18->fields).m11;
    auStack_108._24_4_ = (pUVar18->fields).m21;
    auStack_108._28_4_ = (pUVar18->fields).m31;
    auStack_108._32_4_ = (pUVar18->fields).m02;
    auStack_108._36_4_ = (pUVar18->fields).m12;
    auStack_108._40_4_ = (pUVar18->fields).m22;
    auStack_108._44_4_ = (pUVar18->fields).m32;
    auStack_108._48_4_ = (pUVar18->fields).m03;
    auStack_108._52_4_ = (pUVar18->fields).m13;
    auStack_108._56_4_ = (pUVar18->fields).m23;
    auStack_108._60_4_ = (pUVar18->fields).m33;
    UnityEngine_Camera__SetStereoProjectionMatrix
              (pUVar2,1,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
  }
  AmplifyColorRenderMask__UpdateRenderTextures(__this,bVar13,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).maskCamera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    UnityEngine_Camera__CopyFrom(pUVar1,(__this->fields).referenceCamera,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).maskCamera;
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      UnityEngine_Camera__set_targetTexture(pUVar1,(__this->fields).maskTexture,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).maskCamera;
      if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
        UnityEngine_Camera__set_clearFlags(pUVar1,4,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).maskCamera;
        if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
          UnityEngine_Camera__set_renderingPath(pUVar1,0,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).maskCamera;
          if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
            UStack_118.fields.m_XMin = 0.0;
            UStack_118.fields.m_YMin = 0.0;
            UStack_118.fields.m_Width = (float)(__this->fields).width;
            UStack_118.fields.m_Height = (float)(__this->fields).height;
            UnityEngine_Camera__set_pixelRect(pUVar1,&UStack_118,(MethodInfo *)0x0);
            pUVar1 = (__this->fields).maskCamera;
            if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
              UnityEngine_Camera__set_depthTextureMode(pUVar1,0,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).maskCamera;
              if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                UnityEngine_Camera__set_allowHDR(pUVar1,false,(MethodInfo *)0x0);
                pUVar1 = (__this->fields).maskCamera;
                if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
                  rt = (__this->fields).maskTexture;
                  if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  UnityEngine_Graphics__SetRenderTarget(rt,(MethodInfo *)0x0);
                  UStack_118.fields.m_XMin = (__this->fields).ClearColor.fields.r;
                  UStack_118.fields.m_YMin = (__this->fields).ClearColor.fields.g;
                  UStack_118.fields.m_Width = (__this->fields).ClearColor.fields.b;
                  UStack_118.fields.m_Height = (__this->fields).ClearColor.fields.a;
                  UnityEngine_GL__Clear
                            (true,true,(UnityEngine_Color_o *)&UStack_118,(MethodInfo *)0x0);
                  if (bVar13 != false) {
                    pUVar1 = (__this->fields).referenceCamera;
                    pUVar2 = (__this->fields).maskCamera;
                    if ((pUVar1 == (UnityEngine_Camera_o *)0x0) ||
                       (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix
                                            (&UStack_90,pUVar1,0,(MethodInfo *)0x0),
                       pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
                    auStack_108._0_4_ = (pUVar18->fields).m00;
                    auStack_108._4_4_ = (pUVar18->fields).m10;
                    auStack_108._8_4_ = (pUVar18->fields).m20;
                    auStack_108._12_4_ = (pUVar18->fields).m30;
                    auStack_108._16_4_ = (pUVar18->fields).m01;
                    auStack_108._20_4_ = (pUVar18->fields).m11;
                    auStack_108._24_4_ = (pUVar18->fields).m21;
                    auStack_108._28_4_ = (pUVar18->fields).m31;
                    auStack_108._32_4_ = (pUVar18->fields).m02;
                    auStack_108._36_4_ = (pUVar18->fields).m12;
                    auStack_108._40_4_ = (pUVar18->fields).m22;
                    auStack_108._44_4_ = (pUVar18->fields).m32;
                    auStack_108._48_4_ = (pUVar18->fields).m03;
                    auStack_108._52_4_ = (pUVar18->fields).m13;
                    auStack_108._56_4_ = (pUVar18->fields).m23;
                    auStack_108._60_4_ = (pUVar18->fields).m33;
                    UnityEngine_Camera__set_worldToCameraMatrix
                              (pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
                    pUVar1 = (__this->fields).referenceCamera;
                    pUVar2 = (__this->fields).maskCamera;
                    if ((pUVar1 == (UnityEngine_Camera_o *)0x0) ||
                       (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix
                                            (&UStack_90,pUVar1,0,(MethodInfo *)0x0),
                       pUVar2 == (UnityEngine_Camera_o *)0x0)) goto LAB_180397a3f;
                    auStack_108._0_4_ = (pUVar18->fields).m00;
                    auStack_108._4_4_ = (pUVar18->fields).m10;
                    auStack_108._8_4_ = (pUVar18->fields).m20;
                    auStack_108._12_4_ = (pUVar18->fields).m30;
                    auStack_108._16_4_ = (pUVar18->fields).m01;
                    auStack_108._20_4_ = (pUVar18->fields).m11;
                    auStack_108._24_4_ = (pUVar18->fields).m21;
                    auStack_108._28_4_ = (pUVar18->fields).m31;
                    auStack_108._32_4_ = (pUVar18->fields).m02;
                    auStack_108._36_4_ = (pUVar18->fields).m12;
                    auStack_108._40_4_ = (pUVar18->fields).m22;
                    auStack_108._44_4_ = (pUVar18->fields).m32;
                    auStack_108._48_4_ = (pUVar18->fields).m03;
                    auStack_108._52_4_ = (pUVar18->fields).m13;
                    auStack_108._56_4_ = (pUVar18->fields).m23;
                    auStack_108._60_4_ = (pUVar18->fields).m33;
                    UnityEngine_Camera__set_projectionMatrix
                              (pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
                    pUVar1 = (__this->fields).maskCamera;
                    if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
                    UStack_118.fields.m_XMin = 0.0;
                    UStack_118.fields.m_YMin = 0.0;
                    UStack_118.fields.m_Width = 0.5;
                    UStack_118.fields.m_Height = 1.0;
                    UnityEngine_Camera__set_rect(pUVar1,&UStack_118,(MethodInfo *)0x0);
                  }
                  pAVar3 = (__this->fields).RenderLayers;
                  uVar21 = 0;
                  uVar19 = 0;
                  if (pAVar3 != (AmplifyColor_RenderLayer_array *)0x0) {
                    pAVar20 = pAVar3->m_Items;
                    for (; (int)uVar19 < *(int *)&pAVar3->max_length; uVar19 = uVar19 + 1) {
                      if (*(uint *)&pAVar3->max_length <= uVar19) goto LAB_180397a45;
                      auStack_c8._0_4_ = (pAVar20->fields).mask.fields.m_Mask;
                      pUVar11 = &(pAVar20->fields).color;
                      auStack_c8._4_4_ = (pUVar11->fields).r;
                      fStack_c0 = (pAVar20->fields).color.fields.g;
                      UStack_118.fields.m_XMin = (pUVar11->fields).r;
                      UStack_118.fields.m_YMin = (pUVar11->fields).g;
                      UStack_118.fields.m_Width = (pAVar20->fields).color.fields.b;
                      UStack_118.fields.m_Height = (pAVar20->fields).color.fields.a;
                      fStack_bc = UStack_118.fields.m_Width;
                      fStack_b8 = UStack_118.fields.m_Height;
                      UStack_a8.fields.m_Mask =
                           (UnityEngine_LayerMask_Fields)
                           (UnityEngine_LayerMask_Fields)auStack_c8._0_4_;
                      fStack_a4 = (float)auStack_c8._4_4_;
                      fStack_a0 = fStack_c0;
                      fStack_9c = UStack_118.fields.m_Width;
                      fStack_98 = UStack_118.fields.m_Height;
                      UnityEngine_Shader__SetGlobalColor
                                (StringLiteral_14060,(UnityEngine_Color_o *)&UStack_118,
                                 (MethodInfo *)0x0);
                      pUVar1 = (__this->fields).maskCamera;
                      iVar15 = UnityEngine_LayerMask__op_Implicit__ICF2(UStack_a8,(MethodInfo *)0x0)
                      ;
                      if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
                      UnityEngine_Camera__set_cullingMask(pUVar1,iVar15,(MethodInfo *)0x0);
                      pUVar1 = (__this->fields).maskCamera;
                      if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
                      UnityEngine_Camera__RenderWithShader
                                (pUVar1,(__this->fields).colorMaskShader,StringLiteral_7047,
                                 (MethodInfo *)0x0);
                      pAVar20 = pAVar20 + 1;
                    }
                    if (bVar13 == false) {
LAB_1803979c9:
                      if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      UStack_118.fields._0_8_ = uVar12;
                      UStack_118.fields.m_Width = fVar9;
                      UStack_118.fields.m_Height = fVar10;
                      auStack_c8._0_4_ = iVar5;
                      auStack_c8._4_4_ = uVar6;
                      fStack_c0 = (float)uVar7;
                      fStack_bc = (float)uVar8;
                      UnityEngine_Graphics__SetRenderTarget
                                ((UnityEngine_RenderBuffer_o *)auStack_c8,
                                 (UnityEngine_RenderBuffer_o *)&UStack_118,(MethodInfo *)0x0);
                      return;
                    }
                    pUVar1 = (__this->fields).referenceCamera;
                    pUVar2 = (__this->fields).maskCamera;
                    if ((pUVar1 != (UnityEngine_Camera_o *)0x0) &&
                       (pUVar18 = UnityEngine_Camera__GetStereoViewMatrix
                                            (&UStack_90,pUVar1,1,(MethodInfo *)0x0),
                       pUVar2 != (UnityEngine_Camera_o *)0x0)) {
                      auStack_108._0_4_ = (pUVar18->fields).m00;
                      auStack_108._4_4_ = (pUVar18->fields).m10;
                      auStack_108._8_4_ = (pUVar18->fields).m20;
                      auStack_108._12_4_ = (pUVar18->fields).m30;
                      auStack_108._16_4_ = (pUVar18->fields).m01;
                      auStack_108._20_4_ = (pUVar18->fields).m11;
                      auStack_108._24_4_ = (pUVar18->fields).m21;
                      auStack_108._28_4_ = (pUVar18->fields).m31;
                      auStack_108._32_4_ = (pUVar18->fields).m02;
                      auStack_108._36_4_ = (pUVar18->fields).m12;
                      auStack_108._40_4_ = (pUVar18->fields).m22;
                      auStack_108._44_4_ = (pUVar18->fields).m32;
                      auStack_108._48_4_ = (pUVar18->fields).m03;
                      auStack_108._52_4_ = (pUVar18->fields).m13;
                      auStack_108._56_4_ = (pUVar18->fields).m23;
                      auStack_108._60_4_ = (pUVar18->fields).m33;
                      UnityEngine_Camera__set_worldToCameraMatrix
                                (pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
                      pUVar1 = (__this->fields).referenceCamera;
                      pUVar2 = (__this->fields).maskCamera;
                      if ((pUVar1 != (UnityEngine_Camera_o *)0x0) &&
                         (pUVar18 = UnityEngine_Camera__GetStereoProjectionMatrix
                                              (&UStack_90,pUVar1,1,(MethodInfo *)0x0),
                         pUVar2 != (UnityEngine_Camera_o *)0x0)) {
                        auStack_108._0_4_ = (pUVar18->fields).m00;
                        auStack_108._4_4_ = (pUVar18->fields).m10;
                        auStack_108._8_4_ = (pUVar18->fields).m20;
                        auStack_108._12_4_ = (pUVar18->fields).m30;
                        auStack_108._16_4_ = (pUVar18->fields).m01;
                        auStack_108._20_4_ = (pUVar18->fields).m11;
                        auStack_108._24_4_ = (pUVar18->fields).m21;
                        auStack_108._28_4_ = (pUVar18->fields).m31;
                        auStack_108._32_4_ = (pUVar18->fields).m02;
                        auStack_108._36_4_ = (pUVar18->fields).m12;
                        auStack_108._40_4_ = (pUVar18->fields).m22;
                        auStack_108._44_4_ = (pUVar18->fields).m32;
                        auStack_108._48_4_ = (pUVar18->fields).m03;
                        auStack_108._52_4_ = (pUVar18->fields).m13;
                        auStack_108._56_4_ = (pUVar18->fields).m23;
                        auStack_108._60_4_ = (pUVar18->fields).m33;
                        UnityEngine_Camera__set_projectionMatrix
                                  (pUVar2,(UnityEngine_Matrix4x4_o *)auStack_108,(MethodInfo *)0x0);
                        pUVar1 = (__this->fields).maskCamera;
                        if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
                          UStack_118.fields.m_XMin = 0.5;
                          UStack_118.fields.m_YMin = 0.0;
                          UStack_118.fields.m_Width = 0.5;
                          UStack_118.fields.m_Height = 1.0;
                          UnityEngine_Camera__set_rect(pUVar1,&UStack_118,(MethodInfo *)0x0);
                          pAVar3 = (__this->fields).RenderLayers;
                          if (pAVar3 != (AmplifyColor_RenderLayer_array *)0x0) {
                            pAVar20 = pAVar3->m_Items;
                            for (; (int)uVar21 < *(int *)&pAVar3->max_length; uVar21 = uVar21 + 1) {
                              if (*(uint *)&pAVar3->max_length <= uVar21) {
LAB_180397a45:
                                FUN_1802b5700();
                                pcVar4 = (code *)swi(3);
                                (*pcVar4)();
                                return;
                              }
                              auStack_c8._0_4_ = (pAVar20->fields).mask.fields.m_Mask;
                              pUVar11 = &(pAVar20->fields).color;
                              auStack_c8._4_4_ = (pUVar11->fields).r;
                              fStack_c0 = (pAVar20->fields).color.fields.g;
                              UStack_118.fields.m_XMin = (pUVar11->fields).r;
                              UStack_118.fields.m_YMin = (pUVar11->fields).g;
                              UStack_118.fields.m_Width = (pAVar20->fields).color.fields.b;
                              UStack_118.fields.m_Height = (pAVar20->fields).color.fields.a;
                              fStack_bc = UStack_118.fields.m_Width;
                              fStack_b8 = UStack_118.fields.m_Height;
                              UStack_a8.fields.m_Mask =
                                   (UnityEngine_LayerMask_Fields)
                                   (UnityEngine_LayerMask_Fields)auStack_c8._0_4_;
                              fStack_a4 = (float)auStack_c8._4_4_;
                              fStack_a0 = fStack_c0;
                              fStack_9c = UStack_118.fields.m_Width;
                              fStack_98 = UStack_118.fields.m_Height;
                              UnityEngine_Shader__SetGlobalColor
                                        (StringLiteral_14060,(UnityEngine_Color_o *)&UStack_118,
                                         (MethodInfo *)0x0);
                              pUVar1 = (__this->fields).maskCamera;
                              iVar15 = UnityEngine_LayerMask__op_Implicit__ICF2
                                                 ((UnityEngine_LayerMask_o)auStack_c8._0_4_,
                                                  (MethodInfo *)0x0);
                              if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
                              UnityEngine_Camera__set_cullingMask(pUVar1,iVar15,(MethodInfo *)0x0);
                              pUVar1 = (__this->fields).maskCamera;
                              if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_180397a3f;
                              UnityEngine_Camera__RenderWithShader
                                        (pUVar1,(__this->fields).colorMaskShader,StringLiteral_7047,
                                         (MethodInfo *)0x0);
                              pAVar20 = pAVar20 + 1;
                            }
                            goto LAB_1803979c9;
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
  }
LAB_180397a3f:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AmplifyColorRenderMask :: public void .ctor() { } | RVA 0x397DE0 | VA 0x180397DE0 | Ghidra 函数: AmplifyColorRenderMask$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorRenderMask___ctor(AmplifyColorRenderMask_o *__this,MethodInfo *method)

{
  AmplifyColor_RenderLayer_array *pAVar1;
  
  if (DAT_183441c30 == '\0') {
    FUN_1802b54c0(&AmplifyColor_RenderLayer___TypeInfo);
    DAT_183441c30 = '\x01';
  }
  (__this->fields).ClearColor.fields.r = 0.0;
  (__this->fields).ClearColor.fields.g = 0.0;
  (__this->fields).ClearColor.fields.b = 0.0;
  (__this->fields).ClearColor.fields.a = 1.0;
  pAVar1 = (AmplifyColor_RenderLayer_array *)FUN_1802b4870(AmplifyColor_RenderLayer___TypeInfo,0);
  (__this->fields).RenderLayers = pAVar1;
  thunk_FUN_180331db0(&(__this->fields).RenderLayers);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
