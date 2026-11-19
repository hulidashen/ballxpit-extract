/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrText :: protected override string get_textString() { } | RVA 0x5ECAB0 | VA 0x1805ECAB0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrText$$get_textString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__get_textString
          (Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  
  if (DAT_183442cd2 == '\0') {
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_textComponent__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cd2 = '\x01';
  }
  pUVar1 = (__this->fields).super._textComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).super._textComponent;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805ecb33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar4 = (System_String_o *)
               (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                         (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
      return pSVar4;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrText :: protected override void set_textString(string value) { } | RVA 0x5ECC00 | VA 0x1805ECC00 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrText$$set_textString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__set_textString
               (Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *__this,System_String_o *value,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442cd3 == '\0') {
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_textComponent__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cd3 = '\x01';
  }
  pUVar1 = (__this->fields).super._textComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields).super._textComponent;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,value,(pUVar1->klass->vtable)._75_set_text.method);
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrText :: protected override Sprite get_glyphGraphic() { } | RVA 0x5ECA20 | VA 0x1805ECA20 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrText$$get_glyphGraphic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__get_glyphGraphic
          (Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  if (DAT_183442cd4 == '\0') {
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_glyphComponent__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cd4 = '\x01';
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

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrText :: protected override void set_glyphGraphic(Sprite value) { } | RVA 0x5ECB60 | VA 0x1805ECB60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrText$$set_glyphGraphic ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIGlyphOrText__set_glyphGraphic
               (Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *__this,UnityEngine_Sprite_o *value,
               MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442cd5 == '\0') {
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_get_glyphComponent__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cd5 = '\x01';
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

/* ==================== Rewired.Glyphs.UnityUI.UnityUIGlyphOrText :: public void .ctor() { } | RVA 0x5EC9E0 | VA 0x1805EC9E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIGlyphOrText$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIGlyphOrText___ctor
               (Rewired_Glyphs_UnityUI_UnityUIGlyphOrText_o *__this,MethodInfo *method)

{
  if (DAT_183442cd6 == '\0') {
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>__ctor__);
    DAT_183442cd6 = '\x01';
  }
  MatMgr___ctor__ICF29
            ((MatMgr_o *)__this,Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>__ctor__);
  return;
}
