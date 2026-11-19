/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: private static void .cctor() { } | RVA 0x6DCAF0 | VA 0x1806DCAF0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer$$.cctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer___cctor__ICF2(MethodInfo *method)

{
  code *pcVar1;
  I2_Loc_ILocalizeTargetDescriptor_o *desc;
  
  if (DAT_1834432f6 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>__ctor__
                 );
    FUN_1802b54c0(&
                  I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>_TypeInfo
                 );
    FUN_1802b54c0(&StringLiteral_15671);
    DAT_1834432f6 = '\x01';
  }
  desc = (I2_Loc_ILocalizeTargetDescriptor_o *)
         thunk_FUN_1802f0450(
                            I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>_TypeInfo
                            );
  System_Enum___ctor__ICF547
            ((System_Enum_o *)desc,
             Method_I2_Loc_LocalizeTargetDesc_Type<MeshRenderer,_LocalizeTarget_UnityStandard_MeshRenderer>__ctor__
            );
  if (desc != (I2_Loc_ILocalizeTargetDescriptor_o *)0x0) {
    (desc->fields).Name = StringLiteral_15671;
    thunk_FUN_180331db0(&desc->fields);
    (desc->fields).Priority = 800;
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: public override eTermType GetPrimaryTermType(Localize cmp) { } | RVA 0x6DCF60 | VA 0x1806DCF60 | Ghidra 函数: System.IntPtr$$get_Size__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_IntPtr__get_Size__ICF15(MethodInfo *method)

{
  return 8;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: public override eTermType GetSecondaryTermType(Localize cmp) { } | RVA 0x6DCF70 | VA 0x1806DCF70 | Ghidra 函数: System.Byte$$GetTypeCode__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Byte__GetTypeCode__ICF10(uint8_t __this,MethodInfo *method)

{
  return 6;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: public override bool CanUseSecondaryTerm() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: public override bool AllowMainTermToBeRTL() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: public override void GetFinalTerms(Localize cmp, string Main, string Secondary, out string primaryTerm, out string secondaryTerm) { } | RVA 0x6DCD70 | VA 0x1806DCD70 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer$$GetFinalTerms ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer__GetFinalTerms
               (I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *Main,System_String_o *Secondary,System_String_o **primaryTerm,
               System_String_o **secondaryTerm,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Renderer_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *pUVar7;
  UnityEngine_Object_o *x;
  System_String_o *pSVar8;
  UnityEngine_Material_o *pUVar9;
  uint uVar10;
  
  if (DAT_1834432f7 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432f7 = '\x01';
  }
  pUVar7 = (UnityEngine_Object_o *)(__this->fields).super.mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    *secondaryTerm = (System_String_o *)0x0;
    thunk_FUN_180331db0(secondaryTerm);
LAB_1806dce98:
    pSVar8 = (System_String_o *)0x0;
  }
  else {
    __this_00 = (UnityEngine_Component_o *)(__this->fields).super.mTarget;
    if (__this_00 == (UnityEngine_Component_o *)0x0) goto LAB_1806dcf56;
    pUVar7 = (UnityEngine_Object_o *)
             UnityEngine_Component__GetComponent<object>
                       (__this_00,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<MeshFilter>__
                       );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) goto LAB_1806dce98;
    if (pUVar7 == (UnityEngine_Object_o *)0x0) goto LAB_1806dcf56;
    x = (UnityEngine_Object_o *)
        UnityEngine_MeshFilter__get_sharedMesh((UnityEngine_MeshFilter_o *)pUVar7,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) goto LAB_1806dce98;
    pUVar7 = (UnityEngine_Object_o *)
             UnityEngine_MeshFilter__get_sharedMesh
                       ((UnityEngine_MeshFilter_o *)pUVar7,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Object_o *)0x0) goto LAB_1806dcf56;
    pSVar8 = UnityEngine_Object__get_name(pUVar7,(MethodInfo *)0x0);
  }
  *primaryTerm = pSVar8;
  thunk_FUN_180331db0();
  pUVar7 = (UnityEngine_Object_o *)(__this->fields).super.mTarget;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    pUVar4 = (UnityEngine_Renderer_o *)(__this->fields).super.mTarget;
    if (pUVar4 == (UnityEngine_Renderer_o *)0x0) {
LAB_1806dcf56:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar4,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar6) {
      pUVar4 = (UnityEngine_Renderer_o *)(__this->fields).super.mTarget;
      if ((pUVar4 == (UnityEngine_Renderer_o *)0x0) ||
         (pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar4,(MethodInfo *)0x0),
         pUVar9 == (UnityEngine_Material_o *)0x0)) goto LAB_1806dcf56;
      pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar9,(MethodInfo *)0x0);
      *secondaryTerm = pSVar8;
      goto code_r0x0001802b47f0;
    }
  }
  *secondaryTerm = (System_String_o *)0x0;
