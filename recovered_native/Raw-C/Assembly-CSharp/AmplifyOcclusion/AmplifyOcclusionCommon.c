/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static void CommandBuffer_TemporalFilterDirectionsOffsets(CommandBuffer cb, uint aSampleStep) { } | RVA 0x6E9490 | VA 0x1806E9490 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$CommandBuffer_TemporalFilterDirectionsOffsets ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusion_AmplifyOcclusionCommon__CommandBuffer_TemporalFilterDirectionsOffsets
               (UnityEngine_Rendering_CommandBuffer_o *cb,uint32_t aSampleStep,MethodInfo *method)

{
  float fVar1;
  float value;
  System_Single_array *pSVar2;
  code *pcVar3;
  uint uVar4;
  
  if (DAT_18344341a == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&AmplifyOcclusion_PropertyID_TypeInfo);
    DAT_18344341a = '\x01';
  }
  if (*(int *)&(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
  }
  pSVar2 = AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->m_temporalRotations;
  if (pSVar2 != (System_Single_array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= aSampleStep % 6) {
LAB_1806e95db:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    fVar1 = pSVar2->m_Items[(int)(aSampleStep % 6)];
    pSVar2 = AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->m_spatialOffsets;
    if (pSVar2 != (System_Single_array *)0x0) {
      uVar4 = aSampleStep / 6 & 3;
      if (*(uint *)&pSVar2->max_length <= uVar4) goto LAB_1806e95db;
      value = pSVar2->m_Items[uVar4];
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
        UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalDirections,
                   fVar1 / 360.0,(MethodInfo *)0x0);
        UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
                  (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_TemporalOffsets,value
                   ,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static Material CreateMaterialWithShaderName(string aShaderName, bool aThroughErrorMsg) { } | RVA 0x6E95F0 | VA 0x1806E95F0 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$CreateMaterialWithShaderName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
AmplifyOcclusion_AmplifyOcclusionCommon__CreateMaterialWithShaderName
          (System_String_o *aShaderName,bool aThroughErrorMsg,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Material_o *pUVar3;
  System_Object_array *args;
  longlong lVar4;
  undefined8 uVar5;
  
  if (DAT_18344341b == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11436);
    DAT_18344341b = '\x01';
  }
  x = (UnityEngine_Object_o *)UnityEngine_Shader__Find(aShaderName,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(pUVar3,(UnityEngine_Shader_o *)x,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x34,(MethodInfo *)0x0);
      return pUVar3;
    }
LAB_1806e9752:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
    return pUVar3;
  }
  if (aThroughErrorMsg) {
    args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,1);
    if (args == (System_Object_array *)0x0) goto LAB_1806e9752;
    if (aShaderName != (System_String_o *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(aShaderName,(((args->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar5,0);
        pcVar1 = (code *)swi(3);
        pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
        return pUVar3;
      }
    }
    if (*(int *)&args->max_length == 0) {
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
      return pUVar3;
    }
    args->m_Items[0] = (Il2CppObject *)aShaderName;
    thunk_FUN_180331db0(args->m_Items,aShaderName);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogErrorFormat(StringLiteral_11436,args,(MethodInfo *)0x0);
  }
  return (UnityEngine_Material_o *)0x0;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static int SafeAllocateTemporaryRT(CommandBuffer cb, string propertyName, int width, int height, RenderTextureFormat format = 7, RenderTextureReadWrite readWrite = 0, FilterMode filterMode = 0) { } | RVA 0x6E9960 | VA 0x1806E9960 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$SafeAllocateTemporaryRT ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateTemporaryRT
                  (UnityEngine_Rendering_CommandBuffer_o *cb,System_String_o *propertyName,
                  int32_t width,int32_t height,int32_t format,int32_t readWrite,int32_t filterMode,
                  MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  iVar2 = UnityEngine_Shader__PropertyToID(propertyName,(MethodInfo *)0x0);
  if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    UnityEngine_Rendering_CommandBuffer__GetTemporaryRT
              (cb,iVar2,width,height,0,filterMode,format,readWrite,(MethodInfo *)0x0);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static void SafeReleaseTemporaryRT(CommandBuffer cb, int id) { } | RVA 0x6E9AA0 | VA 0x1806E9AA0 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$SafeReleaseTemporaryRT ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseTemporaryRT
               (UnityEngine_Rendering_CommandBuffer_o *cb,int32_t id,MethodInfo *method)

{
  code *pcVar1;
  
  if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
    UnityEngine_Rendering_CommandBuffer__ReleaseTemporaryRT(cb,id,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static RenderTexture SafeAllocateRT(string name, int width, int height, RenderTextureFormat format, RenderTextureReadWrite readWrite, FilterMode filterMode = 0, int antiAliasing = 1, bool aUseMipMap = False) { } | RVA 0x6E9810 | VA 0x1806E9810 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$SafeAllocateRT ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RenderTexture_o *
AmplifyOcclusion_AmplifyOcclusionCommon__SafeAllocateRT
          (System_String_o *name,int32_t width,int32_t height,int32_t format,int32_t readWrite,
          int32_t filterMode,int32_t antiAliasing,bool aUseMipMap,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Texture_o *__this;
  UnityEngine_RenderTexture_o *pUVar2;
  
  if (DAT_18344341c == '\0') {
    FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
    DAT_18344341c = '\x01';
  }
  if (width < 1) {
    width = 1;
  }
  else if (0x10000 < width) {
    width = 0x10000;
  }
  if (height < 1) {
    height = 1;
  }
  else if (0x10000 < height) {
    height = 0x10000;
  }
  __this = (UnityEngine_Texture_o *)thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
  UnityEngine_RenderTexture___ctor
            ((UnityEngine_RenderTexture_o *)__this,width,height,0,format,readWrite,(MethodInfo *)0x0
            );
  if (__this != (UnityEngine_Texture_o *)0x0) {
    UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)__this,0x34,(MethodInfo *)0x0);
    UnityEngine_Object__set_name((UnityEngine_Object_o *)__this,name,(MethodInfo *)0x0);
    UnityEngine_Texture__set_filterMode(__this,filterMode,(MethodInfo *)0x0);
    UnityEngine_Texture__set_wrapMode(__this,1,(MethodInfo *)0x0);
    if (antiAliasing < 2) {
      antiAliasing = 1;
    }
    UnityEngine_RenderTexture__set_antiAliasing
              ((UnityEngine_RenderTexture_o *)__this,antiAliasing,(MethodInfo *)0x0);
    UnityEngine_RenderTexture__set_useMipMap
              ((UnityEngine_RenderTexture_o *)__this,aUseMipMap,(MethodInfo *)0x0);
    UnityEngine_RenderTexture__Create((UnityEngine_RenderTexture_o *)__this,(MethodInfo *)0x0);
    return (UnityEngine_RenderTexture_o *)__this;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_RenderTexture_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static void SafeReleaseRT(ref RenderTexture rt) { } | RVA 0x6E99F0 | VA 0x1806E99F0 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$SafeReleaseRT ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusion_AmplifyOcclusionCommon__SafeReleaseRT
               (UnityEngine_RenderTexture_o **rt,MethodInfo *method)

{
  UnityEngine_RenderTexture_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344341d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344341d = '\x01';
  }
  pUVar1 = *rt;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    UnityEngine_RenderTexture__SetActive__ICF2((UnityEngine_RenderTexture_o *)0x0,(MethodInfo *)0x0)
    ;
    if (*rt == (UnityEngine_RenderTexture_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_RenderTexture__Release(*rt,(MethodInfo *)0x0);
    pUVar1 = *rt;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DestroyImmediate((UnityEngine_Object_o *)pUVar1,(MethodInfo *)0x0);
    *rt = (UnityEngine_RenderTexture_o *)0x0;
    thunk_FUN_180331db0(rt,0);
  }
  return;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static bool IsStereoSinglePassEnabled(Camera aCamera) { } | RVA 0x6E97C0 | VA 0x1806E97C0 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$IsStereoSinglePassEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoSinglePassEnabled
               (UnityEngine_Camera_o *aCamera,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_RenderTextureDescriptor_o *pUVar4;
  UnityEngine_RenderTextureDescriptor_o UStack_40;
  
  if (aCamera == (UnityEngine_Camera_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  bVar2 = UnityEngine_Camera__get_stereoEnabled(aCamera,(MethodInfo *)0x0);
  if (!bVar2) {
    return bVar2;
  }
  pUVar4 = UnityEngine_XR_XRSettings__get_eyeTextureDesc(&UStack_40,(MethodInfo *)0x0);
  return (pUVar4->fields)._vrUsage_k__BackingField == 2;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static bool IsStereoMultiPassEnabled(Camera aCamera) { } | RVA 0x6E9770 | VA 0x1806E9770 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$IsStereoMultiPassEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyOcclusion_AmplifyOcclusionCommon__IsStereoMultiPassEnabled
               (UnityEngine_Camera_o *aCamera,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_RenderTextureDescriptor_o *pUVar4;
  UnityEngine_RenderTextureDescriptor_o UStack_40;
  
  if (aCamera == (UnityEngine_Camera_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  bVar2 = UnityEngine_Camera__get_stereoEnabled(aCamera,(MethodInfo *)0x0);
  if (!bVar2) {
    return bVar2;
  }
  pUVar4 = UnityEngine_XR_XRSettings__get_eyeTextureDesc(&UStack_40,(MethodInfo *)0x0);
  return (pUVar4->fields)._vrUsage_k__BackingField == 1;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: public static void UpdateGlobalShaderConstants(CommandBuffer cb, ref TargetDesc aTarget, Camera aCamera, bool isDownsample, bool isFilterDownsample) { } | RVA 0x6E9AC0 | VA 0x1806E9AC0 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$UpdateGlobalShaderConstants ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusion_AmplifyOcclusionCommon__UpdateGlobalShaderConstants
               (UnityEngine_Rendering_CommandBuffer_o *cb,AmplifyOcclusion_TargetDesc_o *aTarget,
               UnityEngine_Camera_o *aCamera,bool isDownsample,bool isFilterDownsample,
               MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int iVar5;
  UnityEngine_RenderTextureDescriptor_o *pUVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector4_o aUStack_c8 [4];
  UnityEngine_RenderTextureDescriptor_o aUStack_80 [2];
  
  if (DAT_18344341e == '\0') {
    FUN_1802b54c0();
    DAT_18344341e = '\x01';
  }
  bVar3 = UnityEngine_XR_XRSettings__get_enabled((MethodInfo *)0x0);
  if (bVar3) {
    pUVar6 = UnityEngine_XR_XRSettings__get_eyeTextureDesc(aUStack_80,(MethodInfo *)0x0);
    iVar5 = (pUVar6->fields)._width_k__BackingField;
    fVar7 = UnityEngine_XR_XRSettings__get_eyeTextureResolutionScale((MethodInfo *)0x0);
    (aTarget->fields).fullWidth = (int)(fVar7 * (float)iVar5);
    pUVar6 = UnityEngine_XR_XRSettings__get_eyeTextureDesc(aUStack_80,(MethodInfo *)0x0);
    iVar5 = (pUVar6->fields)._height_k__BackingField;
    fVar7 = UnityEngine_XR_XRSettings__get_eyeTextureResolutionScale((MethodInfo *)0x0);
    iVar5 = (int)(fVar7 * (float)iVar5);
  }
  else {
    if (aCamera == (UnityEngine_Camera_o *)0x0) goto LAB_1806e9dab;
    iVar4 = UnityEngine_Camera__get_pixelWidth(aCamera,(MethodInfo *)0x0);
    (aTarget->fields).fullWidth = iVar4;
    iVar5 = UnityEngine_Camera__get_pixelHeight(aCamera,(MethodInfo *)0x0);
  }
  (aTarget->fields).fullHeight = iVar5;
  iVar1 = (aTarget->fields).fullWidth;
  if (isFilterDownsample) {
    iVar1 = iVar1 / 2;
  }
  (aTarget->fields).width = iVar1;
  if (isFilterDownsample) {
    iVar5 = iVar5 / 2;
  }
  (aTarget->fields).height = iVar5;
  (aTarget->fields).oneOverWidth = 1.0 / (float)(aTarget->fields).width;
  (aTarget->fields).oneOverHeight = 1.0 / (float)(aTarget->fields).height;
  if (aCamera != (UnityEngine_Camera_o *)0x0) {
    fVar7 = UnityEngine_Camera__get_fieldOfView(aCamera,(MethodInfo *)0x0);
    fVar8 = (float)FUN_18034e9e0(fVar7 * 0.01745329 * 0.5);
    aUStack_c8[0].fields.w = 1.0 / (1.0 / fVar8);
    aUStack_c8[0].fields.z =
         1.0 / (((float)(aTarget->fields).height / (float)(aTarget->fields).width) * (1.0 / fVar8));
    if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
    }
    aUStack_c8[0].fields.x = aUStack_c8[0].fields.z + aUStack_c8[0].fields.z;
    aUStack_c8[0].fields.z = aUStack_c8[0].fields.z * -1.0;
    aUStack_c8[0].fields.y = aUStack_c8[0].fields.w + aUStack_c8[0].fields.w;
    aUStack_c8[0].fields.w = aUStack_c8[0].fields.w * -1.0;
    if (cb != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
      UnityEngine_Rendering_CommandBuffer__SetGlobalVector
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_UVToView,aUStack_c8,
                 (MethodInfo *)0x0);
      bVar3 = UnityEngine_Camera__get_orthographic(aCamera,(MethodInfo *)0x0);
      iVar5 = (aTarget->fields).fullHeight;
      if (bVar3) {
        fVar7 = UnityEngine_Camera__get_orthographicSize(aCamera,(MethodInfo *)0x0);
      }
      else {
        fVar7 = (float)FUN_18034e9e0(fVar7 * 0.01745329 * 0.5);
        fVar7 = fVar7 + fVar7;
      }
      fVar7 = (float)iVar5 / fVar7;
      if ((isDownsample) || (isFilterDownsample != isDownsample)) {
        fVar7 = fVar7 * 0.5;
      }
      if (*(int *)&(AmplifyOcclusion_PropertyID_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AmplifyOcclusion_PropertyID_TypeInfo);
      }
      UnityEngine_Rendering_CommandBuffer__SetGlobalFloat
                (cb,AmplifyOcclusion_PropertyID_TypeInfo->static_fields->_AO_HalfProjScale,
                 fVar7 * 0.5,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806e9dab:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyOcclusion.AmplifyOcclusionCommon :: private static void .cctor() { } | RVA 0x6E9DC0 | VA 0x1806E9DC0 | Ghidra 函数: AmplifyOcclusion.AmplifyOcclusionCommon$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyOcclusion_AmplifyOcclusionCommon___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Single_array *pSVar4;
  uint uVar5;
  
  if (DAT_18344341f == '\0') {
    FUN_1802b54c0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_53A6DC4CCABA998BBEC14F08A0AF96428CC4DC39504A1A6FF8033E9E8E5F8248
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_C215755794210E90D92868EB5012E9D07820FF8605477A9DE6E9744D7BA3CBE9
                 );
    DAT_18344341f = '\x01';
  }
  AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->PerPixelNormalSourceCount = 4;
  pSVar4 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,6);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar4,
             _Field_<PrivateImplementationDetails>_53A6DC4CCABA998BBEC14F08A0AF96428CC4DC39504A1A6FF8033E9E8E5F8248
             ,(MethodInfo *)0x0);
  AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->m_temporalRotations = pSVar4;
  thunk_FUN_180331db0(&AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->
                       m_temporalRotations,pSVar4);
  pSVar4 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)pSVar4,
             _Field_<PrivateImplementationDetails>_C215755794210E90D92868EB5012E9D07820FF8605477A9DE6E9744D7BA3CBE9
             ,(MethodInfo *)0x0);
  AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->m_spatialOffsets = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)
                   &AmplifyOcclusion_AmplifyOcclusionCommon_TypeInfo->static_fields->
                    m_spatialOffsets >> 0xc);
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
