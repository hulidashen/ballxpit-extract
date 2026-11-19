/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUIDefaultControllerElementGlyphSettings :: protected override void SetDefaultGlyphOrTextPrefab() { } | RVA 0x5EC2E0 | VA 0x1805EC2E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIDefaultControllerElementGlyphSettings$$SetDefaultGlyphOrTextPrefab ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIDefaultControllerElementGlyphSettings__SetDefaultGlyphOrTextPrefab
               (Rewired_Glyphs_UnityUI_UnityUIDefaultControllerElementGlyphSettings_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_GameObject_o *pUVar4;
  uint uVar5;
  
  pUVar4 = (__this->fields).super._glyphOrTextPrefab;
  if (DAT_183442cec == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
    DAT_183442cec = '\x01';
  }
  Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
  s_defaultGlyphOrTextPrefab = pUVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)
                   Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields
                  >> 0xc);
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

/* ==================== Rewired.Glyphs.UnityUI.UnityUIDefaultControllerElementGlyphSettings :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
