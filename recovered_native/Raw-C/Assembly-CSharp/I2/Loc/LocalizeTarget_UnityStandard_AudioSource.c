/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_AudioSource :: private static void .cctor() { } | RVA 0x6DC4F0 | VA 0x1806DC4F0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_AudioSource$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_AudioSource___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_1834432ee == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>__ctor__
                 );
    FUN_1802b54c0(&
                  I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_2588);
    DAT_1834432ee = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<AudioSource,_LocalizeTarget_UnityStandard_AudioSource>__ctor__
            );
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_2588;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_AudioSource :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x44DD80 | VA 0x18044DD80 | Ghidra 函数: System.Boolean$$GetTypeCode__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Boolean__GetTypeCode__ICF25(bool __this,MethodInfo *method)

{
  return 3;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_AudioSource :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_AudioSource :: public override bool CanUseSecondaryTerm() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_AudioSource :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DC740 | VA 0x1806DC740 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_AudioSource$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_AudioSource__GetFinalTerms
               (I2_Loc_LocalizeTarget_UnityStandard_AudioSource_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_AudioSource_o *__this_00;
  code *pcVar4;
  bool bVar5;
  UnityEngine_AudioClip_o *exists;
  System_String_o *pSVar6;
  uint uVar7;
  
  if (DAT_1834432ef == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432ef = '\x01';
  }
  __this_00 = (__this->fields).super.mTarget;
  if (__this_00 == (UnityEngine_AudioSource_o *)0x0) {
LAB_1806dc7e5:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  exists = UnityEngine_AudioSource__get_clip(__this_00,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists,(MethodInfo *)0x0);
  if (bVar5) {
    if (exists == (UnityEngine_AudioClip_o *)0x0) goto LAB_1806dc7e5;
    pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)exists,(MethodInfo *)0x0);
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_AudioSource :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DC5B0 | VA 0x1806DC5B0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_AudioSource$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_AudioSource__DoLocalize
               (I2_Loc_LocalizeTarget_UnityStandard_AudioSource_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_AudioClip_o *pUVar5;
  UnityEngine_AudioClip_o *value;
  
  if (DAT_1834432f0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<AudioClip>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432f0 = '\x01';
  }
  pUVar1 = (__this->fields).super.mTarget;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
  bVar3 = UnityEngine_AudioSource__get_isPlaying(pUVar1,(MethodInfo *)0x0);
  if (bVar3) {
LAB_1806dc63b:
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  }
  else {
    pUVar1 = (__this->fields).super.mTarget;
    if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
    bVar3 = UnityEngine_AudioSource__get_loop(pUVar1,(MethodInfo *)0x0);
    if (bVar3) goto LAB_1806dc63b;
    bVar3 = false;
  }
  pUVar1 = (__this->fields).super.mTarget;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    pUVar5 = UnityEngine_AudioSource__get_clip(pUVar1,(MethodInfo *)0x0);
    if (cmp != (I2_Loc_Localize_o *)0x0) {
      value = (UnityEngine_AudioClip_o *)
              I2_Loc_Localize__FindTranslatedObject<object>
                        (cmp,mainTranslation,
                         (MethodInfo_94B860 *)
                         Method_I2_Loc_Localize_FindTranslatedObject<AudioClip>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)value,
                         (MethodInfo *)0x0);
      if (bVar4) {
        pUVar1 = (__this->fields).super.mTarget;
        if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
        UnityEngine_AudioSource__set_clip__ICF2(pUVar1,value,(MethodInfo *)0x0);
      }
      if (bVar3 != false) {
        pUVar1 = (__this->fields).super.mTarget;
        if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
        pUVar5 = UnityEngine_AudioSource__get_clip(pUVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar5,(MethodInfo *)0x0);
        if (bVar3) {
          pUVar1 = (__this->fields).super.mTarget;
          if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) goto LAB_1806dc72f;
          UnityEngine_AudioSource__Play(pUVar1,(MethodInfo *)0x0);
        }
      }
      return;
    }
  }
LAB_1806dc72f:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_AudioSource :: public void .ctor() { } | RVA 0x6DC7F0 | VA 0x1806DC7F0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_AudioSource$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_AudioSource___ctor
               (I2_Loc_LocalizeTarget_UnityStandard_AudioSource_o *__this,MethodInfo *method)

{
  if (DAT_1834432f1 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<AudioSource>__ctor__);
    DAT_1834432f1 = '\x01';
  }
  MatSwapViz___ctor__ICF10((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<AudioSource>__ctor__)
  ;
  return;
}
