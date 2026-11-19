/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer :: private static void .cctor() { } | RVA 0x6DD4D0 | VA 0x1806DD4D0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_1834432ff == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>__ctor__
                 );
    FUN_1802b54c0(&
                  I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_12076);
    DAT_1834432ff = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<SpriteRenderer,_LocalizeTarget_UnityStandard_SpriteRenderer>__ctor__
            );
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_12076;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x6B09B0 | VA 0x1806B09B0 | Ghidra 函数: System.SByte$$GetTypeCode__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_SByte__GetTypeCode__ICF20(int8_t __this,MethodInfo *method)

{
  return 5;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer :: public override bool CanUseSecondaryTerm() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DD680 | VA 0x1806DD680 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer__GetFinalTerms
               (I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  System_String_o *pSVar6;
  uint uVar7;
  
  if (DAT_183443300 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443300 = '\x01';
  }
  __this_00 = (__this->fields).super.mTarget;
  if (__this_00 == (UnityEngine_SpriteRenderer_o *)0x0) {
LAB_1806dd728:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  x = (UnityEngine_Object_o *)UnityEngine_SpriteRenderer__get_sprite(__this_00,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806dd728;
    pSVar6 = UnityEngine_Object__get_name(x,(MethodInfo *)0x0);
  }
  else {
    pSVar6 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  }
  *primaryTerm = pSVar6;
  thunk_FUN_180331db0(primaryTerm,pSVar6);
  *secondaryTerm = (System_String_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)secondaryTerm >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DD590 | VA 0x1806DD590 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer__DoLocalize
               (I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  System_String_o *a;
  UnityEngine_Sprite_o *value;
  
  if (DAT_183443301 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<Sprite>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443301 = '\x01';
  }
  pUVar1 = (__this->fields).super.mTarget;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    x = (UnityEngine_Object_o *)UnityEngine_SpriteRenderer__get_sprite(pUVar1,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806dd676;
      a = UnityEngine_Object__get_name(x,(MethodInfo *)0x0);
      bVar3 = System_String__op_Inequality(a,mainTranslation,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pUVar1 = (__this->fields).super.mTarget;
    if ((cmp != (I2_Loc_Localize_o *)0x0) &&
       (value = (UnityEngine_Sprite_o *)
                I2_Loc_Localize__FindTranslatedObject<object>
                          (cmp,mainTranslation,
                           (MethodInfo_94B860 *)
                           Method_I2_Loc_Localize_FindTranslatedObject<Sprite>__),
       pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0)) {
      UnityEngine_SpriteRenderer__set_sprite(pUVar1,value,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806dd676:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer :: public void .ctor() { } | RVA 0x6DD730 | VA 0x1806DD730 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_SpriteRenderer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer___ctor
               (I2_Loc_LocalizeTarget_UnityStandard_SpriteRenderer_o *__this,MethodInfo *method)

{
  if (DAT_183443302 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<SpriteRenderer>__ctor__);
    DAT_183443302 = '\x01';
  }
  MatSwapViz___ctor__ICF10
            ((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<SpriteRenderer>__ctor__);
  return;
}
