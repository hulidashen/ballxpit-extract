/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CRTPPSSettings :: public void .ctor() { } | RVA 0x5BA8B0 | VA 0x1805BA8B0 | Ghidra 函数: CRTPPSSettings$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRTPPSSettings___ctor(CRTPPSSettings_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Rendering_PostProcessing_FloatParameter_o *pUVar2;
  
  if (DAT_183442a7b == '\0') {
    FUN_1802b54c0(&UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
    DAT_183442a7b = '\x01';
  }
  pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
           thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
  UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
    *(undefined4 *)&pUVar2[1].klass = 0x40000000;
    (__this->fields)._Bleedingrange = pUVar2;
    thunk_FUN_180331db0(&(__this->fields)._Bleedingrange);
    pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
             thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
    UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
      *(undefined4 *)&pUVar2[1].klass = 0x3f666666;
      (__this->fields)._Colorbleeding = pUVar2;
      thunk_FUN_180331db0(&(__this->fields)._Colorbleeding);
      pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
               thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
      UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0);
      if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
        *(undefined4 *)&pUVar2[1].klass = 0x3f800000;
        (__this->fields)._Linesvelocity = pUVar2;
        thunk_FUN_180331db0(&(__this->fields)._Linesvelocity);
        pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
                 thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo);
        UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0);
        if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
          *(undefined4 *)&pUVar2[1].klass = 0x3f800000;
          (__this->fields)._Linesdistance = pUVar2;
          thunk_FUN_180331db0(&(__this->fields)._Linesdistance);
          pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
                   thunk_FUN_1802f0450(UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo)
          ;
          UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0);
          if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
            *(undefined4 *)&pUVar2[1].klass = 0x40000000;
            (__this->fields)._Linepixelsize = pUVar2;
            thunk_FUN_180331db0(&(__this->fields)._Linepixelsize);
            pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
                     thunk_FUN_1802f0450(
                                        UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo
                                        );
            UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0);
            if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
              *(undefined4 *)&pUVar2[1].klass = 0x44160000;
              (__this->fields)._Virtualwidth = pUVar2;
              thunk_FUN_180331db0(&(__this->fields)._Virtualwidth);
              pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
                       thunk_FUN_1802f0450(
                                          UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo
                                          );
              UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0);
              if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
                *(undefined4 *)&pUVar2[1].klass = 0x3f666666;
                (__this->fields)._Scanlinealpha = pUVar2;
                thunk_FUN_180331db0(&(__this->fields)._Scanlinealpha);
                pUVar2 = (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)
                         thunk_FUN_1802f0450(
                                            UnityEngine_Rendering_PostProcessing_FloatParameter_TypeInfo
                                            );
                UnityEngine_Rendering_PostProcessing_FloatParameter___ctor(pUVar2,(MethodInfo *)0x0)
                ;
                if (pUVar2 != (UnityEngine_Rendering_PostProcessing_FloatParameter_o *)0x0) {
                  *(undefined4 *)&pUVar2[1].klass = 0x3e99999a;
                  (__this->fields)._Gridopacity = pUVar2;
                  thunk_FUN_180331db0(&(__this->fields)._Gridopacity);
                  UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings___ctor
                            ((UnityEngine_Rendering_PostProcessing_PostProcessEffectSettings_o *)
                             __this,(MethodInfo *)0x0);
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
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
