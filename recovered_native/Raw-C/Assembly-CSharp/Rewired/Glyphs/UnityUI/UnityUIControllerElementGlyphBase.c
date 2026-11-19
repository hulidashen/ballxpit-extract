/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase :: protected override GameObject GetDefaultGlyphOrTextPrefab() { } | RVA 0x5EC110 | VA 0x1805EC110 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyph$$GetDefaultGlyphOrTextPrefab__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph__GetDefaultGlyphOrTextPrefab__ICF2
          (Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyph_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  
  pUVar1 = Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__get_defaultGlyphOrTextPrefab
                     ((MethodInfo *)0x0);
  return pUVar1;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase :: public static GameObject get_defaultGlyphOrTextPrefab() { } | RVA 0x5EC160 | VA 0x1805EC160 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase$$get_defaultGlyphOrTextPrefab ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__get_defaultGlyphOrTextPrefab
          (MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (DAT_183442ccb == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
    DAT_183442ccb = '\x01';
  }
  x = (UnityEngine_Object_o *)
      Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
      s_defaultGlyphOrTextPrefab;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    return Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
           s_defaultGlyphOrTextPrefab;
  }
  pUVar2 = Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__CreateDefaultGlyphOrTextPrefab
                     ((MethodInfo *)0x0);
  Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
  s_defaultGlyphOrTextPrefab = pUVar2;
  thunk_FUN_180331db0(Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->
                      static_fields,pUVar2);
  return pUVar2;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase :: public static void set_defaultGlyphOrTextPrefab(GameObject value) { } | RVA 0x5EC280 | VA 0x1805EC280 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase$$set_defaultGlyphOrTextPrefab ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__set_defaultGlyphOrTextPrefab
               (UnityEngine_GameObject_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442ccc == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
    DAT_183442ccc = '\x01';
  }
  Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
  s_defaultGlyphOrTextPrefab = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)
                   Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields
                  >> 0xc);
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

