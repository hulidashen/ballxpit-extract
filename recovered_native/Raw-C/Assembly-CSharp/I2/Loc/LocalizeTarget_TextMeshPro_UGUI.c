/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: private static void .cctor() { } | RVA 0x6DBD70 | VA 0x1806DBD70 | Ghidra 函数: I2.Loc.LocalizeTarget_TextMeshPro_UGUI$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_TextMeshPro_UGUI___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_1834432ea == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>__ctor__
                 );
    FUN_1802b54c0(&
                  I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_15282);
    DAT_1834432ea = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<TextMeshProUGUI,_LocalizeTarget_TextMeshPro_UGUI>__ctor__
            );
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_15282;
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

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x6DC490 | VA 0x1806DC490 | Ghidra 函数: System.Int32$$GetTypeCode__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Int32__GetTypeCode__ICF8(int32_t __this,MethodInfo *method)

{
  return 9;
}

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: public override bool CanUseSecondaryTerm() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: public override bool AllowSecondTermToBeRTL() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DC380 | VA 0x1806DC380 | Ghidra 函数: I2.Loc.LocalizeTarget_TextMeshPro_UGUI$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_TextMeshPro_UGUI__GetFinalTerms
               (I2_Loc_LocalizeTarget_TextMeshPro_UGUI_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TextMeshProUGUI_o *pTVar4;
  TMPro_TMP_FontAsset_o *pTVar5;
  code *pcVar6;
  bool bVar7;
  System_String_o *pSVar8;
  uint uVar9;
  
  if (DAT_1834432eb == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432eb = '\x01';
  }
  pTVar4 = (__this->fields).super.mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pTVar4,(MethodInfo *)0x0);
  if (bVar7) {
    pTVar4 = (__this->fields).super.mTarget;
    if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc483;
    pSVar8 = (System_String_o *)
             (*(pTVar4->klass->vtable)._65_get_text.methodPtr)
                       (pTVar4,(pTVar4->klass->vtable)._65_get_text.method);
  }
  else {
    pSVar8 = (System_String_o *)0x0;
  }
  *primaryTerm = pSVar8;
  thunk_FUN_180331db0();
  pTVar4 = (__this->fields).super.mTarget;
  if (pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) {
LAB_1806dc483:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  pTVar5 = (pTVar4->fields).super.m_fontAsset;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar7) {
    pTVar4 = (__this->fields).super.mTarget;
    if ((pTVar4 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       (pTVar5 = (pTVar4->fields).super.m_fontAsset, pTVar5 == (TMPro_TMP_FontAsset_o *)0x0))
    goto LAB_1806dc483;
    pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pTVar5,(MethodInfo *)0x0);
  }
  else {
    pSVar8 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  }
  *secondaryTerm = pSVar8;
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

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DBE30 | VA 0x1806DBE30 | Ghidra 函数: I2.Loc.LocalizeTarget_TextMeshPro_UGUI$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_TextMeshPro_UGUI__DoLocalize
               (I2_Loc_LocalizeTarget_TextMeshPro_UGUI_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  TMPro_TMP_FontAsset_o *pTVar5;
  UnityEngine_Material_o *newMat;
  UnityEngine_Material_o *x;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  longlong lVar8;
  int aiStackX_10 [2];
  System_String_o *pSStackX_18;
  System_String_o *pSStackX_20;
  int aiStack_38 [4];
  
  pSStackX_18 = mainTranslation;
  pSStackX_20 = secondaryTranslation;
  if (DAT_1834432ec == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
    FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<TMP_FontAsset>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432ec = '\x01';
  }
  aiStack_38[0] = 0;
  aiStackX_10[0] = 0;
  if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806dc378;
  pTVar5 = (TMPro_TMP_FontAsset_o *)
           I2_Loc_Localize__GetSecondaryTranslatedObj<object>
                     (cmp,&pSStackX_18,&pSStackX_20,
                      (MethodInfo_94BC40 *)
                      Method_I2_Loc_Localize_GetSecondaryTranslatedObj<TMP_FontAsset>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pTVar1 = (__this->fields).super.mTarget;
    if (*(int *)&(I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizeTarget_TextMeshPro_Label__SetFont
              ((TMPro_TMP_Text_o *)pTVar1,pTVar5,(MethodInfo *)0x0);
  }
  else {
    newMat = (UnityEngine_Material_o *)
             I2_Loc_Localize__GetSecondaryTranslatedObj<object>
                       (cmp,&pSStackX_18,&pSStackX_20,
                        (MethodInfo_94BC40 *)
                        Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)newMat,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pTVar1 = (__this->fields).super.mTarget;
      if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
      x = TMPro_TMP_Text__get_fontMaterial((TMPro_TMP_Text_o *)pTVar1,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)newMat,(MethodInfo *)0x0)
      ;
      if (bVar3) {
        if (newMat == (UnityEngine_Material_o *)0x0) goto LAB_1806dc378;
        pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat,(MethodInfo *)0x0);
        pTVar1 = (__this->fields).super.mTarget;
        if (((pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) ||
            (pTVar5 = (pTVar1->fields).super.m_fontAsset, pTVar5 == (TMPro_TMP_FontAsset_o *)0x0))
           || (pSVar7 = UnityEngine_Object__get_name
                                  ((UnityEngine_Object_o *)pTVar5,(MethodInfo *)0x0),
              pSVar6 == (System_String_o *)0x0)) goto LAB_1806dc378;
        bVar3 = System_String__StartsWith(pSVar6,pSVar7,4,(MethodInfo *)0x0);
        pSVar6 = pSStackX_20;
        if (!bVar3) {
          pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat,(MethodInfo *)0x0);
          if (pSVar6 == (System_String_o *)0x0) goto LAB_1806dc378;
          bVar3 = System_String__EndsWith(pSVar6,pSVar7,4,(MethodInfo *)0x0);
          pSVar6 = pSStackX_20;
          if (!bVar3) {
            pSVar6 = UnityEngine_Object__get_name((UnityEngine_Object_o *)newMat,(MethodInfo *)0x0);
          }
          if (*(int *)&(I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pTVar5 = I2_Loc_LocalizeTarget_TextMeshPro_Label__GetTMPFontFromMaterial
                             (cmp,pSVar6,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pTVar5,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar3) {
            pTVar1 = (__this->fields).super.mTarget;
            if (*(int *)&(I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            I2_Loc_LocalizeTarget_TextMeshPro_Label__SetFont
                      ((TMPro_TMP_Text_o *)pTVar1,pTVar5,(MethodInfo *)0x0);
          }
        }
        pTVar1 = (__this->fields).super.mTarget;
        if (*(int *)&(I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        I2_Loc_LocalizeTarget_TextMeshPro_Label__SetMaterial
                  ((TMPro_TMP_Text_o *)pTVar1,newMat,(MethodInfo *)0x0);
      }
    }
  }
  if ((__this->fields).mInitializeAlignment == false) {
    pTVar1 = (__this->fields).super.mTarget;
    bVar3 = (__this->fields).mAlignmentWasRTL;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
    iVar4 = TMPro_TMP_Text__get_alignment((TMPro_TMP_Text_o *)pTVar1,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizeTarget_TextMeshPro_Label__InitAlignment_TMPro
              (bVar3,iVar4,aiStackX_10,aiStack_38,(MethodInfo *)0x0);
    if ((__this->fields).mAlignmentWasRTL == false) {
LAB_1806dc170:
      if ((__this->fields).mAlignment_LTR != aiStackX_10[0]) {
LAB_1806dc175:
        (__this->fields).mAlignment_LTR = aiStackX_10[0];
        (__this->fields).mAlignment_RTL = aiStack_38[0];
      }
    }
    else {
      if ((__this->fields).mAlignment_RTL != aiStack_38[0]) goto LAB_1806dc175;
      if ((__this->fields).mAlignmentWasRTL == false) goto LAB_1806dc170;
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
    pTVar1 = (__this->fields).super.mTarget;
    bVar3 = I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left;
    (__this->fields).mAlignmentWasRTL = bVar3;
    if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
    iVar4 = TMPro_TMP_Text__get_alignment((TMPro_TMP_Text_o *)pTVar1,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LocalizeTarget_TextMeshPro_Label_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizeTarget_TextMeshPro_Label__InitAlignment_TMPro
              (bVar3,iVar4,&(__this->fields).mAlignment_LTR,&(__this->fields).mAlignment_RTL,
               (MethodInfo *)0x0);
  }
  if (pSStackX_18 == (System_String_o *)0x0) {
    return;
  }
  pTVar1 = (__this->fields).super.mTarget;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pSVar6 = (System_String_o *)
             (*(pTVar1->klass->vtable)._65_get_text.methodPtr)
                       (pTVar1,(pTVar1->klass->vtable)._65_get_text.method);
    bVar3 = System_String__op_Inequality(pSVar6,pSStackX_18,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    if ((cmp->fields).CorrectAlignmentForRTL != false) {
      pTVar1 = (__this->fields).super.mTarget;
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
      }
      if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1806dc378;
      lVar8 = 0x20;
      if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
        lVar8 = 0x24;
      }
      TMPro_TMP_Text__set_alignment
                ((TMPro_TMP_Text_o *)pTVar1,*(int32_t *)((longlong)&__this->klass + lVar8),
                 (MethodInfo *)0x0);
    }
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left != false) {
      pSStackX_18 = I2_Loc_I2Utils__ReverseText(pSStackX_18,(MethodInfo *)0x0);
    }
    pTVar1 = (__this->fields).super.mTarget;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_isRightToLeftText
                ((TMPro_TMP_Text_o *)pTVar1,
                 I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left,(MethodInfo *)0x0)
      ;
      pTVar1 = (__this->fields).super.mTarget;
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                  (pTVar1,pSStackX_18,(pTVar1->klass->vtable)._66_set_text.method);
        return;
      }
    }
  }
LAB_1806dc378:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_TextMeshPro_UGUI :: public void .ctor() { } | RVA 0x6DC4A0 | VA 0x1806DC4A0 | Ghidra 函数: I2.Loc.LocalizeTarget_TextMeshPro_UGUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_TextMeshPro_UGUI___ctor
               (I2_Loc_LocalizeTarget_TextMeshPro_UGUI_o *__this,MethodInfo *method)

{
  if (DAT_1834432ed == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<TextMeshProUGUI>__ctor__);
    DAT_1834432ed = '\x01';
  }
  (__this->fields).mAlignment_RTL = 0x204;
  (__this->fields).mAlignment_LTR = 0x201;
  (__this->fields).mInitializeAlignment = true;
  MatSwapViz___ctor__ICF10
            ((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<TextMeshProUGUI>__ctor__);
  return;
}
