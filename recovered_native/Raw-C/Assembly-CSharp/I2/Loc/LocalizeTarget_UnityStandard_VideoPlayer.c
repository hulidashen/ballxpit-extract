/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer :: private static void .cctor() { } | RVA 0x6DDC70 | VA 0x1806DDC70 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_183443307 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>__ctor__
                 );
    FUN_1802b54c0(&
                  I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_8351);
    DAT_183443307 = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<VideoPlayer,_LocalizeTarget_UnityStandard_VideoPlayer>__ctor__
            );
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_8351;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x6DDED0 | VA 0x1806DDED0 | Ghidra 函数: System.Int64$$GetTypeCode__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Int64__GetTypeCode__ICF4(int64_t __this,MethodInfo *method)

{
  return 0xb;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer :: public override bool CanUseSecondaryTerm() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DDE20 | VA 0x1806DDE20 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer__GetFinalTerms
               (I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Video_VideoPlayer_o *__this_00;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  System_String_o *pSVar6;
  uint uVar7;
  
  if (DAT_183443308 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443308 = '\x01';
  }
  __this_00 = (__this->fields).super.mTarget;
  if (__this_00 == (UnityEngine_Video_VideoPlayer_o *)0x0) {
LAB_1806ddec8:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  x = (UnityEngine_Object_o *)UnityEngine_Video_VideoPlayer__get_clip(__this_00,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806ddec8;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DDD30 | VA 0x1806DDD30 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer__DoLocalize
               (I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  UnityEngine_Video_VideoPlayer_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  System_String_o *a;
  UnityEngine_Video_VideoClip_o *value;
  
  if (DAT_183443309 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<VideoClip>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443309 = '\x01';
  }
  pUVar1 = (__this->fields).super.mTarget;
  if (pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0) {
    x = (UnityEngine_Object_o *)UnityEngine_Video_VideoPlayer__get_clip(pUVar1,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806dde16;
      a = UnityEngine_Object__get_name(x,(MethodInfo *)0x0);
      bVar3 = System_String__op_Inequality(a,mainTranslation,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
    }
    pUVar1 = (__this->fields).super.mTarget;
    if ((cmp != (I2_Loc_Localize_o *)0x0) &&
       (value = (UnityEngine_Video_VideoClip_o *)
                I2_Loc_Localize__FindTranslatedObject<object>
                          (cmp,mainTranslation,
                           (MethodInfo_94B860 *)
                           Method_I2_Loc_Localize_FindTranslatedObject<VideoClip>__),
       pUVar1 != (UnityEngine_Video_VideoPlayer_o *)0x0)) {
      UnityEngine_Video_VideoPlayer__set_clip(pUVar1,value,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806dde16:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer :: public void .ctor() { } | RVA 0x6DDEE0 | VA 0x1806DDEE0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_VideoPlayer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer___ctor
               (I2_Loc_LocalizeTarget_UnityStandard_VideoPlayer_o *__this,MethodInfo *method)

{
  if (DAT_18344330a == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<VideoPlayer>__ctor__);
    DAT_18344330a = '\x01';
  }
  MatSwapViz___ctor__ICF10((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<VideoPlayer>__ctor__)
  ;
  return;
}
