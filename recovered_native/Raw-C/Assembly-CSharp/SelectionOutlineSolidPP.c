/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SelectionOutlineSolidPP :: public void .ctor() { } | RVA 0x5C8400 | VA 0x1805C8400 | Ghidra 函数: SelectionOutlineSolidPP$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectionOutlineSolidPP___ctor(SelectionOutlineSolidPP_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Rendering_PostProcessing_ParameterOverride_Color__Fields *pUVar2;
  UnityEngine_Rendering_PostProcessing_FloatParameter_o *__this_00;
  UnityEngine_Rendering_PostProcessing_ColorParameter_o *__this_01;
  
  if (DAT_183442a85 == '\0') {
    FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_ColorParameter_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
    DAT_183442a85 = '\x01';
  }
  __this_00 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
              thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
  UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
    *(undefined4 *)&__this_00[1].klass = 0x3f000000;
    (__this->fields).Width = __this_00;
    thunk_FUN_180331db0(&(__this->fields).Width);
    __this_01 = (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)
                thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_ColorParameter_TypeInfo);
    UnityEngine_Rendering_PostProcessing_ColorParameter___ctor(__this_01,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Rendering_PostProcessing_ColorParameter_o *)0x0) {
      pUVar2 = &(__this_01->fields).super;
      (pUVar2->value).fields.g = 1.0;
      (pUVar2->value).fields.b = 1.0;
      *(undefined8 *)&(__this_01->fields).super.value.fields.a = 0x3f8000003f800000;
      (__this->fields).color = __this_01;
      thunk_FUN_180331db0(&(__this->fields).color);
      UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings___ctor
                ((UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings_o *)__this,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
