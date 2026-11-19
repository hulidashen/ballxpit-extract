/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: private static void .cctor() { } | RVA 0x6DCFC0 | VA 0x1806DCFC0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Prefab$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_Prefab___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_1834432fb == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizeTargetDesc_Prefab_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4394);
    DAT_1834432fb = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(I2_Loc_LocalizeTargetDesc_Prefab_TypeInfo);
  if (DAT_1834432fa == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
    DAT_1834432fa = '\x01';
  }
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_4394;
    thunk_FUN_180331db0(&desc->fields);
    (desc->fields).Priority = 0xfa;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: public override bool IsValid(Localize cmp) { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x6DCAA0 | VA 0x1806DCAA0 | Ghidra 函数: System.Char$$GetTypeCode__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Char__GetTypeCode__ICF25(uint16_t __this,MethodInfo *method)

{
  return 4;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: public override bool CanUseSecondaryTerm() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DCA50 | VA 0x1806DCA50 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Child$$GetFinalTerms__ICF2 ==================== */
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DD090 | VA 0x1806DD090 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Prefab$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_Prefab__DoLocalize
               (I2_Loc_LocalizeTarget_UnityStandard_Prefab_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  int index;
  System_String_o *pSVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *x;
  UnityEngine_Transform_o *x_00;
  UnityEngine_Object_o *pUVar5;
  
  if (DAT_1834432fc == '\0') {
    FUN_1802b54c0(&I2_Loc_LanguageSourceData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432fc = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(mainTranslation,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  pUVar5 = (UnityEngine_Object_o *)(__this->fields).super.mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Implicit(pUVar5,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar5 = (UnityEngine_Object_o *)(__this->fields).super.mTarget;
    if (pUVar5 == (UnityEngine_Object_o *)0x0) goto LAB_1806dd2a7;
    pSVar4 = UnityEngine_Object__get_name(pUVar5,(MethodInfo *)0x0);
    bVar2 = System_String__Equals__ICF2(pSVar4,mainTranslation,(MethodInfo *)0x0);
    if (bVar2) {
      return;
    }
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
      pSVar4 = mainTranslation;
      if (-1 < iVar3) {
        pSVar4 = System_String__Substring(mainTranslation,iVar3 + 1,(MethodInfo *)0x0);
      }
      x = I2_Loc_LocalizeTarget_UnityStandard_Prefab__InstantiateNewPrefab
                    (__this,cmp,mainTranslation,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar2) {
        if ((x == (UnityEngine_Transform_o *)0x0) ||
           (UnityEngine_Object__set_name((UnityEngine_Object_o *)x,pSVar4,(MethodInfo *)0x0),
           __this_00 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806dd2a7;
        index = UnityEngine_Transform__get_childCount(__this_00,(MethodInfo *)0x0);
        while (index = index + -1, -1 < index) {
          x_00 = UnityEngine_Transform__GetChild(__this_00,index,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar2 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)x,
                             (MethodInfo *)0x0);
          if (bVar2) {
            if (x_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1806dd2a7;
            pUVar5 = (UnityEngine_Object_o *)
                     UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)x_00,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Object__Destroy(pUVar5,(MethodInfo *)0x0);
          }
        }
      }
      return;
    }
  }
LAB_1806dd2a7:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: private Transform InstantiateNewPrefab(Localize cmp, string mainTranslation) { } | RVA 0x6DD2B0 | VA 0x1806DD2B0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Prefab$$InstantiateNewPrefab ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
I2_Loc_LocalizeTarget_UnityStandard_Prefab__InstantiateNewPrefab
          (I2_Loc_LocalizeTarget_UnityStandard_Prefab_o *__this,I2_Loc_Localize_o *cmp,
          System_String_o *mainTranslation,MethodInfo *method)

{
  UnityEngine_Object_o *exists;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Quaternion_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_1834432fd == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<GameObject>__);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432fd = '\x01';
  }
  if (cmp == (I2_Loc_Localize_o *)0x0) goto LAB_1806dd485;
  x = (UnityEngine_Object_o *)
      I2_Loc_Localize__FindTranslatedObject<object>
                (cmp,mainTranslation,
                 (MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<GameObject>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    exists = (UnityEngine_Object_o *)(__this->fields).super.mTarget;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = (UnityEngine_GameObject_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)x,
                        (MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
    (__this->fields).super.mTarget = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).super.mTarget);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)(__this->fields).super.mTarget,
                       (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)cmp,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).super.mTarget;
      if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
         (__this_00 = UnityEngine_GameObject__get_transform(pUVar3,(MethodInfo *)0x0),
         __this_00 != (UnityEngine_Transform_o *)0x0)) {
        UnityEngine_Transform__SetParent__ICF2(__this_00,pUVar4,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
        if (bVar2) {
          if (exists == (UnityEngine_Object_o *)0x0) goto LAB_1806dd485;
          pUVar4 = UnityEngine_GameObject__get_transform
                             ((UnityEngine_GameObject_o *)exists,(MethodInfo *)0x0);
        }
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          pUVar5 = UnityEngine_Transform__get_rotation(&UStack_18,pUVar4,(MethodInfo *)0x0);
          UStack_18.fields.x = (pUVar5->fields).x;
          UStack_18.fields.y = (pUVar5->fields).y;
          UStack_18.fields.z = (pUVar5->fields).z;
          UStack_18.fields.w = (pUVar5->fields).w;
          UnityEngine_Transform__set_rotation(__this_00,&UStack_18,(MethodInfo *)0x0);
          pUVar6 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&UStack_18,pUVar4,(MethodInfo *)0x0);
          UStack_28.fields.x = (pUVar6->fields).x;
          UStack_28.fields.y = (pUVar6->fields).y;
          UStack_28.fields.z = (pUVar6->fields).z;
          UnityEngine_Transform__set_position(__this_00,&UStack_28,(MethodInfo *)0x0);
          return __this_00;
        }
      }
LAB_1806dd485:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pUVar4 = (UnityEngine_Transform_o *)(*pcVar1)();
      return pUVar4;
    }
  }
  return (UnityEngine_Transform_o *)0x0;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_Prefab :: public void .ctor() { } | RVA 0x6DD490 | VA 0x1806DD490 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_Prefab$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_Prefab___ctor
               (I2_Loc_LocalizeTarget_UnityStandard_Prefab_o *__this,MethodInfo *method)

{
  if (DAT_1834432fe == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
    DAT_1834432fe = '\x01';
  }
  MatSwapViz___ctor__ICF10((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<GameObject>__ctor__);
  return;
}
