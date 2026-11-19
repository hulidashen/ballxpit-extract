/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUIDefaultGlyphOrTextTMProPrefabProvider :: private static void Initialize() { } | RVA 0x5EC680 | VA 0x1805EC680 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIDefaultGlyphOrTextTMProPrefabProvider$$Initialize ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIDefaultGlyphOrTextTMProPrefabProvider__Initialize
               (MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Func_GameObject__o *pSVar4;
  uint uVar5;
  
  if (DAT_183442cd0 == '\0') {
    FUN_1802b54c0(&System_Func<GameObject>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUIDefaultGlyphOrTextTMProPrefabProvider_CreateDefaultGlyphOrTextPrefab__
                 );
    DAT_183442cd0 = '\x01';
  }
  pSVar4 = (System_Func_GameObject__o *)thunk_FUN_1802f0450(System_Func<GameObject>_TypeInfo);
  System_Func<long>___ctor__ICF5();
  if (DAT_183442ced == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo);
    DAT_183442ced = '\x01';
  }
  Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields->
  s_defaultGlyphOrTextPrefabProvider = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)
                   &Rewired_Glyphs_UnityUI_UnityUIControllerElementGlyphBase_TypeInfo->static_fields
                    ->s_defaultGlyphOrTextPrefabProvider >> 0xc);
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

/* ==================== Rewired.Glyphs.UnityUI.UnityUIDefaultGlyphOrTextTMProPrefabProvider :: private static GameObject CreateDefaultGlyphOrTextPrefab() { } | RVA 0x5EC340 | VA 0x1805EC340 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIDefaultGlyphOrTextTMProPrefabProvider$$CreateDefaultGlyphOrTextPrefab ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_Glyphs_UnityUI_UnityUIDefaultGlyphOrTextTMProPrefabProvider__CreateDefaultGlyphOrTextPrefab
          (MethodInfo *method)

{
  void *pvVar1;
  code *pcVar2;
  UnityEngine_Object_o *__this;
  Il2CppObject *pIVar3;
  UnityEngine_UI_HorizontalOrVerticalLayoutGroup_o *__this_00;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_UI_Image_o *__this_01;
  Il2CppClass *__this_02;
  UnityEngine_GameObject_o *pUVar7;
  
  if (DAT_183442cd1 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Image>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<TextMeshProUGUI>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<UnityUIGlyphOrTextTMPro>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<VerticalLayoutGroup>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>_set_glyphComponent__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_GlyphOrTextBase<Image,_Sprite,_TMP_Text>_set_textComponent__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15128);
    FUN_1802b54c0(&StringLiteral_3565);
    FUN_1802b54c0(&StringLiteral_3572);
    DAT_183442cd1 = '\x01';
  }
  __this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor
            ((UnityEngine_GameObject_o *)__this,StringLiteral_3572,(MethodInfo *)0x0);
  if (__this != (UnityEngine_Object_o *)0x0) {
    UnityEngine_Object__set_hideFlags(__this,0x3d,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DontDestroyOnLoad(__this,(MethodInfo *)0x0);
    pIVar3 = UnityEngine_GameObject__AddComponent<object>
                       ((UnityEngine_GameObject_o *)__this,
                        (MethodInfo_900DA0 *)
                        Method_UnityEngine_GameObject_AddComponent<UnityUIGlyphOrTextTMPro>__);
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
      pUVar4 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor
                ((UnityEngine_GameObject_o *)pUVar4,StringLiteral_3565,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_Object_o *)0x0) {
        UnityEngine_Object__set_hideFlags(pUVar4,0x3d,(MethodInfo *)0x0);
        pUVar5 = UnityEngine_GameObject__get_transform
                           ((UnityEngine_GameObject_o *)pUVar4,(MethodInfo *)0x0);
        pUVar6 = UnityEngine_GameObject__get_transform
                           ((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__SetParent(pUVar5,pUVar6,false,(MethodInfo *)0x0);
          __this_01 = (UnityEngine_UI_Image_o *)
                      UnityEngine_GameObject__AddComponent<object>
                                ((UnityEngine_GameObject_o *)pUVar4,
                                 (MethodInfo_900DA0 *)
                                 Method_UnityEngine_GameObject_AddComponent<Image>__);
          if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_preserveAspect(__this_01,true,(MethodInfo *)0x0);
            if (pIVar3 != (Il2CppObject *)0x0) {
              pIVar3[2].monitor = __this_01;
              thunk_FUN_180331db0(&pIVar3[2].monitor,__this_01);
              pUVar4 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
              UnityEngine_GameObject___ctor
                        ((UnityEngine_GameObject_o *)pUVar4,StringLiteral_15128,(MethodInfo *)0x0);
              if (pUVar4 != (UnityEngine_Object_o *)0x0) {
                UnityEngine_Object__set_hideFlags(pUVar4,0x3d,(MethodInfo *)0x0);
                pUVar5 = UnityEngine_GameObject__get_transform
                                   ((UnityEngine_GameObject_o *)pUVar4,(MethodInfo *)0x0);
                pUVar6 = UnityEngine_GameObject__get_transform
                                   ((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__SetParent(pUVar5,pUVar6,false,(MethodInfo *)0x0);
                  __this_02 = (Il2CppClass *)
                              UnityEngine_GameObject__AddComponent<object>
                                        ((UnityEngine_GameObject_o *)pUVar4,
                                         (MethodInfo_900DA0 *)
                                         Method_UnityEngine_GameObject_AddComponent<TextMeshProUGUI>__
                                        );
                  if (__this_02 != (Il2CppClass *)0x0) {
                    TMPro_TMP_Text__set_alignment
                              ((TMPro_TMP_Text_o *)__this_02,0x202,(MethodInfo *)0x0);
                    TMPro_TMP_Text__set_fontSize
                              ((TMPro_TMP_Text_o *)__this_02,32.0,(MethodInfo *)0x0);
                    TMPro_TMP_Text__set_enableAutoSizing
                              ((TMPro_TMP_Text_o *)__this_02,true,(MethodInfo *)0x0);
                    TMPro_TMP_Text__set_fontSizeMin
                              ((TMPro_TMP_Text_o *)__this_02,10.0,(MethodInfo *)0x0);
                    TMPro_TMP_Text__set_fontSizeMax
                              ((TMPro_TMP_Text_o *)__this_02,32.0,(MethodInfo *)0x0);
                    pvVar1 = (__this_02->_1).image;
                    (**(code **)((longlong)pvVar1 + 0x2c8))
                              (__this_02,0,*(undefined8 *)((longlong)pvVar1 + 0x2d0));
                    pIVar3[2].klass = __this_02;
                    thunk_FUN_180331db0(pIVar3 + 2,__this_02);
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
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar7 = (UnityEngine_GameObject_o *)(*pcVar2)();
  return pUVar7;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIDefaultGlyphOrTextTMProPrefabProvider :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
