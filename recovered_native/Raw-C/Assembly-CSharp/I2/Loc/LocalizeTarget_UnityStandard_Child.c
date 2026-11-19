/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: private static void .cctor() { } | RVA 0x6DC830 | VA 0x1806DC830 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Child$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_Child___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_1834432f3 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Child_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9266);
    DAT_1834432f3 = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Child_TypeInfo);
  if (DAT_1834432f2 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
    DAT_1834432f2 = '\x01';
  }
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_9266;
    thunk_FUN_180331db0(&desc->fields);
    (desc->fields).Priority = 200;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: public override bool IsValid(Localize cmp) { } | RVA 0x6DB000 | VA 0x1806DB000 | Ghidra 函数: I2.Loc.LocalizeTargetDesc_Child$$CanLocalize__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizeTargetDesc_Child__CanLocalize__ICF2
               (I2_Loc_LocalizeTargetDesc_Child_o *__this,I2_Loc_Localize_o *cmp,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *__this_00;
  
  if (cmp != (I2_Loc_Localize_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)cmp,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      iVar3 = UnityEngine_Transform__get_childCount(__this_00,(MethodInfo *)0x0);
      return 1 < iVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x6DCAA0 | VA 0x1806DCAA0 | Ghidra 函数: System.Char$$GetTypeCode__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Char__GetTypeCode__ICF25(uint16_t __this,MethodInfo *method)

{
  return 4;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: public override bool CanUseSecondaryTerm() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DCA50 | VA 0x1806DCA50 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Child$$GetFinalTerms__ICF2 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_Child__GetFinalTerms__ICF2
               (I2_Loc_LocalizeTarget_UnityStandard_Child_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  uint uVar6;
  
  if (cmp == (I2_Loc_Localize_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)cmp,(MethodInfo *)0x0);
  *primaryTerm = pSVar5;
  thunk_FUN_180331db0(primaryTerm,pSVar5);
  *secondaryTerm = (System_String_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)secondaryTerm >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DC900 | VA 0x1806DC900 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Child$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_Child__DoLocalize
               (I2_Loc_LocalizeTarget_UnityStandard_Child_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  System_String_o *a;
  int index;
  
  if (DAT_1834432f4 == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    DAT_1834432f4 = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(mainTranslation,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  if (cmp != (I2_Loc_Localize_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)cmp,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LanguageSourceData_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (mainTranslation != (System_String_o *)0x0) {
      iVar3 = System_String__LastIndexOfAny
                        (mainTranslation,
                         I2_Loc_LanguageSourceData_TypeInfo->static_fields->CategorySeparators,
                         (MethodInfo *)0x0);
      if (-1 < iVar3) {
        mainTranslation = System_String__Substring(mainTranslation,iVar3 + 1,(MethodInfo *)0x0);
      }
      index = 0;
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        while( true ) {
          iVar3 = UnityEngine_Transform__get_childCount(__this_00,(MethodInfo *)0x0);
          if (iVar3 <= index) {
            return;
          }
          __this_01 = UnityEngine_Transform__GetChild(__this_00,index,(MethodInfo *)0x0);
          if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
          __this_02 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
          a = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this_01,(MethodInfo *)0x0);
          bVar2 = System_String__Equals__ICF2(a,mainTranslation,(MethodInfo *)0x0);
          if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
          UnityEngine_GameObject__SetActive(__this_02,bVar2,(MethodInfo *)0x0);
          index = index + 1;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Child :: public void .ctor() { } | RVA 0x6DCAB0 | VA 0x1806DCAB0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Child$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_Child___ctor
               (I2_Loc_LocalizeTarget_UnityStandard_Child_o *__this,MethodInfo *method)

{
  if (DAT_1834432f5 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
    DAT_1834432f5 = '\x01';
  }
  MatSwapViz___ctor__ICF10((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
  return;
}
