/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.Localize :: public string get_Term() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== I2.Loc.Localize :: public void set_Term(string value) { } | RVA 0x6B8660 | VA 0x1806B8660 | Ghidra 函数: I2.Loc.Localize$$SetTerm__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__SetTerm__ICF2
               (I2_Loc_Localize_o *__this,System_String_o *primary,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty(primary,(MethodInfo *)0x0);
  if (!bVar1) {
    (__this->fields).mTerm = primary;
    thunk_FUN_180331db0(&(__this->fields).mTerm,primary);
    (__this->fields).FinalTerm = primary;
    thunk_FUN_180331db0(&(__this->fields).FinalTerm,primary);
  }
  I2_Loc_Localize__OnLocalize(__this,true,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.Localize :: public string get_SecondaryTerm() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== I2.Loc.Localize :: public void set_SecondaryTerm(string value) { } | RVA 0x6B8D30 | VA 0x1806B8D30 | Ghidra 函数: I2.Loc.Localize$$set_SecondaryTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__set_SecondaryTerm
               (I2_Loc_Localize_o *__this,System_String_o *value,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty((System_String_o *)0x0,(MethodInfo *)0x0);
  if (!bVar1) {
    (__this->fields).mTerm = (System_String_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).mTerm,0);
    (__this->fields).FinalTerm = (System_String_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).FinalTerm,0);
  }
  (__this->fields).mTermSecondary = value;
  thunk_FUN_180331db0(&(__this->fields).mTermSecondary,value);
  (__this->fields).FinalSecondaryTerm = value;
  thunk_FUN_180331db0(&(__this->fields).FinalSecondaryTerm,value);
  I2_Loc_Localize__OnLocalize(__this,true,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.Localize :: private void Awake() { } | RVA 0x6B70E0 | VA 0x1806B70E0 | Ghidra 函数: I2.Loc.Localize$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__Awake(I2_Loc_Localize_o *__this,MethodInfo *method)

{
  I2_Loc_Localize__UpdateAssetDictionary(__this,(MethodInfo *)0x0);
  I2_Loc_Localize__FindTarget(__this,(MethodInfo *)0x0);
  if ((__this->fields).LocalizeOnAwake != false) {
    I2_Loc_Localize__OnLocalize(__this,false,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== I2.Loc.Localize :: private void OnEnable() { } | RVA 0x6B7A70 | VA 0x1806B7A70 | Ghidra 函数: I2.Loc.Localize$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__OnEnable(I2_Loc_Localize_o *__this,MethodInfo *method)

{
  I2_Loc_Localize__OnLocalize(__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.Localize :: public bool HasCallback() { } | RVA 0x6B79A0 | VA 0x1806B79A0 | Ghidra 函数: I2.Loc.Localize$$HasCallback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_Localize__HasCallback(I2_Loc_Localize_o *__this,MethodInfo *method)

{
  I2_Loc_EventCallback_o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  int32_t iVar4;
  
  __this_00 = (__this->fields).LocalizeCallBack;
  if (__this_00 != (I2_Loc_EventCallback_o *)0x0) {
    bVar2 = I2_Loc_EventCallback__HasCallback(__this_00,(MethodInfo *)0x0);
    if (bVar2) {
      return true;
    }
    __this_01 = (__this->fields).LocalizeEvent;
    if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      iVar4 = UnityEngine_Events_UnityEventBase__GetPersistentEventCount
                        ((UnityEngine_Events_UnityEventBase_o *)__this_01,(MethodInfo *)0x0);
      return 0 < iVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.Localize :: public void OnLocalize(bool Force = False) { } | RVA 0x6B7A80 | VA 0x1806B7A80 | Ghidra 函数: I2.Loc.Localize$$OnLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__OnLocalize(I2_Loc_Localize_o *__this,bool Force,MethodInfo *method)

{
  System_String_o **ppSVar1;
  int iVar2;
  int32_t maxCharacters;
  I2_Loc_EventCallback_o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  I2_Loc_ILocalizeTarget_o *pIVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint16_t uVar8;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  System_Text_StringBuilder_o *__this_02;
  I2_Loc_Localize_StaticFields *pIVar12;
  I2_Loc_Localize_StaticFields *pIVar13;
  int iVar14;
  
  if (DAT_183443243 == '\0') {
    FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_Localize_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12451);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_183443243 = '\x01';
  }
  if (!Force) {
    bVar5 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
    if (!bVar5) {
      return;
    }
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806b85b7;
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9,(MethodInfo *)0x0);
    if (!bVar5) {
      return;
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar10 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
  bVar5 = System_String__IsNullOrEmpty(pSVar10,(MethodInfo *)0x0);
  if (bVar5) {
    return;
  }
  if ((((__this->fields).AlwaysForceLocalize == bVar5) && (!Force)) &&
     (bVar5 = I2_Loc_Localize__HasCallback(__this,(MethodInfo *)0x0), !bVar5)) {
    pSVar10 = (__this->fields).LastLocalizedLanguage;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar11 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
    bVar5 = System_String__Equals__ICF2(pSVar10,pSVar11,(MethodInfo *)0x0);
    if (bVar5) {
      return;
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar10 = I2_Loc_LocalizationManager__get_CurrentLanguage((MethodInfo *)0x0);
  (__this->fields).LastLocalizedLanguage = pSVar10;
  thunk_FUN_180331db0(&(__this->fields).LastLocalizedLanguage);
  bVar5 = System_String__IsNullOrEmpty((__this->fields).FinalTerm,(MethodInfo *)0x0);
  if ((bVar5) ||
     (bVar5 = System_String__IsNullOrEmpty((__this->fields).FinalSecondaryTerm,(MethodInfo *)0x0),
     bVar5)) {
    I2_Loc_Localize__GetFinalTerms
              (__this,&(__this->fields).FinalTerm,&(__this->fields).FinalSecondaryTerm,
               (MethodInfo *)0x0);
  }
  bVar5 = I2_Loc_I2Utils__IsPlaying((MethodInfo *)0x0);
  if (bVar5) {
    bVar5 = I2_Loc_Localize__HasCallback(__this,(MethodInfo *)0x0);
    if (!bVar5) goto LAB_1806b7c78;
  }
  else {
    bVar5 = false;
LAB_1806b7c78:
    bVar6 = System_String__IsNullOrEmpty((__this->fields).FinalTerm,(MethodInfo *)0x0);
    if ((bVar6) &&
       (bVar6 = System_String__IsNullOrEmpty((__this->fields).FinalSecondaryTerm,(MethodInfo *)0x0),
       bVar6)) {
      return;
    }
  }
  I2_Loc_Localize_TypeInfo->static_fields->CurrentLocalizeComponent = __this;
  thunk_FUN_180331db0(&I2_Loc_Localize_TypeInfo->static_fields->CurrentLocalizeComponent,__this);
  I2_Loc_Localize_TypeInfo->static_fields->CallBackTerm = (__this->fields).FinalTerm;
  thunk_FUN_180331db0(&I2_Loc_Localize_TypeInfo->static_fields->CallBackTerm);
  I2_Loc_Localize_TypeInfo->static_fields->CallBackSecondaryTerm =
       (__this->fields).FinalSecondaryTerm;
  thunk_FUN_180331db0(&I2_Loc_Localize_TypeInfo->static_fields->CallBackSecondaryTerm);
  bVar6 = System_String__IsNullOrEmpty((__this->fields).FinalTerm,(MethodInfo *)0x0);
  if ((bVar6) ||
     (bVar6 = System_String__Equals__ICF2
                        ((__this->fields).FinalTerm,StringLiteral_11222,(MethodInfo *)0x0), bVar6))
  {
    pSVar10 = (System_String_o *)0x0;
  }
  else {
    pSVar10 = (__this->fields).FinalTerm;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar10 = I2_Loc_LocalizationManager__GetTranslation
                        (pSVar10,false,0,true,false,(UnityEngine_GameObject_o *)0x0,
                         (System_String_o *)0x0,true,(MethodInfo *)0x0);
  }
  pSVar11 = (System_String_o *)0x0;
  I2_Loc_Localize_TypeInfo->static_fields->MainTranslation = pSVar10;
  thunk_FUN_180331db0(I2_Loc_Localize_TypeInfo->static_fields);
  bVar6 = System_String__IsNullOrEmpty((__this->fields).FinalSecondaryTerm,(MethodInfo *)0x0);
  if ((!bVar6) &&
     (bVar6 = System_String__Equals__ICF2
                        ((__this->fields).FinalSecondaryTerm,StringLiteral_11222,(MethodInfo *)0x0),
     !bVar6)) {
    pSVar10 = (__this->fields).FinalSecondaryTerm;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar11 = I2_Loc_LocalizationManager__GetTranslation
                        (pSVar10,false,0,true,false,(UnityEngine_GameObject_o *)0x0,
                         (System_String_o *)0x0,true,(MethodInfo *)0x0);
  }
  I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation = pSVar11;
  thunk_FUN_180331db0(&I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation);
  if (((bVar5 == false) &&
      (bVar5 = System_String__IsNullOrEmpty((__this->fields).FinalTerm,(MethodInfo *)0x0), bVar5))
     && (bVar5 = System_String__IsNullOrEmpty
                           (I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation,
                            (MethodInfo *)0x0), bVar5)) {
    return;
  }
  __this_00 = (__this->fields).LocalizeCallBack;
  if (__this_00 == (I2_Loc_EventCallback_o *)0x0) goto LAB_1806b85b7;
  I2_Loc_EventCallback__Execute(__this_00,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  __this_01 = (__this->fields).LocalizeEvent;
  if (__this_01 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_1806b85b7;
  UnityEngine_Events_UnityEvent__Invoke(__this_01,(MethodInfo *)0x0);
  if ((__this->fields).AllowParameters != false) {
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    bVar5 = (__this->fields).AllowLocalizedParameters;
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    I2_Loc_LocalizationManager__ApplyLocalizationParams
              (&I2_Loc_Localize_TypeInfo->static_fields->MainTranslation,pUVar9,bVar5,
               (MethodInfo *)0x0);
  }
  bVar5 = I2_Loc_Localize__FindTarget(__this,(MethodInfo *)0x0);
  if (!bVar5) {
    return;
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (I2_Loc_LocalizationManager_TypeInfo->static_fields->IsRight2Left == false) {
    bVar5 = false;
  }
  else {
    bVar5 = (__this->fields).IgnoreRTL == false;
  }
  pIVar13 = I2_Loc_Localize_TypeInfo->static_fields;
  if (pIVar13->MainTranslation != (System_String_o *)0x0) {
    iVar14 = (__this->fields).PrimaryTermModifier;
    if (iVar14 == 1) {
      if (pIVar13->MainTranslation == (System_String_o *)0x0) goto LAB_1806b85b7;
      pSVar10 = System_String__ToUpper(pIVar13->MainTranslation,(MethodInfo *)0x0);
LAB_1806b7feb:
      I2_Loc_Localize_TypeInfo->static_fields->MainTranslation = pSVar10;
      thunk_FUN_180331db0(I2_Loc_Localize_TypeInfo->static_fields);
    }
    else {
      if (iVar14 == 2) {
        if (pIVar13->MainTranslation == (System_String_o *)0x0) goto LAB_1806b85b7;
        pSVar10 = System_String__ToLower(pIVar13->MainTranslation,(MethodInfo *)0x0);
        goto LAB_1806b7feb;
      }
      if (iVar14 == 3) {
        pSVar10 = pIVar13->MainTranslation;
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = I2_Loc_GoogleTranslation__UppercaseFirst(pSVar10,(MethodInfo *)0x0);
        goto LAB_1806b7feb;
      }
      if (iVar14 == 4) {
        pSVar10 = pIVar13->MainTranslation;
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = I2_Loc_GoogleTranslation__TitleCase(pSVar10,(MethodInfo *)0x0);
        goto LAB_1806b7feb;
      }
    }
    bVar6 = System_String__IsNullOrEmpty((__this->fields).TermPrefix,(MethodInfo *)0x0);
    if (!bVar6) {
      ppSVar1 = &(__this->fields).TermPrefix;
      if (bVar5) {
        pIVar12 = I2_Loc_Localize_TypeInfo->static_fields;
        pIVar13 = (I2_Loc_Localize_StaticFields *)ppSVar1;
      }
      else {
        pIVar13 = I2_Loc_Localize_TypeInfo->static_fields;
        pIVar12 = (I2_Loc_Localize_StaticFields *)ppSVar1;
      }
      pSVar10 = System_String__Concat
                          (pIVar12->MainTranslation,pIVar13->MainTranslation,(MethodInfo *)0x0);
      I2_Loc_Localize_TypeInfo->static_fields->MainTranslation = pSVar10;
      thunk_FUN_180331db0(I2_Loc_Localize_TypeInfo->static_fields);
    }
    bVar6 = System_String__IsNullOrEmpty((__this->fields).TermSuffix,(MethodInfo *)0x0);
    if (!bVar6) {
      pIVar13 = (I2_Loc_Localize_StaticFields *)&(__this->fields).TermSuffix;
      if (bVar5) {
        pIVar12 = pIVar13;
        pIVar13 = I2_Loc_Localize_TypeInfo->static_fields;
      }
      else {
        pIVar12 = I2_Loc_Localize_TypeInfo->static_fields;
      }
      pSVar10 = System_String__Concat
                          (pIVar12->MainTranslation,pIVar13->MainTranslation,(MethodInfo *)0x0);
      I2_Loc_Localize_TypeInfo->static_fields->MainTranslation = pSVar10;
      thunk_FUN_180331db0(I2_Loc_Localize_TypeInfo->static_fields);
    }
    if ((__this->fields).AddSpacesToJoinedLanguages != false) {
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if ((I2_Loc_LocalizationManager_TypeInfo->static_fields->HasJoinedWords != false) &&
         (bVar6 = System_String__IsNullOrEmpty
                            (I2_Loc_Localize_TypeInfo->static_fields->MainTranslation,
                             (MethodInfo *)0x0), !bVar6)) {
        __this_02 = (System_Text_StringBuilder_o *)
                    thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
        System_Text_StringBuilder___ctor(__this_02,(MethodInfo *)0x0);
        pSVar10 = I2_Loc_Localize_TypeInfo->static_fields->MainTranslation;
        if ((pSVar10 == (System_String_o *)0x0) ||
           (uVar8 = System_String__get_Chars(pSVar10,0,(MethodInfo *)0x0),
           __this_02 == (System_Text_StringBuilder_o *)0x0)) goto LAB_1806b85b7;
        System_Text_StringBuilder__Append(__this_02,uVar8,(MethodInfo *)0x0);
        iVar14 = 1;
        pSVar10 = I2_Loc_Localize_TypeInfo->static_fields->MainTranslation;
        if (pSVar10 == (System_String_o *)0x0) goto LAB_1806b85b7;
        iVar2 = (pSVar10->fields)._stringLength;
        if (1 < iVar2) {
          do {
            System_Text_StringBuilder__Append(__this_02,0x20,(MethodInfo *)0x0);
            pSVar10 = I2_Loc_Localize_TypeInfo->static_fields->MainTranslation;
            if (pSVar10 == (System_String_o *)0x0) goto LAB_1806b85b7;
            uVar8 = System_String__get_Chars(pSVar10,iVar14,(MethodInfo *)0x0);
            System_Text_StringBuilder__Append(__this_02,uVar8,(MethodInfo *)0x0);
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar2);
        }
        pSVar10 = (System_String_o *)
                  (*(__this_02->klass->vtable)._3_ToString.methodPtr)
                            (__this_02,(__this_02->klass->vtable)._3_ToString.method);
        I2_Loc_Localize_TypeInfo->static_fields->MainTranslation = pSVar10;
        thunk_FUN_180331db0(I2_Loc_Localize_TypeInfo->static_fields);
      }
    }
    if (bVar5) {
      pIVar3 = (__this->fields).mLocalizeTarget;
      if (pIVar3 == (I2_Loc_ILocalizeTarget_o *)0x0) goto LAB_1806b85b7;
      cVar7 = (*(code *)pIVar3->klass[1]._1.element_class)();
      if ((cVar7 != '\0') &&
         (bVar6 = System_String__IsNullOrEmpty
                            (I2_Loc_Localize_TypeInfo->static_fields->MainTranslation,
                             (MethodInfo *)0x0), !bVar6)) {
        maxCharacters = (__this->fields).MaxCharactersInRTL;
        bVar6 = (__this->fields).IgnoreNumbersInRTL;
        pSVar10 = I2_Loc_Localize_TypeInfo->static_fields->MainTranslation;
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = I2_Loc_LocalizationManager__ApplyRTLfix
                            (pSVar10,maxCharacters,bVar6,(MethodInfo *)0x0);
        I2_Loc_Localize_TypeInfo->static_fields->MainTranslation = pSVar10;
        thunk_FUN_180331db0(I2_Loc_Localize_TypeInfo->static_fields);
      }
    }
  }
  pIVar13 = I2_Loc_Localize_TypeInfo->static_fields;
  if (pIVar13->SecondaryTranslation != (System_String_o *)0x0) {
    iVar14 = (__this->fields).SecondaryTermModifier;
    if (iVar14 == 1) {
      if (pIVar13->SecondaryTranslation == (System_String_o *)0x0) goto LAB_1806b85b7;
      pSVar10 = System_String__ToUpper(pIVar13->SecondaryTranslation,(MethodInfo *)0x0);
LAB_1806b83a4:
      I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation = pSVar10;
      thunk_FUN_180331db0(&I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation,pSVar10);
    }
    else {
      if (iVar14 == 2) {
        if (pIVar13->SecondaryTranslation == (System_String_o *)0x0) goto LAB_1806b85b7;
        pSVar10 = System_String__ToLower(pIVar13->SecondaryTranslation,(MethodInfo *)0x0);
        goto LAB_1806b83a4;
      }
      if (iVar14 == 3) {
        pSVar10 = pIVar13->SecondaryTranslation;
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = I2_Loc_GoogleTranslation__UppercaseFirst(pSVar10,(MethodInfo *)0x0);
        goto LAB_1806b83a4;
      }
      if (iVar14 == 4) {
        pSVar10 = pIVar13->SecondaryTranslation;
        if (*(int *)&(I2_Loc_GoogleTranslation_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = I2_Loc_GoogleTranslation__TitleCase(pSVar10,(MethodInfo *)0x0);
        goto LAB_1806b83a4;
      }
    }
    if (bVar5) {
      pIVar3 = (__this->fields).mLocalizeTarget;
      if (pIVar3 == (I2_Loc_ILocalizeTarget_o *)0x0) goto LAB_1806b85b7;
      cVar7 = (*(code *)pIVar3->klass[1]._1.declaringType)();
      if ((cVar7 != '\0') &&
         (bVar5 = System_String__IsNullOrEmpty
                            (I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation,
                             (MethodInfo *)0x0), !bVar5)) {
        pSVar10 = I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation;
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (DAT_18344327a == '\0') {
          FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
          DAT_18344327a = '\x01';
        }
        if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = I2_Loc_LocalizationManager__ApplyRTLfix(pSVar10,0,true,(MethodInfo *)0x0);
        I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation = pSVar10;
        thunk_FUN_180331db0(&I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation,pSVar10);
      }
    }
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (I2_Loc_LocalizationManager_TypeInfo->static_fields->HighlightLocalizedTargets != false) {
    pSVar10 = System_String__Concat
                        (StringLiteral_12451,(__this->fields).FinalTerm,(MethodInfo *)0x0);
    I2_Loc_Localize_TypeInfo->static_fields->MainTranslation = pSVar10;
    thunk_FUN_180331db0(I2_Loc_Localize_TypeInfo->static_fields,pSVar10);
  }
  pIVar3 = (__this->fields).mLocalizeTarget;
  if (pIVar3 != (I2_Loc_ILocalizeTarget_o *)0x0) {
    (*(code *)pIVar3->klass[1]._1.byval_arg.data)
              (pIVar3,__this,I2_Loc_Localize_TypeInfo->static_fields->MainTranslation,
               I2_Loc_Localize_TypeInfo->static_fields->SecondaryTranslation,
               *(undefined8 *)&pIVar3->klass[1]._1.byval_arg.bits);
    I2_Loc_Localize_TypeInfo->static_fields->CurrentLocalizeComponent = (I2_Loc_Localize_o *)0x0;
    thunk_FUN_180331db0(&I2_Loc_Localize_TypeInfo->static_fields->CurrentLocalizeComponent,0);
    return;
  }
LAB_1806b85b7:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== I2.Loc.Localize :: public bool FindTarget() { } | RVA 0x6B7210 | VA 0x1806B7210 | Ghidra 函数: I2.Loc.Localize$$FindTarget ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_Localize__FindTarget(I2_Loc_Localize_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  System_Collections_Generic_List_ILocalizeTargetDescriptor__o *pSVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  char cVar6;
  undefined uVar7;
  longlong *plVar8;
  System_String_o *b;
  I2_Loc_ILocalizeTarget_o *pIVar9;
  System_String_o *pSVar10;
  undefined auStack_38 [12];
  int32_t iStack_2c;
  Il2CppObject *pIStack_28;
  System_Collections_Generic_List_Enumerator_T__o SStack_20;
  
  if (DAT_183443244 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_GetEnumerator__
                 );
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443244 = '\x01';
  }
  SStack_20.fields._0_16_ = ZEXT816(0);
  SStack_20.fields._current = (Il2CppObject *)0x0;
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).mLocalizeTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pIVar9 = (__this->fields).mLocalizeTarget;
    if (pIVar9 == (I2_Loc_ILocalizeTarget_o *)0x0) goto LAB_1806b76f7;
    cVar6 = (*(code *)pIVar9->klass[1]._1.image)();
    if (cVar6 != '\0') {
      return true;
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).mLocalizeTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar1 = (UnityEngine_Object_o *)(__this->fields).mLocalizeTarget;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DestroyImmediate(pUVar1,(MethodInfo *)0x0);
    (__this->fields).mLocalizeTarget = (I2_Loc_ILocalizeTarget_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).mLocalizeTarget);
    (__this->fields).mLocalizeTargetName = (System_String_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).mLocalizeTargetName);
  }
  bVar5 = System_String__IsNullOrEmpty((__this->fields).mLocalizeTargetName,(MethodInfo *)0x0);
  if (bVar5) {
LAB_1806b754c:
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
    if (pSVar2 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0) {
LAB_1806b76f7:
      FUN_1802b5710();
LAB_1806b76fd:
      FUN_1802b5710();
LAB_1806b7702:
      FUN_1802b5710();
      FUN_1802b1490();
LAB_1806b770e:
      FUN_1802b5710();
LAB_1806b7713:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar3 = (code *)swi(3);
      uVar7 = (*pcVar3)();
      return (bool)uVar7;
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
               (System_Collections_Generic_List_object__o *)pSVar2,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_GetEnumerator__);
    SStack_20.fields._index = auStack_38._8_4_;
    SStack_20.fields._list = (System_Collections_Generic_List_T__o *)auStack_38._0_8_;
    SStack_20.fields._version = iStack_2c;
    SStack_20.fields._current = pIStack_28;
    auStack_38._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    unique0x10000967 = (Il2CppObject *)&SStack_20;
    do {
      do {
        bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          (&SStack_20,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_MoveNext__
                          );
        pIVar4 = SStack_20.fields._current;
        if (!bVar5) {
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_20,
                              Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_Dispose__
                             );
          return false;
        }
        if (SStack_20.fields._current == (Il2CppObject *)0x0) goto LAB_1806b7713;
        cVar6 = (*(SStack_20.fields._current)->klass->vtable[4].methodPtr)
                          (SStack_20.fields._current,__this,
                           (SStack_20.fields._current)->klass->vtable[4].method);
      } while (cVar6 == '\0');
      pIVar9 = (I2_Loc_ILocalizeTarget_o *)
               (*pIVar4->klass->vtable[5].methodPtr)(pIVar4,__this,pIVar4->klass->vtable[5].method);
      (__this->fields).mLocalizeTarget = pIVar9;
      thunk_FUN_180331db0(&(__this->fields).mLocalizeTarget,pIVar9);
      plVar8 = (longlong *)
               (*pIVar4->klass->vtable[6].methodPtr)(pIVar4,pIVar4->klass->vtable[6].method);
      if (plVar8 == (longlong *)0x0) goto LAB_1806b770e;
      pSVar10 = (System_String_o *)
                (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
      (__this->fields).mLocalizeTargetName = pSVar10;
      thunk_FUN_180331db0(&(__this->fields).mLocalizeTargetName);
      pUVar1 = (UnityEngine_Object_o *)(__this->fields).mLocalizeTarget;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    } while (!bVar5);
    Mathk__Log__ICF1633((Il2CppObject *)&SStack_20,
                        Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_Dispose__
                       );
  }
  else {
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_LocalizationManager_TypeInfo);
    }
    pSVar2 = I2_Loc_LocalizationManager_TypeInfo->static_fields->mLocalizeTargets;
    if (pSVar2 == (System_Collections_Generic_List_ILocalizeTargetDescriptor__o *)0x0)
    goto LAB_1806b76f7;
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
               (System_Collections_Generic_List_object__o *)pSVar2,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<ILocalizeTargetDescriptor>_GetEnumerator__);
    SStack_20.fields._index = auStack_38._8_4_;
    SStack_20.fields._list = (System_Collections_Generic_List_T__o *)auStack_38._0_8_;
    SStack_20.fields._version = iStack_2c;
    SStack_20.fields._current = pIStack_28;
    auStack_38._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    unique0x1000095f = (Il2CppObject *)&SStack_20;
    do {
      do {
        bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          (&SStack_20,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_MoveNext__
                          );
        pIVar4 = SStack_20.fields._current;
        if (!bVar5) {
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_20,
                              Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_Dispose__
                             );
          goto LAB_1806b754c;
        }
        pSVar10 = (__this->fields).mLocalizeTargetName;
        if (SStack_20.fields._current == (Il2CppObject *)0x0) goto LAB_1806b7702;
        plVar8 = (longlong *)
                 (*(SStack_20.fields._current)->klass->vtable[6].methodPtr)
                           (SStack_20.fields._current,
                            (SStack_20.fields._current)->klass->vtable[6].method);
        if (plVar8 == (longlong *)0x0) goto LAB_1806b76fd;
        b = (System_String_o *)
            (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
        bVar5 = System_String__Equals__ICF2(pSVar10,b,(MethodInfo *)0x0);
      } while (!bVar5);
      cVar6 = (*pIVar4->klass->vtable[4].methodPtr)(pIVar4);
      if (cVar6 != '\0') {
        pIVar9 = (I2_Loc_ILocalizeTarget_o *)(*pIVar4->klass->vtable[5].methodPtr)(pIVar4,__this);
        (__this->fields).mLocalizeTarget = pIVar9;
        thunk_FUN_180331db0(&(__this->fields).mLocalizeTarget);
      }
      pUVar1 = (UnityEngine_Object_o *)(__this->fields).mLocalizeTarget;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        (pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    } while (!bVar5);
    Mathk__Log__ICF1633((Il2CppObject *)&SStack_20,
                        Method_System_Collections_Generic_List_Enumerator<ILocalizeTargetDescriptor>_Dispose__
                       );
  }
  return true;
}

/* ==================== I2.Loc.Localize :: public void GetFinalTerms(out string primaryTerm, out string secondaryTerm) { } | RVA 0x6B7720 | VA 0x1806B7720 | Ghidra 函数: I2.Loc.Localize$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__GetFinalTerms
               (I2_Loc_Localize_o *__this,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  I2_Loc_ILocalizeTarget_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  
  if (DAT_183443245 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443245 = '\x01';
  }
  *primaryTerm = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(primaryTerm);
  *secondaryTerm = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(secondaryTerm);
  bVar3 = I2_Loc_Localize__FindTarget(__this,(MethodInfo *)0x0);
  if (bVar3) {
    x = (UnityEngine_Object_o *)(__this->fields).mLocalizeTarget;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pIVar1 = (__this->fields).mLocalizeTarget;
      if (pIVar1 == (I2_Loc_ILocalizeTarget_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (*(code *)pIVar1->klass[1]._1.name)();
      pSVar4 = I2_Loc_I2Utils__GetValidTermName(*primaryTerm,false,(MethodInfo *)0x0);
      *primaryTerm = pSVar4;
      thunk_FUN_180331db0(primaryTerm);
    }
    bVar3 = System_String__IsNullOrEmpty((__this->fields).mTerm,(MethodInfo *)0x0);
    if (!bVar3) {
      *primaryTerm = (__this->fields).mTerm;
      thunk_FUN_180331db0(primaryTerm);
    }
    bVar3 = System_String__IsNullOrEmpty((__this->fields).mTermSecondary,(MethodInfo *)0x0);
    if (!bVar3) {
      *secondaryTerm = (__this->fields).mTermSecondary;
      thunk_FUN_180331db0(secondaryTerm);
    }
    if (*primaryTerm != (System_String_o *)0x0) {
      pSVar4 = System_String__Trim(*primaryTerm,(MethodInfo *)0x0);
      *primaryTerm = pSVar4;
      thunk_FUN_180331db0(primaryTerm);
    }
    if (*secondaryTerm != (System_String_o *)0x0) {
      pSVar4 = System_String__Trim(*secondaryTerm,(MethodInfo *)0x0);
      *secondaryTerm = pSVar4;
      thunk_FUN_180331db0(secondaryTerm,pSVar4);
    }
  }
  return;
}

/* ==================== I2.Loc.Localize :: public string GetMainTargetsText() { } | RVA 0x6B78C0 | VA 0x1806B78C0 | Ghidra 函数: I2.Loc.Localize$$GetMainTargetsText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_Localize__GetMainTargetsText(I2_Loc_Localize_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  I2_Loc_ILocalizeTarget_o *pIVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *pSStackX_8;
  undefined8 auStackX_18 [2];
  
  if (DAT_183443246 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443246 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).mLocalizeTarget;
  pSStackX_8 = (System_String_o *)0x0;
  auStackX_18[0] = 0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar1 = (__this->fields).mLocalizeTarget;
    if (pIVar1 == (I2_Loc_ILocalizeTarget_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar2)();
      return pSVar4;
    }
    (*(code *)pIVar1->klass[1]._1.name)
              (pIVar1,__this,0,0,&pSStackX_8,auStackX_18,pIVar1->klass[1]._1.namespaze);
  }
  bVar3 = System_String__IsNullOrEmpty(pSStackX_8,(MethodInfo *)0x0);
  if (bVar3) {
    return (__this->fields).mTerm;
  }
  return pSStackX_8;
}

/* ==================== I2.Loc.Localize :: public void SetFinalTerms(string Main, string Secondary, out string primaryTerm, out string secondaryTerm, bool RemoveNonASCII) { } | RVA 0x6B85C0 | VA 0x1806B85C0 | Ghidra 函数: I2.Loc.Localize$$SetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__SetFinalTerms
               (I2_Loc_Localize_o *__this,System_String_o *Main,System_String_o *Secondary,
               System_String_o **primaryTerm,System_String_o **secondaryTerm,bool RemoveNonASCII,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (RemoveNonASCII) {
    Main = I2_Loc_I2Utils__GetValidTermName(Main,false,(MethodInfo *)0x0);
  }
  *primaryTerm = Main;
  thunk_FUN_180331db0(primaryTerm,Main);
  *secondaryTerm = Secondary;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)secondaryTerm >> 0xc);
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

/* ==================== I2.Loc.Localize :: public void SetTerm(string primary, string secondary) { } | RVA 0x6B86C0 | VA 0x1806B86C0 | Ghidra 函数: I2.Loc.Localize$$SetTerm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__SetTerm
               (I2_Loc_Localize_o *__this,System_String_o *primary,System_String_o *secondary,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__IsNullOrEmpty(primary,(MethodInfo *)0x0);
  if (!bVar1) {
    (__this->fields).mTerm = primary;
    thunk_FUN_180331db0(&(__this->fields).mTerm,primary);
    (__this->fields).FinalTerm = primary;
    thunk_FUN_180331db0(&(__this->fields).FinalTerm,primary);
  }
  (__this->fields).mTermSecondary = secondary;
  thunk_FUN_180331db0(&(__this->fields).mTermSecondary,secondary);
  (__this->fields).FinalSecondaryTerm = secondary;
  thunk_FUN_180331db0(&(__this->fields).FinalSecondaryTerm,secondary);
  I2_Loc_Localize__OnLocalize(__this,true,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.Localize :: internal T GetSecondaryTranslatedObj<T>(ref string mainTranslation, ref string secondaryTranslation) { }  [泛型实例 Localize.GetSecondaryTranslatedObj<object>] | RVA 0x94BC40 | VA 0x18094BC40 | Ghidra 函数: I2.Loc.Localize$$GetSecondaryTranslatedObj<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_Localize__GetSecondaryTranslatedObj<object>
          (I2_Loc_Localize_o *__this,System_String_o **mainTranslation,
          System_String_o **secondaryTranslation,MethodInfo_94BC40 *method)

{
  bool bVar1;
  UnityEngine_Object_o *x;
  System_String_o *pSStackX_10;
  System_String_o *pSStackX_20;
  
  if ((method->rgctx_data == (MethodInfo_94BC40_RGCTXs *)0x0) &&
     (FUN_1802b54c0(&UnityEngine_Object_TypeInfo),
     method->rgctx_data == (MethodInfo_94BC40_RGCTXs *)0x0)) {
    FUN_1802b2cd0(method);
  }
  x = (UnityEngine_Object_o *)0x0;
  pSStackX_20 = (System_String_o *)0x0;
  pSStackX_10 = (System_String_o *)0x0;
  I2_Loc_Localize__DeserializeTranslation
            (__this,*mainTranslation,&pSStackX_20,&pSStackX_10,(MethodInfo *)0x0);
  bVar1 = System_String__IsNullOrEmpty(pSStackX_10,(MethodInfo *)0x0);
  if (!bVar1) {
    x = (UnityEngine_Object_o *)FUN_1800339e0(__this);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar1) {
      *mainTranslation = pSStackX_20;
      thunk_FUN_180331db0(mainTranslation);
      *secondaryTranslation = pSStackX_10;
      thunk_FUN_180331db0(secondaryTranslation);
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    x = (UnityEngine_Object_o *)
        FUN_1800339e0(__this,*secondaryTranslation,
                      method->rgctx_data->_1_I2_Loc_Localize_GetObject_T_);
  }
  return (Il2CppObject *)x;
}

/* ==================== I2.Loc.Localize :: public void UpdateAssetDictionary() { } | RVA 0x6B8750 | VA 0x1806B8750 | Ghidra 函数: I2.Loc.Localize$$UpdateAssetDictionary ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__UpdateAssetDictionary(I2_Loc_Localize_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Object__o *__this_00;
  code *pcVar4;
  System_Predicate_Object__o *match;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Func_Object__string__o *keySelector;
  System_Collections_Generic_IEnumerable_IGrouping_TKey__TSource___o *source_00;
  System_Func_IGrouping_string__Object___string__o *keySelector_00;
  System_Func_IGrouping_string__Object___Object__o *elementSelector;
  System_Collections_Generic_Dictionary_TKey__TElement__o *pSVar5;
  uint uVar6;
  
  if (DAT_183443247 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Distinct<Object>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_GroupBy<Object,_string>__);
    FUN_1802b54c0(&
                  Method_System_Linq_Enumerable_ToDictionary<IGrouping<string,_Object>,_string,_Object>__
                 );
    FUN_1802b54c0(&System_Func<IGrouping<string,_Object>,_Object>_TypeInfo);
    FUN_1802b54c0(&System_Func<Object,_string>_TypeInfo);
    FUN_1802b54c0(&System_Func<IGrouping<string,_Object>,_string>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_RemoveAll__);
    FUN_1802b54c0(&System_Predicate<Object>_TypeInfo);
    FUN_1802b54c0(&Method_I2_Loc_Localize_<>c_<UpdateAssetDictionary>b__50_0__);
    FUN_1802b54c0(&Method_I2_Loc_Localize_<>c_<UpdateAssetDictionary>b__50_1__);
    FUN_1802b54c0(&Method_I2_Loc_Localize_<>c_<UpdateAssetDictionary>b__50_2__);
    FUN_1802b54c0(&Method_I2_Loc_Localize_<>c_<UpdateAssetDictionary>b__50_3__);
    FUN_1802b54c0(&I2_Loc_Localize_<>c_TypeInfo);
    DAT_183443247 = '\x01';
  }
  __this_00 = (__this->fields).TranslatedObjects;
  if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  match = I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_0;
  if (match == (System_Predicate_Object__o *)0x0) {
    if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    match = (System_Predicate_Object__o *)thunk_FUN_1802f0450(System_Predicate<Object>_TypeInfo);
    System_Predicate<object>___ctor__ICF2();
    I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_0 = match;
    thunk_FUN_180331db0(&I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_0,match);
  }
  if (__this_00 == (System_Collections_Generic_List_Object__o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  System_Collections_Generic_List<object>__RemoveAll
            ((System_Collections_Generic_List_object__o *)__this_00,(System_Predicate_T__o *)match,
             (MethodInfo_13D6110 *)Method_System_Collections_Generic_List<Object>_RemoveAll__);
  source = System_Linq_Enumerable__Distinct<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)
                      (__this->fields).TranslatedObjects,
                      (MethodInfo_8E7450 *)Method_System_Linq_Enumerable_Distinct<Object>__);
  if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_Localize_<>c_TypeInfo);
  }
  keySelector = I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_1;
  if (keySelector == (System_Func_Object__string__o *)0x0) {
    if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_Localize_<>c_TypeInfo);
    }
    keySelector = (System_Func_Object__string__o *)
                  thunk_FUN_1802f0450(System_Func<Object,_string>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_1 = keySelector;
    thunk_FUN_180331db0(&I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_1,keySelector);
  }
  source_00 = System_Linq_Enumerable__GroupBy<object,_object>
                        (source,(System_Func_TSource__TKey__o *)keySelector,
                         (MethodInfo_8ED700 *)
                         Method_System_Linq_Enumerable_GroupBy<Object,_string>__);
  if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_Localize_<>c_TypeInfo);
  }
  keySelector_00 = I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_2;
  if (keySelector_00 == (System_Func_IGrouping_string__Object___string__o *)0x0) {
    if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_Localize_<>c_TypeInfo);
    }
    keySelector_00 =
         (System_Func_IGrouping_string__Object___string__o *)
         thunk_FUN_1802f0450(System_Func<IGrouping<string,_Object>,_string>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_2 = keySelector_00;
    thunk_FUN_180331db0(&I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_2,keySelector_00);
  }
  if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(I2_Loc_Localize_<>c_TypeInfo);
  }
  elementSelector = I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_3;
  if (elementSelector == (System_Func_IGrouping_string__Object___Object__o *)0x0) {
    if (*(int *)&(I2_Loc_Localize_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(I2_Loc_Localize_<>c_TypeInfo);
    }
    elementSelector =
         (System_Func_IGrouping_string__Object___Object__o *)
         thunk_FUN_1802f0450(System_Func<IGrouping<string,_Object>,_Object>_TypeInfo);
    System_Func<object,_long>___ctor__ICF6();
    I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_3 = elementSelector;
    thunk_FUN_180331db0(&I2_Loc_Localize_<>c_TypeInfo->static_fields->__9__50_3,elementSelector);
  }
  pSVar5 = System_Linq_Enumerable__ToDictionary<object,_object,_object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,
                      (System_Func_TSource__TKey__o *)keySelector_00,
                      (System_Func_TSource__TElement__o *)elementSelector,
                      (MethodInfo_8F5530 *)
                      Method_System_Linq_Enumerable_ToDictionary<IGrouping<string,_Object>,_string,_Object>__
                     );
  (__this->fields).mAssetDictionary =
       (System_Collections_Generic_Dictionary_string__Object__o *)pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).mAssetDictionary >> 0xc);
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

/* ==================== I2.Loc.Localize :: internal T GetObject<T>(string Translation) { }  [泛型实例 Localize.GetObject<object>] | RVA 0x94BBC0 | VA 0x18094BBC0 | Ghidra 函数: I2.Loc.Localize$$GetObject<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_Localize__GetObject<object>
          (I2_Loc_Localize_o *__this,System_String_o *Translation,MethodInfo_94BBC0 *method)

{
  MethodInfo *pMVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  
  if (method->rgctx_data == (MethodInfo_94BBC0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  bVar2 = System_String__IsNullOrEmpty(Translation,(MethodInfo *)0x0);
  if (!bVar2) {
    pMVar1 = method->rgctx_data->_1_I2_Loc_Localize_GetTranslatedObject_T_;
    if ((pMVar1->field7_0x38).rgctx_data == (Il2CppRGCTXData *)0x0) {
      FUN_1802b2cd0(pMVar1);
    }
    pIVar3 = I2_Loc_Localize__FindTranslatedObject<object>
                       (__this,Translation,
                        (MethodInfo_94B860 *)((pMVar1->field7_0x38).rgctx_data)->method);
    return pIVar3;
  }
  return (Il2CppObject *)0x0;
}

/* ==================== I2.Loc.Localize :: private T GetTranslatedObject<T>(string Translation) { }  [泛型实例 Localize.GetTranslatedObject<object>] | RVA 0x94BD70 | VA 0x18094BD70 | Ghidra 函数: I2.Loc.Localize$$GetTranslatedObject<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_Localize__GetTranslatedObject<object>
          (I2_Loc_Localize_o *__this,System_String_o *Translation,MethodInfo_94BD70 *method)

{
  Il2CppObject *pIVar1;
  
  if (method->rgctx_data == (MethodInfo_94BD70_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  pIVar1 = I2_Loc_Localize__FindTranslatedObject<object>
                     (__this,Translation,
                      (MethodInfo_94B860 *)
                      method->rgctx_data->_0_I2_Loc_Localize_FindTranslatedObject_T_);
  return pIVar1;
}

/* ==================== I2.Loc.Localize :: private void DeserializeTranslation(string translation, out string value, out string secondary) { } | RVA 0x6B7120 | VA 0x1806B7120 | Ghidra 函数: I2.Loc.Localize$$DeserializeTranslation ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__DeserializeTranslation
               (I2_Loc_Localize_o *__this,System_String_o *translation,System_String_o **value,
               System_String_o **secondary,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  uint16_t uVar6;
  int32_t iVar7;
  System_String_o *pSVar8;
  uint uVar9;
  
  bVar5 = System_String__IsNullOrEmpty(translation,(MethodInfo *)0x0);
  if (!bVar5) {
    if (translation == (System_String_o *)0x0) {
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (((1 < (translation->fields)._stringLength) &&
        (uVar6 = System_String__get_Chars(translation,0,(MethodInfo *)0x0), uVar6 == 0x5b)) &&
       (iVar7 = System_String__IndexOf(translation,0x5d,(MethodInfo *)0x0), 0 < iVar7)) {
      pSVar8 = System_String__Substring(translation,1,iVar7 + -1,(MethodInfo *)0x0);
      *secondary = pSVar8;
      thunk_FUN_180331db0(secondary,pSVar8);
      pSVar8 = System_String__Substring(translation,iVar7 + 1,(MethodInfo *)0x0);
      *value = pSVar8;
      goto code_r0x0001802b47f0;
    }
  }
  *value = translation;
  thunk_FUN_180331db0(value,translation);
  *secondary = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  value = secondary;
code_r0x0001802b47f0:
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)value >> 0xc);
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

/* ==================== I2.Loc.Localize :: public T FindTranslatedObject<T>(string value) { }  [泛型实例 Localize.FindTranslatedObject<object>] | RVA 0x94B860 | VA 0x18094B860 | Ghidra 函数: I2.Loc.Localize$$FindTranslatedObject<object> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
I2_Loc_Localize__FindTranslatedObject<object>
          (I2_Loc_Localize_o *__this,System_String_o *value,MethodInfo_94B860 *method)

{
  System_Collections_Generic_List_Object__o *pSVar1;
  System_Collections_Generic_Dictionary_int__long__o *__this_00;
  code *pcVar2;
  System_String_o *value_00;
  longlong lVar3;
  bool bVar4;
  int32_t iVar5;
  Il2CppClass *pIVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Object_o *pUVar9;
  I2_Loc_ResourceManager_o *__this_01;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  int32_t iStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (method->rgctx_data == (MethodInfo_94B860_RGCTXs *)0x0) {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<string,_Object>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Object>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Object>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Object>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Object>_get_Value__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_get_Count__);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    if (method->rgctx_data == (MethodInfo_94B860_RGCTXs *)0x0) {
      FUN_1802b2cd0(method);
    }
  }
  bVar4 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  if (bVar4) {
    return (Il2CppObject *)0x0;
  }
  if ((__this->fields).mAssetDictionary ==
      (System_Collections_Generic_Dictionary_string__Object__o *)0x0) {
LAB_18094b95c:
    I2_Loc_Localize__UpdateAssetDictionary(__this,(MethodInfo *)0x0);
  }
  else {
    iVar5 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                       (__this->fields).mAssetDictionary,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_Object>_get_Count__);
    pSVar1 = (__this->fields).TranslatedObjects;
    if (pSVar1 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_18094bbb7;
    if (iVar5 != (pSVar1->fields)._size) goto LAB_18094b95c;
  }
  __this_00 = (System_Collections_Generic_Dictionary_int__long__o *)
              (__this->fields).mAssetDictionary;
  if (__this_00 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
    System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_48,
               __this_00,
               (MethodInfo_F73A50 *)
               Method_System_Collections_Generic_Dictionary<string,_Object>_GetEnumerator__);
    uStack_78 = uStack_48;
    uStack_74 = uStack_44;
    iStack_70 = iStack_40;
    iStack_6c = iStack_3c;
    uStack_68 = uStack_38;
    uStack_64 = uStack_34;
    uStack_60 = uStack_30;
    uStack_5c = uStack_2c;
    uStack_58._0_4_ = (int32_t)uStack_28;
    uStack_58._4_4_ = uStack_28._4_4_;
    pIVar8 = (Il2CppObject *)0x0;
    while (bVar4 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                             ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                              &uStack_78,
                              (MethodInfo_10E5DB0 *)
                              Method_System_Collections_Generic_Dictionary_Enumerator<string,_Object>_MoveNext__
                             ), bVar4) {
      value_00 = (System_String_o *)CONCAT44(uStack_64,uStack_68);
      lVar3 = CONCAT44(uStack_5c,uStack_60);
      pIVar6 = method->rgctx_data->_0_T;
      if (((pIVar6->_2).field_0x6d & 1) == 0) {
        pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
      }
      lVar7 = thunk_FUN_1802ef2d0(lVar3,pIVar6);
      if (lVar7 != 0) {
        if (value == (System_String_o *)0x0) goto LAB_18094bbab;
        bVar4 = System_String__EndsWith(value,value_00,5,(MethodInfo *)0x0);
        if ((bVar4) &&
           (iVar5 = System_String__Compare(value,value_00,5,(MethodInfo *)0x0), iVar5 == 0)) {
          pIVar6 = method->rgctx_data->_0_T;
          if (((pIVar6->_2).field_0x6d & 1) == 0) {
            pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
          }
          if ((lVar3 == 0) ||
             (pIVar8 = (Il2CppObject *)thunk_FUN_1802ef2d0(lVar3,pIVar6),
             pIVar8 != (Il2CppObject *)0x0)) {
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,
                                Method_System_Collections_Generic_Dictionary_Enumerator<string,_Object>_Dispose__
                               );
            return pIVar8;
          }
          FUN_1802b4830(lVar3,pIVar6);
LAB_18094bbab:
          FUN_1802b5710();
          FUN_1802b1490();
          pcVar2 = (code *)swi(3);
          pIVar8 = (Il2CppObject *)(*pcVar2)();
          return pIVar8;
        }
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_78,
                        Method_System_Collections_Generic_Dictionary_Enumerator<string,_Object>_Dispose__
                       );
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar9 = I2_Loc_LocalizationManager__FindAsset(value,(MethodInfo *)0x0);
    pIVar6 = method->rgctx_data->_0_T;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      FUN_1802b2c50(pIVar6);
    }
    pUVar9 = (UnityEngine_Object_o *)thunk_FUN_1802ef2d0(pUVar9);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Implicit(pUVar9,(MethodInfo *)0x0);
    if (bVar4) {
      return (Il2CppObject *)pUVar9;
    }
    __this_01 = I2_Loc_ResourceManager__get_pInstance((MethodInfo *)0x0);
    if (__this_01 != (I2_Loc_ResourceManager_o *)0x0) {
      pIVar8 = I2_Loc_ResourceManager__GetAsset<object>
                         (__this_01,value,
                          (MethodInfo_9C4BF0 *)
                          method->rgctx_data->_1_I2_Loc_ResourceManager_GetAsset_T_);
      return pIVar8;
    }
  }
LAB_18094bbb7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pIVar8 = (Il2CppObject *)(*pcVar2)();
  return pIVar8;
}

/* ==================== I2.Loc.Localize :: public bool HasTranslatedObject(Object Obj) { } | RVA 0x6B79F0 | VA 0x1806B79F0 | Ghidra 函数: I2.Loc.Localize$$HasTranslatedObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_Localize__HasTranslatedObject
               (I2_Loc_Localize_o *__this,UnityEngine_Object_o *Obj,MethodInfo *method)

{
  System_Collections_Generic_List_Object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  I2_Loc_ResourceManager_o *__this_01;
  
  if (DAT_183443248 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Contains__);
    DAT_183443248 = '\x01';
  }
  __this_00 = (__this->fields).TranslatedObjects;
  if (__this_00 != (System_Collections_Generic_List_Object__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)Obj,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<Object>_Contains__);
    if (bVar2) {
      return true;
    }
    __this_01 = I2_Loc_ResourceManager__get_pInstance((MethodInfo *)0x0);
    if (__this_01 != (I2_Loc_ResourceManager_o *)0x0) {
      bVar2 = I2_Loc_ResourceManager__HasAsset(__this_01,Obj,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== I2.Loc.Localize :: public void AddTranslatedObject(Object Obj) { } | RVA 0x6B7050 | VA 0x1806B7050 | Ghidra 函数: I2.Loc.Localize$$AddTranslatedObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__AddTranslatedObject
               (I2_Loc_Localize_o *__this,UnityEngine_Object_o *Obj,MethodInfo *method)

{
  System_Collections_Generic_List_Object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183443249 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>_Contains__);
    DAT_183443249 = '\x01';
  }
  pSVar1 = (__this->fields).TranslatedObjects;
  if (pSVar1 != (System_Collections_Generic_List_Object__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)Obj,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<Object>_Contains__);
    if (!bVar3) {
      pSVar1 = (__this->fields).TranslatedObjects;
      if (pSVar1 == (System_Collections_Generic_List_Object__o *)0x0) goto LAB_1806b70d1;
      FUN_180001f30(pSVar1,Obj,Method_System_Collections_Generic_List<Object>_Add__);
      I2_Loc_Localize__UpdateAssetDictionary(__this,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806b70d1:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.Localize :: public void SetGlobalLanguage(string Language) { } | RVA 0x6B8610 | VA 0x1806B8610 | Ghidra 函数: I2.Loc.Localize$$SetGlobalLanguage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize__SetGlobalLanguage
               (I2_Loc_Localize_o *__this,System_String_o *Language,MethodInfo *method)

{
  if (DAT_18344324a == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_18344324a = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__set_CurrentLanguage(Language,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.Localize :: public void .ctor() { } | RVA 0x6B8B30 | VA 0x1806B8B30 | Ghidra 函数: I2.Loc.Localize$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize___ctor(I2_Loc_Localize_o *__this,MethodInfo *method)

{
  System_OrdinalCaseSensitiveComparer_o *comparer;
  System_Collections_Generic_List_Object__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  UnityEngine_Events_UnityEvent_o *__this_02;
  I2_Loc_EventCallback_o *__this_03;
  
  if (DAT_18344324b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
    FUN_1802b54c0(&I2_Loc_EventCallback_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Object>_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityEvent_TypeInfo);
    DAT_18344324b = '\x01';
  }
  (__this->fields).mTerm = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields).mTerm);
  (__this->fields).mTermSecondary = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields).mTermSecondary);
  (__this->fields).LocalizeOnAwake = true;
  (__this->fields).IgnoreNumbersInRTL = true;
  (__this->fields).CorrectAlignmentForRTL = true;
  (__this->fields).AllowLocalizedParameters = true;
  (__this->fields).AllowParameters = true;
  __this_00 = (System_Collections_Generic_List_Object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Object>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Object>__ctor__);
  (__this->fields).TranslatedObjects = __this_00;
  thunk_FUN_180331db0(&(__this->fields).TranslatedObjects,__this_00);
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431bd == '\0') {
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    DAT_1834431bd = '\x01';
  }
  if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
  __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_01,(System_Collections_Generic_IEqualityComparer_TKey__o *)comparer,
             (MethodInfo_1001A50 *)
             Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__);
  (__this->fields).mAssetDictionary =
       (System_Collections_Generic_Dictionary_string__Object__o *)__this_01;
  thunk_FUN_180331db0(&(__this->fields).mAssetDictionary);
  __this_02 = (UnityEngine_Events_UnityEvent_o *)
              thunk_FUN_1802f0450(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(__this_02,(MethodInfo *)0x0);
  (__this->fields).LocalizeEvent = __this_02;
  thunk_FUN_180331db0(&(__this->fields).LocalizeEvent);
  __this_03 = (I2_Loc_EventCallback_o *)thunk_FUN_1802f0450(I2_Loc_EventCallback_TypeInfo);
  I2_Loc_EventCallback___ctor(__this_03,(MethodInfo *)0x0);
  (__this->fields).LocalizeCallBack = __this_03;
  thunk_FUN_180331db0(&(__this->fields).LocalizeCallBack);
  (__this->fields).mGUI_ShowTems = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Localize.<>c :: private static void .cctor() { } | RVA 0x6BB8A0 | VA 0x1806BB8A0 | Ghidra 函数: I2.Loc.Localize.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_Localize_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_18344324c == '\0') {
    FUN_1802b54c0(&I2_Loc_Localize_<>c_TypeInfo);
    DAT_18344324c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_Localize_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  I2_Loc_Localize_<>c_TypeInfo->static_fields->__9 = (I2_Loc_Localize___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)I2_Loc_Localize_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== Localize.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Localize.<>c :: internal bool <UpdateAssetDictionary>b__50_0(Object x) { } | RVA 0x6BB470 | VA 0x1806BB470 | Ghidra 函数: I2.Loc.Localize.<>c$$<UpdateAssetDictionary>b__50_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_Localize_<>c__<UpdateAssetDictionary>b__50_0
               (I2_Loc_Localize___c_o *__this,UnityEngine_Object_o *x,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344324d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344324d = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Localize.<>c :: internal string <UpdateAssetDictionary>b__50_1(Object o) { } | RVA 0x6BB3C0 | VA 0x1806BB3C0 | Ghidra 函数: I2.Loc.Localize.<>c$$<UpdateAssetDictionary>b__50_1__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_Localize_<>c__<UpdateAssetDictionary>b__50_1__ICF2
          (I2_Loc_Localize___c_o *__this,UnityEngine_Object_o *o,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  
  if (o != (UnityEngine_Object_o *)0x0) {
    pSVar2 = UnityEngine_Object__get_name(o,(MethodInfo *)0x0);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Localize.<>c :: internal string <UpdateAssetDictionary>b__50_2(IGrouping<string, Object> g) { } | RVA 0x6BB4C0 | VA 0x1806BB4C0 | Ghidra 函数: I2.Loc.Localize.<>c$$<UpdateAssetDictionary>b__50_2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_Localize_<>c__<UpdateAssetDictionary>b__50_2
          (I2_Loc_Localize___c_o *__this,System_Linq_IGrouping_string__Object__o *g,
          MethodInfo *method)

{
  ushort uVar1;
  System_Linq_IGrouping_string__Object__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar4;
  ushort uVar5;
  code **ppcVar6;
  System_String_o *pSVar7;
  
  if (DAT_18344324e == '\0') {
    FUN_1802b54c0();
    DAT_18344324e = '\x01';
  }
  if (g != (System_Linq_IGrouping_string__Object__o *)0x0) {
    uVar5 = 0;
    pSVar2 = g->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType ==
            (Il2CppClass *)System_Linq_IGrouping<string,_Object>_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar7 = (System_String_o *)
                   (*UNRECOVERED_JUMPTABLE)
                             (g,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
          return pSVar7;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(g);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar7 = (System_String_o *)(**ppcVar6)(g,ppcVar6[1],*ppcVar6);
    return pSVar7;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== Localize.<>c :: internal Object <UpdateAssetDictionary>b__50_3(IGrouping<string, Object> g) { } | RVA 0x6BB510 | VA 0x1806BB510 | Ghidra 函数: I2.Loc.Localize.<>c$$<UpdateAssetDictionary>b__50_3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Object_o *
I2_Loc_Localize_<>c__<UpdateAssetDictionary>b__50_3
          (I2_Loc_Localize___c_o *__this,System_Linq_IGrouping_string__Object__o *g,
          MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  
  if (DAT_18344324f == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Object>__);
    DAT_18344324f = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)
           System_Linq_Enumerable__First<object>
                     ((System_Collections_Generic_IEnumerable_TSource__o *)g,
                      (MethodInfo_8E9810 *)Method_System_Linq_Enumerable_First<Object>__);
  return pUVar1;
}
