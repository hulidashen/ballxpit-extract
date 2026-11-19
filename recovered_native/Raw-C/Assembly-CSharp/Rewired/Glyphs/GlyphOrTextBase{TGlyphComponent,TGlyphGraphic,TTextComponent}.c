/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: public TTextComponent get_textComponent() { }  [泛型实例 GlyphOrTextBase<object, object, object>.get_textComponent] | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: public void set_textComponent(TTextComponent value) { }  [泛型实例 GlyphOrTextBase<object, object, object>.set_textComponent] | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputMapper__set_options__ICF190
               (Rewired_InputMapper_o *__this,Rewired_InputMapper_Options_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: public TGlyphComponent get_glyphComponent() { }  [泛型实例 GlyphOrTextBase<object, object, object>.get_glyphComponent] | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: public void set_glyphComponent(TGlyphComponent value) { }  [泛型实例 GlyphOrTextBase<object, object, object>.set_glyphComponent] | RVA 0x5F6400 | VA 0x1805F6400 | Ghidra 函数: TMPro.TMP_SubMesh$$set_spriteAsset__ICF124 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMesh__set_spriteAsset__ICF124
               (TMPro_TMP_SubMesh_o *__this,TMPro_TMP_SpriteAsset_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_spriteAsset = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_spriteAsset >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: public override void ShowText(string text) { }  [泛型实例 GlyphOrTextBase<object, object, object>.ShowText] | RVA 0x1265280 | VA 0x181265280 | Ghidra 函数: Rewired.Glyphs.GlyphOrTextBase<object,-object,-object>$$ShowText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphOrTextBase<object,_object,_object>__ShowText
               (Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o
                *__this,System_String_o *text,MethodInfo_1265280 *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *a;
  UnityEngine_GameObject_o *pUVar4;
  
  if (DAT_183446b4a == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183446b4a = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields)._textComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return;
  }
  a = (System_String_o *)
      (*(__this->klass->vtable)._4_unknown.methodPtr)
                (__this,(__this->klass->vtable)._4_unknown.method);
  bVar3 = System_String__Equals(a,text,4,(MethodInfo *)0x0);
  if (!bVar3) {
    (*(__this->klass->vtable)._5_unknown.methodPtr)(__this);
  }
  pUVar1 = (UnityEngine_Component_o *)(__this->fields)._textComponent;
  if ((pUVar1 != (UnityEngine_Component_o *)0x0) &&
     (pUVar4 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
     pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4,(MethodInfo *)0x0);
    if (bVar3) goto LAB_1812653ac;
    pUVar1 = (UnityEngine_Component_o *)(__this->fields)._textComponent;
    if ((pUVar1 != (UnityEngine_Component_o *)0x0) &&
       (pUVar4 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar4,(MethodInfo *)0x0);
        if (!bVar3) {
          pUVar4 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_1812653d7;
          UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
        }
LAB_1812653ac:
        (*(__this->klass->vtable)._9_Hide.methodPtr)
                  (__this,1,(__this->klass->vtable)._9_Hide.method);
        return;
      }
    }
  }
LAB_1812653d7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: public override void ShowGlyph(object glyph) { }  [泛型实例 GlyphOrTextBase<object, object, object>.ShowGlyph] | RVA 0x1264F90 | VA 0x181264F90 | Ghidra 函数: Rewired.Glyphs.GlyphOrTextBase<object,-object,-object>$$ShowGlyph ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphOrTextBase<object,_object,_object>__ShowGlyph
               (Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o
                *__this,Il2CppObject *glyph,MethodInfo_1264F90 *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  System_String_o *pSVar4;
  Il2CppClass *pIVar5;
  
  if (DAT_183446b4b == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7970);
    FUN_1802b54c0(&StringLiteral_12194);
    DAT_183446b4b = '\x01';
  }
  if (glyph != (Il2CppObject *)0x0) {
    pIVar5 = method->klass->rgctx_data->_3_TGlyphGraphic;
    if (((pIVar5->_2).field_0x6d & 1) == 0) {
      FUN_1802b2c50(pIVar5);
    }
    lVar2 = thunk_FUN_1802ef2d0(glyph);
    if (lVar2 == 0) {
      handle.fields.value =
           (System_RuntimeTypeHandle_Fields)method->klass->rgctx_data->_4_TGlyphGraphic;
      if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar3 = System_Type__GetTypeFromHandle(handle,(MethodInfo *)0x0);
      if (pSVar3 != (System_Type_o *)0x0) {
        pSVar4 = (System_String_o *)
                 (*(pSVar3->klass->vtable)._8_unknown.methodPtr)
                           (pSVar3,(pSVar3->klass->vtable)._8_unknown.method);
        pSVar4 = System_String__Concat
                           (StringLiteral_7970,pSVar4,StringLiteral_12194,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
        return;
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  pIVar5 = method->klass->rgctx_data->_3_TGlyphGraphic;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  if (glyph == (Il2CppObject *)0x0) {
    lVar2 = 0;
  }
  else {
    lVar2 = thunk_FUN_1802ef2d0(glyph,pIVar5);
    if (lVar2 == 0) {
      FUN_1802b4830(glyph,pIVar5);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x000181265113. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._12_ShowGlyph.methodPtr)
            (__this,lVar2,(__this->klass->vtable)._12_ShowGlyph.method);
  return;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: public virtual void ShowGlyph(TGlyphGraphic glyph) { }  [泛型实例 GlyphOrTextBase<object, object, object>.ShowGlyph] | RVA 0x1265130 | VA 0x181265130 | Ghidra 函数: Rewired.Glyphs.GlyphOrTextBase<object,-object,-object>$$ShowGlyph ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphOrTextBase<object,_object,_object>__ShowGlyph
               (Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o
                *__this,Il2CppObject *glyph,MethodInfo_1265130 *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  if (DAT_183446b4c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183446b4c = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields)._glyphComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return;
  }
  pIVar4 = (Il2CppObject *)(*(__this->klass->vtable)._10_unknown.methodPtr)(__this);
  if (pIVar4 != glyph) {
    (*(__this->klass->vtable)._11_unknown.methodPtr)(__this);
  }
  pUVar1 = (UnityEngine_Component_o *)(__this->fields)._glyphComponent;
  if ((pUVar1 != (UnityEngine_Component_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5,(MethodInfo *)0x0);
    if (bVar3) goto LAB_181265249;
    pUVar1 = (UnityEngine_Component_o *)(__this->fields)._glyphComponent;
    if ((pUVar1 != (UnityEngine_Component_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
        bVar3 = UnityEngine_GameObject__get_activeSelf(pUVar5,(MethodInfo *)0x0);
        if (!bVar3) {
          pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_181265274;
          UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
        }
LAB_181265249:
        (*(__this->klass->vtable)._9_Hide.methodPtr)
                  (__this,2,(__this->klass->vtable)._9_Hide.method);
        return;
      }
    }
  }
LAB_181265274:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: protected override void Hide(GlyphOrTextBase.TypeFlags flags) { }  [泛型实例 GlyphOrTextBase<object, object, object>.Hide] | RVA 0x1264D80 | VA 0x181264D80 | Ghidra 函数: Rewired.Glyphs.GlyphOrTextBase<object,-object,-object>$$Hide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphOrTextBase<object,_object,_object>__Hide
               (Rewired_Glyphs_GlyphOrTextBase_TGlyphComponent__TGlyphGraphic__TTextComponent__o
                *__this,int32_t flags,MethodInfo_1264D80 *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Component_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  if (DAT_183446b4d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183446b4d = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._textComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((bVar4) && ((flags & 2U) != 0)) {
    pUVar2 = (UnityEngine_Component_o *)(__this->fields)._textComponent;
    if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
       (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
    bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5,(MethodInfo *)0x0);
    if (bVar4) {
      pUVar2 = (UnityEngine_Component_o *)(__this->fields)._textComponent;
      if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
         (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
         pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
      UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._glyphComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((bVar4) && ((flags & 1U) != 0)) {
    pUVar2 = (UnityEngine_Component_o *)(__this->fields)._glyphComponent;
    if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
       (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
    bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5,(MethodInfo *)0x0);
    if (bVar4) {
      pUVar2 = (UnityEngine_Component_o *)(__this->fields)._glyphComponent;
      if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
         (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
         pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
      UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._glyphComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    pUVar2 = (UnityEngine_Component_o *)(__this->fields)._glyphComponent;
    if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
       (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
    bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5,(MethodInfo *)0x0);
    if (bVar4) {
      return;
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._textComponent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    pUVar2 = (UnityEngine_Component_o *)(__this->fields)._textComponent;
    if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
       (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_181264f88;
    bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar5,(MethodInfo *)0x0);
    if (bVar4) {
      return;
    }
  }
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
    return;
  }
LAB_181264f88:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.Glyphs.GlyphOrTextBase<TGlyphComponent, TGlyphGraphic, TTextComponent> :: protected void .ctor() { }  [泛型实例 GlyphOrTextBase<object, object, object>..ctor] | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
