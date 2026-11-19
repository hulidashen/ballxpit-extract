/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityUI_RawImage :: private static void .cctor() { } | RVA 0x6DE350 | VA 0x1806DE350 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_RawImage$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_RawImage___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_183443310 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizeTargetDesc_Type<RawImage,_LocalizeTarget_UnityUI_RawImage>__ctor__
                 );
    FUN_1802b54c0(&
                  I2_Loc_LocalizeTargetDesc_Type<RawImage,_LocalizeTarget_UnityUI_RawImage>_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_6011);
    DAT_183443310 = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<RawImage,_LocalizeTarget_UnityUI_RawImage>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<RawImage,_LocalizeTarget_UnityUI_RawImage>__ctor__
            );
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_6011;
    thunk_FUN_180331db0(&desc->fields);
    (desc->fields).Priority = 100;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__RegisterTarget(desc,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_RawImage :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x4767F0 | VA 0x1804767F0 | Ghidra 函数: PetInfo$$GetUpgradeType__ICF74 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetUpgradeType__ICF74(PetInfo_o *__this,MethodInfo *method)

{
  return 2;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_RawImage :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_RawImage :: public override bool CanUseSecondaryTerm() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_RawImage :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DE500 | VA 0x1806DE500 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_RawImage$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_RawImage__GetFinalTerms
               (I2_Loc_LocalizeTarget_UnityUI_RawImage_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_RawImage_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *pUVar7;
  System_String_o *pSVar8;
  uint uVar9;
  
  if (DAT_183443311 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443311 = '\x01';
  }
  pUVar4 = (__this->fields).super.mTarget;
  if (pUVar4 == (UnityEngine_UI_RawImage_o *)0x0) {
LAB_1806de5dd:
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar7 = (UnityEngine_Object_o *)(*(pUVar4->klass->vtable)._35_get_mainTexture.methodPtr)();
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Implicit(pUVar7,(MethodInfo *)0x0);
  pSVar8 = StringLiteral_2694;
  if (bVar6) {
    pUVar4 = (__this->fields).super.mTarget;
    if ((pUVar4 == (UnityEngine_UI_RawImage_o *)0x0) ||
       (pUVar7 = (UnityEngine_Object_o *)(*(pUVar4->klass->vtable)._35_get_mainTexture.methodPtr)(),
       pUVar7 == (UnityEngine_Object_o *)0x0)) goto LAB_1806de5dd;
    pSVar8 = UnityEngine_Object__get_name(pUVar7,(MethodInfo *)0x0);
  }
  *primaryTerm = pSVar8;
  thunk_FUN_180331db0(primaryTerm,pSVar8);
  *secondaryTerm = (System_String_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)secondaryTerm >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_RawImage :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DE410 | VA 0x1806DE410 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_RawImage$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_RawImage__DoLocalize
               (I2_Loc_LocalizeTarget_UnityUI_RawImage_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  UnityEngine_UI_RawImage_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *a;
  UnityEngine_Texture_o *pUVar4;
  
  if (DAT_183443312 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<Texture>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443312 = '\x01';
  }
  pUVar1 = (__this->fields).super.mTarget;
  if (pUVar1 != (UnityEngine_UI_RawImage_o *)0x0) {
    pUVar4 = (pUVar1->fields).m_Texture;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
      if (pUVar4 == (UnityEngine_Texture_o *)0x0) goto LAB_1806de4f3;
      a = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
      bVar3 = System_String__op_Inequality(a,mainTranslation,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pUVar1 = (__this->fields).super.mTarget;
    if ((cmp != (I2_Loc_Localize_o *)0x0) &&
       (pUVar4 = (UnityEngine_Texture_o *)
                 I2_Loc_Localize__FindTranslatedObject<object>
                           (cmp,mainTranslation,
                            (MethodInfo_94B860 *)
                            Method_I2_Loc_Localize_FindTranslatedObject<Texture>__),
       pUVar1 != (UnityEngine_UI_RawImage_o *)0x0)) {
      UnityEngine_UI_RawImage__set_texture(pUVar1,pUVar4,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806de4f3:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_RawImage :: public void .ctor() { } | RVA 0x6DE5F0 | VA 0x1806DE5F0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_RawImage$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_RawImage___ctor
               (I2_Loc_LocalizeTarget_UnityUI_RawImage_o *__this,MethodInfo *method)

{
  if (DAT_183443313 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<RawImage>__ctor__);
    DAT_183443313 = '\x01';
  }
  MatSwapViz___ctor__ICF10((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<RawImage>__ctor__);
  return;
}
