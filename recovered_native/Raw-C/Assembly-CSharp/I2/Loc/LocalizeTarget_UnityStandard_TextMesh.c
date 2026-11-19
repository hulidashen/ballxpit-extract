/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: private static void .cctor() { } | RVA 0x6DD770 | VA 0x1806DD770 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_TextMesh$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_TextMesh___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_183443303 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>__ctor__
                 );
    FUN_1802b54c0(&
                  I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_15268);
    DAT_183443303 = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<TextMesh,_LocalizeTarget_UnityStandard_TextMesh>__ctor__
            );
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_15268;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x4D3620 | VA 0x1804D3620 | Ghidra 函数: PassiveInfo$$GetUpgradeType__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PassiveInfo__GetUpgradeType__ICF152(PassiveInfo_o *__this,MethodInfo *method)

{
  return 1;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: public override bool CanUseSecondaryTerm() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: public override bool AllowSecondTermToBeRTL() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DDB10 | VA 0x1806DDB10 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_TextMesh$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_TextMesh__GetFinalTerms
               (I2_Loc_LocalizeTarget_UnityStandard_TextMesh_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Object_o *exists;
  UnityEngine_TextMesh_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *pSVar7;
  UnityEngine_Font_o *pUVar8;
  System_String_o *pSVar9;
  uint uVar10;
  
  if (DAT_183443304 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443304 = '\x01';
  }
  exists = (UnityEngine_Object_o *)(__this->fields).super.mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
  pSVar9 = (System_String_o *)0x0;
  pSVar7 = pSVar9;
  if (bVar6) {
    pUVar4 = (__this->fields).super.mTarget;
    if (pUVar4 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddc1a;
    pSVar7 = UnityEngine_TextMesh__get_text(pUVar4,(MethodInfo *)0x0);
  }
  *primaryTerm = pSVar7;
  thunk_FUN_180331db0();
  bVar6 = System_String__IsNullOrEmpty(Secondary,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar4 = (__this->fields).super.mTarget;
    if (pUVar4 == (UnityEngine_TextMesh_o *)0x0) {
LAB_1806ddc1a:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pUVar8 = UnityEngine_TextMesh__get_font(pUVar4,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      pUVar4 = (__this->fields).super.mTarget;
      if ((pUVar4 == (UnityEngine_TextMesh_o *)0x0) ||
         (pUVar8 = UnityEngine_TextMesh__get_font(pUVar4,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_Font_o *)0x0)) goto LAB_1806ddc1a;
      pSVar9 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar8,(MethodInfo *)0x0);
    }
  }
  *secondaryTerm = pSVar9;
  if (_DAT_183459b48 != 0) {
    uVar10 = (uint)((ulonglong)secondaryTerm >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar10 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DD830 | VA 0x1806DD830 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_TextMesh$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_TextMesh__DoLocalize
               (I2_Loc_LocalizeTarget_UnityStandard_TextMesh_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  UnityEngine_TextMesh_o *pUVar1;
  UnityEngine_Component_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_Font_o *pUVar5;
  UnityEngine_Font_o *x;
  UnityEngine_Renderer_o *__this_01;
  UnityEngine_Material_o *m;
  System_String_o *a;
  longlong lVar6;
  System_String_o *pSStackX_18;
  System_String_o *pSStackX_20;
  
  pSStackX_18 = mainTranslation;
  pSStackX_20 = secondaryTranslation;
  if (DAT_183443305 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInChildren<MeshRenderer>__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443305 = '\x01';
  }
  if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806ddb00;
  pUVar5 = (UnityEngine_Font_o *)
           I2_Loc_Localize__GetSecondaryTranslatedObj<object>
                     (cmp,&pSStackX_18,&pSStackX_20,
                      (MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Font>__)
  ;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).super.mTarget;
    if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
    x = UnityEngine_TextMesh__get_font(pUVar1,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar5,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).super.mTarget;
      if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
      UnityEngine_TextMesh__set_font(pUVar1,pUVar5,(MethodInfo *)0x0);
      __this_00 = (UnityEngine_Component_o *)(__this->fields).super.mTarget;
      if (((__this_00 == (UnityEngine_Component_o *)0x0) ||
          (__this_01 = (UnityEngine_Renderer_o *)
                       UnityEngine_Component__GetComponentInChildren<object>
                                 (__this_00,
                                  (MethodInfo_8B65C0 *)
                                  Method_UnityEngine_Component_GetComponentInChildren<MeshRenderer>__
                                 ), pUVar5 == (UnityEngine_Font_o *)0x0)) ||
         (m = UnityEngine_Font__get_material(pUVar5,(MethodInfo *)0x0),
         __this_01 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1806ddb00;
      UnityEngine_Renderer__SetMaterial__ICF3(__this_01,m,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).mInitializeAlignment != false) {
    pUVar1 = (__this->fields).super.mTarget;
    (__this->fields).mInitializeAlignment = false;
    if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
    iVar4 = UnityEngine_TextMesh__get_alignment(pUVar1,(MethodInfo *)0x0);
    (__this->fields).mAlignment_RTL = iVar4;
    (__this->fields).mAlignment_LTR = iVar4;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if ((I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left != false) &&
       ((__this->fields).mAlignment_RTL == 2)) {
      (__this->fields).mAlignment_LTR = 0;
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if ((I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) &&
       ((__this->fields).mAlignment_LTR == 0)) {
      (__this->fields).mAlignment_RTL = 2;
    }
  }
  if (pSStackX_18 == (System_String_o *)0x0) {
    return;
  }
  pUVar1 = (__this->fields).super.mTarget;
  if (pUVar1 != (UnityEngine_TextMesh_o *)0x0) {
    a = UnityEngine_TextMesh__get_text(pUVar1,(MethodInfo *)0x0);
    bVar3 = System_String__op_Inequality(a,pSStackX_18,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    if ((cmp->fields).CorrectAlignmentForRTL != false) {
      pUVar1 = (__this->fields).super.mTarget;
      if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
      iVar4 = UnityEngine_TextMesh__get_alignment(pUVar1,(MethodInfo *)0x0);
      if (iVar4 != 1) {
        pUVar1 = (__this->fields).super.mTarget;
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
        }
        if (pUVar1 == (UnityEngine_TextMesh_o *)0x0) goto LAB_1806ddb00;
        lVar6 = 0x20;
        if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
          lVar6 = 0x24;
        }
        UnityEngine_TextMesh__set_alignment
                  (pUVar1,*(int32_t *)((longlong)&__this->klass + lVar6),(MethodInfo *)0x0);
      }
    }
    pUVar1 = (__this->fields).super.mTarget;
    if ((pUVar1 != (UnityEngine_TextMesh_o *)0x0) &&
       (pUVar5 = UnityEngine_TextMesh__get_font(pUVar1,(MethodInfo *)0x0),
       pUVar5 != (UnityEngine_Font_o *)0x0)) {
      UnityEngine_Font__RequestCharactersInTexture(pUVar5,pSStackX_18,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).super.mTarget;
      if (pUVar1 != (UnityEngine_TextMesh_o *)0x0) {
        UnityEngine_TextMesh__set_text(pUVar1,pSStackX_18,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1806ddb00:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_TextMesh :: public void .ctor() { } | RVA 0x6DDC20 | VA 0x1806DDC20 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_TextMesh$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_TextMesh___ctor
               (I2_Loc_LocalizeTarget_UnityStandard_TextMesh_o *__this,MethodInfo *method)

{
  if (DAT_183443306 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<TextMesh>__ctor__);
    DAT_183443306 = '\x01';
  }
  (__this->fields).mAlignment_RTL = 2;
  (__this->fields).mInitializeAlignment = true;
  MatSwapViz___ctor__ICF10((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<TextMesh>__ctor__);
  return;
}
