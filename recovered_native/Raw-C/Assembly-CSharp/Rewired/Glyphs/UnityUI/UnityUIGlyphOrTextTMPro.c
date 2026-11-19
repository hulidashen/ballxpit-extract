/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro :: protected override string get_textString() { } | RVA 0x5EC7F0 | VA 0x1805EC7F0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro$$get_textString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro__get_textString
          (Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro_o *__this,MethodInfo *method)

{
  TMPro_TMP_Text_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  
  if (DAT_183442cd7 == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>_get_textComponent__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cd7 = '\x01';
  }
  pTVar1 = (__this->fields).super._textComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pTVar1 = (__this->fields).super._textComponent;
    if (pTVar1 != (TMPro_TMP_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805ec873. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar4 = (System_String_o *)
               (*(pTVar1->klass->vtable)._65_get_text.methodPtr)
                         (pTVar1,(pTVar1->klass->vtable)._65_get_text.method);
      return pSVar4;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro :: protected override void set_textString(string value) { } | RVA 0x5EC940 | VA 0x1805EC940 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro$$set_textString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro__set_textString
               (Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro_o *__this,System_String_o *value,
               MethodInfo *method)

{
  TMPro_TMP_Text_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442cd8 == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>_get_textComponent__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cd8 = '\x01';
  }
  pTVar1 = (__this->fields).super._textComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pTVar1 = (__this->fields).super._textComponent;
    if (pTVar1 == (TMPro_TMP_Text_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,value,(pTVar1->klass->vtable)._66_set_text.method);
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro :: protected override Sprite get_glyphGraphic() { } | RVA 0x5EC760 | VA 0x1805EC760 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro$$get_glyphGraphic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro__get_glyphGraphic
          (Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  if (DAT_183442cd9 == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>_get_glyphComponent__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cd9 = '\x01';
  }
  pUVar1 = (__this->fields).super._glyphComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).super._glyphComponent;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      return (pUVar1->fields).m_Sprite;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
    return pUVar4;
  }
  return (UnityEngine_Sprite_o *)0x0;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro :: protected override void set_glyphGraphic(Sprite value) { } | RVA 0x5EC8A0 | VA 0x1805EC8A0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro$$set_glyphGraphic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro__set_glyphGraphic
               (Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro_o *__this,UnityEngine_Sprite_o *value
               ,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442cda == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>_get_glyphComponent__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cda = '\x01';
  }
  pUVar1 = (__this->fields).super._glyphComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields).super._glyphComponent;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_UI_Image__set_sprite(pUVar1,value,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro :: public void .ctor() { } | RVA 0x5EC720 | VA 0x1805EC720 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrTextTMPro$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro___ctor
               (Rewired_Glyphs_UnityUI_UnityUIGlyphOrTextTMPro_o *__this,MethodInfo *method)

{
  if (DAT_183442cdb == '\0') {
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>__ctor__);
    DAT_183442cdb = '\x01';
  }
  MatMgr___ctor__ICF29
            ((MatMgr_o *)__this,
             Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>__ctor__);
  return;
}
