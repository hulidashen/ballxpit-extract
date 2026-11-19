/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColorEffect :: public Texture2D get_DefaultLut() { } | RVA 0x396C80 | VA 0x180396C80 | Ghidra 函数: AmplifyColorEffect$$get_DefaultLut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
AmplifyColorEffect__get_DefaultLut(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Texture2D_o *pUVar2;
  
  if (DAT_183441c12 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c12 = '\x01';
  }
  pUVar2 = (__this->fields).defaultLut;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = AmplifyColorEffect__CreateDefaultLut(__this,(MethodInfo *)0x0);
    return pUVar2;
  }
  return (__this->fields).defaultLut;
}

/* ==================== AmplifyColorEffect :: public bool get_IsBlending() { } | RVA 0x396D00 | VA 0x180396D00 | Ghidra 函数: AmplifyColorEffect$$get_IsBlending__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__get_IsBlending__ICF4(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  return (__this->fields).blending;
}

/* ==================== AmplifyColorEffect :: private float get_effectVolumesBlendAdjusted() { } | RVA 0x396DC0 | VA 0x180396DC0 | Ghidra 函数: AmplifyColorEffect$$get_effectVolumesBlendAdjusted ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float AmplifyColorEffect__get_effectVolumesBlendAdjusted
                (AmplifyColorEffect_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  
  pfVar1 = &(__this->fields).effectVolumesBlendAdjust;
  if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = ((__this->fields).volumesBlendAmount - (__this->fields).effectVolumesBlendAdjust) /
            (1.0 - (__this->fields).effectVolumesBlendAdjust);
  }
  fVar2 = 0.0;
  if (0.0 <= fVar3) {
    if (fVar3 <= 1.0) {
      return fVar3;
    }
    fVar2 = 1.0;
  }
  return fVar2;
}

/* ==================== AmplifyColorEffect :: public string get_SharedInstanceID() { } | RVA 0x396D10 | VA 0x180396D10 | Ghidra 函数: TMPro.TMP_Text$$get_colorGradientPreset__ICF20 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_ColorGradient_o *
TMPro_TMP_Text__get_colorGradientPreset__ICF20(TMPro_TMP_Text_o *__this,MethodInfo *method)

{
  return *(TMPro_TMP_ColorGradient_o **)
          &(__this->fields).m_fontColorGradient.fields.bottomRight.fields.g;
}

/* ==================== AmplifyColorEffect :: public bool get_WillItBlend() { } | RVA 0x396D20 | VA 0x180396D20 | Ghidra 函数: AmplifyColorEffect$$get_WillItBlend ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__get_WillItBlend(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Texture_o *pUVar1;
  bool bVar2;
  
  if (DAT_183441c13 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c13 = '\x01';
  }
  pUVar1 = (__this->fields).LutTexture;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar1 = (__this->fields).LutBlendTexture;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar2) {
      return (__this->fields).blending == false;
    }
  }
  return false;
}

/* ==================== AmplifyColorEffect :: public void NewSharedInstanceID() { } | RVA 0x394430 | VA 0x180394430 | Ghidra 函数: AmplifyColorEffect$$NewSharedInstanceID ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__NewSharedInstanceID(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  System_Guid_Fields *pSVar1;
  System_String_o *pSVar2;
  System_Guid_Fields SStack_28;
  System_Guid_o SStack_18;
  
  SStack_28 = (System_Guid_Fields)ZEXT816(0);
  pSVar1 = &System_Guid__NewGuid(&SStack_18,(MethodInfo *)0x0)->fields;
  SStack_28 = *pSVar1;
  pSVar2 = System_Guid__ToString((System_Guid_o *)&SStack_28,(MethodInfo *)0x0);
  (__this->fields).sharedInstanceID = pSVar2;
  thunk_FUN_180331db0(&(__this->fields).sharedInstanceID,pSVar2);
  return;
}

/* ==================== AmplifyColorEffect :: private void ReportMissingShaders() { } | RVA 0x395280 | VA 0x180395280 | Ghidra 函数: AmplifyColorEffect$$ReportMissingShaders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__ReportMissingShaders(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  if (DAT_183441c14 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11387);
    DAT_183441c14 = '\x01';
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_11387,(MethodInfo *)0x0);
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyColorEffect :: private void ReportNotSupported() { } | RVA 0x3952F0 | VA 0x1803952F0 | Ghidra 函数: AmplifyColorEffect$$ReportNotSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__ReportNotSupported(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  if (DAT_183441c15 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11415);
    DAT_183441c15 = '\x01';
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_11415,(MethodInfo *)0x0);
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyColorEffect :: private bool CheckShader(Shader s) { } | RVA 0x3930F0 | VA 0x1803930F0 | Ghidra 函数: AmplifyColorEffect$$CheckShader ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__CheckShader
               (AmplifyColorEffect_o *__this,UnityEngine_Shader_o *s,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_o *message;
  
  if (DAT_183441c16 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c16 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)s,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (DAT_183441c14 == '\0') {
      FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
      FUN_1802b54c0(&StringLiteral_11387);
      DAT_183441c14 = '\x01';
    }
    message = StringLiteral_11387;
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      message = StringLiteral_11387;
    }
  }
  else {
    if (s == (UnityEngine_Shader_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      bVar2 = (bool)(*pcVar1)();
      return bVar2;
    }
    bVar2 = UnityEngine_Shader__get_isSupported(s,(MethodInfo *)0x0);
    if (bVar2) {
      return true;
    }
    if (DAT_183441c15 == '\0') {
      FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
      FUN_1802b54c0(&StringLiteral_11415);
      DAT_183441c15 = '\x01';
    }
    message = StringLiteral_11415;
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      message = StringLiteral_11415;
    }
  }
  UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
  return false;
}

/* ==================== AmplifyColorEffect :: private bool CheckShaders() { } | RVA 0x393220 | VA 0x180393220 | Ghidra 函数: AmplifyColorEffect$$CheckShaders ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__CheckShaders(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = AmplifyColorEffect__CheckShader(__this,(__this->fields).shaderBase,(MethodInfo *)0x0);
  if (bVar1) {
    bVar1 = AmplifyColorEffect__CheckShader(__this,(__this->fields).shaderBlend,(MethodInfo *)0x0);
    if (bVar1) {
      bVar1 = AmplifyColorEffect__CheckShader
                        (__this,(__this->fields).shaderBlendCache,(MethodInfo *)0x0);
      if (bVar1) {
        bVar1 = AmplifyColorEffect__CheckShader
                          (__this,(__this->fields).shaderMask,(MethodInfo *)0x0);
        if (bVar1) {
          bVar1 = AmplifyColorEffect__CheckShader
                            (__this,(__this->fields).shaderMaskBlend,(MethodInfo *)0x0);
          if (bVar1) {
            bVar1 = AmplifyColorEffect__CheckShader
                              (__this,(__this->fields).shaderProcessOnly,(MethodInfo *)0x0);
            return bVar1;
          }
        }
      }
    }
  }
  return false;
}

/* ==================== AmplifyColorEffect :: private bool CheckSupport() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== AmplifyColorEffect :: private void OnEnable() { } | RVA 0x394550 | VA 0x180394550 | Ghidra 函数: AmplifyColorEffect$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__OnEnable(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Texture_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Texture_o *__this_00;
  UnityEngine_Texture_o *__this_01;
  
  if (DAT_183441c17 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11401);
    FUN_1802b54c0();
    DAT_183441c17 = '\x01';
  }
  iVar4 = UnityEngine_SystemInfo__GetGraphicsDeviceType__ICF2((MethodInfo *)0x0);
  if (iVar4 == 4) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11401,(MethodInfo *)0x0);
    (__this->fields).silentError = true;
    return;
  }
  bVar3 = AmplifyColorEffect__CreateMaterials(__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = (__this->fields).LutTexture;
  __this_00 = (UnityEngine_Texture_o *)0x0;
  __this_01 = __this_00;
  if ((pUVar1 != (UnityEngine_Texture_o *)0x0) &&
     (__this_01 = (UnityEngine_Texture_o *)0x0,
     pUVar1->klass == (UnityEngine_Texture_c *)UnityEngine_Texture2D_TypeInfo)) {
    __this_01 = pUVar1;
  }
  pUVar1 = (__this->fields).LutBlendTexture;
  if ((pUVar1 != (UnityEngine_Texture_o *)0x0) &&
     (pUVar1->klass == (UnityEngine_Texture_c *)UnityEngine_Texture2D_TypeInfo)) {
    __this_00 = pUVar1;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar3) {
    if (__this_01 == (UnityEngine_Texture_o *)0x0) goto LAB_1803946d7;
    iVar4 = UnityEngine_Texture__get_mipmapCount(__this_01,(MethodInfo *)0x0);
    if (1 < iVar4) goto LAB_180394674;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (!bVar3) {
    return;
  }
  if (__this_00 != (UnityEngine_Texture_o *)0x0) {
    iVar4 = UnityEngine_Texture__get_mipmapCount(__this_00,(MethodInfo *)0x0);
    if (iVar4 < 2) {
      return;
    }
LAB_180394674:
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_11408,(MethodInfo *)0x0);
    return;
  }
LAB_1803946d7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorEffect :: private void OnDisable() { } | RVA 0x394480 | VA 0x180394480 | Ghidra 函数: AmplifyColorEffect$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__OnDisable(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  AmplifyColorTriggerProxyBase_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  if (DAT_183441c18 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c18 = '\x01';
  }
  pAVar1 = (__this->fields).actualTriggerProxy;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pAVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pAVar1 = (__this->fields).actualTriggerProxy;
    if (pAVar1 == (AmplifyColorTriggerProxyBase_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pAVar1,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DestroyImmediate(obj,(MethodInfo *)0x0);
    (__this->fields).actualTriggerProxy = (AmplifyColorTriggerProxyBase_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).actualTriggerProxy);
  }
  AmplifyColorEffect__ReleaseMaterials(__this,(MethodInfo *)0x0);
  AmplifyColorEffect__ReleaseTextures(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AmplifyColorEffect :: private void VolumesBlendTo(Texture blendTargetLUT, float blendTimeInSec) { } | RVA 0x3969A0 | VA 0x1803969A0 | Ghidra 函数: AmplifyColorEffect$$VolumesBlendTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__VolumesBlendTo
               (AmplifyColorEffect_o *__this,UnityEngine_Texture_o *blendTargetLUT,
               float blendTimeInSec,MethodInfo *method)

{
  (__this->fields).volumesLutBlendTexture = blendTargetLUT;
  thunk_FUN_180331db0(&(__this->fields).volumesLutBlendTexture);
  (__this->fields).volumesBlendingTime = blendTimeInSec;
  (__this->fields).volumesBlendingTimeCountdown = blendTimeInSec;
  (__this->fields).volumesBlendAmount = 0.0;
  (__this->fields).volumesBlending = true;
  return;
}

/* ==================== AmplifyColorEffect :: public void BlendTo(Texture blendTargetLUT, float blendTimeInSec, Action onFinishBlend) { } | RVA 0x392E20 | VA 0x180392E20 | Ghidra 函数: AmplifyColorEffect$$BlendTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__BlendTo
               (AmplifyColorEffect_o *__this,UnityEngine_Texture_o *blendTargetLUT,
               float blendTimeInSec,System_Action_o *onFinishBlend,MethodInfo *method)

{
  (__this->fields).LutBlendTexture = blendTargetLUT;
  thunk_FUN_180331db0(&(__this->fields).LutBlendTexture);
  (__this->fields).BlendAmount = 0.0;
  (__this->fields).onFinishBlend = onFinishBlend;
  thunk_FUN_180331db0(&(__this->fields).onFinishBlend,onFinishBlend);
  (__this->fields).blendingTime = blendTimeInSec;
  (__this->fields).blendingTimeCountdown = blendTimeInSec;
  (__this->fields).blending = true;
  return;
}

/* ==================== AmplifyColorEffect :: private void CheckCamera() { } | RVA 0x392E90 | VA 0x180392E90 | Ghidra 函数: AmplifyColorEffect$$CheckCamera ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__CheckCamera(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  UnityEngine_Camera_o *pUVar4;
  
  if (DAT_183441c19 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Camera>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c19 = '\x01';
  }
  pUVar4 = (__this->fields).ownerCamera;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar4 = (UnityEngine_Camera_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Camera>__);
    (__this->fields).ownerCamera = pUVar4;
    thunk_FUN_180331db0(&(__this->fields).ownerCamera);
  }
  if ((__this->fields).UseDepthMask != false) {
    pUVar4 = (__this->fields).ownerCamera;
    if (pUVar4 == (UnityEngine_Camera_o *)0x0) {
LAB_180392f56:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar3 = UnityEngine_Camera__get_depthTextureMode(pUVar4,(MethodInfo *)0x0);
    if ((uVar3 & 1) == 0) {
      pUVar4 = (__this->fields).ownerCamera;
      if (pUVar4 == (UnityEngine_Camera_o *)0x0) goto LAB_180392f56;
      uVar3 = UnityEngine_Camera__get_depthTextureMode(pUVar4,(MethodInfo *)0x0);
      UnityEngine_Camera__set_depthTextureMode(pUVar4,uVar3 | 1,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== AmplifyColorEffect :: private void Start() { } | RVA 0x395750 | VA 0x180395750 | Ghidra 函数: AmplifyColorEffect$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__Start(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  float fVar1;
  AmplifyColor_VolumeEffectFlags_o *__this_00;
  code *pcVar2;
  AmplifyColor_VolumeEffect_o *pAVar3;
  
  if ((__this->fields).silentError == false) {
    AmplifyColorEffect__CheckCamera(__this,(MethodInfo *)0x0);
    (__this->fields).worldLUT = (__this->fields).LutTexture;
    thunk_FUN_180331db0(&(__this->fields).worldLUT);
    __this_00 = (__this->fields).EffectFlags;
    if (__this_00 == (AmplifyColor_VolumeEffectFlags_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pAVar3 = AmplifyColor_VolumeEffectFlags__GenerateEffectData(__this_00,__this,(MethodInfo *)0x0);
    (__this->fields).worldVolumeEffects = pAVar3;
    thunk_FUN_180331db0(&(__this->fields).worldVolumeEffects,pAVar3);
    pAVar3 = (__this->fields).worldVolumeEffects;
    (__this->fields).currentVolumeEffects = pAVar3;
    thunk_FUN_180331db0(&(__this->fields).currentVolumeEffects,pAVar3);
    (__this->fields).blendVolumeEffects = pAVar3;
    thunk_FUN_180331db0(&(__this->fields).blendVolumeEffects,pAVar3);
    fVar1 = (__this->fields).Exposure;
    (__this->fields).currentExposure = fVar1;
    (__this->fields).blendExposure = fVar1;
    (__this->fields).worldExposure = (__this->fields).Exposure;
  }
  return;
}

/* ==================== AmplifyColorEffect :: private void Update() { } | RVA 0x396350 | VA 0x180396350 | Ghidra 函数: AmplifyColorEffect$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__Update(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  System_Action_o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  AmplifyColor_VolumeEffect_o *__this_00;
  UnityEngine_RenderTexture_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  UnityEngine_Object_o *pUVar7;
  System_String_o *pSVar8;
  UnityEngine_Object_o *x;
  AmplifyColorTriggerProxyBase_o *pAVar9;
  MethodInfo *method_00;
  float fVar10;
  float fVar11;
  
  if (DAT_183441c1a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Collider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10684);
    DAT_183441c1a = '\x01';
  }
  if ((__this->fields).silentError != false) {
    return;
  }
  AmplifyColorEffect__CheckCamera(__this,(MethodInfo *)0x0);
  bVar6 = false;
  if ((__this->fields).volumesBlending == false) {
    fVar10 = (__this->fields).volumesBlendAmount;
    if (fVar10 < 0.0) {
      fVar10 = 0.0;
    }
    else if (1.0 < fVar10) {
      (__this->fields).volumesBlendAmount = 1.0;
      goto LAB_180396489;
    }
    (__this->fields).volumesBlendAmount = fVar10;
  }
  else {
    fVar10 = (__this->fields).volumesBlendingTimeCountdown;
    (__this->fields).volumesBlendAmount =
         ((__this->fields).volumesBlendingTime - (__this->fields).volumesBlendingTimeCountdown) /
         (__this->fields).volumesBlendingTime;
    fVar11 = UnityEngine_Time__get_smoothDeltaTime((MethodInfo *)0x0);
    (__this->fields).volumesBlendingTimeCountdown = fVar10 - fVar11;
    if (1.0 <= (__this->fields).volumesBlendAmount) {
      (__this->fields).volumesBlendAmount = 1.0;
      bVar6 = true;
    }
  }
LAB_180396489:
  if ((__this->fields).blending == false) {
    fVar10 = (__this->fields).BlendAmount;
    if (fVar10 < 0.0) {
      fVar10 = 0.0;
    }
    else if (1.0 < fVar10) {
      (__this->fields).BlendAmount = 1.0;
      goto LAB_18039654a;
    }
    (__this->fields).BlendAmount = fVar10;
  }
  else {
    fVar10 = (__this->fields).blendingTimeCountdown;
    (__this->fields).BlendAmount =
         ((__this->fields).blendingTime - (__this->fields).blendingTimeCountdown) /
         (__this->fields).blendingTime;
    fVar11 = UnityEngine_Time__get_smoothDeltaTime((MethodInfo *)0x0);
    (__this->fields).blendingTimeCountdown = fVar10 - fVar11;
    if (1.0 <= (__this->fields).BlendAmount) {
      (__this->fields).LutTexture = (__this->fields).LutBlendTexture;
      thunk_FUN_180331db0(&(__this->fields).LutTexture);
      (__this->fields).BlendAmount = 0.0;
      (__this->fields).blending = false;
      (__this->fields).LutBlendTexture = (UnityEngine_Texture_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).LutBlendTexture);
      if ((__this->fields).onFinishBlend != (System_Action_o *)0x0) {
        pSVar1 = (__this->fields).onFinishBlend;
        (*(code *)(pSVar1->fields).super.super.invoke_impl)
                  ((pSVar1->fields).super.super.method_code);
      }
    }
  }
LAB_18039654a:
  pAVar9 = (__this->fields).actualTriggerProxy;
  if ((__this->fields).UseVolumes == false) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pAVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pAVar9 = (__this->fields).actualTriggerProxy;
      if (pAVar9 == (AmplifyColorTriggerProxyBase_o *)0x0) goto LAB_180396818;
      pUVar7 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pAVar9,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__DestroyImmediate(pUVar7,(MethodInfo *)0x0);
      (__this->fields).actualTriggerProxy = (AmplifyColorTriggerProxyBase_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).actualTriggerProxy,0);
    }
  }
  else {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pAVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
      pSVar8 = System_String__Concat(pSVar8,StringLiteral_10684,(MethodInfo *)0x0);
      pUVar7 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)pUVar7,pSVar8,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_Object_o *)0x0) goto LAB_180396818;
      UnityEngine_Object__set_hideFlags(pUVar7,0x3d,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).TriggerVolumeProxy;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        pUVar2 = (__this->fields).TriggerVolumeProxy;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_180396818;
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)pUVar2,
                       (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Collider2D>__)
        ;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        method_00 = Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy2D>__;
        if (!bVar5) goto LAB_1803966d4;
      }
      else {
LAB_1803966d4:
        method_00 = Method_UnityEngine_GameObject_AddComponent<AmplifyColorTriggerProxy>__;
      }
      pAVar9 = (AmplifyColorTriggerProxyBase_o *)
               UnityEngine_GameObject__AddComponent<object>
                         ((UnityEngine_GameObject_o *)pUVar7,(MethodInfo_900DA0 *)method_00);
      (__this->fields).actualTriggerProxy = pAVar9;
      thunk_FUN_180331db0(&(__this->fields).actualTriggerProxy,pAVar9);
      pAVar9 = (__this->fields).actualTriggerProxy;
      if (pAVar9 == (AmplifyColorTriggerProxyBase_o *)0x0) goto LAB_180396818;
      (pAVar9->fields).OwnerEffect = __this;
      thunk_FUN_180331db0(&(pAVar9->fields).OwnerEffect);
    }
    AmplifyColorEffect__UpdateVolumes(__this,(MethodInfo *)0x0);
  }
  if (bVar6) {
    (__this->fields).LutTexture = (__this->fields).volumesLutBlendTexture;
    thunk_FUN_180331db0(&(__this->fields).LutTexture);
    (__this->fields).volumesBlendAmount = 0.0;
    (__this->fields).volumesBlending = false;
    (__this->fields).volumesLutBlendTexture = (UnityEngine_Texture_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).volumesLutBlendTexture,0);
    (__this->fields).currentVolumeEffects = (__this->fields).blendVolumeEffects;
    (__this->fields).effectVolumesBlendAdjust = 0.0;
    thunk_FUN_180331db0(&(__this->fields).currentVolumeEffects);
    __this_00 = (__this->fields).currentVolumeEffects;
    if (__this_00 == (AmplifyColor_VolumeEffect_o *)0x0) {
LAB_180396818:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    AmplifyColor_VolumeEffect__SetValues(__this_00,__this,(MethodInfo *)0x0);
    (__this->fields).currentExposure = (__this->fields).blendExposure;
    if ((__this->fields).blendingFromMidBlend != false) {
      pUVar3 = (__this->fields).midBlendLUT;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar6) {
        pUVar3 = (__this->fields).midBlendLUT;
        if (pUVar3 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180396818;
        UnityEngine_RenderTexture__DiscardContents(pUVar3,(MethodInfo *)0x0);
      }
    }
    (__this->fields).blendingFromMidBlend = false;
  }
  return;
}

/* ==================== AmplifyColorEffect :: public void EnterVolume(AmplifyColorVolumeBase volume) { } | RVA 0x394310 | VA 0x180394310 | Ghidra 函数: AmplifyColorEffect$$EnterVolume ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__EnterVolume
               (AmplifyColorEffect_o *__this,AmplifyColorVolumeBase_o *volume,MethodInfo *method)

{
  System_Collections_Generic_List_AmplifyColorVolumeBase__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441c1b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Insert__);
    DAT_183441c1b = '\x01';
  }
  pSVar1 = (__this->fields).enteredVolumes;
  if (pSVar1 != (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)volume,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
    if (!bVar3) {
      pSVar1 = (__this->fields).enteredVolumes;
      if (pSVar1 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0)
      goto LAB_18039438f;
      System_Collections_Generic_List<object>__Insert
                ((System_Collections_Generic_List_object__o *)pSVar1,0,(Il2CppObject *)volume,
                 (MethodInfo_13D5D10 *)
                 Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Insert__);
    }
    return;
  }
LAB_18039438f:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorEffect :: public void ExitVolume(AmplifyColorVolumeBase volume) { } | RVA 0x3943A0 | VA 0x1803943A0 | Ghidra 函数: AmplifyColorEffect$$ExitVolume ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__ExitVolume
               (AmplifyColorEffect_o *__this,AmplifyColorVolumeBase_o *volume,MethodInfo *method)

{
  System_Collections_Generic_List_AmplifyColorVolumeBase__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183441c1c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Remove__);
    DAT_183441c1c = '\x01';
  }
  pSVar1 = (__this->fields).enteredVolumes;
  if (pSVar1 != (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)volume,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Contains__);
    if (bVar3) {
      pSVar1 = (__this->fields).enteredVolumes;
      if (pSVar1 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0)
      goto LAB_18039441d;
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)volume,
                 (MethodInfo_13D6E10 *)
                 Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_Remove__);
    }
    return;
  }
LAB_18039441d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorEffect :: private void UpdateVolumes() { } | RVA 0x395A20 | VA 0x180395A20 | Ghidra 函数: AmplifyColorEffect$$UpdateVolumes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__UpdateVolumes(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  float *pfVar1;
  AmplifyColorTriggerProxyBase_o *pAVar2;
  System_Collections_Generic_List_AmplifyColorVolumeBase__o *pSVar3;
  UnityEngine_RenderTexture_o *pUVar4;
  AmplifyColor_VolumeEffectContainer_o *__this_00;
  code *pcVar5;
  bool bVar6;
  int32_t value;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  AmplifyColorVolumeBase_o *pAVar9;
  AmplifyColor_VolumeEffect_o *pAVar10;
  int index;
  UnityEngine_Material_o *pUVar11;
  int iVar12;
  UnityEngine_Texture_o *x;
  AmplifyColorVolumeBase_o *x_00;
  UnityEngine_Texture_o *pUVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  if (DAT_183441c1d == '\0') {
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15488);
    FUN_1802b54c0(&StringLiteral_14907);
    FUN_1802b54c0(&StringLiteral_14900);
    DAT_183441c1d = '\x01';
  }
  pAVar9 = (AmplifyColorVolumeBase_o *)0x0;
  if ((__this->fields).volumesBlending != false) {
    pfVar1 = &(__this->fields).effectVolumesBlendAdjust;
    pAVar10 = (__this->fields).currentVolumeEffects;
    if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
      fVar16 = 1.0;
    }
    else {
      fVar16 = ((__this->fields).volumesBlendAmount - (__this->fields).effectVolumesBlendAdjust) /
               (1.0 - (__this->fields).effectVolumesBlendAdjust);
    }
    if (fVar16 < 0.0) {
      fVar16 = 0.0;
    }
    else if (1.0 < fVar16) {
      fVar16 = 1.0;
    }
    if (pAVar10 == (AmplifyColor_VolumeEffect_o *)0x0) goto LAB_180396348;
    AmplifyColor_VolumeEffect__BlendValues
              (pAVar10,__this,(__this->fields).blendVolumeEffects,fVar16,(MethodInfo *)0x0);
    if ((__this->fields).volumesBlending != false) {
      pfVar1 = &(__this->fields).effectVolumesBlendAdjust;
      fVar16 = (__this->fields).currentExposure;
      if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
        fVar15 = 1.0;
      }
      else {
        fVar15 = ((__this->fields).volumesBlendAmount - (__this->fields).effectVolumesBlendAdjust) /
                 (1.0 - (__this->fields).effectVolumesBlendAdjust);
      }
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      (__this->fields).Exposure = ((__this->fields).blendExposure - fVar16) * fVar15 + fVar16;
    }
  }
  pUVar7 = (__this->fields).TriggerVolumeProxy;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  }
  else {
    pUVar7 = (__this->fields).TriggerVolumeProxy;
  }
  pAVar2 = (__this->fields).actualTriggerProxy;
  if ((pAVar2 == (AmplifyColorTriggerProxyBase_o *)0x0) ||
     (pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pAVar2,(MethodInfo *)0x0),
     pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_180396348;
  pUVar8 = UnityEngine_Transform__GetParent__ICF3(pUVar8,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)pUVar7,(MethodInfo *)0x0
                    );
  if (bVar6) {
    pAVar2 = (__this->fields).actualTriggerProxy;
    if (pAVar2 == (AmplifyColorTriggerProxyBase_o *)0x0) {
LAB_180396348:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pAVar2->fields).Reference = pUVar7;
    thunk_FUN_180331db0(&(pAVar2->fields).Reference);
    pAVar2 = (__this->fields).actualTriggerProxy;
    if ((((pAVar2 == (AmplifyColorTriggerProxyBase_o *)0x0) ||
         (__this_01 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pAVar2,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_Transform_o *)0x0)) ||
        (__this_02 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0),
        __this_02 == (UnityEngine_GameObject_o *)0x0)) ||
       (value = UnityEngine_GameObject__get_layer(__this_02,(MethodInfo *)0x0),
       __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180396348;
    UnityEngine_GameObject__set_layer(__this_01,value,(MethodInfo *)0x0);
  }
  pSVar3 = (__this->fields).enteredVolumes;
  iVar12 = -0x80000000;
  x_00 = pAVar9;
  while( true ) {
    if (pSVar3 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0)
    goto LAB_180396348;
    index = (int)pAVar9;
    if ((pSVar3->fields)._size <= index) break;
    pSVar3 = (__this->fields).enteredVolumes;
    if ((pSVar3 == (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)0x0) ||
       (pAVar9 = (AmplifyColorVolumeBase_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar3,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<AmplifyColorVolumeBase>_get_Item__
                           ), pAVar9 == (AmplifyColorVolumeBase_o *)0x0)) goto LAB_180396348;
    if (iVar12 < (pAVar9->fields).Priority) {
      iVar12 = (pAVar9->fields).Priority;
      x_00 = pAVar9;
    }
    pSVar3 = (__this->fields).enteredVolumes;
    pAVar9 = (AmplifyColorVolumeBase_o *)(ulonglong)(index + 1);
  }
  pAVar9 = (__this->fields).currentVolumeLut;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)pAVar9,(MethodInfo *)0x0);
  if (!bVar6) {
    return;
  }
  (__this->fields).currentVolumeLut = x_00;
  thunk_FUN_180331db0(&(__this->fields).currentVolumeLut);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    x = (__this->fields).worldLUT;
  }
  else {
    if (x_00 == (AmplifyColorVolumeBase_o *)0x0) goto LAB_180396348;
    x = (UnityEngine_Texture_o *)(x_00->fields).LutTexture;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    fVar16 = (__this->fields).ExitVolumeBlendTime;
  }
  else {
    if (x_00 == (AmplifyColorVolumeBase_o *)0x0) goto LAB_180396348;
    fVar16 = (x_00->fields).EnterBlendTime;
  }
  if ((__this->fields).volumesBlending != false) {
    if ((__this->fields).blendingFromMidBlend == false) {
      pUVar13 = (__this->fields).LutTexture;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar13,(MethodInfo *)0x0
                        );
      if (!bVar6) goto LAB_180395faa;
      (__this->fields).LutTexture = (__this->fields).volumesLutBlendTexture;
      thunk_FUN_180331db0(&(__this->fields).LutTexture);
      (__this->fields).volumesLutBlendTexture = x;
      thunk_FUN_180331db0(&(__this->fields).volumesLutBlendTexture,x);
      pfVar1 = &(__this->fields).effectVolumesBlendAdjust;
      fVar15 = (__this->fields).volumesBlendingTime;
      fVar17 = (__this->fields).volumesBlendingTime;
      (__this->fields).volumesBlendingTime = fVar16;
      (__this->fields).volumesBlendingTimeCountdown =
           ((fVar15 - (__this->fields).volumesBlendingTimeCountdown) / fVar17) * fVar16;
      if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
        fVar16 = 1.0;
      }
      else {
        fVar16 = ((__this->fields).volumesBlendAmount - (__this->fields).effectVolumesBlendAdjust) /
                 (1.0 - (__this->fields).effectVolumesBlendAdjust);
      }
      if (fVar16 < 0.0) {
        fVar16 = 0.0;
      }
      else if (1.0 < fVar16) {
        fVar16 = 1.0;
      }
      pAVar10 = AmplifyColor_VolumeEffect__BlendValuesToVolumeEffect
                          ((__this->fields).EffectFlags,(__this->fields).currentVolumeEffects,
                           (__this->fields).blendVolumeEffects,fVar16,(MethodInfo *)0x0);
      (__this->fields).currentVolumeEffects = pAVar10;
      thunk_FUN_180331db0(&(__this->fields).currentVolumeEffects);
      pfVar1 = &(__this->fields).effectVolumesBlendAdjust;
      fVar16 = (__this->fields).currentExposure;
      if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
        fVar15 = 1.0;
      }
      else {
        fVar15 = ((__this->fields).volumesBlendAmount - (__this->fields).effectVolumesBlendAdjust) /
                 (1.0 - (__this->fields).effectVolumesBlendAdjust);
      }
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      fVar17 = 1.0 - (__this->fields).volumesBlendAmount;
      (__this->fields).effectVolumesBlendAdjust = 1.0 - (__this->fields).volumesBlendAmount;
      (__this->fields).currentExposure = ((__this->fields).blendExposure - fVar16) * fVar15 + fVar16
      ;
      goto LAB_180396237;
    }
LAB_180395faa:
    if ((__this->fields).volumesBlending == false) goto LAB_180396205;
    pUVar11 = (__this->fields).materialBlendCache;
    if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
    UnityEngine_Material__SetFloat
              (pUVar11,StringLiteral_14900,(__this->fields).volumesBlendAmount,(MethodInfo *)0x0);
    if ((__this->fields).blendingFromMidBlend == false) {
      pUVar11 = (__this->fields).materialBlendCache;
      if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
      pUVar13 = (__this->fields).LutTexture;
    }
    else {
      pUVar13 = (UnityEngine_Texture_o *)(__this->fields).midBlendLUT;
      pUVar4 = (__this->fields).blendCacheLut;
      if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Graphics__Blit(pUVar13,pUVar4,(MethodInfo *)0x0);
      pUVar11 = (__this->fields).materialBlendCache;
      if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
      pUVar13 = (UnityEngine_Texture_o *)(__this->fields).blendCacheLut;
    }
    UnityEngine_Material__SetTexture(pUVar11,StringLiteral_15488,pUVar13,(MethodInfo *)0x0);
    pUVar11 = (__this->fields).materialBlendCache;
    pUVar13 = (__this->fields).volumesLutBlendTexture;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    lVar14 = 0x158;
    if (!bVar6) {
      lVar14 = 200;
    }
    if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_180396348;
    UnityEngine_Material__SetTexture
              (pUVar11,StringLiteral_14907,
               *(UnityEngine_Texture_o **)((longlong)&__this->klass + lVar14),(MethodInfo *)0x0);
    pUVar13 = (UnityEngine_Texture_o *)(__this->fields).midBlendLUT;
    pUVar11 = (__this->fields).materialBlendCache;
    if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Graphics__Blit
              (pUVar13,(UnityEngine_RenderTexture_o *)pUVar13,pUVar11,(MethodInfo *)0x0);
    pUVar4 = (__this->fields).blendCacheLut;
    if (pUVar4 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_180396348;
    UnityEngine_RenderTexture__DiscardContents(pUVar4,(MethodInfo *)0x0);
    pfVar1 = &(__this->fields).effectVolumesBlendAdjust;
    if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
      fVar15 = 1.0;
    }
    else {
      fVar15 = ((__this->fields).volumesBlendAmount - (__this->fields).effectVolumesBlendAdjust) /
               (1.0 - (__this->fields).effectVolumesBlendAdjust);
    }
    if (fVar15 < 0.0) {
      fVar15 = 0.0;
    }
    else if (1.0 < fVar15) {
      fVar15 = 1.0;
    }
    pAVar10 = AmplifyColor_VolumeEffect__BlendValuesToVolumeEffect
                        ((__this->fields).EffectFlags,(__this->fields).currentVolumeEffects,
                         (__this->fields).blendVolumeEffects,fVar15,(MethodInfo *)0x0);
    (__this->fields).currentVolumeEffects = pAVar10;
    thunk_FUN_180331db0(&(__this->fields).currentVolumeEffects,pAVar10);
    pfVar1 = &(__this->fields).effectVolumesBlendAdjust;
    fVar15 = (__this->fields).currentExposure;
    if (0.99 < *pfVar1 || *pfVar1 == 0.99) {
      fVar17 = 1.0;
    }
    else {
      fVar17 = ((__this->fields).volumesBlendAmount - (__this->fields).effectVolumesBlendAdjust) /
               (1.0 - (__this->fields).effectVolumesBlendAdjust);
    }
    if (fVar17 < 0.0) {
      fVar17 = 0.0;
    }
    else if (1.0 < fVar17) {
      fVar17 = 1.0;
    }
    if (fVar17 < 0.0) {
      fVar17 = 0.0;
    }
    else if (1.0 < fVar17) {
      fVar17 = 1.0;
    }
    (__this->fields).effectVolumesBlendAdjust = 0.0;
    (__this->fields).blendingFromMidBlend = true;
    (__this->fields).currentExposure = ((__this->fields).blendExposure - fVar15) * fVar17 + fVar15;
  }
LAB_180396205:
  (__this->fields).volumesLutBlendTexture = x;
  thunk_FUN_180331db0(&(__this->fields).volumesLutBlendTexture);
  (__this->fields).volumesBlendingTime = fVar16;
  fVar17 = 0.0;
  (__this->fields).volumesBlendingTimeCountdown = fVar16;
  (__this->fields).volumesBlending = true;
LAB_180396237:
  (__this->fields).volumesBlendAmount = fVar17;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pAVar10 = (__this->fields).worldVolumeEffects;
  }
  else {
    if ((x_00 == (AmplifyColorVolumeBase_o *)0x0) ||
       (__this_00 = (x_00->fields).EffectContainer,
       __this_00 == (AmplifyColor_VolumeEffectContainer_o *)0x0)) goto LAB_180396348;
    pAVar10 = AmplifyColor_VolumeEffectContainer__FindVolumeEffect
                        (__this_00,__this,(MethodInfo *)0x0);
  }
  (__this->fields).blendVolumeEffects = pAVar10;
  thunk_FUN_180331db0(&(__this->fields).blendVolumeEffects);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    fVar16 = (__this->fields).worldExposure;
  }
  else {
    if (x_00 == (AmplifyColorVolumeBase_o *)0x0) goto LAB_180396348;
    fVar16 = (x_00->fields).Exposure;
  }
  (__this->fields).blendExposure = fVar16;
  if ((__this->fields).blendVolumeEffects == (AmplifyColor_VolumeEffect_o *)0x0) {
    (__this->fields).blendVolumeEffects = (__this->fields).worldVolumeEffects;
    thunk_FUN_180331db0(&(__this->fields).blendVolumeEffects);
  }
  return;
}

/* ==================== AmplifyColorEffect :: private void SetupShader() { } | RVA 0x395590 | VA 0x180395590 | Ghidra 函数: AmplifyColorEffect$$SetupShader ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__SetupShader(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int32_t iVar4;
  UnityEngine_Shader_o *pUVar5;
  uint uVar6;
  
  if (DAT_183441c1e == '\0') {
    FUN_1802b54c0(&StringLiteral_4748);
    FUN_1802b54c0(&StringLiteral_4762);
    FUN_1802b54c0(&StringLiteral_4755);
    FUN_1802b54c0(&StringLiteral_4734);
    FUN_1802b54c0(&StringLiteral_4741);
    FUN_1802b54c0(&StringLiteral_4769);
    FUN_1802b54c0(&StringLiteral_4776);
    FUN_1802b54c0();
    DAT_183441c1e = '\x01';
  }
  iVar4 = UnityEngine_QualitySettings__get_activeColorSpace((MethodInfo *)0x0);
  (__this->fields).colorSpace = iVar4;
  (__this->fields).qualityLevel = (__this->fields).QualityLevel;
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4727,(MethodInfo *)0x0);
  (__this->fields).shaderBase = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).shaderBase);
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4734,(MethodInfo *)0x0);
  (__this->fields).shaderBlend = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).shaderBlend);
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4741,(MethodInfo *)0x0);
  (__this->fields).shaderBlendCache = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).shaderBlendCache);
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4762,(MethodInfo *)0x0);
  (__this->fields).shaderMask = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).shaderMask);
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4769,(MethodInfo *)0x0);
  (__this->fields).shaderMaskBlend = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).shaderMaskBlend);
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4748,(MethodInfo *)0x0);
  (__this->fields).shaderDepthMask = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).shaderDepthMask);
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4755,(MethodInfo *)0x0);
  (__this->fields).shaderDepthMaskBlend = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).shaderDepthMaskBlend);
  pUVar5 = UnityEngine_Shader__Find(StringLiteral_4776,(MethodInfo *)0x0);
  (__this->fields).shaderProcessOnly = pUVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).shaderProcessOnly >> 0xc);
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

/* ==================== AmplifyColorEffect :: private void ReleaseMaterials() { } | RVA 0x395100 | VA 0x180395100 | Ghidra 函数: AmplifyColorEffect$$ReleaseMaterials ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__ReleaseMaterials(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  if (DAT_183441c1f == '\0') {
    FUN_1802b54c0(&Method_AmplifyColorEffect_SafeRelease<Material>__);
    DAT_183441c1f = '\x01';
  }
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialBase,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialBlend,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialBlendCache,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialMask,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialMaskBlend,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialDepthMask,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialDepthMaskBlend,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).materialProcessOnly,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Material>__);
  return;
}

/* ==================== AmplifyColorEffect :: private Texture2D CreateDefaultLut() { } | RVA 0x3936E0 | VA 0x1803936E0 | Ghidra 函数: AmplifyColorEffect$$CreateDefaultLut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
AmplifyColorEffect__CreateDefaultLut(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Texture_o *pUVar1;
  code *pcVar2;
  UnityEngine_Texture2D_o *pUVar3;
  UnityEngine_Color32_array *colors;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int32_t *piVar9;
  int iVar10;
  int32_t *piVar11;
  int iVar12;
  float fVar13;
  undefined4 uStackX_18;
  
  if (DAT_183441c20 == '\0') {
    FUN_1802b54c0(&UnityEngine_Color32___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14192);
    DAT_183441c20 = '\x01';
  }
  pUVar3 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
  UnityEngine_Texture2D___ctor(pUVar3,0x400,0x20,3,false,true,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
    UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x3d,(MethodInfo *)0x0);
    (__this->fields).defaultLut = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).defaultLut,pUVar3);
    pUVar3 = (__this->fields).defaultLut;
    if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
      UnityEngine_Object__set_name
                ((UnityEngine_Object_o *)pUVar3,StringLiteral_14192,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).defaultLut;
      if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
        UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x34,(MethodInfo *)0x0);
        pUVar1 = (UnityEngine_Texture_o *)(__this->fields).defaultLut;
        if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
          UnityEngine_Texture__set_anisoLevel(pUVar1,1,(MethodInfo *)0x0);
          pUVar1 = (UnityEngine_Texture_o *)(__this->fields).defaultLut;
          if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
            UnityEngine_Texture__set_filterMode(pUVar1,1,(MethodInfo *)0x0);
            colors = (UnityEngine_Color32_array *)
                     FUN_1802b4870(UnityEngine_Color32___TypeInfo,0x8000);
            iVar7 = 0;
            iVar8 = 0;
            do {
              iVar6 = 0;
              piVar9 = &colors->m_Items[0].fields.rgba + iVar8;
              iVar12 = iVar8;
              do {
                iVar4 = 0;
                piVar11 = piVar9;
                do {
                  iVar5 = (int)(((float)iVar6 / 31.0) * 255.0);
                  fVar13 = ((float)iVar4 / 31.0) * 255.0;
                  uStackX_18 = CONCAT13(0xff,CONCAT12((char)(int)(((float)iVar7 / 31.0) * 255.0),
                                                      (short)CONCAT21(0xff00,(char)iVar5) << 8));
                  iVar10 = (int)fVar13;
                  uStackX_18 = CONCAT31(uStackX_18._1_3_,(char)iVar10);
                  if (colors == (UnityEngine_Color32_array *)0x0) goto LAB_180393949;
                  if (*(uint *)&colors->max_length <= (uint)(iVar12 + iVar4)) {
                    FUN_1802b5700(fVar13,iVar5,iVar10,0);
                    pcVar2 = (code *)swi(3);
                    pUVar3 = (UnityEngine_Texture2D_o *)(*pcVar2)();
                    return pUVar3;
                  }
                  iVar4 = iVar4 + 1;
                  *piVar11 = uStackX_18;
                  piVar11 = piVar11 + 1;
                } while (iVar4 < 0x20);
                iVar6 = iVar6 + 1;
                iVar12 = iVar12 + 0x400;
                piVar9 = piVar9 + 0x400;
              } while (iVar6 < 0x20);
              iVar7 = iVar7 + 1;
              iVar8 = iVar8 + 0x20;
            } while (iVar8 < 0x400);
            pUVar3 = (__this->fields).defaultLut;
            if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
              UnityEngine_Texture2D__SetPixels32(pUVar3,colors,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).defaultLut;
              if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
                UnityEngine_Texture2D__Apply(pUVar3,(MethodInfo *)0x0);
                return (__this->fields).defaultLut;
              }
            }
          }
        }
      }
    }
  }
LAB_180393949:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Texture2D_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== AmplifyColorEffect :: private Texture2D CreateDepthCurveLut() { } | RVA 0x393960 | VA 0x180393960 | Ghidra 函数: AmplifyColorEffect$$CreateDepthCurveLut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
AmplifyColorEffect__CreateDepthCurveLut(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Texture_o *pUVar1;
  code *pcVar2;
  UnityEngine_Texture2D_o *pUVar3;
  UnityEngine_Color32_array *pUVar4;
  
  if (DAT_183441c21 == '\0') {
    FUN_1802b54c0(&Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
    FUN_1802b54c0(&UnityEngine_Color32___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14430);
    DAT_183441c21 = '\x01';
  }
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).depthCurveLut,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
  pUVar3 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
  UnityEngine_Texture2D___ctor(pUVar3,0x400,1,1,false,true,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
    UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x3d,(MethodInfo *)0x0);
    (__this->fields).depthCurveLut = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).depthCurveLut,pUVar3);
    pUVar3 = (__this->fields).depthCurveLut;
    if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
      UnityEngine_Object__set_name
                ((UnityEngine_Object_o *)pUVar3,StringLiteral_14430,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).depthCurveLut;
      if (pUVar3 != (UnityEngine_Texture2D_o *)0x0) {
        UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x34,(MethodInfo *)0x0);
        pUVar1 = (UnityEngine_Texture_o *)(__this->fields).depthCurveLut;
        if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
          UnityEngine_Texture__set_anisoLevel(pUVar1,1,(MethodInfo *)0x0);
          pUVar1 = (UnityEngine_Texture_o *)(__this->fields).depthCurveLut;
          if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
            UnityEngine_Texture__set_wrapMode(pUVar1,1,(MethodInfo *)0x0);
            pUVar1 = (UnityEngine_Texture_o *)(__this->fields).depthCurveLut;
            if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
              UnityEngine_Texture__set_filterMode(pUVar1,1,(MethodInfo *)0x0);
              pUVar4 = (UnityEngine_Color32_array *)
                       FUN_1802b4870(UnityEngine_Color32___TypeInfo,0x400);
              (__this->fields).depthCurveColors = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).depthCurveColors,pUVar4);
              return (__this->fields).depthCurveLut;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Texture2D_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== AmplifyColorEffect :: private void UpdateDepthCurveLut() { } | RVA 0x395820 | VA 0x180395820 | Ghidra 函数: AmplifyColorEffect$$UpdateDepthCurveLut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__UpdateDepthCurveLut(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Texture2D_o *pUVar1;
  UnityEngine_Color32_array *pUVar2;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float fVar7;
  double dVar8;
  float time;
  
  if (DAT_183441c22 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c22 = '\x01';
  }
  pUVar1 = (__this->fields).depthCurveLut;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    AmplifyColorEffect__CreateDepthCurveLut(__this,(MethodInfo *)0x0);
  }
  uVar5 = 0;
  time = 0.0;
  uVar6 = uVar5;
  do {
    pUVar2 = (__this->fields).depthCurveColors;
    if ((pUVar2 == (UnityEngine_Color32_array *)0x0) ||
       (__this_00 = (__this->fields).DepthMaskCurve,
       __this_00 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_1803959df;
    fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_00,time,(MethodInfo *)0x0);
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (fVar7 != 1.0) {
      fVar7 = 1.0;
    }
    if (DAT_183441c97 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c97 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (*(uint *)&pUVar2->max_length <= (uint)uVar6) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    dVar8 = (double)FUN_18034a680((double)(fVar7 * 255.0));
    uVar6 = (ulonglong)((uint)uVar6 + 1);
    time = time + 0.0009775171;
    *(char *)((longlong)&pUVar2->m_Items[0].fields.rgba + uVar5 + 3) = (char)(int)dVar8;
    uVar5 = uVar5 + 4;
  } while ((longlong)uVar5 < 0x1000);
  pUVar1 = (__this->fields).depthCurveLut;
  if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
    UnityEngine_Texture2D__SetPixels32(pUVar1,(__this->fields).depthCurveColors,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).depthCurveLut;
    if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
      UnityEngine_Texture2D__Apply(pUVar1,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1803959df:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmplifyColorEffect :: private void CheckUpdateDepthCurveLut() { } | RVA 0x3932D0 | VA 0x1803932D0 | Ghidra 函数: AmplifyColorEffect$$CheckUpdateDepthCurveLut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__CheckUpdateDepthCurveLut(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Texture2D_o *pUVar1;
  UnityEngine_Color32_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  int32_t iVar6;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *pUVar7;
  byte bVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  undefined auVar15 [16];
  
  if (DAT_183441c23 == '\0') {
    FUN_1802b54c0(&UnityEngine_AnimationCurve_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c23 = '\x01';
  }
  pUVar7 = (__this->fields).DepthMaskCurve;
  bVar8 = 0;
  if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
    iVar5 = UnityEngine_AnimationCurve__get_length(pUVar7,(MethodInfo *)0x0);
    pUVar7 = (__this->fields).prevDepthMaskCurve;
    if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
      iVar6 = UnityEngine_AnimationCurve__get_length(pUVar7,(MethodInfo *)0x0);
      uVar10 = 0;
      if (iVar5 == iVar6) {
        fVar14 = 0.0;
        pUVar7 = (__this->fields).DepthMaskCurve;
        uVar9 = uVar10;
        while (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
          iVar5 = UnityEngine_AnimationCurve__get_length(pUVar7,(MethodInfo *)0x0);
          if (iVar5 <= (int)uVar9) goto LAB_18039341f;
          pUVar7 = (__this->fields).DepthMaskCurve;
          if (pUVar7 == (UnityEngine_AnimationCurve_o *)0x0) break;
          fVar11 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar14,(MethodInfo *)0x0);
          pUVar7 = (__this->fields).prevDepthMaskCurve;
          if (pUVar7 == (UnityEngine_AnimationCurve_o *)0x0) break;
          fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar14,(MethodInfo *)0x0);
          if (1.401298e-45 < (float)((uint)(fVar11 - fVar12) & 0x7fffffff)) goto LAB_18039341c;
          fVar14 = fVar14 + 0.0009775171;
          uVar9 = (ulonglong)((int)uVar9 + 1);
          pUVar7 = (__this->fields).DepthMaskCurve;
        }
      }
      else {
LAB_18039341c:
        bVar8 = 1;
LAB_18039341f:
        pUVar1 = (__this->fields).depthCurveLut;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if ((bVar4 | bVar8) == 0) {
          return;
        }
        if (DAT_183441c22 == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183441c22 = '\x01';
        }
        pUVar1 = (__this->fields).depthCurveLut;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar4) {
          AmplifyColorEffect__CreateDepthCurveLut(__this,(MethodInfo *)0x0);
        }
        auVar15 = ZEXT816(0);
        uVar9 = uVar10;
        do {
          pUVar2 = (__this->fields).depthCurveColors;
          if ((pUVar2 == (UnityEngine_Color32_array *)0x0) ||
             (pUVar7 = (__this->fields).DepthMaskCurve,
             pUVar7 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_18039363e;
          fVar14 = UnityEngine_AnimationCurve__Evaluate(pUVar7,auVar15._0_4_,(MethodInfo *)0x0);
          if (fVar14 < 0.0) {
            fVar14 = 0.0;
          }
          else if (fVar14 != 1.0) {
            fVar14 = 1.0;
          }
          if (DAT_183441c97 == '\0') {
            FUN_1802b54c0(&System_Math_TypeInfo);
            DAT_183441c97 = '\x01';
          }
          if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          if (*(uint *)&pUVar2->max_length <= (uint)uVar9) {
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          dVar13 = (double)FUN_18034a680((double)(fVar14 * 255.0));
          uVar9 = (ulonglong)((uint)uVar9 + 1);
          auVar15._0_4_ = auVar15._0_4_ + 0.0009775171;
          *(char *)((longlong)&pUVar2->m_Items[0].fields.rgba + uVar10 + 3) = (char)(int)dVar13;
          uVar10 = uVar10 + 4;
        } while ((longlong)uVar10 < 0x1000);
        pUVar1 = (__this->fields).depthCurveLut;
        if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
          UnityEngine_Texture2D__SetPixels32
                    (pUVar1,(__this->fields).depthCurveColors,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).depthCurveLut;
          if (pUVar1 != (UnityEngine_Texture2D_o *)0x0) {
            UnityEngine_Texture2D__Apply(pUVar1,(MethodInfo *)0x0);
            pUVar7 = (__this->fields).DepthMaskCurve;
            if (pUVar7 != (UnityEngine_AnimationCurve_o *)0x0) {
              keys = UnityEngine_AnimationCurve__get_keys(pUVar7,(MethodInfo *)0x0);
              pUVar7 = (UnityEngine_AnimationCurve_o *)
                       thunk_FUN_1802f0450(UnityEngine_AnimationCurve_TypeInfo);
              UnityEngine_AnimationCurve___ctor(pUVar7,keys,(MethodInfo *)0x0);
              (__this->fields).prevDepthMaskCurve = pUVar7;
              thunk_FUN_180331db0(&(__this->fields).prevDepthMaskCurve,pUVar7);
              return;
            }
          }
        }
      }
    }
  }
LAB_18039363e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AmplifyColorEffect :: private void CreateHelperTextures() { } | RVA 0x393AF0 | VA 0x180393AF0 | Ghidra 函数: AmplifyColorEffect$$CreateHelperTextures ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__CreateHelperTextures(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Texture_o *pUVar1;
  code *pcVar2;
  UnityEngine_RenderTexture_o *pUVar3;
  
  if (DAT_183441c24 == '\0') {
    FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3906);
    FUN_1802b54c0(&StringLiteral_16000);
    DAT_183441c24 = '\x01';
  }
  AmplifyColorEffect__ReleaseTextures(__this,(MethodInfo *)0x0);
  pUVar3 = (UnityEngine_RenderTexture_o *)thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
  UnityEngine_RenderTexture___ctor(pUVar3,0x400,0x20,0,0,1,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
    UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,0x3d,(MethodInfo *)0x0);
    (__this->fields).blendCacheLut = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).blendCacheLut,pUVar3);
    pUVar3 = (__this->fields).blendCacheLut;
    if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
      UnityEngine_Object__set_name
                ((UnityEngine_Object_o *)pUVar3,StringLiteral_3906,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Texture_o *)(__this->fields).blendCacheLut;
      if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
        UnityEngine_Texture__set_wrapMode(pUVar1,1,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).blendCacheLut;
        if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
          UnityEngine_RenderTexture__set_useMipMap(pUVar3,false,(MethodInfo *)0x0);
          pUVar1 = (UnityEngine_Texture_o *)(__this->fields).blendCacheLut;
          if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
            UnityEngine_Texture__set_anisoLevel(pUVar1,0,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).blendCacheLut;
            if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
              UnityEngine_RenderTexture__Create(pUVar3,(MethodInfo *)0x0);
              pUVar3 = (UnityEngine_RenderTexture_o *)
                       thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
              UnityEngine_RenderTexture___ctor(pUVar3,0x400,0x20,0,0,1,(MethodInfo *)0x0);
              if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
                UnityEngine_Object__set_hideFlags
                          ((UnityEngine_Object_o *)pUVar3,0x3d,(MethodInfo *)0x0);
                (__this->fields).midBlendLUT = pUVar3;
                thunk_FUN_180331db0(&(__this->fields).midBlendLUT,pUVar3);
                pUVar3 = (__this->fields).midBlendLUT;
                if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
                  UnityEngine_Object__set_name
                            ((UnityEngine_Object_o *)pUVar3,StringLiteral_16000,(MethodInfo *)0x0);
                  pUVar1 = (UnityEngine_Texture_o *)(__this->fields).midBlendLUT;
                  if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
                    UnityEngine_Texture__set_wrapMode(pUVar1,1,(MethodInfo *)0x0);
                    pUVar3 = (__this->fields).midBlendLUT;
                    if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
                      UnityEngine_RenderTexture__set_useMipMap(pUVar3,false,(MethodInfo *)0x0);
                      pUVar1 = (UnityEngine_Texture_o *)(__this->fields).midBlendLUT;
                      if (pUVar1 != (UnityEngine_Texture_o *)0x0) {
                        UnityEngine_Texture__set_anisoLevel(pUVar1,0,(MethodInfo *)0x0);
                        pUVar3 = (__this->fields).midBlendLUT;
                        if (pUVar3 != (UnityEngine_RenderTexture_o *)0x0) {
                          UnityEngine_RenderTexture__Create(pUVar3,(MethodInfo *)0x0);
                          AmplifyColorEffect__CreateDefaultLut(__this,(MethodInfo *)0x0);
                          if ((__this->fields).UseDepthMask != false) {
                            AmplifyColorEffect__CreateDepthCurveLut(__this,(MethodInfo *)0x0);
                          }
                          return;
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
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorEffect :: private bool CheckMaterialAndShader(Material material, string name) { } | RVA 0x392F60 | VA 0x180392F60 | Ghidra 函数: AmplifyColorEffect$$CheckMaterialAndShader ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__CheckMaterialAndShader
               (AmplifyColorEffect_o *__this,UnityEngine_Material_o *material,System_String_o *name,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_Object_o *x;
  UnityEngine_Shader_o *__this_00;
  System_String_o *pSVar4;
  System_String_o *str2;
  
  if (DAT_183441c25 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11380);
    FUN_1802b54c0(&StringLiteral_5919);
    FUN_1802b54c0(&StringLiteral_5625);
    FUN_1802b54c0(&StringLiteral_11373);
    DAT_183441c25 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)material,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  pSVar4 = StringLiteral_11380;
  str2 = StringLiteral_5625;
  if (!bVar2) {
    if (material == (UnityEngine_Material_o *)0x0) {
LAB_1803930e4:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    x = (UnityEngine_Object_o *)UnityEngine_Material__get_shader(material,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    pSVar4 = StringLiteral_11380;
    str2 = StringLiteral_5625;
    if (!bVar2) {
      __this_00 = UnityEngine_Material__get_shader(material,(MethodInfo *)0x0);
      if (__this_00 == (UnityEngine_Shader_o *)0x0) goto LAB_1803930e4;
      bVar2 = UnityEngine_Shader__get_isSupported(__this_00,(MethodInfo *)0x0);
      pSVar4 = StringLiteral_11373;
      str2 = StringLiteral_5919;
      if (bVar2) {
        UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)material,0x3d,(MethodInfo *)0x0);
        goto LAB_1803930cb;
      }
    }
  }
  pSVar4 = System_String__Concat(pSVar4,name,str2,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
LAB_1803930cb:
  bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== AmplifyColorEffect :: private bool CreateMaterials() { } | RVA 0x393D40 | VA 0x180393D40 | Ghidra 函数: AmplifyColorEffect$$CreateMaterials ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__CreateMaterials(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  UnityEngine_Shader_o *pUVar3;
  UnityEngine_Material_o *pUVar4;
  
  if (DAT_183441c26 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15006);
    FUN_1802b54c0(&StringLiteral_14444);
    FUN_1802b54c0(&StringLiteral_3318);
    FUN_1802b54c0(&StringLiteral_3913);
    FUN_1802b54c0(&StringLiteral_14437);
    FUN_1802b54c0(&StringLiteral_3920);
    FUN_1802b54c0(&StringLiteral_14999);
    FUN_1802b54c0();
    DAT_183441c26 = '\x01';
  }
  if (DAT_183441c1e == '\0') {
    FUN_1802b54c0(&StringLiteral_4748);
    FUN_1802b54c0(&StringLiteral_4762);
    FUN_1802b54c0(&StringLiteral_4755);
    FUN_1802b54c0(&StringLiteral_4734);
    FUN_1802b54c0(&StringLiteral_4741);
    FUN_1802b54c0(&StringLiteral_4769);
    FUN_1802b54c0(&StringLiteral_4776);
    FUN_1802b54c0();
    DAT_183441c1e = '\x01';
  }
  iVar2 = UnityEngine_QualitySettings__get_activeColorSpace((MethodInfo *)0x0);
  (__this->fields).colorSpace = iVar2;
  (__this->fields).qualityLevel = (__this->fields).QualityLevel;
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4727,(MethodInfo *)0x0);
  (__this->fields).shaderBase = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderBase);
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4734,(MethodInfo *)0x0);
  (__this->fields).shaderBlend = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderBlend);
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4741,(MethodInfo *)0x0);
  (__this->fields).shaderBlendCache = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderBlendCache);
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4762,(MethodInfo *)0x0);
  (__this->fields).shaderMask = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderMask);
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4769,(MethodInfo *)0x0);
  (__this->fields).shaderMaskBlend = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderMaskBlend);
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4748,(MethodInfo *)0x0);
  (__this->fields).shaderDepthMask = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderDepthMask);
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4755,(MethodInfo *)0x0);
  (__this->fields).shaderDepthMaskBlend = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderDepthMaskBlend);
  pUVar3 = UnityEngine_Shader__Find(StringLiteral_4776,(MethodInfo *)0x0);
  (__this->fields).shaderProcessOnly = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).shaderProcessOnly,pUVar3);
  bVar1 = AmplifyColorEffect__CheckShader(__this,(__this->fields).shaderBase,(MethodInfo *)0x0);
  if (bVar1) {
    bVar1 = AmplifyColorEffect__CheckShader(__this,(__this->fields).shaderBlend,(MethodInfo *)0x0);
    if (bVar1) {
      bVar1 = AmplifyColorEffect__CheckShader
                        (__this,(__this->fields).shaderBlendCache,(MethodInfo *)0x0);
      if (bVar1) {
        bVar1 = AmplifyColorEffect__CheckShader
                          (__this,(__this->fields).shaderMask,(MethodInfo *)0x0);
        if (bVar1) {
          bVar1 = AmplifyColorEffect__CheckShader
                            (__this,(__this->fields).shaderMaskBlend,(MethodInfo *)0x0);
          if (bVar1) {
            bVar1 = AmplifyColorEffect__CheckShader
                              (__this,(__this->fields).shaderProcessOnly,(MethodInfo *)0x0);
            if (bVar1) {
              AmplifyColorEffect__ReleaseMaterials(__this,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).shaderBase;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialBase = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialBase,pUVar4);
              pUVar3 = (__this->fields).shaderBlend;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialBlend = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialBlend,pUVar4);
              pUVar3 = (__this->fields).shaderBlendCache;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialBlendCache = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialBlendCache,pUVar4);
              pUVar3 = (__this->fields).shaderMask;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialMask = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialMask,pUVar4);
              pUVar3 = (__this->fields).shaderMaskBlend;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialMaskBlend = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialMaskBlend,pUVar4);
              pUVar3 = (__this->fields).shaderDepthMask;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialDepthMask = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialDepthMask,pUVar4);
              pUVar3 = (__this->fields).shaderDepthMaskBlend;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialDepthMaskBlend = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialDepthMaskBlend,pUVar4);
              pUVar3 = (__this->fields).shaderProcessOnly;
              pUVar4 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
              UnityEngine_Material___ctor(pUVar4,pUVar3,(MethodInfo *)0x0);
              (__this->fields).materialProcessOnly = pUVar4;
              thunk_FUN_180331db0(&(__this->fields).materialProcessOnly,pUVar4);
              bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                (__this,(__this->fields).materialBase,StringLiteral_3318,
                                 (MethodInfo *)0x0);
              if (bVar1) {
                bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                  (__this,(__this->fields).materialBlend,StringLiteral_3920,
                                   (MethodInfo *)0x0);
                if (bVar1) {
                  bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                    (__this,(__this->fields).materialBlendCache,StringLiteral_3913,
                                     (MethodInfo *)0x0);
                  if (bVar1) {
                    bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                      (__this,(__this->fields).materialMask,StringLiteral_15006,
                                       (MethodInfo *)0x0);
                    if (bVar1) {
                      bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                        (__this,(__this->fields).materialMaskBlend,
                                         StringLiteral_14999,(MethodInfo *)0x0);
                      if (bVar1) {
                        bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                          (__this,(__this->fields).materialDepthMask,
                                           StringLiteral_14444,(MethodInfo *)0x0);
                        if (bVar1) {
                          bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                            (__this,(__this->fields).materialDepthMaskBlend,
                                             StringLiteral_14437,(MethodInfo *)0x0);
                          if (bVar1) {
                            bVar1 = AmplifyColorEffect__CheckMaterialAndShader
                                              (__this,(__this->fields).materialProcessOnly,
                                               StringLiteral_4877,(MethodInfo *)0x0);
                            if (bVar1) {
                              AmplifyColorEffect__CreateHelperTextures(__this,(MethodInfo *)0x0);
                              return true;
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
  }
  return false;
}

/* ==================== AmplifyColorEffect :: private void SetMaterialKeyword(string keyword, bool state) { } | RVA 0x395360 | VA 0x180395360 | Ghidra 函数: AmplifyColorEffect$$SetMaterialKeyword ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__SetMaterialKeyword
               (AmplifyColorEffect_o *__this,System_String_o *keyword,bool state,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (__this->fields).materialBase;
  if (pUVar1 != (UnityEngine_Material_o *)0x0) {
    bVar3 = UnityEngine_Material__IsKeywordEnabled(pUVar1,keyword,(MethodInfo *)0x0);
    if (state) {
      if (bVar3) {
        return;
      }
      pUVar1 = (__this->fields).materialBase;
      if (pUVar1 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).materialBlend;
        if (pUVar1 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).materialBlendCache;
          if (pUVar1 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
            pUVar1 = (__this->fields).materialMask;
            if (pUVar1 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).materialMaskBlend;
              if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                pUVar1 = (__this->fields).materialDepthMask;
                if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                  pUVar1 = (__this->fields).materialDepthMaskBlend;
                  if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                    UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                    pUVar1 = (__this->fields).materialProcessOnly;
                    if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                      UnityEngine_Material__EnableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      pUVar1 = (__this->fields).materialBase;
      if (pUVar1 != (UnityEngine_Material_o *)0x0) {
        bVar3 = UnityEngine_Material__IsKeywordEnabled(pUVar1,keyword,(MethodInfo *)0x0);
        if (!bVar3) {
          return;
        }
        pUVar1 = (__this->fields).materialBase;
        if (pUVar1 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).materialBlend;
          if (pUVar1 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
            pUVar1 = (__this->fields).materialBlendCache;
            if (pUVar1 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).materialMask;
              if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                pUVar1 = (__this->fields).materialMaskBlend;
                if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                  pUVar1 = (__this->fields).materialDepthMask;
                  if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                    UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                    pUVar1 = (__this->fields).materialDepthMaskBlend;
                    if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                      UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                      pUVar1 = (__this->fields).materialProcessOnly;
                      if (pUVar1 != (UnityEngine_Material_o *)0x0) {
                        UnityEngine_Material__DisableKeyword(pUVar1,keyword,(MethodInfo *)0x0);
                        return;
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
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorEffect :: private void SafeRelease<T>(ref T obj) { }  [泛型实例 AmplifyColorEffect.SafeRelease<object>] | RVA 0x7EFAD0 | VA 0x1807EFAD0 | Ghidra 函数: AmplifyColorEffect$$SafeRelease<object> ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__SafeRelease<object>
               (AmplifyColorEffect_o *__this,Il2CppObject **obj,MethodInfo_7EFAD0 *method)

{
  byte bVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_RenderTexture_o *pUVar3;
  Il2CppClass **ppIVar4;
  code *pcVar5;
  Il2CppType *handle;
  bool bVar6;
  System_Type_o *__this_00;
  System_Type_o *obj_00;
  UnityEngine_RenderTexture_o *__this_01;
  
  if (method->rgctx_data == (MethodInfo_7EFAD0_RGCTXs *)0x0) {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_RenderTexture_var);
    FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
    if (method->rgctx_data == (MethodInfo_7EFAD0_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  pUVar2 = (UnityEngine_Object_o *)*obj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    if (*obj == (Il2CppObject *)0x0) goto LAB_1807efc33;
    __this_00 = System_Object__GetType(*obj,(MethodInfo *)method->rgctx_data[1]._0_T);
    handle = UnityEngine_RenderTexture_var;
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    obj_00 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    bVar6 = System_Object__Equals__ICF25
                      ((Il2CppObject *)__this_00,(Il2CppObject *)obj_00,(MethodInfo *)0x0);
    if (bVar6) {
      pUVar3 = (UnityEngine_RenderTexture_o *)*obj;
      if (pUVar3 == (UnityEngine_RenderTexture_o *)0x0) {
LAB_1807efc33:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      bVar1 = (UnityEngine_RenderTexture_TypeInfo->_2).naturalAligment;
      if (((pUVar3->klass->_2).naturalAligment < bVar1) ||
         (ppIVar4 = (pUVar3->klass->_2).typeHierarchy,
         ppIVar4[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_RenderTexture_TypeInfo))
      goto LAB_1807efc33;
      __this_01 = (UnityEngine_RenderTexture_o *)0x0;
      if (ppIVar4[(ulonglong)(UnityEngine_RenderTexture_TypeInfo->_2).naturalAligment - 1] ==
          (Il2CppClass *)UnityEngine_RenderTexture_TypeInfo) {
        __this_01 = pUVar3;
      }
      UnityEngine_RenderTexture__Release(__this_01,(MethodInfo *)0x0);
    }
    pUVar2 = (UnityEngine_Object_o *)*obj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DestroyImmediate(pUVar2,(MethodInfo *)0x0);
    *obj = (Il2CppObject *)0x0;
  }
  return;
}

/* ==================== AmplifyColorEffect :: private void ReleaseTextures() { } | RVA 0x3951E0 | VA 0x1803951E0 | Ghidra 函数: AmplifyColorEffect$$ReleaseTextures ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__ReleaseTextures(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  if (DAT_183441c27 == '\0') {
    FUN_1802b54c0(&Method_AmplifyColorEffect_SafeRelease<RenderTexture>__);
    FUN_1802b54c0();
    DAT_183441c27 = '\x01';
  }
  UnityEngine_RenderTexture__SetActive__ICF2((UnityEngine_RenderTexture_o *)0x0,(MethodInfo *)0x0);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).blendCacheLut,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<RenderTexture>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).midBlendLUT,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<RenderTexture>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).defaultLut,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
  AmplifyColorEffect__SafeRelease<object>
            (__this,(Il2CppObject **)&(__this->fields).depthCurveLut,
             (MethodInfo_7EFAD0 *)Method_AmplifyColorEffect_SafeRelease<Texture2D>__);
  return;
}

/* ==================== AmplifyColorEffect :: public static bool ValidateLutDimensions(Texture lut) { } | RVA 0x396820 | VA 0x180396820 | Ghidra 函数: AmplifyColorEffect$$ValidateLutDimensions ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__ValidateLutDimensions(UnityEngine_Texture_o *lut,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int32_t iVar7;
  System_String_o *pSVar8;
  
  if (DAT_183441c28 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11394);
    FUN_1802b54c0(&StringLiteral_5100);
    DAT_183441c28 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)lut,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (lut == (UnityEngine_Texture_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    iVar4 = (*(lut->klass->vtable)._4_get_width.methodPtr)
                      (lut,(lut->klass->vtable)._4_get_width.method);
    iVar5 = (*(lut->klass->vtable)._6_get_height.methodPtr)
                      (lut,(lut->klass->vtable)._6_get_height.method);
    iVar6 = (*(lut->klass->vtable)._6_get_height.methodPtr)
                      (lut,(lut->klass->vtable)._6_get_height.method);
    if (iVar4 / iVar5 != iVar6) {
      pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)lut,(MethodInfo *)0x0);
      pSVar8 = System_String__Concat
                         (StringLiteral_11394,pSVar8,StringLiteral_5100,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
      return false;
    }
    iVar7 = UnityEngine_Texture__get_anisoLevel(lut,(MethodInfo *)0x0);
    if (iVar7 != 0) {
      UnityEngine_Texture__set_anisoLevel(lut,0,(MethodInfo *)0x0);
    }
  }
  return true;
}

/* ==================== AmplifyColorEffect :: private void UpdatePostEffectParams() { } | RVA 0x3959F0 | VA 0x1803959F0 | Ghidra 函数: AmplifyColorEffect$$UpdatePostEffectParams ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__UpdatePostEffectParams(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if ((__this->fields).UseDepthMask != false) {
    AmplifyColorEffect__CheckUpdateDepthCurveLut(__this,(MethodInfo *)0x0);
  }
  fVar1 = (__this->fields).Exposure;
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  (__this->fields).Exposure = fVar1;
  return;
}

/* ==================== AmplifyColorEffect :: private int ComputeShaderPass() { } | RVA 0x393650 | VA 0x180393650 | Ghidra 函数: AmplifyColorEffect$$ComputeShaderPass ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t AmplifyColorEffect__ComputeShaderPass(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int32_t iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  iVar5 = (__this->fields).QualityLevel;
  iVar3 = (__this->fields).colorSpace;
  __this_00 = (__this->fields).ownerCamera;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    bVar2 = UnityEngine_Camera__get_allowHDR(__this_00,(MethodInfo *)0x0);
    iVar7 = 0x12;
    if (iVar5 != 0) {
      iVar7 = 0;
    }
    if (bVar2) {
      iVar5 = 8;
      if (iVar3 != 1) {
        iVar5 = 0;
      }
      iVar3 = 6;
      if ((__this->fields).ApplyDithering == false) {
        iVar3 = 2;
      }
      uVar6 = iVar3 + (__this->fields).Tonemapper + iVar5;
    }
    else {
      uVar6 = (uint)(iVar3 == 1);
    }
    return uVar6 + iVar7;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}

/* ==================== AmplifyColorEffect :: private void OnRenderImage(RenderTexture source, RenderTexture destination) { } | RVA 0x3946E0 | VA 0x1803946E0 | Ghidra 函数: AmplifyColorEffect$$OnRenderImage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect__OnRenderImage
               (AmplifyColorEffect_o *__this,UnityEngine_RenderTexture_o *source,
               UnityEngine_RenderTexture_o *destination,MethodInfo *method)

{
  UnityEngine_Texture_o *source_00;
  UnityEngine_Camera_o *__this_00;
  UnityEngine_Material_o *pUVar1;
  UnityEngine_RenderTexture_o *pUVar2;
  UnityEngine_Texture_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int32_t iVar9;
  int iVar10;
  int32_t height;
  int32_t depthBuffer;
  int32_t format;
  UnityEngine_Texture_o *pUVar11;
  int iVar12;
  longlong lVar13;
  System_String_o *name;
  UnityEngine_Material_o *__this_01;
  byte bVar14;
  int iVar15;
  uint uVar16;
  UnityEngine_Texture_o *pUVar17;
  float fVar18;
  UnityEngine_Vector4_o aUStack_68 [3];
  
  if (DAT_183441c29 == '\0') {
    FUN_1802b54c0(&UnityEngine_Graphics_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15964);
    FUN_1802b54c0(&StringLiteral_14942);
    FUN_1802b54c0(&StringLiteral_15677);
    FUN_1802b54c0(&StringLiteral_15488);
    FUN_1802b54c0(&StringLiteral_15803);
    FUN_1802b54c0(&StringLiteral_14956);
    FUN_1802b54c0(&StringLiteral_15957);
    FUN_1802b54c0(&StringLiteral_14949);
    FUN_1802b54c0(&StringLiteral_14431);
    FUN_1802b54c0(&StringLiteral_14907);
    FUN_1802b54c0(&StringLiteral_14900);
    FUN_1802b54c0(&StringLiteral_15985);
    FUN_1802b54c0(&StringLiteral_14529);
    FUN_1802b54c0(&StringLiteral_15068);
    FUN_1802b54c0();
    DAT_183441c29 = '\x01';
  }
  if ((__this->fields).silentError != false) {
    if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Graphics__Blit((UnityEngine_Texture_o *)source,destination,(MethodInfo *)0x0);
    return;
  }
  fVar18 = (__this->fields).BlendAmount;
  if (fVar18 < 0.0) {
    fVar18 = 0.0;
  }
  else if (1.0 < fVar18) {
    fVar18 = 1.0;
  }
  iVar10 = (__this->fields).colorSpace;
  (__this->fields).BlendAmount = fVar18;
  iVar9 = UnityEngine_QualitySettings__get_activeColorSpace((MethodInfo *)0x0);
  if ((iVar10 != iVar9) || ((__this->fields).qualityLevel != (__this->fields).QualityLevel)) {
    AmplifyColorEffect__CreateMaterials(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).UseDepthMask != false) {
    AmplifyColorEffect__CheckUpdateDepthCurveLut(__this,(MethodInfo *)0x0);
  }
  fVar18 = (__this->fields).Exposure;
  if (fVar18 <= 0.0) {
    fVar18 = 0.0;
  }
  (__this->fields).Exposure = fVar18;
  bVar5 = AmplifyColorEffect__ValidateLutDimensions((__this->fields).LutTexture,(MethodInfo *)0x0);
  bVar6 = AmplifyColorEffect__ValidateLutDimensions
                    ((__this->fields).LutBlendTexture,(MethodInfo *)0x0);
  pUVar17 = (__this->fields).LutTexture;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar7) {
    pUVar17 = (__this->fields).LutBlendTexture;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar7) goto LAB_180394924;
    pUVar17 = (__this->fields).volumesLutBlendTexture;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
  }
  else {
LAB_180394924:
    bVar7 = false;
  }
  pUVar17 = (__this->fields).LutTexture;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pUVar17 = (__this->fields).LutBlendTexture;
  iVar10 = (__this->fields).QualityLevel;
  iVar15 = (__this->fields).colorSpace;
  lVar13 = 200;
  if (!bVar8) {
    lVar13 = 0x38;
  }
  source_00 = *(UnityEngine_Texture_o **)((longlong)&__this->klass + lVar13);
  __this_00 = (__this->fields).ownerCamera;
  if (__this_00 == (UnityEngine_Camera_o *)0x0) goto LAB_1803950f8;
  bVar8 = UnityEngine_Camera__get_allowHDR(__this_00,(MethodInfo *)0x0);
  iVar12 = 0x12;
  if (iVar10 != 0) {
    iVar12 = 0;
  }
  if (bVar8) {
    iVar10 = 8;
    if (iVar15 != 1) {
      iVar10 = 0;
    }
    iVar15 = 6;
    if ((__this->fields).ApplyDithering == false) {
      iVar15 = 2;
    }
    uVar16 = iVar15 + (__this->fields).Tonemapper + iVar10;
  }
  else {
    uVar16 = (uint)(iVar15 == 1);
  }
  if (((__this->fields).BlendAmount == 0.0) && ((__this->fields).blending == false)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  bVar14 = bVar7 | (!bVar5 || !bVar6);
  if (bVar14 == 0) {
    if ((bVar8) || ((__this->fields).volumesBlending != false)) {
      if ((__this->fields).UseDepthMask == false) {
        pUVar11 = (__this->fields).MaskTexture;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        lVar13 = 0x108;
        if (!bVar5) {
          lVar13 = 0xf0;
        }
        bVar14 = 0;
        __this_01 = *(UnityEngine_Material_o **)((longlong)&__this->klass + lVar13);
      }
      else {
        __this_01 = (__this->fields).materialDepthMaskBlend;
        bVar14 = 0;
      }
    }
    else if ((__this->fields).UseDepthMask == false) {
      pUVar11 = (__this->fields).MaskTexture;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      lVar13 = 0x100;
      if (!bVar5) {
        lVar13 = 0xe8;
      }
      __this_01 = *(UnityEngine_Material_o **)((longlong)&__this->klass + lVar13);
      bVar14 = 0;
    }
    else {
      __this_01 = (__this->fields).materialDepthMask;
      bVar14 = 0;
    }
  }
  else {
    __this_01 = (__this->fields).materialProcessOnly;
  }
  if (__this_01 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
  UnityEngine_Material__SetFloat
            (__this_01,StringLiteral_14529,(__this->fields).Exposure,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(__this_01,StringLiteral_15677,0.22,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(__this_01,StringLiteral_14949,0.3,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(__this_01,StringLiteral_14942,0.1,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(__this_01,StringLiteral_15985,0.2,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(__this_01,StringLiteral_15964,0.01,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(__this_01,StringLiteral_15957,0.3,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat
            (__this_01,StringLiteral_14956,(__this->fields).LinearWhitePoint,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat
            (__this_01,StringLiteral_14900,(__this->fields).BlendAmount,(MethodInfo *)0x0);
  pUVar11 = (__this->fields).MaskTexture;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    UnityEngine_Material__SetTexture
              (__this_01,StringLiteral_15068,(__this->fields).MaskTexture,(MethodInfo *)0x0);
  }
  if ((__this->fields).UseDepthMask != false) {
    UnityEngine_Material__SetTexture
              (__this_01,StringLiteral_14431,(UnityEngine_Texture_o *)(__this->fields).depthCurveLut
               ,(MethodInfo *)0x0);
  }
  pUVar11 = (__this->fields).MaskTexture;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    if (source == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
    iVar10 = (*(source->klass->vtable)._8_get_dimension.methodPtr)
                       (source,(source->klass->vtable)._8_get_dimension.method);
    if (iVar10 != 5) goto LAB_180394c61;
    aUStack_68[0].fields.x = 0.5;
    aUStack_68[0].fields.z = 0.5;
  }
  else {
LAB_180394c61:
    aUStack_68[0].fields.x = 1.0;
    aUStack_68[0].fields.z = 0.0;
  }
  aUStack_68[0].fields.y = 1.0;
  aUStack_68[0].fields.w = 0.0;
  UnityEngine_Material__SetVector(__this_01,StringLiteral_15803,aUStack_68,(MethodInfo *)0x0);
  if (bVar14 == 0) {
    if ((__this->fields).volumesBlending != false) {
      fVar18 = (__this->fields).volumesBlendAmount;
      if (fVar18 < 0.0) {
        fVar18 = 0.0;
      }
      else if (1.0 < fVar18) {
        fVar18 = 1.0;
      }
      pUVar1 = (__this->fields).materialBlendCache;
      (__this->fields).volumesBlendAmount = fVar18;
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
      UnityEngine_Material__SetFloat(pUVar1,StringLiteral_14900,fVar18,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).materialBlendCache;
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
      pUVar11 = source_00;
      if ((__this->fields).blendingFromMidBlend != false) {
        pUVar11 = (UnityEngine_Texture_o *)(__this->fields).midBlendLUT;
      }
      UnityEngine_Material__SetTexture(pUVar1,StringLiteral_15488,pUVar11,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).materialBlendCache;
      pUVar11 = (__this->fields).volumesLutBlendTexture;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      lVar13 = 0x158;
      if (!bVar5) {
        lVar13 = 200;
      }
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
      UnityEngine_Material__SetTexture
                (pUVar1,StringLiteral_14907,
                 *(UnityEngine_Texture_o **)((longlong)&__this->klass + lVar13),(MethodInfo *)0x0);
      pUVar2 = (__this->fields).blendCacheLut;
      pUVar1 = (__this->fields).materialBlendCache;
      if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Graphics__Blit(source_00,pUVar2,pUVar1,(MethodInfo *)0x0);
    }
    if (bVar8) {
      pUVar1 = (__this->fields).materialBlendCache;
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
      UnityEngine_Material__SetFloat
                (pUVar1,StringLiteral_14900,(__this->fields).BlendAmount,(MethodInfo *)0x0);
      pUVar11 = (UnityEngine_Texture_o *)0x0;
      if ((__this->fields).volumesBlending == false) {
        pUVar1 = (__this->fields).materialBlendCache;
        pUVar3 = source_00;
      }
      else {
        pUVar2 = (__this->fields).blendCacheLut;
        if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
        iVar9 = (*(pUVar2->klass->vtable)._4_get_width.methodPtr)
                          (pUVar2,(pUVar2->klass->vtable)._4_get_width.method);
        pUVar2 = (__this->fields).blendCacheLut;
        if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
        height = (*(pUVar2->klass->vtable)._6_get_height.methodPtr)();
        pUVar2 = (__this->fields).blendCacheLut;
        if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
        depthBuffer = UnityEngine_RenderTexture__get_depth(pUVar2,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).blendCacheLut;
        if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) goto LAB_1803950f8;
        format = UnityEngine_RenderTexture__get_format(pUVar2,(MethodInfo *)0x0);
        pUVar11 = (UnityEngine_Texture_o *)
                  UnityEngine_RenderTexture__GetTemporary
                            (iVar9,height,depthBuffer,format,1,(MethodInfo *)0x0);
        pUVar3 = (UnityEngine_Texture_o *)(__this->fields).blendCacheLut;
        if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Graphics__Blit(pUVar3,(UnityEngine_RenderTexture_o *)pUVar11,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).materialBlendCache;
        pUVar3 = pUVar11;
      }
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
      UnityEngine_Material__SetTexture(pUVar1,StringLiteral_15488,pUVar3,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).materialBlendCache;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar5) {
        pUVar17 = (UnityEngine_Texture_o *)(__this->fields).defaultLut;
      }
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_1803950f8;
      UnityEngine_Material__SetTexture(pUVar1,StringLiteral_14907,pUVar17,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).blendCacheLut;
      pUVar1 = (__this->fields).materialBlendCache;
      if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Graphics__Blit(source_00,pUVar2,pUVar1,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        UnityEngine_RenderTexture__ReleaseTemporary
                  ((UnityEngine_RenderTexture_o *)pUVar11,(MethodInfo *)0x0);
      }
LAB_180395020:
      pUVar17 = (UnityEngine_Texture_o *)(__this->fields).blendCacheLut;
      name = StringLiteral_15481;
    }
    else {
      if ((__this->fields).volumesBlending != false) goto LAB_180395020;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)source_00,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        UnityEngine_Material__SetTexture(__this_01,StringLiteral_15488,source_00,(MethodInfo *)0x0);
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      name = StringLiteral_14907;
      if (!bVar5) goto LAB_180395039;
    }
    UnityEngine_Material__SetTexture(__this_01,name,pUVar17,(MethodInfo *)0x0);
  }
LAB_180395039:
  if (*(int *)&(UnityEngine_Graphics_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Graphics__Blit
            ((UnityEngine_Texture_o *)source,destination,__this_01,uVar16 + iVar12,(MethodInfo *)0x0
            );
  if ((bVar8) || ((__this->fields).volumesBlending != false)) {
    pUVar2 = (__this->fields).blendCacheLut;
    if (pUVar2 == (UnityEngine_RenderTexture_o *)0x0) {
LAB_1803950f8:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    UnityEngine_RenderTexture__DiscardContents(pUVar2,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== AmplifyColorEffect :: public void .ctor() { } | RVA 0x3969F0 | VA 0x1803969F0 | Ghidra 函数: AmplifyColorEffect$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorEffect___ctor(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Keyframe_array *keys;
  UnityEngine_AnimationCurve_o *pUVar3;
  System_Collections_Generic_List_AmplifyColorVolumeBase__o *__this_00;
  AmplifyColor_VolumeEffectFlags_o *__this_01;
  undefined auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  undefined8 uStack_38;
  float fStack_30;
  undefined auStack_28 [8];
  float fStack_20;
  float fStack_1c;
  undefined8 uStack_18;
  float fStack_10;
  
  if (DAT_183441c2a == '\0') {
    FUN_1802b54c0(&UnityEngine_AnimationCurve_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Keyframe___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<AmplifyColorVolumeBase>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<AmplifyColorVolumeBase>_TypeInfo);
    FUN_1802b54c0(&AmplifyColor_VolumeEffectFlags_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183441c2a = '\x01';
  }
  (__this->fields).Exposure = 1.0;
  (__this->fields).LinearWhitePoint = 11.2;
  (__this->fields).QualityLevel = 1;
  keys = (UnityEngine_Keyframe_array *)FUN_1802b4870(UnityEngine_Keyframe___TypeInfo,2);
  uStack_38._0_4_ = 0;
  uStack_38._4_4_ = 0.0;
  fStack_30 = 0.0;
  _auStack_48 = ZEXT816(0);
  UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)auStack_48,0.0,1.0,(MethodInfo *)0x0);
  if (keys != (UnityEngine_Keyframe_array *)0x0) {
    if (*(int *)&keys->max_length != 0) {
      keys->m_Items[0].fields.m_Time = (float)auStack_48._0_4_;
      keys->m_Items[0].fields.m_Value = (float)auStack_48._4_4_;
      keys->m_Items[0].fields.m_InTangent = fStack_40;
      keys->m_Items[0].fields.m_OutTangent = fStack_3c;
      keys->m_Items[0].fields.m_WeightedMode = (int32_t)uStack_38;
      keys->m_Items[0].fields.m_InWeight = uStack_38._4_4_;
      keys->m_Items[0].fields.m_OutWeight = fStack_30;
      uStack_18._0_4_ = 0;
      uStack_18._4_4_ = 0.0;
      fStack_10 = 0.0;
      _auStack_28 = ZEXT816(0);
      UnityEngine_Keyframe___ctor((UnityEngine_Keyframe_o *)auStack_28,1.0,1.0,(MethodInfo *)0x0);
      if (1 < *(uint *)&keys->max_length) {
        keys->m_Items[1].fields.m_Time = (float)auStack_28._0_4_;
        keys->m_Items[1].fields.m_Value = (float)auStack_28._4_4_;
        keys->m_Items[1].fields.m_InTangent = fStack_20;
        keys->m_Items[1].fields.m_OutTangent = fStack_1c;
        keys->m_Items[1].fields.m_WeightedMode = (int32_t)uStack_18;
        keys->m_Items[1].fields.m_InWeight = uStack_18._4_4_;
        keys->m_Items[1].fields.m_OutWeight = fStack_10;
        pUVar3 = (UnityEngine_AnimationCurve_o *)
                 thunk_FUN_1802f0450(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(pUVar3,keys,(MethodInfo *)0x0);
        (__this->fields).DepthMaskCurve = pUVar3;
        thunk_FUN_180331db0(&(__this->fields).DepthMaskCurve);
        (__this->fields).ExitVolumeBlendTime = 1.0;
        iVar2 = UnityEngine_LayerMask__op_Implicit__ICF2
                          ((UnityEngine_LayerMask_o)0xffffffff,(MethodInfo *)0x0);
        (__this->fields).VolumeCollisionMask.fields.m_Mask = iVar2;
        (__this->fields).colorSpace = -1;
        (__this->fields).qualityLevel = 1;
        pUVar3 = (UnityEngine_AnimationCurve_o *)
                 thunk_FUN_1802f0450(UnityEngine_AnimationCurve_TypeInfo);
        UnityEngine_AnimationCurve___ctor(pUVar3,(MethodInfo *)0x0);
        (__this->fields).prevDepthMaskCurve = pUVar3;
        thunk_FUN_180331db0(&(__this->fields).prevDepthMaskCurve,pUVar3);
        (__this->fields).worldExposure = 1.0;
        (__this->fields).currentExposure = 1.0;
        (__this->fields).blendExposure = 1.0;
        __this_00 = (System_Collections_Generic_List_AmplifyColorVolumeBase__o *)
                    thunk_FUN_1802f0450(
                                       System_Collections_Generic_List<AmplifyColorVolumeBase>_TypeInfo
                                       );
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)__this_00,
                   (MethodInfo_1351510 *)
                   Method_System_Collections_Generic_List<AmplifyColorVolumeBase>__ctor__);
        (__this->fields).enteredVolumes = __this_00;
        thunk_FUN_180331db0(&(__this->fields).enteredVolumes);
        __this_01 = (AmplifyColor_VolumeEffectFlags_o *)
                    thunk_FUN_1802f0450(AmplifyColor_VolumeEffectFlags_TypeInfo);
        AmplifyColor_VolumeEffectFlags___ctor(__this_01,(MethodInfo *)0x0);
        (__this->fields).EffectFlags = __this_01;
        thunk_FUN_180331db0(&(__this->fields).EffectFlags,__this_01);
        (__this->fields).sharedInstanceID = StringLiteral_2694;
        thunk_FUN_180331db0(&(__this->fields).sharedInstanceID);
        UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
        return;
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
