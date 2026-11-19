/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CRTPPSRenderer :: public override void Render(PostProcessRenderContext context) { } | RVA 0x5BA450 | VA 0x1805BA450 | Ghidra 函数: CRTPPSRenderer$$Render ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRTPPSRenderer__Render
               (CRTPPSRenderer_o *__this,
               UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *context,
               MethodInfo *method)

{
  UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *__this_00;
  CRTPPSSettings_o *pCVar1;
  UnityEngine_Rendering_PostProcessing_FloatParameter_o *pUVar2;
  UnityEngine_MaterialPropertyBlock_o *pUVar3;
  UnityEngine_Rendering_CommandBuffer_o *cmd;
  code *pcVar4;
  UnityEngine_Shader_o *shader;
  UnityEngine_Rendering_PostProcessing_PropertySheet_o *propertySheet;
  undefined auStack_f8 [16];
  float fStack_e8;
  undefined auStack_d8 [16];
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  int32_t iStack_c0;
  int32_t iStack_bc;
  undefined8 uStack_b8;
  undefined auStack_a8 [16];
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  undefined8 uStack_88;
  
  if (DAT_183442a7c == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_ParameterOverride<float>_op_Implicit__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<CRTPPSSettings>_get_settings__
                 );
    FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_RuntimeUtilities_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15600);
    FUN_1802b54c0(&StringLiteral_14746);
    FUN_1802b54c0(&StringLiteral_14970);
    FUN_1802b54c0(&StringLiteral_16202);
    FUN_1802b54c0(&StringLiteral_5306);
    FUN_1802b54c0(&StringLiteral_13927);
    FUN_1802b54c0(&StringLiteral_14977);
    FUN_1802b54c0(&StringLiteral_14963);
    FUN_1802b54c0(&StringLiteral_14235);
    DAT_183442a7c = '\x01';
  }
  if (context != (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *)0x0) {
    __this_00 = (context->fields)._propertySheets_k__BackingField;
    shader = UnityEngine_Shader__Find(StringLiteral_5306,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *)0x0) {
      propertySheet =
           UnityEngine_Rendering_PostProcessing_PropertySheetFactory__Get
                     (__this_00,shader,(MethodInfo *)0x0);
      if ((((propertySheet != (UnityEngine_Rendering_PostProcessing_PropertySheet_o *)0x0) &&
           (pCVar1 = (__this->fields).super._settings_k__BackingField,
           pCVar1 != (CRTPPSSettings_o *)0x0)) &&
          (pUVar2 = (pCVar1->fields)._Bleedingrange,
          pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
         (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
         pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
        UnityEngine_MaterialPropertyBlock__SetFloat
                  (pUVar3,StringLiteral_13927,*(float *)&pUVar2[1].klass,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).super._settings_k__BackingField;
        if (((pCVar1 != (CRTPPSSettings_o *)0x0) &&
            (pUVar2 = (pCVar1->fields)._Colorbleeding,
            pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
           (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
           pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
          UnityEngine_MaterialPropertyBlock__SetFloat
                    (pUVar3,StringLiteral_14235,*(float *)&pUVar2[1].klass,(MethodInfo *)0x0);
          pCVar1 = (__this->fields).super._settings_k__BackingField;
          if (((pCVar1 != (CRTPPSSettings_o *)0x0) &&
              (pUVar2 = (pCVar1->fields)._Linesvelocity,
              pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
             (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
             pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
            UnityEngine_MaterialPropertyBlock__SetFloat
                      (pUVar3,StringLiteral_14977,*(float *)&pUVar2[1].klass,(MethodInfo *)0x0);
            pCVar1 = (__this->fields).super._settings_k__BackingField;
            if (((pCVar1 != (CRTPPSSettings_o *)0x0) &&
                (pUVar2 = (pCVar1->fields)._Linesdistance,
                pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
               (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
               pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
              UnityEngine_MaterialPropertyBlock__SetFloat
                        (pUVar3,StringLiteral_14970,*(float *)&pUVar2[1].klass,(MethodInfo *)0x0);
              pCVar1 = (__this->fields).super._settings_k__BackingField;
              if (((pCVar1 != (CRTPPSSettings_o *)0x0) &&
                  (pUVar2 = (pCVar1->fields)._Linepixelsize,
                  pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
                 (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
                 pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
                UnityEngine_MaterialPropertyBlock__SetFloat
                          (pUVar3,StringLiteral_14963,*(float *)&pUVar2[1].klass,(MethodInfo *)0x0);
                pCVar1 = (__this->fields).super._settings_k__BackingField;
                if (((pCVar1 != (CRTPPSSettings_o *)0x0) &&
                    (pUVar2 = (pCVar1->fields)._Virtualwidth,
                    pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
                   (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
                   pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
                  UnityEngine_MaterialPropertyBlock__SetFloat
                            (pUVar3,StringLiteral_16202,*(float *)&pUVar2[1].klass,(MethodInfo *)0x0
                            );
                  pCVar1 = (__this->fields).super._settings_k__BackingField;
                  if (((pCVar1 != (CRTPPSSettings_o *)0x0) &&
                      (pUVar2 = (pCVar1->fields)._Scanlinealpha,
                      pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
                     (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
                     pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
                    UnityEngine_MaterialPropertyBlock__SetFloat
                              (pUVar3,StringLiteral_15600,*(float *)&pUVar2[1].klass,
                               (MethodInfo *)0x0);
                    pCVar1 = (__this->fields).super._settings_k__BackingField;
                    if (((pCVar1 != (CRTPPSSettings_o *)0x0) &&
                        (pUVar2 = (pCVar1->fields)._Gridopacity,
                        pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
                       (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
                       pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
                      UnityEngine_MaterialPropertyBlock__SetFloat
                                (pUVar3,StringLiteral_14746,*(float *)&pUVar2[1].klass,
                                 (MethodInfo *)0x0);
                      cmd = (context->fields)._command_k__BackingField;
                      auStack_a8._0_4_ = (context->fields)._source_k__BackingField.fields.m_Type;
                      auStack_a8._4_4_ = (context->fields)._source_k__BackingField.fields.m_NameID;
                      auStack_a8._8_4_ =
                           (context->fields)._source_k__BackingField.fields.m_InstanceID;
                      auStack_a8._12_4_ =
                           *(undefined4 *)
                            &(context->fields)._source_k__BackingField.fields.field_0xc;
                      uStack_98 = *(undefined4 *)
                                   &(context->fields)._source_k__BackingField.fields.m_BufferPointer
                      ;
                      uStack_94 = *(undefined4 *)
                                   ((longlong)
                                    &(context->fields)._source_k__BackingField.fields.
                                     m_BufferPointer + 4);
                      iStack_90 = (context->fields)._source_k__BackingField.fields.m_MipLevel;
                      iStack_8c = (context->fields)._source_k__BackingField.fields.m_CubeFace;
                      uStack_88._0_4_ =
                           (context->fields)._source_k__BackingField.fields.m_DepthSlice;
                      uStack_88._4_4_ =
                           *(undefined4 *)
                            &(context->fields)._source_k__BackingField.fields.field_0x24;
                      auStack_d8._0_4_ =
                           (context->fields)._destination_k__BackingField.fields.m_Type;
                      auStack_d8._4_4_ =
                           (context->fields)._destination_k__BackingField.fields.m_NameID;
                      auStack_d8._8_4_ =
                           (context->fields)._destination_k__BackingField.fields.m_InstanceID;
                      auStack_d8._12_4_ =
                           *(undefined4 *)
                            &(context->fields)._destination_k__BackingField.fields.field_0xc;
                      uStack_c8 = *(undefined4 *)
                                   &(context->fields)._destination_k__BackingField.fields.
                                    m_BufferPointer;
                      uStack_c4 = *(undefined4 *)
                                   ((longlong)
                                    &(context->fields)._destination_k__BackingField.fields.
                                     m_BufferPointer + 4);
                      iStack_c0 = (context->fields)._destination_k__BackingField.fields.m_MipLevel;
                      iStack_bc = (context->fields)._destination_k__BackingField.fields.m_CubeFace;
                      uStack_b8._0_4_ =
                           (context->fields)._destination_k__BackingField.fields.m_DepthSlice;
                      uStack_b8._4_4_ =
                           *(undefined4 *)
                            &(context->fields)._destination_k__BackingField.fields.field_0x24;
                      if (*(int *)&(UnityEngine_Rendering_PostProcessing_RuntimeUtilities_TypeInfo->
                                   _2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      auStack_f8 = ZEXT816(0);
                      fStack_e8 = 0.0;
                      UnityEngine_Rendering_PostProcessing_RuntimeUtilities__BlitFullscreenTriangle
                                (cmd,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_a8,
                                 (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_d8,
                                 propertySheet,0,false,(System_Nullable_Rect__o *)auStack_f8,false,
                                 (MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== CRTPPSRenderer :: public void .ctor() { } | RVA 0x5BA870 | VA 0x1805BA870 | Ghidra 函数: CRTPPSRenderer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRTPPSRenderer___ctor(CRTPPSRenderer_o *__this,MethodInfo *method)

{
  if (DAT_183442a7d == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<CRTPPSSettings>__ctor__
                 );
    DAT_183442a7d = '\x01';
  }
  UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<object>___ctor
            ((UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer_T__o *)__this,
             (MethodInfo_AFF120 *)
             Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<CRTPPSSettings>__ctor__
            );
  return;
}