/* ==================== Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase :: public static Func<GameObject> get_defaultGlyphOrTextPrefabProvider() { } | RVA 0x5EC120 | VA 0x1805EC120 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase$$get_defaultGlyphOrTextPrefabProvider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Func_GameObject__o *
Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__get_defaultGlyphOrTextPrefabProvider
          (MethodInfo *method)

{
  if (DAT_183442ccd == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
    DAT_183442ccd = '\x01';
  }
  return Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
         s_defaultGlyphOrTextPrefabProvider;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase :: public static void set_defaultGlyphOrTextPrefabProvider(Func<GameObject> value) { } | RVA 0x5EC220 | VA 0x1805EC220 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase$$set_defaultGlyphOrTextPrefabProvider ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__set_defaultGlyphOrTextPrefabProvider
               (System_Func_GameObject__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442cce == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
    DAT_183442cce = '\x01';
  }
  Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
  s_defaultGlyphOrTextPrefabProvider = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)
                   &Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields
                    ->s_defaultGlyphOrTextPrefabProvider >> 0xc);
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

/* ==================== Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase :: private static GameObject CreateDefaultGlyphOrTextPrefab() { } | RVA 0x5EBD60 | VA 0x1805EBD60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase$$CreateDefaultGlyphOrTextPrefab ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase__CreateDefaultGlyphOrTextPrefab
          (MethodInfo *method)

{
  void *pvVar1;
  System_Func_GameObject__o *pSVar2;
  code *pcVar3;
  UnityEngine_Object_o *__this;
  Il2CppObject *pIVar4;
  UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *__this_00;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_UI_Image_o *__this_01;
  Il2CppClass *__this_02;
  UnityEngine_Font_o *value;
  UnityEngine_GameObject_o *pUVar8;
  
  if (DAT_183442ccf == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Image>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Text>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<UnityUIGlyphOrText>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<VerticalLayoutGroup>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_set_glyphComponent__);
    FUN_1802b54c0(&Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_Text>_set_textComponent__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Resources_GetBuiltinResource<Font>__);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15128);
    FUN_1802b54c0(&StringLiteral_3565);
    FUN_1802b54c0(&StringLiteral_13221);
    FUN_1802b54c0(&StringLiteral_3572);
    DAT_183442ccf = '\x01';
  }
  if (Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
      s_defaultGlyphOrTextPrefabProvider == (System_Func_GameObject__o *)0x0) {
    __this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              ((UnityEngine_GameObject_o *)__this,StringLiteral_3572,(MethodInfo *)0x0);
    if (__this != (UnityEngine_Object_o *)0x0) {
      UnityEngine_Object__set_hideFlags(__this,0x3d,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__DontDestroyOnLoad(__this,(MethodInfo *)0x0);
      pIVar4 = UnityEngine_GameObject__AddComponent<object>
                         ((UnityEngine_GameObject_o *)__this,
                          (MethodInfo_900DA0 *)
                          Method_UnityEngine_GameObject_AddComponent<UnityUIGlyphOrText>__);
      __this_00 = (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)
                  UnityEngine_GameObject__AddComponent<object>
                            ((UnityEngine_GameObject_o *)__this,
                             (MethodInfo_900DA0 *)
                             Method_UnityEngine_GameObject_AddComponent<VerticalLayoutGroup>__);
      if (__this_00 != (UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *)0x0) {
        UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childControlHeight
                  (__this_00,true,(MethodInfo *)0x0);
        UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childControlWidth
                  (__this_00,true,(MethodInfo *)0x0);
        UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childForceExpandHeight
                  (__this_00,true,(MethodInfo *)0x0);
        UnityEngine_UI_HorizontalOrVerticalLayoutGroup__set_childForceExpandWidth
                  (__this_00,true,(MethodInfo *)0x0);
        pUVar5 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor
                  ((UnityEngine_GameObject_o *)pUVar5,StringLiteral_3565,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_Object_o *)0x0) {
          UnityEngine_Object__set_hideFlags(pUVar5,0x3d,(MethodInfo *)0x0);
          pUVar6 = UnityEngine_GameObject__get_transform
                             ((UnityEngine_GameObject_o *)pUVar5,(MethodInfo *)0x0);
          pUVar7 = UnityEngine_GameObject__get_transform
                             ((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetParent(pUVar6,pUVar7,false,(MethodInfo *)0x0);
            __this_01 = (UnityEngine_UI_Image_o *)
                        UnityEngine_GameObject__AddComponent<object>
                                  ((UnityEngine_GameObject_o *)pUVar5,
                                   (MethodInfo_900DA0 *)
                                   Method_UnityEngine_GameObject_AddComponent<Image>__);
            if ((__this_01 != (UnityEngine_UI_Image_o *)0x0) &&
               (UnityEngine_UI_Image__set_preserveAspect(__this_01,true,(MethodInfo *)0x0),
               pIVar4 != (Il2CppObject *)0x0)) {
              pIVar4[2].monitor = __this_01;
              thunk_FUN_180331db0(&pIVar4[2].monitor,__this_01);
              pUVar5 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
              UnityEngine_GameObject___ctor
                        ((UnityEngine_GameObject_o *)pUVar5,StringLiteral_15128,(MethodInfo *)0x0);
              if (pUVar5 != (UnityEngine_Object_o *)0x0) {
                UnityEngine_Object__set_hideFlags(pUVar5,0x3d,(MethodInfo *)0x0);
                pUVar6 = UnityEngine_GameObject__get_transform
                                   ((UnityEngine_GameObject_o *)pUVar5,(MethodInfo *)0x0);
                pUVar7 = UnityEngine_GameObject__get_transform
                                   ((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
                if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__SetParent(pUVar6,pUVar7,false,(MethodInfo *)0x0);
                  __this_02 = (Il2CppClass *)
                              UnityEngine_GameObject__AddComponent<object>
                                        ((UnityEngine_GameObject_o *)pUVar5,
                                         (MethodInfo_900DA0 *)
                                         Method_UnityEngine_GameObject_AddComponent<Text>__);
                  if (__this_02 != (Il2CppClass *)0x0) {
                    UnityEngine_UI_Text__set_alignment
                              ((UnityEngine_UI_Text_o *)__this_02,4,(MethodInfo *)0x0);
                    UnityEngine_UI_Text__set_fontSize
                              ((UnityEngine_UI_Text_o *)__this_02,0x20,(MethodInfo *)0x0);
                    UnityEngine_UI_Text__set_resizeTextForBestFit
                              ((UnityEngine_UI_Text_o *)__this_02,true,(MethodInfo *)0x0);
                    UnityEngine_UI_Text__set_resizeTextMinSize
                              ((UnityEngine_UI_Text_o *)__this_02,10,(MethodInfo *)0x0);
                    UnityEngine_UI_Text__set_resizeTextMaxSize
                              ((UnityEngine_UI_Text_o *)__this_02,0x20,(MethodInfo *)0x0);
                    value = (UnityEngine_Font_o *)
                            UnityEngine_Resources__GetBuiltinResource<object>
                                      (StringLiteral_13221,
                                       (MethodInfo_9C6290 *)
                                       Method_UnityEngine_Resources_GetBuiltinResource<Font>__);
                    UnityEngine_UI_Text__set_font
                              ((UnityEngine_UI_Text_o *)__this_02,value,(MethodInfo *)0x0);
                    pvVar1 = (__this_02->_1).image;
                    (**(code **)((longlong)pvVar1 + 0x2c8))
                              (__this_02,0,*(undefined8 *)((longlong)pvVar1 + 0x2d0));
                    pIVar4[2].klass = __this_02;
                    thunk_FUN_180331db0(pIVar4 + 2,__this_02);
                    return (UnityEngine_GameObject_o *)__this;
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
    pSVar2 = Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
             s_defaultGlyphOrTextPrefabProvider;
    if (pSVar2 != (System_Func_GameObject__o *)0x0) {
      pUVar8 = (UnityEngine_GameObject_o *)
               (*(code *)(pSVar2->fields).super.super.invoke_impl)
                         ((pSVar2->fields).super.super.method_code,
                          (pSVar2->fields).super.super.method);
      return pUVar8;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar8 = (UnityEngine_GameObject_o *)(*pcVar3)();
  return pUVar8;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIControllerElementGlyphBase :: protected void .ctor() { } | RVA 0x5DCB10 | VA 0x1805DCB10 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyph$$.ctor__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3
               (Rewired_Glyphs_ControllerElementGlyph_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_ControllerElementGlyphBase___ctor
            ((Rewired_Glyphs_ControllerElementGlyphBase_o *)__this,(MethodInfo *)0x0);
  return;
}