code_r0x0001802b47f0:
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

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: public override void DoLocalize(Localize cmp, string mainTranslation, string secondaryTranslation) { } | RVA 0x6DCBB0 | VA 0x1806DCBB0 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer$$DoLocalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer__DoLocalize
               (I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer_o *__this,I2_Loc_Localize_o *cmp,
               System_String_o *mainTranslation,System_String_o *secondaryTranslation,
               MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  UnityEngine_Component_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Material_o *m;
  UnityEngine_Material_o *x;
  UnityEngine_Object_o *x_00;
  UnityEngine_MeshFilter_o *__this_01;
  UnityEngine_Object_o *x_01;
  System_String_o *pSStackX_18;
  System_String_o *pSStackX_20;
  
  pSStackX_18 = mainTranslation;
  pSStackX_20 = secondaryTranslation;
  if (DAT_1834432f8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_I2_Loc_Localize_FindTranslatedObject<Mesh>__);
    FUN_1802b54c0(&Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432f8 = '\x01';
  }
  if (cmp != (I2_Loc_Localize_o *)0x0) {
    m = (UnityEngine_Material_o *)
        I2_Loc_Localize__GetSecondaryTranslatedObj<object>
                  (cmp,&pSStackX_18,&pSStackX_20,
                   (MethodInfo_94BC40 *)Method_I2_Loc_Localize_GetSecondaryTranslatedObj<Material>__
                  );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)m,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).super.mTarget;
      if (pUVar1 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806dcd62;
      x = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)m,(MethodInfo *)0x0);
      if (bVar3) {
        pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).super.mTarget;
        if (pUVar1 == (UnityEngine_Renderer_o *)0x0) goto LAB_1806dcd62;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,m,(MethodInfo *)0x0);
      }
    }
    x_00 = (UnityEngine_Object_o *)
           I2_Loc_Localize__FindTranslatedObject<object>
                     (cmp,pSStackX_18,
                      (MethodInfo_94B860 *)Method_I2_Loc_Localize_FindTranslatedObject<Mesh>__);
    __this_00 = (UnityEngine_Component_o *)(__this->fields).super.mTarget;
    if (__this_00 != (UnityEngine_Component_o *)0x0) {
      __this_01 = (UnityEngine_MeshFilter_o *)
                  UnityEngine_Component__GetComponent<object>
                            (__this_00,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<MeshFilter>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        if (__this_01 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1806dcd62;
        x_01 = (UnityEngine_Object_o *)
               UnityEngine_MeshFilter__get_sharedMesh(__this_01,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Inequality(x_01,x_00,(MethodInfo *)0x0);
        if (bVar3) {
          UnityEngine_MeshFilter__set_mesh(__this_01,(UnityEngine_Mesh_o *)x_00,(MethodInfo *)0x0);
        }
      }
      return;
    }
  }
LAB_1806dcd62:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer :: public void .ctor() { } | RVA 0x6DCF80 | VA 0x1806DCF80 | Ghidra 函数: I2.Loc.LocalizeTarget_UnityStandard_MeshRenderer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer___ctor
               (I2_Loc_LocalizeTarget_UnityStandard_MeshRenderer_o *__this,MethodInfo *method)

{
  if (DAT_1834432f9 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTarget<MeshRenderer>__ctor__);
    DAT_1834432f9 = '\x01';
  }
  MatSwapViz___ctor__ICF10
            ((MatSwapViz_o *)__this,Method_I2_Loc_LocalizeTarget<MeshRenderer>__ctor__);
  return;
}
