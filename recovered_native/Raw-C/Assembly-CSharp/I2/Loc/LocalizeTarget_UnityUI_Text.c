/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: private static void .cctor() { } | RVA 0x6DE630 | VA 0x1806DE630 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_Text$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_Text___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_183443314 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>__ctor__)
    ;
    FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15128);
    DAT_183443314 = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<Text,_LocalizeTarget_UnityUI_Text>__ctor__);
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_15128;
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

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x4D3620 | VA 0x1804D3620 | Ghidra 函数: PassiveInfo$$GetUpgradeType__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PassiveInfo__GetUpgradeType__ICF152(PassiveInfo_o *__this,MethodInfo *method)

{
  return 1;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: public override bool CanUseSecondaryTerm() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: public override bool AllowSecondTermToBeRTL() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DEA80 | VA 0x1806DEA80 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_Text$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_Text__GetFinalTerms
               (I2_Loc_LocalizeTarget_UnityUI_Text_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *pSVar7;
  UnityEngine_Font_o *pUVar8;
  uint uVar9;
  
  if (DAT_183443315 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443315 = '\x01';
  }
  pUVar4 = (__this->fields).super.mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar4 = (__this->fields).super.mTarget;
    if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806deb89;
    pSVar7 = (System_String_o *)
             (*(pUVar4->klass->vtable)._74_get_text.methodPtr)
                       (pUVar4,(pUVar4->klass->vtable)._74_get_text.method);
  }
  else {
    pSVar7 = (System_String_o *)0x0;
  }
  *primaryTerm = pSVar7;
  thunk_FUN_180331db0();
  pUVar4 = (__this->fields).super.mTarget;
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) {
LAB_1806deb89:
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar8 = UnityEngine_UI_Text__get_font(pUVar4,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar4 = (__this->fields).super.mTarget;
    if ((pUVar4 == (UnityEngine_UI_Text_o *)0x0) ||
       (pUVar8 = UnityEngine_UI_Text__get_font(pUVar4,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Font_o *)0x0)) goto LAB_1806deb89;
    pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar8,(MethodInfo *)0x0);
  }
  else {
    pSVar7 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  }
  *secondaryTerm = pSVar7;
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

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DE6F0 | VA 0x1806DE6F0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_Text$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_Text__DoLocalize
               (I2_Loc_LocalizeTarget_UnityUI_Text_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Font_o *value;
  UnityEngine_Font_o *y;
  System_String_o *a;
  longlong lVar5;
  int32_t iVar6;
  System_String_o *pSStackX_18;
  System_String_o *pSStackX_20;
  
  pSStackX_18 = mainTranslation;
  pSStackX_20 = secondaryTranslation;
  if (DAT_183443316 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443316 = '\x01';
  }
  if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806dea28;
  value = (UnityEngine_Font_o *)
          I2_Loc_Localize__GetSecondaryTranslatedObj<object>
                    (cmp,&pSStackX_18,&pSStackX_20,
                     (MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)value,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).super.mTarget;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
    y = UnityEngine_UI_Text__get_font(pUVar1,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)value,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).super.mTarget;
      if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
      UnityEngine_UI_Text__set_font(pUVar1,value,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).mInitializeAlignment == false) {
    pUVar1 = (__this->fields).super.mTarget;
    bVar3 = (__this->fields).mAlignmentWasRTL;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
    iVar4 = UnityEngine_UI_Text__get_alignment(pUVar1,(MethodInfo *)0x0);
    iVar6 = iVar4;
    if (bVar3 == false) {
      switch(iVar4) {
      case 0:
        iVar4 = 2;
        break;
      case 2:
        iVar4 = 0;
        break;
      case 3:
        iVar4 = 5;
        break;
      case 5:
        iVar4 = 3;
        break;
      case 6:
        iVar4 = 8;
        break;
      case 8:
        iVar4 = 6;
      }
    }
    else {
      switch((ulonglong)*(uint *)(&UNK_1806dea54 + (longlong)iVar4 * 4) + 0x180000000) {
      case 0x1806de864:
        iVar6 = 2;
        break;
      case 0x1806de86c:
        iVar6 = 0;
        break;
      case 0x1806de871:
        iVar6 = 5;
        break;
      case 0x1806de879:
        iVar6 = 3;
        break;
      case 0x1806de881:
        iVar6 = 8;
        break;
      case 0x1806de889:
        iVar6 = 6;
      }
    }
    if ((__this->fields).mAlignmentWasRTL == false) {
LAB_1806de8a0:
      if ((__this->fields).mAlignment_LTR != iVar6) {
LAB_1806de8a6:
        (__this->fields).mAlignment_LTR = iVar6;
        (__this->fields).mAlignment_RTL = iVar4;
      }
    }
    else {
      if ((__this->fields).mAlignment_RTL != iVar4) goto LAB_1806de8a6;
      if ((__this->fields).mAlignmentWasRTL == false) goto LAB_1806de8a0;
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    (__this->fields).mAlignmentWasRTL =
         I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
  }
  else {
    (__this->fields).mInitializeAlignment = false;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pUVar1 = (__this->fields).super.mTarget;
    bVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
    (__this->fields).mAlignmentWasRTL = bVar3;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
    iVar4 = UnityEngine_UI_Text__get_alignment(pUVar1,(MethodInfo *)0x0);
    I2_Loc_LocalizeTarget_UnityUI_Text__InitAlignment
              (__this,bVar3,iVar4,&(__this->fields).mAlignment_LTR,&(__this->fields).mAlignment_RTL,
               (MethodInfo *)0x0);
  }
  if (pSStackX_18 == (System_String_o *)0x0) {
    return;
  }
  pUVar1 = (__this->fields).super.mTarget;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    a = (System_String_o *)
        (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                  (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
    bVar3 = System_String__op_Inequality(a,pSStackX_18,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    if ((cmp->fields).CorrectAlignmentForRTL != false) {
      pUVar1 = (__this->fields).super.mTarget;
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806dea28;
      lVar5 = 0x20;
      if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
        lVar5 = 0x24;
      }
      UnityEngine_UI_Text__set_alignment
                (pUVar1,*(int32_t *)((longlong)&__this->klass + lVar5),(MethodInfo *)0x0);
    }
    pUVar1 = (__this->fields).super.mTarget;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSStackX_18,(pUVar1->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).super.mTarget;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                  (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
        return;
      }
    }
  }
LAB_1806dea28:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: private void InitAlignment(bool isRTL, TextAnchor alignment, out TextAnchor alignLTR, out TextAnchor alignRTL) { } | RVA 0x6DEB90 | VA 0x1806DEB90 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_Text$$InitAlignment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_Text__InitAlignment
               (I2_Loc_LocalizeTarget_UnityUI_Text_o *__this,bool isRTL,int32_t alignment,
               int32_t *alignLTR,int32_t *alignRTL,MethodInfo *method)

{
  *alignRTL = alignment;
  *alignLTR = alignment;
  if (isRTL) {
    switch((ulonglong)*(uint *)(&UNK_1806dec48 + (longlong)alignment * 4) + 0x180000000) {
    case 0x1806debf1:
      *alignLTR = 2;
      return;
    case 0x1806debf9:
      *alignLTR = 0;
      return;
    case 0x1806dec01:
      *alignLTR = 5;
      return;
    case 0x1806dec09:
      *alignLTR = 3;
      return;
    case 0x1806dec11:
      *alignLTR = 8;
      return;
    case 0x1806dec19:
      *alignLTR = 6;
    }
  }
  else {
    switch(alignment) {
    case 0:
      *alignRTL = 2;
      return;
    case 2:
      *alignRTL = 0;
      return;
    case 3:
      *alignRTL = 5;
      return;
    case 5:
      *alignRTL = 3;
      return;
    case 6:
      *alignRTL = 8;
      return;
    case 8:
      *alignRTL = 6;
      return;
    }
  }
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityUI_Text :: public void .ctor() { } | RVA 0x6DEC70 | VA 0x1806DEC70 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityUI_Text$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityUI_Text___ctor
               (I2_Loc_LocalizeTarget_UnityUI_Text_o *__this,MethodInfo *method)

{
  if (DAT_183443317 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<Text>__ctor__);
    DAT_183443317 = '\x01';
  }
  (__this->fields).mAlignment_RTL = 2;
  (__this->fields).mInitializeAlignment = true;
  MatSwapViz___ctor__ICF10((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<Text>__ctor__);
  return;
}
