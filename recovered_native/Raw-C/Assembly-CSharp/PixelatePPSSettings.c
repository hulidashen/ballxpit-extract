/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PixelatePPSSettings :: public void .ctor() { } | RVA 0x5C6360 | VA 0x1805C6360 | Ghidra 函数: PixelatePPSSettings$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PixelatePPSSettings___ctor(PixelatePPSSettings_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Rendering_PostProcessing_FloatParameter_o *__this_00;
  
  if (DAT_183442a89 == '\0') {
    FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
    DAT_183442a89 = '\x01';
  }
  __this_00 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
              thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
  UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
    *(undefined4 *)&__this_00[1].klass = 0x43fa0000;
    (__this->fields)._PixelDensity = __this_00;
    thunk_FUN_180331db0(&(__this->fields)._PixelDensity);
    UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings___ctor
              ((UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings_o *)__this,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
