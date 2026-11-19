/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== RadialVFX :: public void Init(float range, DamageType dt) { } | RVA 0x3C5930 | VA 0x1803C5930 | Ghidra 函数: RadialVFX$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__Init(RadialVFX_o *__this,float range,int32_t dt,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  int iVar2;
  UnityEngine_Renderer_array *pUVar3;
  ColorMgr_o *pCVar4;
  UnityEngine_Color_array *pUVar5;
  code *pcVar6;
  MEC_CoroutineHandle_o MVar7;
  UnityEngine_MaterialPropertyBlock_array *pUVar8;
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  Il2CppObject *pIVar9;
  RadialVFX___RunSmokescreen_d__31_c *pRVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  if (DAT_183441dd5 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock___TypeInfo);
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14130);
    FUN_1802b54c0(&StringLiteral_13787);
    DAT_183441dd5 = '\x01';
  }
  (__this->fields)._tgt = (UnityEngine_Transform_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgt);
  (__this->fields)._tgtPassive = (PassiveInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._tgtPassive);
  RadialVFX__SetRadius(__this,range,(MethodInfo *)0x0);
  iVar2 = (__this->fields).Type;
  if (iVar2 != 3) {
    if (iVar2 == 0xe) {
      pRVar10 = RadialVFX_<_RunSmokescreen>d__31_TypeInfo;
      if (DAT_183441de0 == '\0') {
        FUN_1802b54c0(&RadialVFX_<_RunSmokescreen>d__31_TypeInfo);
        DAT_183441de0 = '\x01';
        pRVar10 = RadialVFX_<_RunSmokescreen>d__31_TypeInfo;
      }
    }
    else {
      pRVar10 = (RadialVFX___RunSmokescreen_d__31_c *)RadialVFX_<_Run>d__28_TypeInfo;
      if (DAT_183441ddf == '\0') {
        FUN_1802b54c0(&RadialVFX_<_Run>d__28_TypeInfo);
        DAT_183441ddf = '\x01';
        pRVar10 = (RadialVFX___RunSmokescreen_d__31_c *)RadialVFX_<_Run>d__28_TypeInfo;
      }
    }
    pIVar9 = (Il2CppObject *)thunk_FUN_1802f0450(pRVar10);
    Mathk__Log__ICF1633(pIVar9,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar9[1].klass = 0;
    pIVar9[1].monitor = __this;
    thunk_FUN_180331db0(&pIVar9[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar7 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)pIVar9,(MethodInfo *)0x0);
    (__this->fields)._updateAnim.fields._id = (int32_t)MVar7.fields._id;
    return;
  }
  if ((__this->fields)._matBlocks == (UnityEngine_MaterialPropertyBlock_array *)0x0) {
    pUVar3 = (__this->fields).Renderers;
    if (pUVar3 == (UnityEngine_Renderer_array *)0x0) goto LAB_1803c5cc1;
    pUVar8 = (UnityEngine_MaterialPropertyBlock_array *)
             FUN_1802b4870(UnityEngine_MaterialPropertyBlock___TypeInfo,
                           *(undefined4 *)&pUVar3->max_length);
    (__this->fields)._matBlocks = pUVar8;
    thunk_FUN_180331db0(&(__this->fields)._matBlocks);
  }
  pUVar8 = (__this->fields)._matBlocks;
  __this_00 = (UnityEngine_MaterialPropertyBlock_o *)
              thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
  UnityEngine_MaterialPropertyBlock___ctor(__this_00,(MethodInfo *)0x0);
  if (pUVar8 != (UnityEngine_MaterialPropertyBlock_array *)0x0) {
    if (*(int *)&pUVar8->max_length == 0) {
LAB_1803c5cbb:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pUVar8->m_Items[0] = __this_00;
    thunk_FUN_180331db0(pUVar8->m_Items,__this_00);
    pUVar8 = (__this->fields)._matBlocks;
    if (pUVar8 != (UnityEngine_MaterialPropertyBlock_array *)0x0) {
      if (*(int *)&pUVar8->max_length == 0) goto LAB_1803c5cbb;
      if (pUVar8->m_Items[0] != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
        UnityEngine_MaterialPropertyBlock__SetFloat
                  (pUVar8->m_Items[0],StringLiteral_13787,1.0,(MethodInfo *)0x0);
        pCVar4 = ColorMgr_TypeInfo->static_fields->I;
        if ((pCVar4 != (ColorMgr_o *)0x0) &&
           (pUVar5 = (pCVar4->fields).DamageColors, pUVar5 != (UnityEngine_Color_array *)0x0)) {
          if (*(uint *)&pUVar5->max_length <= (uint)dt) goto LAB_1803c5cbb;
          pUVar1 = pUVar5->m_Items + dt;
          if (dt == 8) {
            fVar11 = 3.16;
            fVar12 = 2.88;
            fVar13 = 0.4;
            fVar14 = 4.0;
          }
          else {
            fVar11 = (pUVar1->fields).r * 8.0;
            fVar12 = (pUVar1->fields).g * 8.0;
            fVar13 = (pUVar1->fields).b * 8.0;
            fVar14 = (pUVar1->fields).a * 8.0;
            aUStack_28[0].g = fVar12;
            aUStack_28[0].r = fVar11;
            aUStack_28[0].b = fVar13;
            aUStack_28[0].a = fVar14;
          }
          pUVar8 = (__this->fields)._matBlocks;
          if (pUVar8 != (UnityEngine_MaterialPropertyBlock_array *)0x0) {
            if (*(int *)&pUVar8->max_length == 0) goto LAB_1803c5cbb;
            if (pUVar8->m_Items[0] != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
              aUStack_28[0].g = fVar12;
              aUStack_28[0].r = fVar11;
              aUStack_28[0].b = fVar13;
              aUStack_28[0].a = fVar14;
              UnityEngine_MaterialPropertyBlock__SetColor
                        (pUVar8->m_Items[0],StringLiteral_14130,(UnityEngine_Color_o *)aUStack_28,
                         (MethodInfo *)0x0);
              pUVar3 = (__this->fields).Renderers;
              if (pUVar3 != (UnityEngine_Renderer_array *)0x0) {
                if (*(int *)&pUVar3->max_length == 0) goto LAB_1803c5cbb;
                pUVar8 = (__this->fields)._matBlocks;
                if (pUVar8 != (UnityEngine_MaterialPropertyBlock_array *)0x0) {
                  if (*(int *)&pUVar8->max_length == 0) goto LAB_1803c5cbb;
                  if (pUVar3->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
                    UnityEngine_Renderer__SetPropertyBlock__ICF2
                              (pUVar3->m_Items[0],pUVar8->m_Items[0],(MethodInfo *)0x0);
                    if (DAT_183441de1 == '\0') {
                      FUN_1802b54c0(&RadialVFX_<_RunEarthquake>d__32_TypeInfo);
                      DAT_183441de1 = '\x01';
                    }
                    pIVar9 = (Il2CppObject *)
                             thunk_FUN_1802f0450(RadialVFX_<_RunEarthquake>d__32_TypeInfo);
                    Mathk__Log__ICF1633(pIVar9,(MethodInfo *)0x0);
                    *(undefined4 *)&pIVar9[1].klass = 0;
                    pIVar9[1].monitor = __this;
                    thunk_FUN_180331db0(&pIVar9[1].monitor);
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MVar7 = MEC_Timing__RunCoroutine
                                      ((System_Collections_Generic_IEnumerator_float__o *)pIVar9,
                                       (MethodInfo *)0x0);
                    (__this->fields)._updateAnim.fields._id = (int32_t)MVar7.fields._id;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803c5cc1:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== RadialVFX :: private void Colorize(HeroInst h) { } | RVA 0x3C4CC0 | VA 0x1803C4CC0 | Ghidra 函数: RadialVFX$$Colorize ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__Colorize(RadialVFX_o *__this,HeroInst_o *h,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float fVar4;
  System_Collections_Generic_List_HeroType__o *pSVar5;
  UnityEngine_Renderer_array *pUVar6;
  System_Collections_Generic_Dictionary_string__HDRColor__array *pSVar7;
  UnityEngine_Material_o *pUVar8;
  PartSys_o *pPVar9;
  System_Collections_Generic_List_Color__o *vfxColorList;
  UnityEngine_ParticleSystem_MinMaxGradient_array *pUVar10;
  code *pcVar11;
  Il2CppClass *pIVar12;
  bool bVar13;
  HeroInfo_o *__this_00;
  UnityEngine_Material_array *pUVar14;
  UnityEngine_Color_o *pUVar15;
  PartSys_array *pPVar16;
  UnityEngine_TextCore_GlyphRect_o *pUVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined auStack_148 [16];
  HDRColor_o HStack_138;
  undefined auStack_118 [8];
  int32_t iStack_110;
  int32_t iStack_10c;
  undefined auStack_108 [8];
  undefined8 uStack_100;
  undefined auStack_f8 [8];
  float fStack_f0;
  float fStack_ec;
  undefined8 uStack_e8;
  undefined auStack_d8 [8];
  int32_t iStack_d0;
  int32_t iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined8 uStack_a8;
  HeroInfo_o *pHStack_98;
  HDRColor_o HStack_90;
  UnityEngine_TextCore_GlyphRect_o UStack_78;
  Il2CppClass *pIStack_68;
  undefined8 uStack_60;
  undefined auStack_58 [32];
  
  if (DAT_183441dd6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HDRColor>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_HDRColor>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_HDRColor>_get_Value__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_183441dd6 = '\x01';
  }
  _auStack_118 = (Il2CppObject)ZEXT816(0);
  uStack_e8._0_4_ = 0.0;
  uStack_e8._4_4_ = 0.0;
  HStack_90.fields.Intensity = 0.0;
  _auStack_108 = _auStack_118;
  _auStack_f8 = _auStack_118;
  HStack_90.fields.BaseColor.fields = (UnityEngine_Color_Fields)_auStack_118;
  if (h != (HeroInst_o *)0x0) {
    pSVar5 = (h->fields).super.CombinedHeroes;
    if (pSVar5 == (System_Collections_Generic_List_HeroType__o *)0x0) goto LAB_1803c544e;
    if (0 < (pSVar5->fields)._size) {
      __this_00 = HeroInst__GetColorInfo(h,(MethodInfo *)0x0);
      uVar19 = 0;
      pHStack_98 = __this_00;
      while( true ) {
        uVar20 = 0;
        pUVar6 = (__this->fields).Renderers;
        if (pUVar6 == (UnityEngine_Renderer_array *)0x0) break;
        if (*(int *)&pUVar6->max_length <= (int)uVar19) {
          pPVar16 = (__this->fields).Parts;
          if (pPVar16 != (PartSys_array *)0x0) {
            lVar21 = 0x20;
            goto LAB_1803c5026;
          }
          break;
        }
        pSVar7 = (__this->fields).DefaultMatColors;
        if (pSVar7 == (System_Collections_Generic_Dictionary_string__HDRColor__array *)0x0) break;
        if (*(uint *)&pSVar7->max_length <= uVar19) goto LAB_1803c5493;
        if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7->m_Items[(int)uVar19] ==
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) break;
        System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_d8,
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                   pSVar7->m_Items[(int)uVar19],
                   (MethodInfo_F62A30 *)
                   Method_System_Collections_Generic_Dictionary<string,_HDRColor>_GetEnumerator__);
        auStack_118._4_4_ = auStack_d8._4_4_;
        auStack_118._0_4_ = auStack_d8._0_4_;
        iStack_110 = iStack_d0;
        iStack_10c = iStack_cc;
        auStack_108._4_4_ = uStack_c4;
        auStack_108._0_4_ = uStack_c8;
        uStack_100._0_4_ = fStack_c0;
        uStack_100._4_4_ = fStack_bc;
        auStack_f8._4_4_ = fStack_b4;
        auStack_f8._0_4_ = fStack_b8;
        fStack_f0 = fStack_b0;
        fStack_ec = fStack_ac;
        uStack_e8._0_4_ = (float)uStack_a8;
        uStack_e8._4_4_ = uStack_a8._4_4_;
        auStack_148._0_4_ = 0.0;
        auStack_148._4_4_ = 0.0;
        auStack_148._8_8_ = (Il2CppObject *)auStack_118;
LAB_1803c4e62:
        uVar20 = 0;
        bVar13 = System_Collections_Generic_Dictionary_Enumerator<object,_HDRColor>__MoveNext
                           ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                            auStack_118,
                            (MethodInfo_10E4770 *)
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_MoveNext__
                           );
        if (bVar13) {
          pIVar12 = (Il2CppClass *)auStack_108;
          pIStack_68 = (Il2CppClass *)auStack_108;
          uStack_60 = uStack_100;
          auStack_58._0_16_ = (undefined  [16])_auStack_f8;
          fVar4 = _auStack_f8.monitor;
          do {
            pUVar6 = (__this->fields).Renderers;
            if (pUVar6 == (UnityEngine_Renderer_array *)0x0) goto LAB_1803c5442;
            if (*(uint *)&pUVar6->max_length <= uVar19) {
              FUN_1802b5700();
LAB_1803c5415:
              FUN_1802b5700();
LAB_1803c541a:
              FUN_1802b5700();
LAB_1803c541f:
              FUN_1802b5710();
LAB_1803c5424:
              FUN_1802b5710();
LAB_1803c5429:
              FUN_1802b5710();
LAB_1803c542e:
              FUN_1802b5710();
LAB_1803c5433:
              FUN_1802b5710();
LAB_1803c5438:
              FUN_1802b5710();
LAB_1803c543d:
              FUN_1802b5710();
LAB_1803c5442:
              FUN_1802b5710();
              FUN_1802b1490();
              pcVar11 = (code *)swi(3);
              (*pcVar11)();
              return;
            }
            if (pUVar6->m_Items[(int)uVar19] == (UnityEngine_Renderer_o *)0x0) goto LAB_1803c543d;
            pUVar14 = UnityEngine_Renderer__get_materials__ICF2
                                (pUVar6->m_Items[(int)uVar19],(MethodInfo *)0x0);
            if (pUVar14 == (UnityEngine_Material_array *)0x0) goto LAB_1803c5438;
            if (*(int *)&pUVar14->max_length <= (int)uVar20) goto LAB_1803c4e62;
            pUVar6 = (__this->fields).Renderers;
            if (pUVar6 == (UnityEngine_Renderer_array *)0x0) goto LAB_1803c5433;
            if (*(uint *)&pUVar6->max_length <= uVar19) goto LAB_1803c5415;
            if (pUVar6->m_Items[(int)uVar19] == (UnityEngine_Renderer_o *)0x0) goto LAB_1803c542e;
            pUVar14 = UnityEngine_Renderer__get_materials__ICF2
                                (pUVar6->m_Items[(int)uVar19],(MethodInfo *)0x0);
            if (pUVar14 == (UnityEngine_Material_array *)0x0) goto LAB_1803c5429;
            if (*(uint *)&pUVar14->max_length <= uVar20) goto LAB_1803c541a;
            pUVar8 = pUVar14->m_Items[(int)uVar20];
            if (__this_00 == (HeroInfo_o *)0x0) goto LAB_1803c5424;
            HStack_138.fields.BaseColor.fields.r = (float)uStack_60;
            HStack_138.fields.BaseColor.fields.g = uStack_60._4_4_;
            HStack_138.fields.BaseColor.fields.b = (float)auStack_58._0_4_;
            HStack_138.fields.BaseColor.fields.a = (float)auStack_58._4_4_;
            HStack_138.fields.Intensity = fVar4;
            pUVar15 = HeroInfo__GetVFXColorMapping
                                ((UnityEngine_Color_o *)&UStack_78,__this_00,
                                 (__this->fields).VFXColorList,&HStack_138,(MethodInfo *)0x0);
            if (pUVar8 == (UnityEngine_Material_o *)0x0) goto LAB_1803c541f;
            HStack_138.fields.BaseColor.fields.r = (pUVar15->fields).r;
            HStack_138.fields.BaseColor.fields.g = (pUVar15->fields).g;
            HStack_138.fields.BaseColor.fields.b = (pUVar15->fields).b;
            HStack_138.fields.BaseColor.fields.a = (pUVar15->fields).a;
            UnityEngine_Material__SetColor
                      (pUVar8,(System_String_o *)pIVar12,(UnityEngine_Color_o *)&HStack_138,
                       (MethodInfo *)0x0);
            uVar20 = uVar20 + 1;
          } while( true );
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_118,
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_Dispose__
                           );
        uVar19 = uVar19 + 1;
      }
      goto LAB_1803c544e;
    }
  }
  uVar19 = 0;
  while( true ) {
    uVar18 = 0;
    pUVar6 = (__this->fields).Renderers;
    if (pUVar6 == (UnityEngine_Renderer_array *)0x0) break;
    if (*(int *)&pUVar6->max_length <= (int)uVar19) {
      pPVar16 = (__this->fields).Parts;
      if (pPVar16 != (PartSys_array *)0x0) {
        lVar21 = 0x20;
        uVar22 = uVar18;
        goto LAB_1803c5350;
      }
      break;
    }
    pSVar7 = (__this->fields).DefaultMatColors;
    if (pSVar7 == (System_Collections_Generic_Dictionary_string__HDRColor__array *)0x0) break;
    if (*(uint *)&pSVar7->max_length <= uVar19) goto LAB_1803c5493;
    if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7->m_Items[(int)uVar19] ==
        (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) break;
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_d8,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar7->m_Items[(int)uVar19]
               ,(MethodInfo_F62A30 *)
                Method_System_Collections_Generic_Dictionary<string,_HDRColor>_GetEnumerator__);
    auStack_118._4_4_ = auStack_d8._4_4_;
    auStack_118._0_4_ = auStack_d8._0_4_;
    iStack_110 = iStack_d0;
    iStack_10c = iStack_cc;
    auStack_108._4_4_ = uStack_c4;
    auStack_108._0_4_ = uStack_c8;
    uStack_100._0_4_ = fStack_c0;
    uStack_100._4_4_ = fStack_bc;
    auStack_f8._4_4_ = fStack_b4;
    auStack_f8._0_4_ = fStack_b8;
    fStack_f0 = fStack_b0;
    fStack_ec = fStack_ac;
    uStack_e8._0_4_ = (float)uStack_a8;
    uStack_e8._4_4_ = uStack_a8._4_4_;
    auStack_148._0_4_ = 0.0;
    auStack_148._4_4_ = 0.0;
    auStack_148._8_8_ = (Il2CppObject *)auStack_118;
    while( true ) {
      uVar20 = 0;
      bVar13 = System_Collections_Generic_Dictionary_Enumerator<object,_HDRColor>__MoveNext
                         ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                          auStack_118,
                          (MethodInfo_10E4770 *)
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_MoveNext__
                         );
      if (!bVar13) break;
      pIVar12 = (Il2CppClass *)auStack_108;
      pIStack_68 = (Il2CppClass *)auStack_108;
      uStack_60 = uStack_100;
      fVar4 = fStack_f0;
      auStack_58._0_16_ = (undefined  [16])_auStack_f8;
      while( true ) {
        pUVar6 = (__this->fields).Renderers;
        if (pUVar6 == (UnityEngine_Renderer_array *)0x0) goto LAB_1803c5487;
        if (*(uint *)&pUVar6->max_length <= uVar19) goto LAB_1803c545a;
        if (pUVar6->m_Items[(int)uVar19] == (UnityEngine_Renderer_o *)0x0) goto LAB_1803c5482;
        pUVar14 = UnityEngine_Renderer__get_materials__ICF2
                            (pUVar6->m_Items[(int)uVar19],(MethodInfo *)0x0);
        if (pUVar14 == (UnityEngine_Material_array *)0x0) goto LAB_1803c547d;
        if (*(int *)&pUVar14->max_length <= (int)uVar20) break;
        pUVar6 = (__this->fields).Renderers;
        if (pUVar6 == (UnityEngine_Renderer_array *)0x0) goto LAB_1803c5478;
        if (*(uint *)&pUVar6->max_length <= uVar19) goto LAB_1803c545f;
        if (pUVar6->m_Items[(int)uVar19] == (UnityEngine_Renderer_o *)0x0) goto LAB_1803c5473;
        pUVar14 = UnityEngine_Renderer__get_materials__ICF2
                            (pUVar6->m_Items[(int)uVar19],(MethodInfo *)0x0);
        if (pUVar14 == (UnityEngine_Material_array *)0x0) goto LAB_1803c546e;
        if (*(uint *)&pUVar14->max_length <= uVar20) goto LAB_1803c5464;
        pUVar8 = pUVar14->m_Items[(int)uVar20];
        HStack_90.fields.BaseColor.fields.b = (float)auStack_58._0_4_;
        HStack_90.fields.BaseColor.fields._0_8_ = uStack_60;
        HStack_90.fields.BaseColor.fields.a = (float)auStack_58._4_4_;
        HStack_90.fields.Intensity = fVar4;
        pUVar15 = HDRColor__ToColor((UnityEngine_Color_o *)&UStack_78,&HStack_90,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_Material_o *)0x0) goto LAB_1803c5469;
        HStack_138.fields.BaseColor.fields.r = (pUVar15->fields).r;
        HStack_138.fields.BaseColor.fields.g = (pUVar15->fields).g;
        HStack_138.fields.BaseColor.fields.b = (pUVar15->fields).b;
        HStack_138.fields.BaseColor.fields.a = (pUVar15->fields).a;
        UnityEngine_Material__SetColor
                  (pUVar8,(System_String_o *)pIVar12,(UnityEngine_Color_o *)&HStack_138,
                   (MethodInfo *)0x0);
        uVar20 = uVar20 + 1;
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)auStack_118,
                        Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_Dispose__
                       );
    uVar19 = uVar19 + 1;
  }
  goto LAB_1803c544e;
LAB_1803c5026:
  do {
    if (*(int *)&pPVar16->max_length <= (int)uVar20) {
      return;
    }
    pPVar16 = (__this->fields).Parts;
    if (pPVar16 == (PartSys_array *)0x0) break;
    if (*(uint *)&pPVar16->max_length <= uVar20) goto LAB_1803c5493;
    pPVar9 = *(PartSys_o **)((longlong)pPVar16->m_Items + lVar21 + -0x20);
    vfxColorList = (__this->fields).VFXColorList;
    pUVar10 = (__this->fields).DefaultParticleColor;
    if (pUVar10 == (UnityEngine_ParticleSystem_MinMaxGradient_array *)0x0) break;
    if (*(uint *)&pUVar10->max_length <= uVar20) {
      FUN_1802b5700();
LAB_1803c545a:
      FUN_1802b5700();
LAB_1803c545f:
      FUN_1802b5700();
LAB_1803c5464:
      FUN_1802b5700();
LAB_1803c5469:
      FUN_1802b5710();
LAB_1803c546e:
      FUN_1802b5710();
LAB_1803c5473:
      FUN_1802b5710();
LAB_1803c5478:
      FUN_1802b5710();
LAB_1803c547d:
      FUN_1802b5710();
LAB_1803c5482:
      FUN_1802b5710();
LAB_1803c5487:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar11 = (code *)swi(3);
      (*pcVar11)();
      return;
    }
    pUVar17 = UnityEngine_TextCore_Glyph__get_glyphRect__ICF2
                        (&UStack_78,(UnityEngine_TextCore_Glyph_o *)(pUVar10->m_Items + (int)uVar20)
                         ,(MethodInfo *)0x0);
    if (__this_00 == (HeroInfo_o *)0x0) break;
    HStack_138.fields.BaseColor.fields.r = (float)(pUVar17->fields).m_X;
    HStack_138.fields.BaseColor.fields.g = (float)(pUVar17->fields).m_Y;
    HStack_138.fields.BaseColor.fields.b = (float)(pUVar17->fields).m_Width;
    HStack_138.fields.BaseColor.fields.a = (float)(pUVar17->fields).m_Height;
    pUVar15 = HeroInfo__GetVFXColorMapping
                        ((UnityEngine_Color_o *)auStack_148,__this_00,vfxColorList,
                         (UnityEngine_Color_o *)&HStack_138,(MethodInfo *)0x0);
    if (pPVar9 == (PartSys_o *)0x0) break;
    HStack_138.fields.BaseColor.fields.r = (pUVar15->fields).r;
    HStack_138.fields.BaseColor.fields.g = (pUVar15->fields).g;
    HStack_138.fields.BaseColor.fields.b = (pUVar15->fields).b;
    HStack_138.fields.BaseColor.fields.a = (pUVar15->fields).a;
    PartSys__SetDefaultStartColor(pPVar9,(UnityEngine_Color_o *)&HStack_138,(MethodInfo *)0x0);
    uVar20 = uVar20 + 1;
    lVar21 = lVar21 + 8;
    pPVar16 = (__this->fields).Parts;
  } while (pPVar16 != (PartSys_array *)0x0);
  goto LAB_1803c544e;
LAB_1803c5350:
  do {
    uVar19 = (uint)uVar22;
    if (*(int *)&pPVar16->max_length <= (int)uVar19) {
      return;
    }
    if (pPVar16 == (PartSys_array *)0x0) break;
    if (*(uint *)&pPVar16->max_length <= uVar19) {
LAB_1803c5493:
      FUN_1802b5700();
      pcVar11 = (code *)swi(3);
      (*pcVar11)();
      return;
    }
    pPVar9 = *(PartSys_o **)((longlong)pPVar16->m_Items + lVar21 + -0x20);
    pUVar10 = (__this->fields).DefaultParticleColor;
    if (pUVar10 == (UnityEngine_ParticleSystem_MinMaxGradient_array *)0x0) break;
    if (*(uint *)&pUVar10->max_length <= uVar19) goto LAB_1803c5493;
    if (pPVar9 == (PartSys_o *)0x0) break;
    piVar1 = (int32_t *)((longlong)&pUVar10->m_Items[0].fields.m_Mode + uVar18);
    auStack_d8._0_4_ = *piVar1;
    auStack_d8._4_4_ = piVar1[1];
    iStack_d0 = piVar1[2];
    iStack_cc = piVar1[3];
    puVar2 = (undefined4 *)((longlong)&pUVar10->m_Items[0].fields.m_GradientMax + uVar18);
    uStack_c8 = *puVar2;
    uStack_c4 = puVar2[1];
    fStack_c0 = (float)puVar2[2];
    fStack_bc = (float)puVar2[3];
    pfVar3 = (float *)((longlong)&pUVar10->m_Items[0].fields.m_ColorMin.fields.b + uVar18);
    fStack_b8 = *pfVar3;
    fStack_b4 = pfVar3[1];
    fStack_b0 = pfVar3[2];
    fStack_ac = pfVar3[3];
    uStack_a8 = *(undefined8 *)((longlong)&pUVar10->m_Items[0].fields.m_ColorMax.fields.b + uVar18);
    PartSys__SetDefaultStartColor
              (pPVar9,(UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_d8,(MethodInfo *)0x0);
    uVar22 = (ulonglong)(uVar19 + 1);
    lVar21 = lVar21 + 8;
    uVar18 = uVar18 + 0x38;
    pPVar16 = (__this->fields).Parts;
  } while (pPVar16 != (PartSys_array *)0x0);
LAB_1803c544e:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== RadialVFX :: public void Init(BallObj b, float range) { } | RVA 0x3C55F0 | VA 0x1803C55F0 | Ghidra 函数: RadialVFX$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__Init(RadialVFX_o *__this,BallObj_o *b,float range,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_Transform_o *pUVar3;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441dd7 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dd7 = '\x01';
  }
  if (b != (BallObj_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
    (__this->fields)._tgt = pUVar3;
    thunk_FUN_180331db0(&(__this->fields)._tgt,pUVar3);
    (__this->fields)._tgtPassive = (PassiveInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtPassive,0);
    RadialVFX__Colorize(__this,(b->fields).Inst,(MethodInfo *)0x0);
    RadialVFX__SetRadius(__this,range,(MethodInfo *)0x0);
    if (DAT_183441dde == '\0') {
      FUN_1802b54c0(&RadialVFX_<_MyUpdate>d__27_TypeInfo);
      DAT_183441dde = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_MyUpdate>d__27_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._updateAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX :: public void Init(BallSpecialType special, HeroInst h, Vector3 pos) { } | RVA 0x3C5720 | VA 0x1803C5720 | Ghidra 函数: RadialVFX$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__Init(RadialVFX_o *__this,int32_t special,HeroInst_o *h,UnityEngine_Vector3_o *pos,
                    MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  Il2CppObject *msg;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441dd8 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dd8 = '\x01';
  }
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 == (GridMgr_o *)0x0) goto LAB_1803c591d;
  UStack_28.fields.x = (pos->fields).x;
  UStack_28.fields.y = (pos->fields).y;
  UStack_28.fields.z = (pos->fields).z;
  pUVar4 = GridMgr__ModifyAOEPos(&UStack_18,__this_00,&UStack_28,(MethodInfo *)0x0);
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1803c591d;
  UStack_28.fields.x = (pUVar4->fields).x;
  UStack_28.fields.y = (pUVar4->fields).y;
  UStack_28.fields.z = (pUVar4->fields).z;
  UnityEngine_Transform__set_position(pUVar3,&UStack_28,(MethodInfo *)0x0);
  if (special < 0x2a) {
    if ((special - 0x21U & 0xfffffff7) == 0) {
LAB_1803c587c:
      RadialVFX__Colorize(__this,h,(MethodInfo *)0x0);
      (pos->fields).z = (pos->fields).z - 5.0;
      goto LAB_1803c589f;
    }
  }
  else {
    if (special == 0x2d) {
LAB_1803c589f:
      msg = (Il2CppObject *)RadialVFX___RunPersistentAOE(__this,h,special,(MethodInfo *)0x0);
    }
    else {
      if (special != 0x2f) {
        if (special == 0x38) goto LAB_1803c587c;
        goto LAB_1803c58d2;
      }
      if (DAT_183441dda == '\0') {
        FUN_1802b54c0(&RadialVFX_<_RunTimeBomb>d__21_TypeInfo);
        DAT_183441dda = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_RunTimeBomb>d__21_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[2].klass = (Il2CppClass *)__this;
      thunk_FUN_180331db0(msg + 2,__this);
      msg[1].monitor = h;
      thunk_FUN_180331db0(&msg[1].monitor);
    }
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._updateAnim.fields._id = (int32_t)MVar2.fields._id;
  }
LAB_1803c58d2:
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    UStack_28.fields.z = (pos->fields).z;
    UStack_28.fields.x = (pos->fields).x;
    UStack_28.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(pUVar3,&UStack_28,(MethodInfo *)0x0);
    return;
  }
LAB_1803c591d:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX :: private IEnumerator<float> _RunPersistentAOE(HeroInst h, BallSpecialType special) { } | RVA 0x3C6120 | VA 0x1803C6120 | Ghidra 函数: RadialVFX$$_RunPersistentAOE ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RadialVFX___RunPersistentAOE(RadialVFX_o *__this,HeroInst_o *h,int32_t special,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441dd9 == '\0') {
    FUN_1802b54c0(&RadialVFX_<_RunPersistentAOE>d__20_TypeInfo);
    DAT_183441dd9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_RunPersistentAOE>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  msg[1].monitor = h;
  thunk_FUN_180331db0(&msg[1].monitor,h);
  *(int32_t *)&msg[2].monitor = special;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RadialVFX :: private IEnumerator<float> _RunTimeBomb(HeroInst h) { } | RVA 0x3C6230 | VA 0x1803C6230 | Ghidra 函数: RadialVFX$$_RunTimeBomb ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RadialVFX___RunTimeBomb(RadialVFX_o *__this,HeroInst_o *h,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441dda == '\0') {
    FUN_1802b54c0(&RadialVFX_<_RunTimeBomb>d__21_TypeInfo);
    DAT_183441dda = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_RunTimeBomb>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  msg[1].monitor = h;
  thunk_FUN_180331db0(&msg[1].monitor,h);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RadialVFX :: public void InitPlayerPassive(PassiveInst passive, float radius) { } | RVA 0x3C54A0 | VA 0x1803C54A0 | Ghidra 函数: RadialVFX$$InitPlayerPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__InitPlayerPassive
               (RadialVFX_o *__this,PassiveInst_o *passive,float radius,MethodInfo *method)

{
  Player_o *__this_00;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_Transform_o *pUVar3;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441ddb == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ddb = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 != (Player_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    (__this->fields)._tgt = pUVar3;
    thunk_FUN_180331db0(&(__this->fields)._tgt,pUVar3);
    (__this->fields)._tgtPassive = passive;
    thunk_FUN_180331db0(&(__this->fields)._tgtPassive);
    RadialVFX__SetRadius(__this,radius,(MethodInfo *)0x0);
    if (DAT_183441dde == '\0') {
      FUN_1802b54c0(&RadialVFX_<_MyUpdate>d__27_TypeInfo);
      DAT_183441dde = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_MyUpdate>d__27_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._updateAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX :: private void OnValidate() { } | RVA 0x3C5DC0 | VA 0x1803C5DC0 | Ghidra 函数: RadialVFX$$OnValidate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__OnValidate(RadialVFX_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  PartSys_array *pPVar4;
  uint uVar5;
  
  if (DAT_183441ddc == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<PartSys>__);
    DAT_183441ddc = '\x01';
  }
  pPVar4 = (PartSys_array *)
           UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6C20 *)
                      Method_UnityEngine_Component_GetComponentsInChildren<PartSys>__);
  (__this->fields).Parts = pPVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).Parts >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== RadialVFX :: public void OnAboutToRemove() { } | RVA 0x3C5CD0 | VA 0x1803C5CD0 | Ghidra 函数: RadialVFX$$OnAboutToRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__OnAboutToRemove(RadialVFX_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  GameMgr_o *__this_00;
  AudioMgr_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183441ddd == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ddd = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  bVar2 = FMOD_Studio_EventInstance__isValid
                    ((FMOD_Studio_EventInstance_o)&(__this->fields)._loopingSfx,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = GameMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GameMgr_o *)0x0) {
    GameMgr__DeregisterLoopingSFX
              (__this_00,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSfx.fields.handle,
               (MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 != (AudioMgr_o *)0x0) {
      AudioMgr__StopEventInst
                (__this_01,(FMOD_Studio_EventInstance_o)(__this->fields)._loopingSfx.fields.handle,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX :: public void SetRadius(float r) { } | RVA 0x3C5E10 | VA 0x1803C5E10 | Ghidra 函数: RadialVFX$$SetRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX__SetRadius(RadialVFX_o *__this,float r,MethodInfo *method)

{
  UnityEngine_Transform_o **ppUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  PartSys_array *pPVar5;
  UnityEngine_Component_o *__this_00;
  code *pcVar6;
  UnityEngine_Transform_o *pUVar7;
  RadialVFXScalable_array *pRVar8;
  UnityEngine_Transform_o *pUVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  uVar12 = 0;
  uVar11 = 0;
  (__this->fields).Radius = r;
  pRVar8 = (__this->fields).XfmsToScale;
  if (pRVar8 != (RadialVFXScalable_array *)0x0) {
    lVar13 = 0x20;
    lVar10 = 0x20;
    do {
      if (*(int *)&pRVar8->max_length <= (int)uVar11) {
        if ((__this->fields).ScalePartsWithRadius == false) {
          return;
        }
        pPVar5 = (__this->fields).Parts;
        goto joined_r0x0001803c5f3a;
      }
      pRVar8 = (__this->fields).XfmsToScale;
      if (pRVar8 == (RadialVFXScalable_array *)0x0) break;
      if (*(uint *)&pRVar8->max_length <= uVar11) goto LAB_1803c6036;
      ppUVar1 = (UnityEngine_Transform_o **)
                ((longlong)&(((RadialVFXScalable_array *)(pRVar8->m_Items + -2))->obj).klass +
                lVar10);
      pUVar9 = *ppUVar1;
      pUVar7 = ppUVar1[1];
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      fVar14 = SUB84(pUVar7,0) * r;
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar2._0_4_ = (pUVar4->oneVector).fields.x;
      uVar2._4_4_ = (pUVar4->oneVector).fields.y;
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
      aUStack_48[0].fields.y = fVar14 * (float)((ulonglong)uVar2 >> 0x20);
      aUStack_48[0].fields.x = fVar14 * (float)uVar2;
      aUStack_48[0].fields.z = fVar14 * (pUVar4->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar9,aUStack_48,(MethodInfo *)0x0);
      pRVar8 = (__this->fields).XfmsToScale;
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x10;
    } while (pRVar8 != (RadialVFXScalable_array *)0x0);
  }
LAB_1803c6030:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
joined_r0x0001803c5f3a:
  if (pPVar5 == (PartSys_array *)0x0) goto LAB_1803c6030;
  if (*(int *)&pPVar5->max_length <= (int)uVar12) {
    return;
  }
  pPVar5 = (__this->fields).Parts;
  if (pPVar5 == (PartSys_array *)0x0) goto LAB_1803c6030;
  if (*(uint *)&pPVar5->max_length <= uVar12) {
LAB_1803c6036:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  __this_00 = *(UnityEngine_Component_o **)((longlong)pPVar5->m_Items + lVar13 + -0x20);
  if (__this_00 == (UnityEngine_Component_o *)0x0) goto LAB_1803c6030;
  pUVar9 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  fVar14 = r * (__this->fields).PartScaleFactor;
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar3._0_4_ = (pUVar4->oneVector).fields.x;
  uVar3._4_4_ = (pUVar4->oneVector).fields.y;
  if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1803c6030;
  aUStack_48[0].fields.y = fVar14 * (float)((ulonglong)uVar3 >> 0x20);
  aUStack_48[0].fields.x = fVar14 * (float)uVar3;
  aUStack_48[0].fields.z = fVar14 * (pUVar4->oneVector).fields.z;
  UnityEngine_Transform__set_localScale(pUVar9,aUStack_48,(MethodInfo *)0x0);
  pPVar5 = (__this->fields).Parts;
  uVar12 = uVar12 + 1;
  lVar13 = lVar13 + 8;
  goto joined_r0x0001803c5f3a;
}

/* ==================== RadialVFX :: private IEnumerator<float> _MyUpdate() { } | RVA 0x3C6040 | VA 0x1803C6040 | Ghidra 函数: RadialVFX$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RadialVFX___MyUpdate(RadialVFX_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441dde == '\0') {
    FUN_1802b54c0(&RadialVFX_<_MyUpdate>d__27_TypeInfo);
    DAT_183441dde = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_MyUpdate>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RadialVFX :: private IEnumerator<float> _Run() { } | RVA 0x3C62C0 | VA 0x1803C62C0 | Ghidra 函数: RadialVFX$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RadialVFX___Run(RadialVFX_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ddf == '\0') {
    FUN_1802b54c0(&RadialVFX_<_Run>d__28_TypeInfo);
    DAT_183441ddf = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_Run>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RadialVFX :: private IEnumerator<float> _RunSmokescreen() { } | RVA 0x3C61C0 | VA 0x1803C61C0 | Ghidra 函数: RadialVFX$$_RunSmokescreen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RadialVFX___RunSmokescreen(RadialVFX_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441de0 == '\0') {
    FUN_1802b54c0(&RadialVFX_<_RunSmokescreen>d__31_TypeInfo);
    DAT_183441de0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_RunSmokescreen>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RadialVFX :: private IEnumerator<float> _RunEarthquake() { } | RVA 0x3C60B0 | VA 0x1803C60B0 | Ghidra 函数: RadialVFX$$_RunEarthquake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
RadialVFX___RunEarthquake(RadialVFX_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441de1 == '\0') {
    FUN_1802b54c0(&RadialVFX_<_RunEarthquake>d__32_TypeInfo);
    DAT_183441de1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(RadialVFX_<_RunEarthquake>d__32_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== RadialVFX :: public void .ctor() { } | RVA 0x3C6330 | VA 0x1803C6330 | Ghidra 函数: RadialVFX$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX___ctor(RadialVFX_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_Particle_array *pUVar1;
  System_Single_array *pSVar2;
  
  if (DAT_183441de2 == '\0') {
    FUN_1802b54c0(&UnityEngine_ParticleSystem_Particle___TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    DAT_183441de2 = '\x01';
  }
  (__this->fields).ScalePartsWithRadius = true;
  (__this->fields).PartScaleFactor = 1.0;
  pUVar1 = (UnityEngine_ParticleSystem_Particle_array *)
           FUN_1802b4870(UnityEngine_ParticleSystem_Particle___TypeInfo,100);
  (__this->fields)._smokeScreenParts = pUVar1;
  thunk_FUN_180331db0(&(__this->fields)._smokeScreenParts,pUVar1);
  pSVar2 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,100);
  (__this->fields)._smokeScreenPartSize = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._smokeScreenPartSize);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== RadialVFX.<_MyUpdate>d__27 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== RadialVFX.<_MyUpdate>d__27 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== RadialVFX.<_MyUpdate>d__27 :: private bool MoveNext() { } | RVA 0x3CE530 | VA 0x1803CE530 | Ghidra 函数: RadialVFX.<_MyUpdate>d__27$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RadialVFX_<_MyUpdate>d__27__MoveNext(RadialVFX___MyUpdate_d__27_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  RadialVFX_o *__this_00;
  longlong *plVar8;
  System_Collections_Generic_List_CharType__o *pSVar9;
  Player_o *pPVar10;
  UnityEngine_Renderer_array *pUVar11;
  UnityEngine_Renderer_o *pUVar12;
  UnityEngine_Vector3_StaticFields *pUVar13;
  AnimCurveMgr_o *pAVar14;
  UnityEngine_AnimationCurve_o *pUVar15;
  CharBattleInst_o *pCVar16;
  GridMgr_o *__this_01;
  PartSys_array *pPVar17;
  UnityEngine_ParticleSystem_o *__this_02;
  FXMgr_o *pFVar18;
  TimeMgr_o *pTVar19;
  code *pcVar20;
  UnityEngine_Vector2_o from;
  UnityEngine_Vector2_o from_00;
  bool bVar21;
  undefined uVar22;
  BallObj_o *pBVar23;
  UnityEngine_Vector3_o *pUVar24;
  UnityEngine_GameObject_o *pUVar25;
  UnityEngine_Transform_o *pUVar26;
  UnityEngine_Transform_o *pUVar27;
  UnityEngine_Vector2_Fields *pUVar28;
  longlong lVar29;
  uint uVar30;
  uint uVar31;
  longlong lVar32;
  float fVar33;
  float fVar34;
  UnityEngine_Vector2_Fields UVar35;
  UnityEngine_Vector2_Fields UVar36;
  UnityEngine_Vector2_Fields UVar37;
  UnityEngine_Vector2_Fields UVar38;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  
  if (DAT_183441de3 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BallObj>__);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441de3 = '\x01';
  }
  uVar30 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (6 < uVar30) {
    return false;
  }
  lVar29 = 0x20;
  uVar31 = 0;
  switch(uVar30) {
  case 0:
    (__this->fields).__1__state = -1;
    if (__this_00 != (RadialVFX_o *)0x0) {
      lVar32 = 0x20;
      uVar30 = uVar31;
      while (pPVar17 = (__this_00->fields).Parts, pPVar17 != (PartSys_array *)0x0) {
        if (*(int *)&pPVar17->max_length <= (int)uVar30) {
          pTVar19 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar19 == (TimeMgr_o *)0x0) break;
          (__this->fields)._startTime_5__2 = (pTVar19->fields)._gameTime;
          fVar33 = (__this_00->fields).Radius;
          (__this->fields)._tgtRadius_5__3 = fVar33;
          if ((__this_00->fields).Type != 7) {
            pTVar19 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar19 != (TimeMgr_o *)0x0) {
              (__this->fields)._startTime_5__2 = (pTVar19->fields)._gameTime;
              pUVar27 = (__this_00->fields)._tgt;
              if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
                pBVar23 = (BallObj_o *)
                          UnityEngine_Component__GetComponent<object>
                                    ((UnityEngine_Component_o *)pUVar27,
                                     (MethodInfo_8B6A30 *)
                                     Method_UnityEngine_Component_GetComponent<BallObj>__);
                (__this->fields)._bObj_5__8 = pBVar23;
                thunk_FUN_180331db0(&(__this->fields)._bObj_5__8);
                goto code_r0x0001803cee16;
              }
            }
            break;
          }
          RadialVFX__SetRadius(__this_00,fVar33,(MethodInfo *)0x0);
          (__this->fields)._scale_5__5.fields.x = 1.75;
          (__this->fields)._scale_5__5.fields.y = 3.0;
          (__this->fields)._scale_5__5.fields.z = 1.75;
          (__this->fields)._isShielded_5__4 = false;
          (__this->fields)._offset_5__6.fields.x = 0.0;
          (__this->fields)._offset_5__6.fields.y = 0.25;
          (__this->fields)._offset_5__6.fields.z = -0.615;
          pCVar16 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar16 == (CharBattleInst_o *)0x0) break;
          bVar21 = CharBattleInst__HasType(pCVar16,0xc,(MethodInfo *)0x0);
          if (bVar21) {
            (__this->fields)._scale_5__5.fields.x = 2.75;
            (__this->fields)._scale_5__5.fields.z = 2.75;
            (__this->fields)._offset_5__6.fields.y = 0.3;
          }
          else {
            pCVar16 = CharBattleInst_TypeInfo->static_fields->I;
            if ((pCVar16 == (CharBattleInst_o *)0x0) ||
               (pSVar9 = (pCVar16->fields).CombinedTypes,
               pSVar9 == (System_Collections_Generic_List_CharType__o *)0x0)) break;
            if (0 < (pSVar9->fields)._size) {
              (__this->fields)._scale_5__5.fields.x = 2.5;
              (__this->fields)._scale_5__5.fields.z = 2.5;
              (__this->fields)._offset_5__6.fields.y = -0.125;
            }
          }
          pUVar27 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar13 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
            UStack_58.x = (pUVar13->zeroVector).fields.x;
            UStack_58.y = (pUVar13->zeroVector).fields.y;
            fStack_50 = (pUVar13->zeroVector).fields.z;
            UnityEngine_Transform__set_localScale
                      (pUVar27,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
            goto code_r0x0001803cea45;
          }
          break;
        }
        if (*(uint *)&pPVar17->max_length <= uVar30) goto code_r0x0001803cf511;
        plVar8 = *(longlong **)((longlong)pPVar17->m_Items + lVar32 + -0x20);
        if (plVar8 == (longlong *)0x0) break;
        (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
        uVar30 = uVar30 + 1;
        lVar32 = lVar32 + 8;
      }
    }
    goto code_r0x0001803cf50b;
  case 1:
    (__this->fields).__1__state = -1;
code_r0x0001803ce846:
    pTVar19 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar19 == (TimeMgr_o *)0x0) goto code_r0x0001803cf50b;
    fVar33 = (__this->fields)._entryLen_5__7;
    if ((pTVar19->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar33) {
      fVar34 = (pTVar19->fields)._gameTime;
      fVar1 = (__this->fields)._startTime_5__2;
      if (__this_00 != (RadialVFX_o *)0x0) {
        pUVar27 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        fVar6 = (__this->fields)._scale_5__5.fields.z;
        pUVar13 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_58.x = (pUVar13->zeroVector).fields.x;
        UStack_58.y = (pUVar13->zeroVector).fields.y;
        pAVar14 = AnimCurveMgr_TypeInfo->static_fields->I;
        fVar7 = (pUVar13->zeroVector).fields.z;
        UStack_48.x = (__this->fields)._scale_5__5.fields.x;
        UStack_48.y = (__this->fields)._scale_5__5.fields.y;
        if ((pAVar14 != (AnimCurveMgr_o *)0x0) &&
           (pUVar15 = (pAVar14->fields).CrvPopInSlow, pUVar15 != (UnityEngine_AnimationCurve_o *)0x0
           )) {
          fVar33 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar15,(fVar34 - fVar1) / fVar33,(MethodInfo *)0x0);
          UVar35.x = (UStack_48.x - UStack_58.x) * fVar33 + UStack_58.x;
          if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
            UVar35.y = (UStack_48.y - UStack_58.y) * fVar33 + UStack_58.y;
            UStack_48 = UVar35;
            fStack_40 = (fVar6 - fVar7) * fVar33 + fVar7;
            UnityEngine_Transform__set_localScale
                      (pUVar27,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
            pUVar27 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pPVar10 = Player_TypeInfo->static_fields->I;
            if ((pPVar10 != (Player_o *)0x0) &&
               (pUVar26 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar10,(MethodInfo *)0x0),
               pUVar26 != (UnityEngine_Transform_o *)0x0)) {
              pUVar24 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_48,pUVar26,(MethodInfo *)0x0);
              uVar2._0_4_ = (__this->fields)._offset_5__6.fields.x;
              uVar2._4_4_ = (__this->fields)._offset_5__6.fields.y;
              uVar3._0_4_ = (pUVar24->fields).x;
              uVar3._4_4_ = (pUVar24->fields).y;
              UVar36.x = (float)uVar3 + (float)uVar2;
              if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
                UVar36.y = (float)((ulonglong)uVar2 >> 0x20) + (pUVar24->fields).y;
                UStack_48 = UVar36;
                fStack_40 = (pUVar24->fields).z + (__this->fields)._offset_5__6.fields.z;
                UnityEngine_Transform__set_position
                          (pUVar27,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
      }
      goto code_r0x0001803cf50b;
    }
    if ((__this_00 == (RadialVFX_o *)0x0) ||
       (pUVar27 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar27 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001803cf50b;
    fStack_40 = (__this->fields)._scale_5__5.fields.z;
    UStack_48.x = (__this->fields)._scale_5__5.fields.x;
    UStack_48.y = (__this->fields)._scale_5__5.fields.y;
    UnityEngine_Transform__set_localScale
              (pUVar27,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
    uVar31 = 0;
    break;
  case 2:
    (__this->fields).__1__state = -1;
code_r0x0001803ceb63:
    pTVar19 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar19 == (TimeMgr_o *)0x0) goto code_r0x0001803cf50b;
    fVar33 = (__this->fields)._entryLen_5__7;
    if ((pTVar19->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar33) {
      fVar34 = (pTVar19->fields)._gameTime;
      fVar1 = (__this->fields)._startTime_5__2;
      if (__this_00 != (RadialVFX_o *)0x0) {
        pUVar27 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        fVar6 = (__this->fields)._scale_5__5.fields.z;
        pUVar13 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_48.x = (pUVar13->zeroVector).fields.x;
        UStack_48.y = (pUVar13->zeroVector).fields.y;
        pAVar14 = AnimCurveMgr_TypeInfo->static_fields->I;
        fVar7 = (pUVar13->zeroVector).fields.z;
        UStack_58.x = (__this->fields)._scale_5__5.fields.x;
        UStack_58.y = (__this->fields)._scale_5__5.fields.y;
        if ((pAVar14 != (AnimCurveMgr_o *)0x0) &&
           (pUVar15 = (pAVar14->fields).CrvPopInSlow, pUVar15 != (UnityEngine_AnimationCurve_o *)0x0
           )) {
          fVar33 = UnityEngine_AnimationCurve__Evaluate
                             (pUVar15,1.0 - (fVar34 - fVar1) / fVar33,(MethodInfo *)0x0);
          UVar37.x = (UStack_58.x - UStack_48.x) * fVar33 + UStack_48.x;
          if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
            UVar37.y = (UStack_58.y - UStack_48.y) * fVar33 + UStack_48.y;
            UStack_48 = UVar37;
            fStack_40 = (fVar6 - fVar7) * fVar33 + fVar7;
            UnityEngine_Transform__set_localScale
                      (pUVar27,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
      goto code_r0x0001803cf50b;
    }
    if (__this_00 == (RadialVFX_o *)0x0) goto code_r0x0001803cf50b;
    break;
  case 3:
    (__this->fields).__1__state = -1;
    if (__this_00 == (RadialVFX_o *)0x0) goto code_r0x0001803cf50b;
code_r0x0001803cea45:
    pUVar27 = (__this_00->fields)._tgt;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar21 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar27,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar21) {
      pUVar27 = (__this_00->fields)._tgt;
      if ((pUVar27 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar25 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar27,(MethodInfo *)0x0),
         pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001803cf50b;
      bVar21 = UnityEngine_GameObject__get_activeInHierarchy(pUVar25,(MethodInfo *)0x0);
      if (bVar21) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar10 = Player_TypeInfo->static_fields->I;
        if (pPVar10 != (Player_o *)0x0) {
          bVar21 = Player__IsShielded(pPVar10,(MethodInfo *)0x0);
          if ((__this->fields)._isShielded_5__4 == bVar21) {
code_r0x0001803ced44:
            pUVar27 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pPVar10 = Player_TypeInfo->static_fields->I;
            if ((pPVar10 != (Player_o *)0x0) &&
               (pUVar26 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar10,(MethodInfo *)0x0),
               pUVar26 != (UnityEngine_Transform_o *)0x0)) {
              pUVar24 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_48,pUVar26,(MethodInfo *)0x0);
              uVar4._0_4_ = (pUVar24->fields).x;
              uVar4._4_4_ = (pUVar24->fields).y;
              uVar5._0_4_ = (__this->fields)._offset_5__6.fields.x;
              uVar5._4_4_ = (__this->fields)._offset_5__6.fields.y;
              UVar38.x = (float)uVar5 + (float)uVar4;
              if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
                UVar38.y = (__this->fields)._offset_5__6.fields.y +
                           (float)((ulonglong)uVar4 >> 0x20);
                UStack_48 = UVar38;
                fStack_40 = (__this->fields)._offset_5__6.fields.z + (pUVar24->fields).z;
                UnityEngine_Transform__set_position
                          (pUVar27,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
                (__this->fields).__1__state = 3;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
          else {
            (__this->fields)._isShielded_5__4 = bVar21;
            lVar32 = 0x20;
            uVar30 = uVar31;
            while (pUVar11 = (__this_00->fields).Renderers,
                  pUVar11 != (UnityEngine_Renderer_array *)0x0) {
              if (*(int *)&pUVar11->max_length <= (int)uVar30) {
                pTVar19 = TimeMgr_TypeInfo->static_fields->I;
                if (pTVar19 != (TimeMgr_o *)0x0) {
                  (__this->fields)._startTime_5__2 = (pTVar19->fields)._gameTime;
                  (__this->fields)._entryLen_5__7 = 0.2;
                  if ((__this->fields)._isShielded_5__4 == false) goto code_r0x0001803ceb63;
                  goto code_r0x0001803ce846;
                }
                break;
              }
              if (*(uint *)&pUVar11->max_length <= uVar30) goto code_r0x0001803cf511;
              pUVar12 = *(UnityEngine_Renderer_o **)((longlong)pUVar11->m_Items + lVar32 + -0x20);
              if (pUVar12 == (UnityEngine_Renderer_o *)0x0) break;
              UnityEngine_Renderer__set_enabled(pUVar12,true,(MethodInfo *)0x0);
              uVar30 = uVar30 + 1;
              lVar32 = lVar32 + 8;
            }
          }
        }
        goto code_r0x0001803cf50b;
      }
    }
    (__this->fields)._scale_5__5.fields.x = 0.0;
    (__this->fields)._scale_5__5.fields.y = 0.0;
    (__this->fields)._scale_5__5.fields.z = 0.0;
    (__this->fields)._offset_5__6.fields.x = 0.0;
    (__this->fields)._offset_5__6.fields.y = 0.0;
    (__this->fields)._offset_5__6.fields.z = 0.0;
    goto code_r0x0001803cf340;
  case 4:
    (__this->fields).__1__state = -1;
code_r0x0001803cee16:
    pTVar19 = TimeMgr_TypeInfo->static_fields->I;
    if ((pTVar19 == (TimeMgr_o *)0x0) || (__this_00 == (RadialVFX_o *)0x0))
    goto code_r0x0001803cf50b;
    if ((pTVar19->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.2) {
      pUVar27 = (__this_00->fields)._tgt;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pUVar27,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar21) {
        pUVar27 = (__this_00->fields)._tgt;
        if ((pUVar27 == (UnityEngine_Transform_o *)0x0) ||
           (pUVar25 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar27,(MethodInfo *)0x0),
           pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001803cf50b;
        bVar21 = UnityEngine_GameObject__get_activeInHierarchy(pUVar25,(MethodInfo *)0x0);
        if (bVar21) {
          pUVar26 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pUVar27 = (__this_00->fields)._tgt;
          if ((pUVar27 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar28 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_58,pUVar27,(MethodInfo *)0x0),
             pUVar26 != (UnityEngine_Transform_o *)0x0)) {
            UStack_48 = *pUVar28;
            fStack_40 = pUVar28[1].x;
            UnityEngine_Transform__set_position
                      (pUVar26,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
            pTVar19 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar19 != (TimeMgr_o *)0x0) {
              fVar33 = TimeMgr__GetPct(pTVar19,(__this->fields)._startTime_5__2,0.2,
                                       (MethodInfo *)0x0);
              if (fVar33 < 0.0) {
                fVar33 = 0.0;
              }
              else if (1.0 < fVar33) {
                fVar33 = 1.0;
              }
              RadialVFX__SetRadius
                        (__this_00,((__this->fields)._tgtRadius_5__3 - 0.0) * fVar33 + 0.0,
                         (MethodInfo *)0x0);
              if ((__this_00->fields).Type != 0xf) {
code_r0x0001803cf03f:
                (__this->fields).__1__state = 4;
                (__this->fields).__2__current = 0.0;
                return true;
              }
              if (DAT_183441b81 == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441b81 = '\x01';
              }
              UStack_58.x = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.x;
              UStack_58.y = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.y;
              if (DAT_183441c9c == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                DAT_183441c9c = '\x01';
              }
              pBVar23 = (__this->fields)._bObj_5__8;
              if (pBVar23 != (BallObj_o *)0x0) {
                UStack_48.x = (pBVar23->fields).AimDir.fields.x;
                UStack_48.y = (pBVar23->fields).AimDir.fields.y;
                fStack_40 = (pBVar23->fields).AimDir.fields.z;
                from_00.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
                from_00.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
                fVar33 = UnityEngine_Vector2__SignedAngle
                                   (from_00,(UnityEngine_Vector2_o)UStack_48,(MethodInfo *)0x0);
                pUVar27 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
                  UStack_48 = UStack_58;
                  fStack_40 = fVar33;
                  UnityEngine_Transform__set_localEulerAngles
                            (pUVar27,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
                  goto code_r0x0001803cf03f;
                }
              }
            }
          }
          goto code_r0x0001803cf50b;
        }
      }
    }
    RadialVFX__SetRadius(__this_00,(__this->fields)._tgtRadius_5__3,(MethodInfo *)0x0);
    goto code_r0x0001803cf070;
  case 5:
    (__this->fields).__1__state = -1;
    if (__this_00 == (RadialVFX_o *)0x0) goto code_r0x0001803cf50b;
code_r0x0001803cf070:
    pUVar27 = (__this_00->fields)._tgt;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar21 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pUVar27,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (!bVar21) {
code_r0x0001803cf324:
      (__this->fields)._bObj_5__8 = (BallObj_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._bObj_5__8);
code_r0x0001803cf340:
      while (pPVar17 = (__this_00->fields).Parts, pPVar17 != (PartSys_array *)0x0) {
        if (*(int *)&pPVar17->max_length <= (int)uVar31) {
          (__this_00->fields)._tgt = (UnityEngine_Transform_o *)0x0;
          thunk_FUN_180331db0(&(__this_00->fields)._tgt);
          if ((__this_00->fields).Type == 0xf) {
            pFVar18 = FXMgr_TypeInfo->static_fields->I;
            pUVar27 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if ((pUVar27 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar28 = (UnityEngine_Vector2_Fields *)
                          UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)&UStack_58,pUVar27,(MethodInfo *)0x0),
               pFVar18 != (FXMgr_o *)0x0)) {
              UStack_48 = *pUVar28;
              fStack_40 = pUVar28[1].x;
              FXMgr__CreatePartSys
                        (pFVar18,0x38,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
              goto code_r0x0001803cf425;
            }
          }
          else {
            pTVar19 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar19 != (TimeMgr_o *)0x0) {
              (__this->fields)._startTime_5__2 = (pTVar19->fields)._gameTime;
              goto code_r0x0001803cf485;
            }
          }
          break;
        }
        if (*(uint *)&pPVar17->max_length <= uVar31) {
code_r0x0001803cf511:
          FUN_1802b5700();
          pcVar20 = (code *)swi(3);
          uVar22 = (*pcVar20)();
          return (bool)uVar22;
        }
        lVar32 = *(longlong *)((longlong)pPVar17->m_Items + lVar29 + -0x20);
        if ((lVar32 == 0) ||
           (__this_02 = *(UnityEngine_ParticleSystem_o **)(lVar32 + 0x28),
           __this_02 == (UnityEngine_ParticleSystem_o *)0x0)) break;
        UnityEngine_ParticleSystem__Stop(__this_02,(MethodInfo *)0x0);
        uVar31 = uVar31 + 1;
        lVar29 = lVar29 + 8;
      }
      goto code_r0x0001803cf50b;
    }
    pUVar27 = (__this_00->fields)._tgt;
    if ((pUVar27 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar25 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar27,(MethodInfo *)0x0),
       pUVar25 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001803cf50b;
    bVar21 = UnityEngine_GameObject__get_activeInHierarchy(pUVar25,(MethodInfo *)0x0);
    if (!bVar21) goto code_r0x0001803cf324;
    pCVar16 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar16 == (CharBattleInst_o *)0x0) goto code_r0x0001803cf50b;
    bVar21 = CharBattleInst__HasProp(pCVar16,0x1b,(MethodInfo *)0x0);
    if (bVar21) {
      pBVar23 = (__this->fields)._bObj_5__8;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pBVar23,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if ((!bVar21) || ((__this_00->fields).Type == 0xf)) goto code_r0x0001803cf1cc;
      pUVar26 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_01 = GridMgr_TypeInfo->static_fields->I;
      pUVar27 = (__this_00->fields)._tgt;
      if (((pUVar27 == (UnityEngine_Transform_o *)0x0) ||
          (pUVar27 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar27,(MethodInfo *)0x0),
          pUVar27 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar28 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_58,pUVar27,(MethodInfo *)0x0),
         __this_01 == (GridMgr_o *)0x0)) goto code_r0x0001803cf50b;
      UStack_48 = *pUVar28;
      fStack_40 = pUVar28[1].x;
      pUVar28 = (UnityEngine_Vector2_Fields *)
                GridMgr__ModifyAOEPos
                          ((UnityEngine_Vector3_o *)&UStack_58,__this_01,
                           (UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
    }
    else {
code_r0x0001803cf1cc:
      pUVar26 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pUVar27 = (__this_00->fields)._tgt;
      if ((pUVar27 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar27 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar27,(MethodInfo *)0x0),
         pUVar27 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001803cf50b;
      pUVar28 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_58,pUVar27,(MethodInfo *)0x0);
    }
    if (pUVar26 != (UnityEngine_Transform_o *)0x0) {
      UStack_48 = *pUVar28;
      fStack_40 = pUVar28[1].x;
      UnityEngine_Transform__set_position
                (pUVar26,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
      if ((__this_00->fields).Type != 0xf) {
code_r0x0001803cf315:
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      UStack_58.x = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.x;
      UStack_58.y = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).fields.y;
      if (DAT_183441c9c == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441c9c = '\x01';
      }
      pBVar23 = (__this->fields)._bObj_5__8;
      if (pBVar23 != (BallObj_o *)0x0) {
        UStack_48.x = (pBVar23->fields).AimDir.fields.x;
        UStack_48.y = (pBVar23->fields).AimDir.fields.y;
        fStack_40 = (pBVar23->fields).AimDir.fields.z;
        from.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
        from.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
        fVar33 = UnityEngine_Vector2__SignedAngle
                           (from,(UnityEngine_Vector2_o)UStack_48,(MethodInfo *)0x0);
        pUVar27 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar27 != (UnityEngine_Transform_o *)0x0) {
          UStack_48 = UStack_58;
          fStack_40 = fVar33;
          UnityEngine_Transform__set_localEulerAngles
                    (pUVar27,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
          goto code_r0x0001803cf315;
        }
      }
    }
    goto code_r0x0001803cf50b;
  case 6:
    (__this->fields).__1__state = -1;
code_r0x0001803cf485:
    pTVar19 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar19 != (TimeMgr_o *)0x0) {
      if ((pTVar19->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.2) {
        fVar34 = TimeMgr__GetPct(pTVar19,(__this->fields)._startTime_5__2,0.2,(MethodInfo *)0x0);
        fVar33 = (__this->fields)._tgtRadius_5__3;
        if (fVar34 < 0.0) {
          fVar34 = 0.0;
        }
        else if (1.0 < fVar34) {
          fVar34 = 1.0;
        }
        if (__this_00 != (RadialVFX_o *)0x0) {
          RadialVFX__SetRadius(__this_00,(0.0 - fVar33) * fVar34 + fVar33,(MethodInfo *)0x0);
          (__this->fields).__1__state = 6;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      else {
code_r0x0001803cf425:
        pFVar18 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar18 != (FXMgr_o *)0x0) {
          FXMgr__RemoveRadialVFX(pFVar18,__this_00,(MethodInfo *)0x0);
          return false;
        }
      }
    }
    goto code_r0x0001803cf50b;
  }
  while (pUVar11 = (__this_00->fields).Renderers, pUVar11 != (UnityEngine_Renderer_array *)0x0) {
    if (*(int *)&pUVar11->max_length <= (int)uVar31) goto code_r0x0001803ced44;
    if (*(uint *)&pUVar11->max_length <= uVar31) goto code_r0x0001803cf511;
    pUVar12 = *(UnityEngine_Renderer_o **)((longlong)pUVar11->m_Items + lVar29 + -0x20);
    if (pUVar12 == (UnityEngine_Renderer_o *)0x0) break;
    UnityEngine_Renderer__set_enabled(pUVar12,(__this->fields)._isShielded_5__4,(MethodInfo *)0x0);
    uVar31 = uVar31 + 1;
    lVar29 = lVar29 + 8;
  }
code_r0x0001803cf50b:
  FUN_1802b5710();
  pcVar20 = (code *)swi(3);
  uVar22 = (*pcVar20)();
  return (bool)uVar22;
}

/* ==================== RadialVFX.<_MyUpdate>d__27 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== RadialVFX.<_MyUpdate>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CF540 | VA 0x1803CF540 | Ghidra 函数: RadialVFX.<_MyUpdate>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX_<_MyUpdate>d__27__System_Collections_IEnumerator_Reset
               (RadialVFX___MyUpdate_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_RadialVFX_<_MyUpdate>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX.<_MyUpdate>d__27 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== RadialVFX.<_Run>d__28 :: private bool MoveNext() { } | RVA 0x3D3750 | VA 0x1803D3750 | Ghidra 函数: RadialVFX.<_Run>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RadialVFX_<_Run>d__28__MoveNext(RadialVFX___Run_d__28_o *__this,MethodInfo *method)

{
  int iVar1;
  RadialVFX_o *vfx;
  FXMgr_o *__this_00;
  TimeMgr_o *__this_01;
  code *pcVar2;
  undefined uVar3;
  float fVar4;
  
  if (DAT_183441de4 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441de4 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  vfx = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if ((iVar1 == 1) || (iVar1 == 2)) {
      (__this->fields).__1__state = -1;
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 == (FXMgr_o *)0x0) goto LAB_1803d385d;
      FXMgr__RemoveRadialVFX(__this_00,vfx,(MethodInfo *)0x0);
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  if (vfx != (RadialVFX_o *)0x0) {
    if (((vfx->fields).Type != 0x13) && ((vfx->fields).Type != 0x14)) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar4 = MEC_Timing__WaitForSeconds(0.18,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 2;
      return true;
    }
    __this_01 = TimeMgr_TypeInfo->static_fields->I;
    if (__this_01 != (TimeMgr_o *)0x0) {
      fVar4 = TimeMgr__WaitForGameSeconds(__this_01,0.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_1803d385d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== RadialVFX.<_Run>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D3870 | VA 0x1803D3870 | Ghidra 函数: RadialVFX.<_Run>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX_<_Run>d__28__System_Collections_IEnumerator_Reset
               (RadialVFX___Run_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_RadialVFX_<_Run>d__28_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX.<_RunEarthquake>d__32 :: private bool MoveNext() { } | RVA 0x3CF980 | VA 0x1803CF980 | Ghidra 函数: RadialVFX.<_RunEarthquake>d__32$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RadialVFX_<_RunEarthquake>d__32__MoveNext
               (RadialVFX___RunEarthquake_d__32_o *__this,MethodInfo *method)

{
  int iVar1;
  RadialVFX_o *vfx;
  TimeMgr_o *pTVar2;
  UnityEngine_MaterialPropertyBlock_array *pUVar3;
  UnityEngine_Renderer_array *pUVar4;
  FXMgr_o *__this_00;
  code *pcVar5;
  undefined uVar6;
  
  if (DAT_183441de5 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13787);
    DAT_183441de5 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  vfx = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cfb75;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
LAB_1803cfa16:
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cfb75;
    if ((pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.15) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cfb75;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1803cfa16;
    }
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if (0.3 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 != (FXMgr_o *)0x0) {
        FXMgr__RemoveRadialVFX(__this_00,vfx,(MethodInfo *)0x0);
        return false;
      }
    }
    else if ((vfx != (RadialVFX_o *)0x0) &&
            (pUVar3 = (vfx->fields)._matBlocks,
            pUVar3 != (UnityEngine_MaterialPropertyBlock_array *)0x0)) {
      if (*(int *)&pUVar3->max_length == 0) goto LAB_1803cfb7b;
      if (pUVar3->m_Items[0] != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
        UnityEngine_MaterialPropertyBlock__SetFloat
                  (pUVar3->m_Items[0],StringLiteral_13787,
                   1.0 - ((pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) / 0.3,
                   (MethodInfo *)0x0);
        pUVar4 = (vfx->fields).Renderers;
        if (pUVar4 != (UnityEngine_Renderer_array *)0x0) {
          if (*(int *)&pUVar4->max_length == 0) {
LAB_1803cfb7b:
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            uVar6 = (*pcVar5)();
            return (bool)uVar6;
          }
          pUVar3 = (vfx->fields)._matBlocks;
          if (pUVar3 != (UnityEngine_MaterialPropertyBlock_array *)0x0) {
            if (*(int *)&pUVar3->max_length == 0) goto LAB_1803cfb7b;
            if (pUVar4->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
              UnityEngine_Renderer__SetPropertyBlock__ICF2
                        (pUVar4->m_Items[0],pUVar3->m_Items[0],(MethodInfo *)0x0);
              (__this->fields).__1__state = 2;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
  }
LAB_1803cfb75:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== RadialVFX.<_RunEarthquake>d__32 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CFB90 | VA 0x1803CFB90 | Ghidra 函数: RadialVFX.<_RunEarthquake>d__32$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX_<_RunEarthquake>d__32__System_Collections_IEnumerator_Reset
               (RadialVFX___RunEarthquake_d__32_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_RadialVFX_<_RunEarthquake>d__32_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX.<_RunPersistentAOE>d__20 :: private bool MoveNext() { } | RVA 0x3D0BB0 | VA 0x1803D0BB0 | Ghidra 函数: RadialVFX.<_RunPersistentAOE>d__20$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RadialVFX_<_RunPersistentAOE>d__20__MoveNext
               (RadialVFX___RunPersistentAOE_d__20_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  int32_t dt;
  RadialVFX_o *__this_00;
  BattleSaveData_o *pBVar2;
  ColMgr_o *pCVar3;
  System_Collections_Generic_List_Collider2D____o *pSVar4;
  GridMgr_o *pGVar5;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  GridPieceInst_o *pGVar6;
  HeroInst_o *pHVar7;
  TimeMgr_o *pTVar8;
  PartSysGroup_o *pPVar9;
  GameMgr_o *pGVar10;
  AudioMgr_o *pAVar11;
  PartSys_array *pPVar12;
  PartSys_o *__this_03;
  FXMgr_o *__this_04;
  code *pcVar13;
  System_String_o *evName;
  bool bVar14;
  undefined uVar15;
  int iVar16;
  int32_t iVar17;
  int32_t iVar18;
  FMOD_Studio_EventInstance_o FVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector2_Fields *pUVar21;
  UnityEngine_Collider2D_array *pUVar22;
  int64_t iVar23;
  GridPieceObj_o *p;
  StatusEffect_o *pSVar24;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar25;
  uint uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  longlong lVar30;
  float fVar31;
  longlong lStackX_18;
  UnityEngine_Vector2_Fields UStack_98;
  float fStack_90;
  UnityEngine_Vector3_o aUStack_88 [6];
  
  if (DAT_183441de6 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ArrowObj>__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8878);
    FUN_1802b54c0(&StringLiteral_8920);
    FUN_1802b54c0(&StringLiteral_8850);
    DAT_183441de6 = '\x01';
  }
  iVar16 = (__this->fields).__1__state;
  uVar26 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar16 == 0) {
    pHVar7 = (__this->fields).h;
    (__this->fields).__1__state = -1;
    if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
    fVar31 = HeroInst__GetAOERange(pHVar7,false,(MethodInfo *)0x0);
    (__this->fields)._r_5__2 = fVar31;
    if (__this_00 == (RadialVFX_o *)0x0) goto LAB_1803d1c6d;
    RadialVFX__SetRadius(__this_00,fVar31,(MethodInfo *)0x0);
    iVar16 = (__this->fields).special;
    (__this->fields)._len_5__3 = 0.0;
    (__this->fields)._cycleLen_5__4 = 0.5;
    (__this->fields)._minDmg_5__5 = 0;
    (__this->fields)._maxDmg_5__6 = 0;
    (__this->fields)._dt_5__7 = 1;
    if (iVar16 < 0x2a) {
      if (iVar16 == 0x21) {
        pHVar7 = (__this->fields).h;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)
                           (pHVar7,0xa0,0xffffffff,(pHVar7->klass->vtable)._5_GetProperty.method);
        pHVar7 = (__this->fields).h;
        (__this->fields)._len_5__3 = (float)iVar16;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)
                           (pHVar7,0x9e,0xffffffff,(pHVar7->klass->vtable)._5_GetProperty.method);
        iVar17 = FUN_1803925a0((float)iVar16 * (__this->fields)._cycleLen_5__4,0);
        pHVar7 = (__this->fields).h;
        (__this->fields)._minDmg_5__5 = iVar17;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)(pHVar7,0x9f);
        iVar17 = FUN_1803925a0((float)iVar16 * (__this->fields)._cycleLen_5__4,0);
        (__this->fields)._maxDmg_5__6 = iVar17;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar11 = AudioMgr_TypeInfo->static_fields->I;
        evName = StringLiteral_8850;
      }
      else {
        if (iVar16 != 0x29) goto LAB_1803d11ee;
        pHVar7 = (__this->fields).h;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)
                           (pHVar7,0xac,0xffffffff,(pHVar7->klass->vtable)._5_GetProperty.method);
        pHVar7 = (__this->fields).h;
        (__this->fields)._len_5__3 = (float)iVar16;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)
                           (pHVar7,0xaa,0xffffffff,(pHVar7->klass->vtable)._5_GetProperty.method);
        iVar17 = FUN_1803925a0((float)iVar16 * (__this->fields)._cycleLen_5__4,0);
        pHVar7 = (__this->fields).h;
        (__this->fields)._minDmg_5__5 = iVar17;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)(pHVar7,0xab);
        iVar17 = FUN_1803925a0((float)iVar16 * (__this->fields)._cycleLen_5__4,0);
        (__this->fields)._maxDmg_5__6 = iVar17;
        (__this->fields)._dt_5__7 = 8;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar11 = AudioMgr_TypeInfo->static_fields->I;
        evName = StringLiteral_8878;
      }
      if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_1803d1c6d;
      FVar19 = AudioMgr__PlayEventCustomStop(pAVar11,evName,(MethodInfo *)0x0);
      (__this_00->fields)._loopingSfx.fields.handle = (intptr_t)FVar19.fields.handle;
    }
    else {
      if (iVar16 == 0x2d) {
        pHVar7 = (__this->fields).h;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)(pHVar7,0xb1);
        (__this->fields)._len_5__3 = (float)iVar16 * 0.1;
        pTVar8 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_1803d1c6d;
        (__this->fields)._animStartTime_5__10 = (pTVar8->fields)._gameTime;
        goto LAB_1803d0e07;
      }
      if (iVar16 == 0x38) {
        pHVar7 = (__this->fields).h;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)
                           (pHVar7,0xb9,0xffffffff,(pHVar7->klass->vtable)._5_GetProperty.method);
        pHVar7 = (__this->fields).h;
        (__this->fields)._len_5__3 = (float)iVar16 * 0.1;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)
                           (pHVar7,0xb5,0xffffffff,(pHVar7->klass->vtable)._5_GetProperty.method);
        iVar17 = FUN_1803925a0((float)iVar16 * (__this->fields)._cycleLen_5__4,0);
        pHVar7 = (__this->fields).h;
        (__this->fields)._minDmg_5__5 = iVar17;
        if (pHVar7 == (HeroInst_o *)0x0) goto LAB_1803d1c6d;
        iVar16 = (*(pHVar7->klass->vtable)._5_GetProperty.methodPtr)(pHVar7,0xb6);
        iVar17 = FUN_1803925a0((float)iVar16 * (__this->fields)._cycleLen_5__4,0);
        (__this->fields)._maxDmg_5__6 = iVar17;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar11 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_1803d1c6d;
        FVar19 = AudioMgr__PlayEventCustomStop(pAVar11,StringLiteral_8920,(MethodInfo *)0x0);
        (__this_00->fields)._loopingSfx.fields.handle = (intptr_t)FVar19.fields.handle;
        (__this->fields)._dt_5__7 = 0x11;
      }
    }
LAB_1803d11ee:
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar2 == (BattleSaveData_o *)0x0) ||
       ((__this->fields)._startTime_5__8 = (pBVar2->fields).ElapsedTime,
       __this_00 == (RadialVFX_o *)0x0)) goto LAB_1803d1c6d;
    bVar14 = FMOD_Studio_EventInstance__isValid
                       ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._loopingSfx,
                        (MethodInfo *)0x0);
    if (bVar14) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      FVar19.fields.handle =
           (FMOD_Studio_EventInstance_Fields)(__this_00->fields)._loopingSfx.fields.handle;
      pAVar11 = AudioMgr_TypeInfo->static_fields->I;
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_1803d1c6d;
      AudioMgr__FakeSpatialize(pAVar11,FVar19,pUVar20,(MethodInfo *)0x0);
      pGVar10 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar10 == (GameMgr_o *)0x0) goto LAB_1803d1c6d;
      GameMgr__RegisterLoopingSFX
                (pGVar10,(FMOD_Studio_EventInstance_o)(__this_00->fields)._loopingSfx.fields.handle,
                 (MethodInfo *)0x0);
    }
    (__this->fields)._lastDmgTime_5__9 = 0.0;
LAB_1803d12ad:
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803d1c6d;
    if ((pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__8 < (__this->fields)._len_5__3
       ) {
      if ((__this->fields)._maxDmg_5__6 < 1) {
        if (((__this->fields).special != 0x2d) ||
           ((pBVar2->fields).ElapsedTime - (__this->fields)._lastDmgTime_5__9 <
            (__this->fields)._cycleLen_5__4)) goto LAB_1803d1a69;
        (__this->fields)._lastDmgTime_5__9 = (pBVar2->fields).ElapsedTime;
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar3 = ColMgr_TypeInfo->static_fields->I;
        if (((pCVar3 != (ColMgr_o *)0x0) &&
            (iVar17 = ColMgr__GetAvailColAlloc(pCVar3,(MethodInfo *)0x0),
            __this_00 != (RadialVFX_o *)0x0)) &&
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar20 != (UnityEngine_Transform_o *)0x0)) {
          pUVar21 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_98,pUVar20,(MethodInfo *)0x0);
          UVar1 = *pUVar21;
          fStack_90 = pUVar21[1].x;
          fVar31 = (__this->fields)._r_5__2;
          pCVar3 = ColMgr_TypeInfo->static_fields->I;
          UStack_98 = UVar1;
          if ((pCVar3 != (ColMgr_o *)0x0) &&
             (pSVar4 = (pCVar3->fields).ColAlloc,
             pSVar4 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
            pUVar22 = (UnityEngine_Collider2D_array *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,iVar17,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
            iVar18 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar18 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                               ((UnityEngine_Vector2_o)UVar1,fVar31,pUVar22,iVar18,(MethodInfo *)0x0
                               );
            lVar30 = 0x20;
            if (0 < iVar18) {
              lStackX_18 = 0;
              lVar29 = 0x20;
              do {
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar5 = GridMgr_TypeInfo->static_fields->I;
                if (pGVar5 == (GridMgr_o *)0x0) goto LAB_1803d1c6d;
                __this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                            (pGVar5->fields).PieceColDict;
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar3 = ColMgr_TypeInfo->static_fields->I;
                if (((pCVar3 == (ColMgr_o *)0x0) ||
                    (pSVar4 = (pCVar3->fields).ColAlloc,
                    pSVar4 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                   (iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar4,iVar17,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                       ), iVar23 == 0)) goto LAB_1803d1c6d;
                if (*(uint *)(iVar23 + 0x18) <= uVar26) goto LAB_1803d1c73;
                if (__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                goto LAB_1803d1c6d;
                bVar14 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                   (__this_01,*(Il2CppObject **)(iVar23 + lVar29),
                                    (MethodInfo_FF1420 *)
                                    Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                   );
                if (bVar14) {
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pGVar5 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar5 == (GridMgr_o *)0x0) goto LAB_1803d1c6d;
                  __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                              (pGVar5->fields).PieceColDict;
                  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(ColMgr_TypeInfo);
                  }
                  pCVar3 = ColMgr_TypeInfo->static_fields->I;
                  if (((pCVar3 == (ColMgr_o *)0x0) ||
                      (pSVar4 = (pCVar3->fields).ColAlloc,
                      pSVar4 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                     (iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar4,iVar17,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                         ), iVar23 == 0)) goto LAB_1803d1c6d;
                  if (*(uint *)(iVar23 + 0x18) <= uVar26) goto LAB_1803d1c73;
                  if (((__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                      || (p = (GridPieceObj_o *)
                              System_Collections_Generic_Dictionary<object,_object>__get_Item
                                        (__this_02,*(Il2CppObject **)(iVar23 + lVar29),
                                         (MethodInfo_10122E0 *)
                                         Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                        ), p == (GridPieceObj_o *)0x0)) ||
                     (pGVar6 = (p->fields).Inst, pGVar6 == (GridPieceInst_o *)0x0))
                  goto LAB_1803d1c6d;
                  bVar14 = GridPieceInst__HasStatusEffect(pGVar6,0x18,(MethodInfo *)0x0);
                  pGVar6 = (p->fields).Inst;
                  if (bVar14) {
                    if ((pGVar6 == (GridPieceInst_o *)0x0) ||
                       (pSVar24 = GridPieceInst__GetStatusEffect(pGVar6,0x18,(MethodInfo *)0x0),
                       pSVar24 == (StatusEffect_o *)0x0)) goto LAB_1803d1c6d;
                    (pSVar24->fields).RemainingLen = (__this->fields)._cycleLen_5__4 + 0.1;
                  }
                  else {
                    fVar31 = (__this->fields)._cycleLen_5__4;
                    pSVar24 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                    Mathk__Log__ICF1633((Il2CppObject *)pSVar24,(MethodInfo *)0x0);
                    (pSVar24->fields).Type = 0x18;
                    (pSVar24->fields).MinIntensity = 1;
                    (pSVar24->fields).MaxIntensity = 1;
                    (pSVar24->fields).RemainingLen = fVar31 + 0.1;
                    if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_1803d1c6d;
                    GridPieceInst__ApplyStatusEffect
                              (pGVar6,pSVar24,(__this->fields).h,(MethodInfo *)0x0);
                  }
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pHVar7 = (__this->fields).h;
                  pGVar5 = GridMgr_TypeInfo->static_fields->I;
                  pUVar20 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                  if ((pUVar20 == (UnityEngine_Transform_o *)0x0) ||
                     (pUVar21 = (UnityEngine_Vector2_Fields *)
                                UnityEngine_Transform__get_position
                                          (aUStack_88,pUVar20,(MethodInfo *)0x0),
                     pGVar5 == (GridMgr_o *)0x0)) goto LAB_1803d1c6d;
                  UStack_98 = *pUVar21;
                  fStack_90 = pUVar21[1].x;
                  GridMgr__ApplyHitEffects
                            (pGVar5,p,pHVar7,false,(UnityEngine_Vector3_o *)&UStack_98,1,
                             (MethodInfo *)0x0);
                }
                uVar26 = uVar26 + 1;
                lStackX_18 = lStackX_18 + 1;
                lVar29 = lVar29 + 8;
              } while (lStackX_18 < iVar18);
            }
            uVar27 = 0;
            pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
              pUVar21 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(aUStack_88,pUVar20,(MethodInfo *)0x0);
              UVar1 = *pUVar21;
              fVar31 = (__this->fields)._r_5__2;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar3 = ColMgr_TypeInfo->static_fields->I;
              if ((pCVar3 != (ColMgr_o *)0x0) &&
                 (pSVar4 = (pCVar3->fields).ColAlloc,
                 pSVar4 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
                pUVar22 = (UnityEngine_Collider2D_array *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar4,iVar17,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                    );
                iVar18 = ColMgr_TypeInfo->static_fields->kLayerMaskProjectiles2D;
                if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                iVar18 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                   ((UnityEngine_Vector2_o)UVar1,fVar31,pUVar22,iVar18,
                                    (MethodInfo *)0x0);
                if (0 < iVar18) {
                  uVar28 = uVar27;
                  do {
                    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(ColMgr_TypeInfo);
                    }
                    pCVar3 = ColMgr_TypeInfo->static_fields->I;
                    if (((pCVar3 == (ColMgr_o *)0x0) ||
                        (pSVar4 = (pCVar3->fields).ColAlloc,
                        pSVar4 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                       (iVar23 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar4,iVar17
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                           ), iVar23 == 0)) goto LAB_1803d1c6d;
                    if (*(uint *)(iVar23 + 0x18) <= (uint)uVar27) goto LAB_1803d1c73;
                    if (*(UnityEngine_Component_o **)(iVar23 + lVar30) ==
                        (UnityEngine_Component_o *)0x0) goto LAB_1803d1c6d;
                    x = (UnityEngine_Object_o *)
                        UnityEngine_Component__GetComponent<object>
                                  (*(UnityEngine_Component_o **)(iVar23 + lVar30),
                                   (MethodInfo_8B6A30 *)
                                   Method_UnityEngine_Component_GetComponent<ArrowObj>__);
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar14 = UnityEngine_Object__op_Inequality
                                       (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                    if (bVar14) {
                      if (x == (UnityEngine_Object_o *)0x0) goto LAB_1803d1c6d;
                      *(undefined4 *)&x[10].klass = 0x3dcccccd;
                    }
                    uVar27 = (ulonglong)((uint)uVar27 + 1);
                    uVar28 = uVar28 + 1;
                    lVar30 = lVar30 + 8;
                  } while ((longlong)uVar28 < (longlong)iVar18);
                }
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar3 = ColMgr_TypeInfo->static_fields->I;
                if (pCVar3 != (ColMgr_o *)0x0) {
                  ColMgr__ReleaseColAlloc(pCVar3,iVar17,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 2;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
            }
          }
        }
      }
      else if (pBVar2 != (BattleSaveData_o *)0x0) {
        if ((pBVar2->fields).ElapsedTime - (__this->fields)._lastDmgTime_5__9 <
            (__this->fields)._cycleLen_5__4) {
LAB_1803d1a69:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        (__this->fields)._lastDmgTime_5__9 = (pBVar2->fields).ElapsedTime;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        if ((__this_00 != (RadialVFX_o *)0x0) &&
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar20 != (UnityEngine_Transform_o *)0x0)) {
          pUVar21 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_88,pUVar20,(MethodInfo *)0x0);
          UVar1 = *pUVar21;
          fStack_90 = pUVar21[1].x;
          fVar31 = (__this->fields)._r_5__2;
          iVar17 = (__this->fields)._minDmg_5__5;
          iVar18 = (__this->fields)._maxDmg_5__6;
          dt = (__this->fields)._dt_5__7;
          pHVar7 = (__this->fields).h;
          UStack_98 = UVar1;
          pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if ((pUVar20 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar25 = UnityEngine_Transform__get_position(aUStack_88,pUVar20,(MethodInfo *)0x0),
             pGVar5 != (GridMgr_o *)0x0)) {
            UStack_98.x = (pUVar25->fields).x;
            UStack_98.y = (pUVar25->fields).y;
            fStack_90 = (pUVar25->fields).z;
            GridMgr__DamageCircle
                      (pGVar5,(UnityEngine_Vector2_o)UVar1,fVar31,iVar17,iVar18,dt,pHVar7,false,
                       (UnityEngine_Vector3_o *)&UStack_98,(MethodInfo *)0x0);
            goto LAB_1803d1a69;
          }
        }
      }
      goto LAB_1803d1c6d;
    }
    if (__this_00 == (RadialVFX_o *)0x0) goto LAB_1803d1c6d;
    if (((__this_00->fields).Type == 0xd) || ((__this_00->fields).Type == 9)) {
      pPVar9 = (__this_00->fields).MainPartGroup;
      if (pPVar9 == (PartSysGroup_o *)0x0) goto LAB_1803d1c6d;
      (*(pPVar9->klass->vtable)._9_Stop.methodPtr)();
      bVar14 = FMOD_Studio_EventInstance__isValid
                         ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._loopingSfx,
                          (MethodInfo *)0x0);
      if (bVar14) {
        pGVar10 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar10 == (GameMgr_o *)0x0) goto LAB_1803d1c6d;
        GameMgr__DeregisterLoopingSFX
                  (pGVar10,(FMOD_Studio_EventInstance_o)
                           (__this_00->fields)._loopingSfx.fields.handle,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar11 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_1803d1c6d;
        AudioMgr__FadeOutEventInst
                  (pAVar11,(FMOD_Studio_EventInstance_o)
                           (__this_00->fields)._loopingSfx.fields.handle,1.0,(MethodInfo *)0x0);
      }
      (__this->fields)._isAnyRunning_5__11 = true;
      goto LAB_1803d1bdc;
    }
    if ((__this_00->fields).Type == 10) {
      pTVar8 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_1803d1c6d;
      (__this->fields)._animStartTime_5__10 = (pTVar8->fields)._gameTime;
      goto LAB_1803d1abd;
    }
  }
  else {
    if (iVar16 == 1) {
      (__this->fields).__1__state = -1;
LAB_1803d0e07:
      pTVar8 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_1803d1c6d;
      if ((pTVar8->fields)._gameTime - (__this->fields)._animStartTime_5__10 < 0.3) {
        fVar31 = TimeMgr__GetPct(pTVar8,(__this->fields)._animStartTime_5__10,0.3,(MethodInfo *)0x0)
        ;
        if (__this_00 != (RadialVFX_o *)0x0) {
          RadialVFX__SetRadius(__this_00,fVar31 * (__this->fields)._r_5__2,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        goto LAB_1803d1c6d;
      }
      goto LAB_1803d11ee;
    }
    if (iVar16 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_1803d12ad;
    }
    if (iVar16 == 3) {
      (__this->fields).__1__state = -1;
LAB_1803d1bdc:
      if ((__this->fields)._isAnyRunning_5__11 != false) {
        (__this->fields)._isAnyRunning_5__11 = false;
        if (__this_00 != (RadialVFX_o *)0x0) {
          lVar30 = 0x20;
          while (pPVar12 = (__this_00->fields).Parts, pPVar12 != (PartSys_array *)0x0) {
            if (*(int *)&pPVar12->max_length <= (int)uVar26) {
LAB_1803d1c38:
              (__this->fields).__1__state = 3;
              (__this->fields).__2__current = 0.0;
              return true;
            }
            if (*(uint *)&pPVar12->max_length <= uVar26) {
LAB_1803d1c73:
              FUN_1802b5700();
              pcVar13 = (code *)swi(3);
              uVar15 = (*pcVar13)();
              return (bool)uVar15;
            }
            __this_03 = *(PartSys_o **)((longlong)pPVar12->m_Items + lVar30 + -0x20);
            if (__this_03 == (PartSys_o *)0x0) break;
            bVar14 = PartSys__IsRunning(__this_03,(MethodInfo *)0x0);
            if (bVar14) {
              (__this->fields)._isAnyRunning_5__11 = true;
              goto LAB_1803d1c38;
            }
            uVar26 = uVar26 + 1;
            lVar30 = lVar30 + 8;
          }
        }
        goto LAB_1803d1c6d;
      }
    }
    else {
      if (iVar16 != 4) {
        return false;
      }
      (__this->fields).__1__state = -1;
LAB_1803d1abd:
      pTVar8 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_1803d1c6d;
      if ((pTVar8->fields)._gameTime - (__this->fields)._animStartTime_5__10 < 0.4) {
        fVar31 = TimeMgr__GetPct(pTVar8,(__this->fields)._animStartTime_5__10,0.4,(MethodInfo *)0x0)
        ;
        if (__this_00 != (RadialVFX_o *)0x0) {
          RadialVFX__SetRadius
                    (__this_00,(1.0 - fVar31) * (__this->fields)._r_5__2,(MethodInfo *)0x0);
          (__this->fields).__1__state = 4;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        goto LAB_1803d1c6d;
      }
    }
  }
  __this_04 = FXMgr_TypeInfo->static_fields->I;
  if (__this_04 != (FXMgr_o *)0x0) {
    FXMgr__RemoveRadialVFX(__this_04,__this_00,(MethodInfo *)0x0);
    return false;
  }
LAB_1803d1c6d:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  uVar15 = (*pcVar13)();
  return (bool)uVar15;
}

/* ==================== RadialVFX.<_RunPersistentAOE>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D1C80 | VA 0x1803D1C80 | Ghidra 函数: RadialVFX.<_RunPersistentAOE>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX_<_RunPersistentAOE>d__20__System_Collections_IEnumerator_Reset
               (RadialVFX___RunPersistentAOE_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_RadialVFX_<_RunPersistentAOE>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX.<_RunSmokescreen>d__31 :: private bool MoveNext() { } | RVA 0x3D1FE0 | VA 0x1803D1FE0 | Ghidra 函数: RadialVFX.<_RunSmokescreen>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RadialVFX_<_RunSmokescreen>d__31__MoveNext
               (RadialVFX___RunSmokescreen_d__31_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  RadialVFX_o *vfx;
  PartSys_array *pPVar3;
  BattleSaveData_o *pBVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_ParticleSystem_Particle_array *pUVar6;
  System_Single_array *pSVar7;
  PartSys_o *pPVar8;
  UnityEngine_ParticleSystem_o *pUVar9;
  FXMgr_o *__this_01;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  int32_t iVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  
  if (DAT_183441de7 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183441de7 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  lVar16 = 0x20;
  vfx = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((vfx == (RadialVFX_o *)0x0) ||
       (pPVar3 = (vfx->fields).Parts, pPVar3 == (PartSys_array *)0x0)) goto LAB_1803d2433;
    if (*(int *)&pPVar3->max_length == 0) {
LAB_1803d2439:
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      uVar12 = (*pcVar10)();
      return (bool)uVar12;
    }
    (__this->fields)._ps_5__2 = pPVar3->m_Items[0];
    thunk_FUN_180331db0(&(__this->fields)._ps_5__2);
    pPVar8 = (__this->fields)._ps_5__2;
    if ((pPVar8 == (PartSys_o *)0x0) ||
       (pUVar9 = (pPVar8->fields).Sys, pUVar9 == (UnityEngine_ParticleSystem_o *)0x0))
    goto LAB_1803d2433;
    UnityEngine_ParticleSystem__Clear(pUVar9,(MethodInfo *)0x0);
    pPVar8 = (__this->fields)._ps_5__2;
    if ((pPVar8 == (PartSys_o *)0x0) ||
       (pUVar9 = (pPVar8->fields).Sys, pUVar9 == (UnityEngine_ParticleSystem_o *)0x0))
    goto LAB_1803d2433;
    UnityEngine_ParticleSystem__Play(pUVar9,(MethodInfo *)0x0);
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803d2433;
    (__this->fields)._startTime_5__3 = (pBVar4->fields).ElapsedTime;
LAB_1803d2119:
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803d2433;
    if (8.0 <= (pBVar4->fields).ElapsedTime - (__this->fields)._startTime_5__3) {
      pPVar8 = (__this->fields)._ps_5__2;
      if ((pPVar8 == (PartSys_o *)0x0) ||
         (pUVar9 = (pPVar8->fields).Sys, pUVar9 == (UnityEngine_ParticleSystem_o *)0x0))
      goto LAB_1803d2433;
      UnityEngine_ParticleSystem__Stop(pUVar9,(MethodInfo *)0x0);
      (__this->fields)._exitLen_5__4 = 0.5;
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803d2433;
      (__this->fields)._startTime_5__3 = (pBVar4->fields).ElapsedTime;
      pPVar8 = (__this->fields)._ps_5__2;
      if (((pPVar8 == (PartSys_o *)0x0) || (vfx == (RadialVFX_o *)0x0)) ||
         (pUVar9 = (pPVar8->fields).Sys, pUVar9 == (UnityEngine_ParticleSystem_o *)0x0))
      goto LAB_1803d2433;
      UnityEngine_ParticleSystem__GetParticles
                (pUVar9,(vfx->fields)._smokeScreenParts,(MethodInfo *)0x0);
      pPVar8 = (__this->fields)._ps_5__2;
      if ((pPVar8 == (PartSys_o *)0x0) ||
         (pUVar9 = (pPVar8->fields).Sys, pUVar9 == (UnityEngine_ParticleSystem_o *)0x0))
      goto LAB_1803d2433;
      iVar13 = UnityEngine_ParticleSystem__get_particleCount(pUVar9,(MethodInfo *)0x0);
      uVar14 = 0;
      (__this->fields)._pCount_5__5 = iVar13;
      if (0 < iVar13) {
        lVar15 = 0x20;
        do {
          pUVar6 = (vfx->fields)._smokeScreenParts;
          pSVar7 = (vfx->fields)._smokeScreenPartSize;
          if (pUVar6 == (UnityEngine_ParticleSystem_Particle_array *)0x0) goto LAB_1803d2433;
          if (*(uint *)&pUVar6->max_length <= uVar14) goto LAB_1803d2439;
          fVar17 = UnityEngine_ParticleSystem_Particle__get_startSize__ICF2
                             ((UnityEngine_ParticleSystem_Particle_o *)
                              (&pUVar6->m_Items[0].fields.m_Position + (longlong)(int)uVar14 * 0xb),
                              (MethodInfo *)0x0);
          if (pSVar7 == (System_Single_array *)0x0) goto LAB_1803d2433;
          if (*(uint *)&pSVar7->max_length <= uVar14) goto LAB_1803d2439;
          *(float *)((longlong)pSVar7->m_Items + lVar15 + -0x20) = fVar17;
          uVar14 = uVar14 + 1;
          lVar15 = lVar15 + 4;
        } while ((int)uVar14 < (__this->fields)._pCount_5__5);
      }
      goto LAB_1803d228a;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_1803d2155:
    bVar11 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1803d2119;
    }
    if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
LAB_1803d228a:
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803d2433;
      fVar17 = (__this->fields)._exitLen_5__4;
      if ((pBVar4->fields).ElapsedTime - (__this->fields)._startTime_5__3 < fVar17) {
        pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (pAVar5 == (AnimCurveMgr_o *)0x0) goto LAB_1803d2433;
        __this_00 = (pAVar5->fields).CrvEaseOut;
        if (__this_00 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1803d2433;
        fVar17 = UnityEngine_AnimationCurve__Evaluate
                           (__this_00,
                            ((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime -
                            (__this->fields)._startTime_5__3) / fVar17,(MethodInfo *)0x0);
        if (0 < (__this->fields)._pCount_5__5) {
          uVar14 = 0;
          if (vfx == (RadialVFX_o *)0x0) goto LAB_1803d2433;
          do {
            pUVar6 = (vfx->fields)._smokeScreenParts;
            if ((pUVar6 == (UnityEngine_ParticleSystem_Particle_array *)0x0) ||
               (pSVar7 = (vfx->fields)._smokeScreenPartSize, pSVar7 == (System_Single_array *)0x0))
            goto LAB_1803d2433;
            if (*(uint *)&pSVar7->max_length <= uVar14) goto LAB_1803d2439;
            fVar1 = *(float *)((longlong)pSVar7->m_Items + lVar16 + -0x20);
            if (fVar17 < 0.0) {
              fVar18 = 0.0;
            }
            else {
              fVar18 = fVar17;
              if (1.0 < fVar17) {
                fVar18 = 1.0;
              }
            }
            if (*(uint *)&pUVar6->max_length <= uVar14) goto LAB_1803d2439;
            UnityEngine_ParticleSystem_Particle__set_startSize
                      ((UnityEngine_ParticleSystem_Particle_o *)
                       (&pUVar6->m_Items[0].fields.m_Position + (longlong)(int)uVar14 * 0xb),
                       (0.0 - fVar1) * fVar18 + fVar1,(MethodInfo *)0x0);
            uVar14 = uVar14 + 1;
            lVar16 = lVar16 + 4;
          } while ((int)uVar14 < (__this->fields)._pCount_5__5);
        }
        pPVar8 = (__this->fields)._ps_5__2;
        if (((pPVar8 == (PartSys_o *)0x0) || (vfx == (RadialVFX_o *)0x0)) ||
           (pUVar9 = (pPVar8->fields).Sys, pUVar9 == (UnityEngine_ParticleSystem_o *)0x0))
        goto LAB_1803d2433;
        UnityEngine_ParticleSystem__SetParticles
                  (pUVar9,(vfx->fields)._smokeScreenParts,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803d2155;
      }
      pPVar8 = (__this->fields)._ps_5__2;
      if ((pPVar8 == (PartSys_o *)0x0) ||
         (pUVar9 = (pPVar8->fields).Sys, pUVar9 == (UnityEngine_ParticleSystem_o *)0x0)) {
LAB_1803d2433:
        FUN_1802b5710();
        pcVar10 = (code *)swi(3);
        uVar12 = (*pcVar10)();
        return (bool)uVar12;
      }
      UnityEngine_ParticleSystem__Clear(pUVar9,(MethodInfo *)0x0);
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803d2433;
      FXMgr__RemoveRadialVFX(__this_01,vfx,(MethodInfo *)0x0);
    }
    bVar11 = false;
  }
  return bVar11;
}

/* ==================== RadialVFX.<_RunSmokescreen>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D2440 | VA 0x1803D2440 | Ghidra 函数: RadialVFX.<_RunSmokescreen>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX_<_RunSmokescreen>d__31__System_Collections_IEnumerator_Reset
               (RadialVFX___RunSmokescreen_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_RadialVFX_<_RunSmokescreen>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== RadialVFX.<_RunTimeBomb>d__21 :: private bool MoveNext() { } | RVA 0x3D2F40 | VA 0x1803D2F40 | Ghidra 函数: RadialVFX.<_RunTimeBomb>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RadialVFX_<_RunTimeBomb>d__21__MoveNext
               (RadialVFX___RunTimeBomb_d__21_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_Fields pt;
  int iVar6;
  int32_t maxAmt;
  int32_t dt;
  RadialVFX_o *vfx;
  System_Collections_Generic_List_GridPieceInst__o *pSVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_00;
  BattleSaveData_o *pBVar9;
  FXMgr_o *pFVar10;
  GridMgr_o *pGVar11;
  HeroInst_o *pHVar12;
  AudioMgr_o *__this_01;
  code *pcVar13;
  bool bVar14;
  undefined uVar15;
  int32_t iVar16;
  UnityEngine_Vector3_o *pUVar17;
  Il2CppObject *pIVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector2_Fields *pUVar20;
  PartSys_o *pPVar21;
  double dVar22;
  undefined auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fStack_98;
  float fStack_94;
  UnityEngine_Vector2_Fields UStack_88;
  float fStack_80;
  UnityEngine_Vector3_o aUStack_78 [6];
  
  if (DAT_183441de8 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<GridPieceInst>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&StringLiteral_9871);
    DAT_183441de8 = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  vfx = (__this->fields).__4__this;
  if (iVar6 == 0) {
    pHVar12 = (__this->fields).h;
    (__this->fields).__1__state = -1;
    if (pHVar12 == (HeroInst_o *)0x0) goto LAB_1803d3700;
    fVar24 = HeroInst__GetAOERange(pHVar12,false,(MethodInfo *)0x0);
    pHVar12 = (__this->fields).h;
    (__this->fields)._r_5__2 = fVar24;
    (__this->fields)._dt_5__3 = 1;
    if (pHVar12 == (HeroInst_o *)0x0) goto LAB_1803d3700;
    iVar16 = (*(pHVar12->klass->vtable)._5_GetProperty.methodPtr)
                       (pHVar12,0x14,0xffffffff,(pHVar12->klass->vtable)._5_GetProperty.method);
    pHVar12 = (__this->fields).h;
    (__this->fields)._minDmg_5__4 = iVar16;
    if (pHVar12 == (HeroInst_o *)0x0) goto LAB_1803d3700;
    iVar16 = (*(pHVar12->klass->vtable)._5_GetProperty.methodPtr)();
    (__this->fields)._maxDmg_5__5 = iVar16;
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar9 == (BattleSaveData_o *)0x0) ||
       ((__this->fields)._startTime_5__6 = (pBVar9->fields).ElapsedTime, vfx == (RadialVFX_o *)0x0))
    goto LAB_1803d3700;
    pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0)
    ;
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d3700;
    pUVar17 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_88,pUVar19,(MethodInfo *)0x0);
    fVar24 = (pUVar17->fields).z;
    uVar3._0_4_ = (pUVar17->fields).x;
    uVar3._4_4_ = (pUVar17->fields).y;
    (__this->fields)._startPos_5__7.fields.x = (float)(int)uVar3;
    (__this->fields)._startPos_5__7.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
    (__this->fields)._tgtPos_5__8.fields.x = (float)(int)uVar3;
    (__this->fields)._tgtPos_5__8.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
    (__this->fields)._startPos_5__7.fields.z = fVar24;
    (__this->fields)._tgtPos_5__8.fields.z = fVar24;
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar9 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar9->fields).Pieces,
       pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_1803d3700;
    if (0 < (pSVar7->fields)._size) {
      pIVar18 = ListUtl__PickRandomItem<object>
                          ((System_Collections_Generic_List_T__o *)
                           (BattleSaveData_TypeInfo->static_fields->I->fields).Pieces,
                           (System_Random_o *)0x0,
                           (MethodInfo_949CF0 *)Method_ListUtl_PickRandomItem<GridPieceInst>__);
      if ((pIVar18 == (Il2CppObject *)0x0) || (pIVar18[8].klass == (Il2CppClass *)0x0))
      goto LAB_1803d3700;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pIVar18[8].klass,(MethodInfo *)0x0);
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d3700;
      pUVar17 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_88,pUVar19,(MethodInfo *)0x0);
      fVar24 = (pUVar17->fields).z;
      fVar25 = (pUVar17->fields).y;
      (__this->fields)._tgtPos_5__8.fields.x = (pUVar17->fields).x;
      (__this->fields)._tgtPos_5__8.fields.y = fVar25;
      (__this->fields)._tgtPos_5__8.fields.z = fVar24;
      fVar24 = (__this->fields)._tgtPos_5__8.fields.x;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar11 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar11 == (GridMgr_o *)0x0) goto LAB_1803d3700;
      fVar25 = (pGVar11->fields).LeftBorderX;
      if ((fVar24 < fVar25) || (fVar25 = (pGVar11->fields).RightBorderX, fVar25 < fVar24)) {
        fVar24 = fVar25;
      }
      (__this->fields)._tgtPos_5__8.fields.x = fVar24;
      pGVar11 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar11 == (GridMgr_o *)0x0) goto LAB_1803d3700;
      fVar24 = (__this->fields)._tgtPos_5__8.fields.y;
      fVar25 = (pGVar11->fields).BottomBorderY;
      if ((fVar24 < fVar25) || (fVar25 = (pGVar11->fields).TopBorderY, fVar25 < fVar24)) {
        fVar24 = fVar25;
      }
      (__this->fields)._tgtPos_5__8.fields.y = fVar24;
      (__this->fields)._tgtPos_5__8.fields.z = 0.0;
    }
    uVar4._0_4_ = (__this->fields)._tgtPos_5__8.fields.x;
    uVar4._4_4_ = (__this->fields)._tgtPos_5__8.fields.y;
    UStack_88.x = (__this->fields)._startPos_5__7.fields.x;
    UStack_88.y = (__this->fields)._startPos_5__7.fields.y;
    fVar25 = (float)uVar4 - UStack_88.x;
    fVar27 = (__this->fields)._tgtPos_5__8.fields.z - (__this->fields)._startPos_5__7.fields.z;
    fVar24 = (float)((ulonglong)uVar4 >> 0x20) - UStack_88.y;
    if (DAT_183441c9b == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9b = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar22 = (double)(fVar24 * fVar24 + fVar25 * fVar25 + fVar27 * fVar27);
    if (dVar22 < 0.0) {
      dVar22 = (double)FUN_18034a160();
    }
    else {
      auVar23._8_8_ = 0;
      auVar23._0_8_ = dVar22;
      auVar23 = sqrtpd(ZEXT816(0),auVar23);
      dVar22 = auVar23._0_8_;
    }
    (__this->fields)._len_5__9 = (float)dVar22 * 0.105;
LAB_1803d3304:
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1803d3700;
    fVar24 = (__this->fields)._len_5__9;
    if (fVar24 <= (pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__6) {
      if (vfx == (RadialVFX_o *)0x0) goto LAB_1803d3700;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0);
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d3700;
      fStack_80 = (__this->fields)._tgtPos_5__8.fields.z;
      UStack_88.x = (__this->fields)._tgtPos_5__8.fields.x;
      UStack_88.y = (__this->fields)._tgtPos_5__8.fields.y;
      UnityEngine_Transform__set_position
                (pUVar19,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
      (__this->fields)._len_5__9 = 2.0;
      pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1803d3700;
      (__this->fields)._startTime_5__6 = (pBVar9->fields).ElapsedTime;
      goto LAB_1803d34e7;
    }
    fVar24 = ((pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__6) / fVar24;
    uVar5._0_4_ = (__this->fields)._tgtPos_5__8.fields.x;
    uVar5._4_4_ = (__this->fields)._tgtPos_5__8.fields.y;
    UStack_88.x = (__this->fields)._startPos_5__7.fields.x;
    UStack_88.y = (__this->fields)._startPos_5__7.fields.y;
    fVar25 = 0.0;
    if ((0.0 <= fVar24) && (fVar25 = 1.0, fVar24 <= 1.0)) {
      fVar25 = fVar24;
    }
    fStack_98 = (float)uVar5;
    fStack_94 = (float)((ulonglong)uVar5 >> 0x20);
    fVar27 = (__this->fields)._tgtPos_5__8.fields.z;
    fVar1 = (__this->fields)._startPos_5__7.fields.z;
    fVar26 = (fStack_98 - UStack_88.x) * fVar25 + UStack_88.x;
    fVar28 = (fStack_94 - UStack_88.y) * fVar25 + UStack_88.y;
    fVar2 = (__this->fields)._startPos_5__7.fields.z;
    pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar8 == (AnimCurveMgr_o *)0x0) ||
       (__this_00 = (pAVar8->fields).CrvLobHeight, __this_00 == (UnityEngine_AnimationCurve_o *)0x0)
       ) goto LAB_1803d3700;
    fVar24 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar24,(MethodInfo *)0x0);
    if (vfx == (RadialVFX_o *)0x0) goto LAB_1803d3700;
    pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0)
    ;
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d3700;
    UStack_88.y = fVar28;
    UStack_88.x = fVar26;
    fStack_80 = ((fVar27 - fVar1) * fVar25 + fVar2) - fVar24 * 3.0;
    UnityEngine_Transform__set_position
              (pUVar19,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_1803d3432:
    bVar14 = true;
  }
  else {
    if (iVar6 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1803d3304;
    }
    if (iVar6 == 2) {
      (__this->fields).__1__state = -1;
LAB_1803d34e7:
      pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1803d3700;
      if ((pBVar9->fields).ElapsedTime - (__this->fields)._startTime_5__6 <
          (__this->fields)._len_5__9) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803d3432;
      }
      if (vfx == (RadialVFX_o *)0x0) {
LAB_1803d3700:
        FUN_1802b5710();
        pcVar13 = (code *)swi(3);
        uVar15 = (*pcVar13)();
        return (bool)uVar15;
      }
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0);
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d3700;
      pUVar20 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_88,pUVar19,(MethodInfo *)0x0);
      pt = *pUVar20;
      pFVar10 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803d3700;
      fStack_80 = -0.5;
      UStack_88 = pt;
      pPVar21 = FXMgr__CreatePartSys
                          (pFVar10,0x11,(UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
      if (pPVar21 == (PartSys_o *)0x0) goto LAB_1803d3700;
      (*(pPVar21->klass->vtable)._13_SetScale.methodPtr)(pPVar21,(__this->fields)._r_5__2 * 0.5);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar11 = GridMgr_TypeInfo->static_fields->I;
      fVar24 = (__this->fields)._r_5__2;
      iVar16 = (__this->fields)._minDmg_5__4;
      maxAmt = (__this->fields)._maxDmg_5__5;
      dt = (__this->fields)._dt_5__3;
      pHVar12 = (__this->fields).h;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0);
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d3700;
      pUVar20 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_78,pUVar19,(MethodInfo *)0x0);
      if (pGVar11 == (GridMgr_o *)0x0) goto LAB_1803d3700;
      UStack_88 = *pUVar20;
      fStack_80 = pUVar20[1].x;
      GridMgr__DamageCircle
                (pGVar11,(UnityEngine_Vector2_o)pt,fVar24 * 0.5,iVar16,maxAmt,dt,pHVar12,false,
                 (UnityEngine_Vector3_o *)&UStack_88,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_01 == (AudioMgr_o *)0x0) goto LAB_1803d3700;
      fStack_80 = -0.5;
      UStack_88 = pt;
      AudioMgr__PlayEvent(__this_01,StringLiteral_9871,(UnityEngine_Vector3_o *)&UStack_88,
                          (MethodInfo *)0x0);
      pFVar10 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803d3700;
      FXMgr__RemoveRadialVFX(pFVar10,vfx,(MethodInfo *)0x0);
    }
    bVar14 = false;
  }
  return bVar14;
}

/* ==================== RadialVFX.<_RunTimeBomb>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D3710 | VA 0x1803D3710 | Ghidra 函数: RadialVFX.<_RunTimeBomb>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RadialVFX_<_RunTimeBomb>d__21__System_Collections_IEnumerator_Reset
               (RadialVFX___RunTimeBomb_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_RadialVFX_<_RunTimeBomb>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
