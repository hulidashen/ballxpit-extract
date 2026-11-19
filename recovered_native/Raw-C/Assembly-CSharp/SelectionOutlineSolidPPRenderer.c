/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SelectionOutlineSolidPPRenderer :: public override void Init() { } | RVA 0x5C7F80 | VA 0x1805C7F80 | Ghidra 函数: SelectionOutlineSolidPPRenderer$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineSolidPPRenderer__Init
               (SelectionOutlineSolidPPRenderer_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183442a86 == '\0') {
    FUN_1802b54c0(&StringLiteral_15635);
    DAT_183442a86 = '\x01';
  }
  iVar1 = UnityEngine_Shader__PropertyToID(StringLiteral_15635,(MethodInfo *)0x0);
  (__this->fields)._SelectionTexID = iVar1;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SelectionOutlineSolidPPRenderer :: public override void Render(PostProcessRenderContext context) { } | RVA 0x5C7FD0 | VA 0x1805C7FD0 | Ghidra 函数: SelectionOutlineSolidPPRenderer$$Render ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineSolidPPRenderer__Render
               (SelectionOutlineSolidPPRenderer_o *__this,
               UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *context,
               MethodInfo *method)

{
  int32_t nameID;
  UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *__this_00;
  SelectionOutlineSolidPP_o *pSVar1;
  UnityEngine_Rendering_PostProcessing_ColorParameter_o *pUVar2;
  UnityEngine_MaterialPropertyBlock_o *pUVar3;
  UnityEngine_Rendering_PostProcessing_FloatParameter_o *pUVar4;
  UnityEngine_Camera_o *pUVar5;
  UnityEngine_Rendering_CommandBuffer_o *pUVar6;
  code *pcVar7;
  int32_t width;
  int32_t height;
  UnityEngine_Shader_o *shader;
  UnityEngine_Rendering_PostProcessing_PropertySheet_o *propertySheet;
  UnityEngine_Color_Fields *pUVar8;
  SelectionOutlineSystem_o *__this_01;
  undefined auStack_128 [20];
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  undefined8 uStack_108;
  undefined auStack_f8 [16];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int32_t iStack_e0;
  int32_t iStack_dc;
  undefined8 uStack_d8;
  undefined auStack_c8 [16];
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int32_t iStack_b0;
  int32_t iStack_ac;
  undefined8 uStack_a8;
  
  if (DAT_183442a87 == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_ParameterOverride<Color>_op_Implicit__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_ParameterOverride<float>_op_Implicit__
                 );
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<SelectionOutlineSolidPP>_get_settings__
                 );
    FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_RuntimeUtilities_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14473);
    FUN_1802b54c0(&StringLiteral_4804);
    FUN_1802b54c0(&StringLiteral_15208);
    DAT_183442a87 = '\x01';
  }
  if (context != (UnityEngine_Rendering_PostProcessing_PostProcessRenderContext_o *)0x0) {
    __this_00 = (context->fields)._propertySheets_k__BackingField;
    shader = UnityEngine_Shader__Find(StringLiteral_4804,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Rendering_PostProcessing_PropertySheetFactory_o *)0x0) {
      propertySheet =
           UnityEngine_Rendering_PostProcessing_PropertySheetFactory__Get
                     (__this_00,shader,(MethodInfo *)0x0);
      if ((((propertySheet != (UnityEngine_Rendering_PostProcessing_PropertySheet_o *)0x0) &&
           (pSVar1 = (__this->fields).super._settings_k__BackingField,
           pSVar1 != (SelectionOutlineSolidPP_o *)0x0)) &&
          (pUVar2 = (pSVar1->fields).color,
          pUVar2 != (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)0x0)) &&
         (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
         pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
        auStack_128._0_16_ = *(undefined (*) [16])&(pUVar2->fields).super.value.fields.g;
        UnityEngine_MaterialPropertyBlock__SetColor
                  (pUVar3,StringLiteral_15208,(UnityEngine_Color_o *)auStack_128,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).super._settings_k__BackingField;
        if (((pSVar1 != (SelectionOutlineSolidPP_o *)0x0) &&
            (pUVar4 = (pSVar1->fields).Width,
            pUVar4 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0)) &&
           (pUVar3 = (propertySheet->fields)._properties_k__BackingField,
           pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0)) {
          UnityEngine_MaterialPropertyBlock__SetFloat
                    (pUVar3,StringLiteral_14473,*(float *)&pUVar4[1].klass,(MethodInfo *)0x0);
          pUVar5 = (context->fields).m_Camera;
          pUVar6 = (context->fields)._command_k__BackingField;
          nameID = (__this->fields)._SelectionTexID;
          if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
            width = UnityEngine_Camera__get_pixelWidth(pUVar5,(MethodInfo *)0x0);
            pUVar5 = (context->fields).m_Camera;
            if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
              height = UnityEngine_Camera__get_pixelHeight(pUVar5,(MethodInfo *)0x0);
              if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
                UnityEngine_Rendering_CommandBuffer__GetTemporaryRT
                          (pUVar6,nameID,width,height,0,1,0xe,(MethodInfo *)0x0);
                pUVar6 = (context->fields)._command_k__BackingField;
                pUVar8 = (UnityEngine_Color_Fields *)
                         UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                                   ((UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_f8,
                                    (__this->fields)._SelectionTexID,(MethodInfo *)0x0);
                if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
                  auStack_128._0_16_ = *(undefined (*) [16])pUVar8;
                  auStack_128._16_4_ = pUVar8[1].r;
                  fStack_114 = pUVar8[1].g;
                  fStack_110 = pUVar8[1].b;
                  fStack_10c = pUVar8[1].a;
                  uStack_108._0_4_ = (int32_t)pUVar8[2].r;
                  uStack_108._4_4_ = pUVar8[2].g;
                  UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                            (pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_128,
                             (MethodInfo *)0x0);
                  pUVar6 = (context->fields)._command_k__BackingField;
                  if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
                    auStack_128._0_16_ = ZEXT816(0);
                    UnityEngine_Rendering_CommandBuffer__ClearRenderTarget
                              (pUVar6,false,true,(UnityEngine_Color_o *)auStack_128,
                               (MethodInfo *)0x0);
                    __this_01 = SelectionOutlineSystem__get_Instance((MethodInfo *)0x0);
                    if (__this_01 != (SelectionOutlineSystem_o *)0x0) {
                      SelectionOutlineSystem__PopulateCommandBuffer
                                (__this_01,(context->fields)._command_k__BackingField,
                                 (MethodInfo *)0x0);
                      pUVar6 = (context->fields)._command_k__BackingField;
                      pUVar8 = (UnityEngine_Color_Fields *)
                               UnityEngine_Rendering_RenderTargetIdentifier__op_Implicit
                                         ((UnityEngine_Rendering_RenderTargetIdentifier_o *)
                                          auStack_f8,2,(MethodInfo *)0x0);
                      if (pUVar6 != (UnityEngine_Rendering_CommandBuffer_o *)0x0) {
                        auStack_128._0_16_ = *(undefined (*) [16])pUVar8;
                        auStack_128._16_4_ = pUVar8[1].r;
                        fStack_114 = pUVar8[1].g;
                        fStack_110 = pUVar8[1].b;
                        fStack_10c = pUVar8[1].a;
                        uStack_108._0_4_ = (int32_t)pUVar8[2].r;
                        uStack_108._4_4_ = pUVar8[2].g;
                        UnityEngine_Rendering_CommandBuffer__SetRenderTarget
                                  (pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)
                                          auStack_128,(MethodInfo *)0x0);
                        pUVar6 = (context->fields)._command_k__BackingField;
                        auStack_f8._0_4_ = (context->fields)._source_k__BackingField.fields.m_Type;
                        auStack_f8._4_4_ = (context->fields)._source_k__BackingField.fields.m_NameID
                        ;
                        auStack_f8._8_4_ =
                             (context->fields)._source_k__BackingField.fields.m_InstanceID;
                        auStack_f8._12_4_ =
                             *(undefined4 *)
                              &(context->fields)._source_k__BackingField.fields.field_0xc;
                        uStack_e8 = *(undefined4 *)
                                     &(context->fields)._source_k__BackingField.fields.
                                      m_BufferPointer;
                        uStack_e4 = *(undefined4 *)
                                     ((longlong)
                                      &(context->fields)._source_k__BackingField.fields.
                                       m_BufferPointer + 4);
                        iStack_e0 = (context->fields)._source_k__BackingField.fields.m_MipLevel;
                        iStack_dc = (context->fields)._source_k__BackingField.fields.m_CubeFace;
                        uStack_d8._0_4_ =
                             (context->fields)._source_k__BackingField.fields.m_DepthSlice;
                        uStack_d8._4_4_ =
                             *(undefined4 *)
                              &(context->fields)._source_k__BackingField.fields.field_0x24;
                        auStack_c8._0_4_ =
                             (context->fields)._destination_k__BackingField.fields.m_Type;
                        auStack_c8._4_4_ =
                             (context->fields)._destination_k__BackingField.fields.m_NameID;
                        auStack_c8._8_4_ =
                             (context->fields)._destination_k__BackingField.fields.m_InstanceID;
                        auStack_c8._12_4_ =
                             *(undefined4 *)
                              &(context->fields)._destination_k__BackingField.fields.field_0xc;
                        uStack_b8 = *(undefined4 *)
                                     &(context->fields)._destination_k__BackingField.fields.
                                      m_BufferPointer;
                        uStack_b4 = *(undefined4 *)
                                     ((longlong)
                                      &(context->fields)._destination_k__BackingField.fields.
                                       m_BufferPointer + 4);
                        iStack_b0 = (context->fields)._destination_k__BackingField.fields.m_MipLevel
                        ;
                        iStack_ac = (context->fields)._destination_k__BackingField.fields.m_CubeFace
                        ;
                        uStack_a8._0_4_ =
                             (context->fields)._destination_k__BackingField.fields.m_DepthSlice;
                        uStack_a8._4_4_ =
                             *(undefined4 *)
                              &(context->fields)._destination_k__BackingField.fields.field_0x24;
                        if (*(int *)&(UnityEngine_Rendering_PostProcessing_RuntimeUtilities_TypeInfo
                                     ->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        auStack_128._0_16_ = ZEXT816(0);
                        auStack_128._16_4_ = 0.0;
                        UnityEngine_Rendering_PostProcessing_RuntimeUtilities__BlitFullscreenTriangle
                                  (pUVar6,(UnityEngine_Rendering_RenderTargetIdentifier_o *)
                                          auStack_f8,
                                   (UnityEngine_Rendering_RenderTargetIdentifier_o *)auStack_c8,
                                   propertySheet,0,false,(System_Nullable_Rect__o *)auStack_128,
                                   false,(MethodInfo *)0x0);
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
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== SelectionOutlineSolidPPRenderer :: public void .ctor() { } | RVA 0x5C83C0 | VA 0x1805C83C0 | Ghidra 函数: SelectionOutlineSolidPPRenderer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineSolidPPRenderer___ctor
               (SelectionOutlineSolidPPRenderer_o *__this,MethodInfo *method)

{
  if (DAT_183442a88 == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<SelectionOutlineSolidPP>__ctor__
                 );
    DAT_183442a88 = '\x01';
  }
  UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<object>___ctor
            ((UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer_T__o *)__this,
             (MethodInfo_AFF120 *)
             Method_UnityEngine_Rendering_PostProcessing_PostProcessEffectRenderer<SelectionOutlineSolidPP>__ctor__
            );
  return;
}
