/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BallVFXController :: private void InitInternal() { } | RVA 0x6C6690 | VA 0x1806C6690 | Ghidra 函数: BallVFXController$$InitInternal ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__InitInternal(BallVFXController_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Component_o *pUVar4;
  UnityEngine_ParticleSystem_o *__this_00;
  BabyParticleEmitter_o *pBVar5;
  BallObj_o *pBVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_ParticleSystem_array *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_MeshRenderer_array *pUVar11;
  UnityEngine_Material_o *__this_01;
  System_Action_o *__this_02;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  uint uVar13;
  DelegateUtl_NoArgsEvent_o *pDVar14;
  DelegateUtl_NoArgsEvent_o *pDVar15;
  longlong lVar16;
  longlong lVar17;
  
  if (DAT_1834432cd == '\0') {
    FUN_1802b54c0(&Method_BallVFXController_OnBounce__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432cd = '\x01';
  }
  pUVar9 = (__this->fields).Particles;
  pDVar15 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (pUVar9 != (UnityEngine_ParticleSystem_array *)0x0) {
    lVar17 = 0x20;
    lVar16 = 0x20;
    pDVar12 = pDVar15;
    while (uVar13 = (uint)pDVar12, (int)uVar13 < *(int *)&pUVar9->max_length) {
      pUVar9 = (__this->fields).Particles;
      if (pUVar9 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c6980;
      if (*(uint *)&pUVar9->max_length <= uVar13) goto LAB_1806c6986;
      pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar9->m_Items + lVar16 + -0x20);
      if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
         pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c6980;
      UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).Particles;
      if (pUVar9 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c6980;
      if (*(uint *)&pUVar9->max_length <= uVar13) goto LAB_1806c6986;
      __this_00 = *(UnityEngine_ParticleSystem_o **)((longlong)pUVar9->m_Items + lVar16 + -0x20);
      if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_1806c6980;
      UnityEngine_ParticleSystem__Play(__this_00,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).Particles;
      pDVar12 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar13 + 1);
      lVar16 = lVar16 + 8;
      if (pUVar9 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c6980;
    }
    pUVar11 = (__this->fields).BallMeshes;
    pDVar12 = pDVar15;
    if (pUVar11 != (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c67b0;
  }
LAB_1806c6980:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
LAB_1806c67b0:
  uVar13 = (uint)pDVar12;
  if (*(int *)&pUVar11->max_length <= (int)uVar13) {
    if ((__this->fields).Type == 8) {
      if (DAT_1834432d5 == '\0') {
        FUN_1802b54c0(&StringLiteral_14004);
        DAT_1834432d5 = '\x01';
      }
      pUVar11 = (__this->fields).BallMeshes;
      if (pUVar11 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c6980;
      if (*(int *)&pUVar11->max_length == 0) {
LAB_1806c6986:
        FUN_1802b5700();
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      if (((UnityEngine_Renderer_o *)pUVar11->m_Items[0] == (UnityEngine_Renderer_o *)0x0) ||
         (__this_01 = UnityEngine_Renderer__GetMaterial__ICF2
                                ((UnityEngine_Renderer_o *)pUVar11->m_Items[0],(MethodInfo *)0x0),
         __this_01 == (UnityEngine_Material_o *)0x0)) goto LAB_1806c6980;
      UnityEngine_Material__SetFloat(__this_01,StringLiteral_14004,0.0,(MethodInfo *)0x0);
    }
    pBVar5 = (__this->fields).PartEmitter;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pBVar5 = (__this->fields).PartEmitter;
      if (pBVar5 == (BabyParticleEmitter_o *)0x0) goto LAB_1806c6980;
      BabyParticleEmitter__Start__ICF2(pBVar5,(MethodInfo *)0x0);
    }
    BallVFXController__OnGameSpeedChanged(__this,(MethodInfo *)0x0);
    pBVar6 = (__this->fields).TgtBall;
    if (pBVar6 != (BallObj_o *)0x0) {
      pDVar12 = (pBVar6->fields).OnBounce;
      __this_02 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (__this_02,(Il2CppObject *)__this,(intptr_t)Method_BallVFXController_OnBounce__,
                 (MethodInfo *)0x0);
      pDVar12 = (DelegateUtl_NoArgsEvent_o *)
                System_Delegate__Combine
                          ((System_Delegate_o *)pDVar12,(System_Delegate_o *)__this_02,
                           (MethodInfo *)0x0);
      if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pBVar6->fields).OnBounce = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar14 = pDVar15;
        if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar14 = pDVar12;
        }
        if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar12);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        (pBVar6->fields).OnBounce = pDVar14;
        if (pDVar12->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar15 = pDVar12;
        }
        if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar12);
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
      }
      if (_DAT_183459b48 != 0) {
        uVar13 = (uint)((ulonglong)&(pBVar6->fields).OnBounce >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar13 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
    goto LAB_1806c6980;
  }
  pUVar11 = (__this->fields).BallMeshes;
  if (pUVar11 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c6980;
  if (*(uint *)&pUVar11->max_length <= uVar13) goto LAB_1806c6986;
  pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar11->m_Items + lVar17 + -0x20);
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar10 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c6980;
  UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
  pUVar11 = (__this->fields).BallMeshes;
  lVar17 = lVar17 + 8;
  pDVar12 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar13 + 1);
  if (pUVar11 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c6980;
  goto LAB_1806c67b0;
}

/* ==================== BallVFXController :: public void RunBaby(BallObj b, HeroInst h) { } | RVA 0x6C6E70 | VA 0x1806C6E70 | Ghidra 函数: BallVFXController$$RunBaby ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__RunBaby
               (BallVFXController_o *__this,BallObj_o *b,HeroInst_o *h,MethodInfo *method)

{
  MatMgr_o *pMVar1;
  UnityEngine_Renderer_o *pUVar2;
  code *pcVar3;
  int32_t ht;
  HeroInfo_o *hInf;
  UnityEngine_Material_o *pUVar4;
  UnityEngine_TrailRenderer_array *pUVar5;
  UnityEngine_MeshRenderer_array *pUVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (DAT_1834432ce == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834432ce = '\x01';
  }
  (__this->fields).TgtBall = b;
  thunk_FUN_180331db0(&(__this->fields).TgtBall);
  if (h == (HeroInst_o *)0x0) {
    pUVar6 = (__this->fields).BallMeshes;
    uVar7 = 0;
    uVar8 = 0;
    if (pUVar6 != (UnityEngine_MeshRenderer_array *)0x0) {
      lVar9 = 0x20;
      lVar10 = 0x20;
      while ((int)uVar8 < *(int *)&pUVar6->max_length) {
        if (pUVar6 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c7149;
        if (*(uint *)&pUVar6->max_length <= uVar8) goto LAB_1806c714f;
        pMVar1 = MatMgr_TypeInfo->static_fields->I;
        if ((pMVar1 == (MatMgr_o *)0x0) ||
           (pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar10 + -0x20),
           pUVar2 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1806c7149;
        UnityEngine_Renderer__SetMaterial__ICF3
                  (pUVar2,(pMVar1->fields).MatBabyBallDefault,(MethodInfo *)0x0);
        pUVar6 = (__this->fields).BallMeshes;
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 8;
        if (pUVar6 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c7149;
      }
      pUVar5 = (__this->fields).Trails;
      if (pUVar5 != (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c6f74;
    }
  }
  else {
    ht = HeroInst__GetNonBirtherType(h,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    hInf = StatUtl__GetInfo(ht,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).BallMeshes;
    uVar7 = 0;
    if (pUVar6 != (UnityEngine_MeshRenderer_array *)0x0) {
      lVar9 = 0x20;
      lVar10 = 0x20;
      uVar8 = uVar7;
      while ((int)uVar8 < *(int *)&pUVar6->max_length) {
        pUVar6 = (__this->fields).BallMeshes;
        if (pUVar6 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c7149;
        if (*(uint *)&pUVar6->max_length <= uVar8) goto LAB_1806c714f;
        pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar10 + -0x20);
        pMVar1 = MatMgr_TypeInfo->static_fields->I;
        if ((pMVar1 == (MatMgr_o *)0x0) ||
           (pUVar4 = MatMgr__GetBabyMatVariant(pMVar1,hInf,(MethodInfo *)0x0),
           pUVar2 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1806c7149;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,pUVar4,(MethodInfo *)0x0);
        pUVar6 = (__this->fields).BallMeshes;
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 8;
        if (pUVar6 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c7149;
      }
      pUVar5 = (__this->fields).Trails;
      if (pUVar5 != (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c70c0;
    }
  }
LAB_1806c7149:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
LAB_1806c70c0:
  if (*(int *)&pUVar5->max_length <= (int)uVar7) goto LAB_1806c7124;
  pUVar5 = (__this->fields).Trails;
  if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c7149;
  if (*(uint *)&pUVar5->max_length <= uVar7) goto LAB_1806c714f;
  pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar5->m_Items + lVar9 + -0x20);
  pMVar1 = MatMgr_TypeInfo->static_fields->I;
  if ((pMVar1 == (MatMgr_o *)0x0) ||
     (pUVar4 = MatMgr__GetBabyTrailMatVariant(pMVar1,hInf,(MethodInfo *)0x0),
     pUVar2 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1806c7149;
  UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,pUVar4,(MethodInfo *)0x0);
  pUVar5 = (__this->fields).Trails;
  uVar7 = uVar7 + 1;
  lVar9 = lVar9 + 8;
  if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c7149;
  goto LAB_1806c70c0;
LAB_1806c6f74:
  if (*(int *)&pUVar5->max_length <= (int)uVar7) {
LAB_1806c7124:
    BallVFXController__InitInternal(__this,(MethodInfo *)0x0);
    return;
  }
  if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c7149;
  if (*(uint *)&pUVar5->max_length <= uVar7) {
LAB_1806c714f:
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pMVar1 = MatMgr_TypeInfo->static_fields->I;
  if ((pMVar1 == (MatMgr_o *)0x0) ||
     (pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar5->m_Items + lVar9 + -0x20),
     pUVar2 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1806c7149;
  UnityEngine_Renderer__SetMaterial__ICF3
            (pUVar2,(pMVar1->fields).MatBabyTrailDefault,(MethodInfo *)0x0);
  pUVar5 = (__this->fields).Trails;
  uVar7 = uVar7 + 1;
  lVar9 = lVar9 + 8;
  if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c7149;
  goto LAB_1806c6f74;
}

/* ==================== BallVFXController :: public void Run(BallObj b, HeroInst h) { } | RVA 0x6C7160 | VA 0x1806C7160 | Ghidra 函数: BallVFXController$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__Run
               (BallVFXController_o *__this,BallObj_o *b,HeroInst_o *h,MethodInfo *method)

{
  float *pfVar1;
  System_Collections_Generic_List_HeroType__o *pSVar2;
  UnityEngine_MeshRenderer_array *pUVar3;
  UnityEngine_ParticleSystemRenderer_array *pUVar4;
  System_Collections_Generic_Dictionary_string__HDRColor__array *pSVar5;
  UnityEngine_ParticleSystemRenderer_o *pUVar6;
  System_Collections_Generic_Dictionary_string__Texture2D__array *pSVar7;
  UnityEngine_ParticleSystem_o *pUVar8;
  UnityEngine_ParticleSystem_MinMaxGradient_array *pUVar9;
  UnityEngine_Renderer_o *pUVar10;
  HDRColor_array *pHVar11;
  code *pcVar12;
  System_String_o *pSVar13;
  bool bVar14;
  uint uVar15;
  uint uVar16;
  HeroInfo_o *inInf;
  UnityEngine_Material_o *pUVar17;
  UnityEngine_Color_o *pUVar18;
  HeroInfo_o *__this_00;
  UnityEngine_Texture_o *pUVar19;
  UnityEngine_ParticleSystem_array *pUVar20;
  UnityEngine_TextCore_GlyphRect_o *pUVar21;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar22;
  UnityEngine_TrailRenderer_array *pUVar23;
  longlong lVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  BallVFXController_o *pBVar30;
  UnityEngine_Color_o UStack_1e8;
  HeroInfo_o *pHStack_1d8;
  Il2CppObject *pIStack_1d0;
  Il2CppClass *pIStack_1c8;
  Il2CppObject *pIStack_1c0;
  BallVFXController_o *pBStack_1b8;
  HeroInfo_o *pHStack_1b0;
  undefined auStack_1a8 [8];
  float fStack_1a0;
  float fStack_19c;
  undefined auStack_198 [8];
  float fStack_190;
  float fStack_18c;
  undefined8 uStack_188;
  UnityEngine_Color_o UStack_178;
  undefined auStack_168 [8];
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined8 uStack_138;
  HDRColor_o HStack_128;
  UnityEngine_ParticleSystem_MainModule_o UStack_110;
  UnityEngine_ParticleSystem_MainModule_o UStack_108;
  undefined auStack_100 [8];
  float fStack_f8;
  float fStack_f4;
  undefined auStack_f0 [8];
  float fStack_e8;
  float fStack_e4;
  undefined auStack_e0 [8];
  float fStack_d8;
  float fStack_d4;
  undefined8 uStack_d0;
  undefined auStack_c8 [8];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined8 uStack_98;
  UnityEngine_TextCore_GlyphRect_o UStack_88;
  UnityEngine_Color_o aUStack_78 [4];
  
  pBStack_1b8 = __this;
  if (DAT_1834432cf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HDRColor>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_HDRColor>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Texture2D>_get_Key__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_HDRColor>_get_Value__);
    FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<string,_Texture2D>_get_Value__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    DAT_1834432cf = '\x01';
  }
  _auStack_1a8 = (Il2CppObject)ZEXT816(0);
  uStack_d0._0_4_ = 0.0;
  uStack_d0._4_4_ = 0.0;
  uStack_188._0_4_ = 0;
  uStack_188._4_4_ = 0.0;
  uVar25 = 0;
  UStack_108.fields.m_ParticleSystem =
       (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
  HStack_128.fields.Intensity = 0.0;
  UStack_110.fields.m_ParticleSystem =
       (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
  (__this->fields).TgtBall = b;
  _auStack_198 = _auStack_1a8;
  HStack_128.fields.BaseColor.fields = (UnityEngine_Color_Fields)_auStack_1a8;
  _auStack_100 = _auStack_1a8;
  _auStack_f0 = _auStack_1a8;
  _auStack_e0 = _auStack_1a8;
  thunk_FUN_180331db0(&(__this->fields).TgtBall);
  if (h != (HeroInst_o *)0x0) {
    inInf = HeroInst__GetBaseInfo(h,(MethodInfo *)0x0);
    pSVar2 = (h->fields).super.CombinedHeroes;
    pHStack_1b0 = inInf;
    if (pSVar2 != (System_Collections_Generic_List_HeroType__o *)0x0) {
      pBVar30 = __this;
      if ((pSVar2->fields)._size < 1) {
LAB_1806c72de:
        uVar15 = 0;
        pUVar3 = (__this->fields).BallMeshes;
        if ((pUVar3 != (UnityEngine_MeshRenderer_array *)0x0) &&
           (pUVar4 = (__this->fields).ColorizedParticles,
           pUVar4 != (UnityEngine_ParticleSystemRenderer_array *)0x0)) {
          if (*(int *)&pUVar4->max_length + *(int *)&pUVar3->max_length <= (int)uVar25)
          goto LAB_1806c7647;
          if ((inInf != (HeroInfo_o *)0x0) &&
             (pSVar5 = (inInf->fields).DefaultMatColors,
             pSVar5 != (System_Collections_Generic_Dictionary_string__HDRColor__array *)0x0)) {
            if (*(uint *)&pSVar5->max_length <= uVar25) goto LAB_1806c8582;
            if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                pSVar5->m_Items[(int)uVar25] !=
                (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
              System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__GetEnumerator
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_168,
                         (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                         pSVar5->m_Items[(int)uVar25],
                         (MethodInfo_F62A30 *)
                         Method_System_Collections_Generic_Dictionary<string,_HDRColor>_GetEnumerator__
                        );
              auStack_100._4_4_ = auStack_168._4_4_;
              auStack_100._0_4_ = auStack_168._0_4_;
              fStack_f8 = fStack_160;
              fStack_f4 = fStack_15c;
              auStack_f0._4_4_ = fStack_154;
              auStack_f0._0_4_ = fStack_158;
              fStack_e8 = fStack_150;
              fStack_e4 = fStack_14c;
              auStack_e0._4_4_ = fStack_144;
              auStack_e0._0_4_ = fStack_148;
              fStack_d8 = fStack_140;
              fStack_d4 = fStack_13c;
              uStack_d0._0_4_ = (float)uStack_138;
              uStack_d0._4_4_ = uStack_138._4_4_;
              pHStack_1d8 = (HeroInfo_o *)0x0;
              pIStack_1d0 = (Il2CppObject *)auStack_100;
LAB_1806c73c0:
              do {
                bVar14 = System_Collections_Generic_Dictionary_Enumerator<object,_HDRColor>__MoveNext
                                   ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                     *)auStack_100,
                                    (MethodInfo_10E4770 *)
                                    Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_MoveNext__
                                   );
                if (!bVar14) goto LAB_1806c75ee;
                UStack_178.fields.r = (float)auStack_f0._0_4_;
                UStack_178.fields.g = (float)auStack_f0._4_4_;
                UStack_178.fields.b = fStack_e8;
                UStack_178.fields.a = fStack_e4;
                auStack_c8._0_4_ = auStack_f0._0_4_;
                auStack_c8._4_4_ = auStack_f0._4_4_;
                fStack_c0 = fStack_e8;
                fStack_bc = fStack_e4;
                pIStack_1c8 = _auStack_e0.klass;
                pIStack_1c0 = (Il2CppObject *)_auStack_e0.monitor;
                fStack_b8 = (float)auStack_e0._0_4_;
                uStack_b4 = auStack_e0._4_4_;
                fStack_b0 = fStack_d8;
                fStack_ac = fStack_d4;
                pUVar3 = (__this->fields).BallMeshes;
                if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c8492;
                if ((int)uVar25 < *(int *)&pUVar3->max_length) {
                  pUVar3 = (pBVar30->fields).BallMeshes;
                  if (pUVar3 != (UnityEngine_MeshRenderer_array *)0x0) {
                    if (*(uint *)&pUVar3->max_length <= uVar25) goto LAB_1806c847e;
                    if ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar25] !=
                        (UnityEngine_Renderer_o *)0x0) {
                      pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                                          ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar25],
                                           (MethodInfo *)0x0);
                      HStack_128.fields.BaseColor.fields.g = fStack_bc;
                      HStack_128.fields.BaseColor.fields.r = fStack_c0;
                      HStack_128.fields.BaseColor.fields.b = fStack_b8;
                      HStack_128.fields.BaseColor.fields.a = (float)uStack_b4;
                      HStack_128.fields.Intensity = pIStack_1c0._0_4_;
                      pUVar18 = HDRColor__ToColor((UnityEngine_Color_o *)&UStack_88,&HStack_128,
                                                  (MethodInfo *)0x0);
                      if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c8483;
                      UStack_1e8.fields.r = (pUVar18->fields).r;
                      UStack_1e8.fields.g = (pUVar18->fields).g;
                      UStack_1e8.fields.b = (pUVar18->fields).b;
                      UStack_1e8.fields.a = (pUVar18->fields).a;
                      UnityEngine_Material__SetColor
                                (pUVar17,(System_String_o *)
                                         CONCAT44(UStack_178.fields.g,UStack_178.fields.r),
                                 &UStack_1e8,(MethodInfo *)0x0);
                      pBVar30 = pBStack_1b8;
                      goto LAB_1806c73c0;
                    }
LAB_1806c8488:
                    FUN_1802b5710();
                  }
                  FUN_1802b5710();
LAB_1806c8492:
                  FUN_1802b5710();
                  FUN_1802b1490();
LAB_1806c849e:
                  FUN_1802b5700();
LAB_1806c84a3:
                  FUN_1802b5710();
LAB_1806c84a8:
                  FUN_1802b5710();
LAB_1806c84ad:
                  FUN_1802b5710();
                  FUN_1802b1490();
LAB_1806c84b9:
                  FUN_1802b5700();
LAB_1806c84be:
                  FUN_1802b5710();
LAB_1806c84c3:
                  FUN_1802b5710();
LAB_1806c84c8:
                  FUN_1802b5710();
                  FUN_1802b1490();
                  pcVar12 = (code *)swi(3);
                  (*pcVar12)();
                  return;
                }
                pUVar4 = (__this->fields).ColorizedParticles;
                if (pUVar4 == (UnityEngine_ParticleSystemRenderer_array *)0x0) {
LAB_1806c8479:
                  FUN_1802b5710();
LAB_1806c847e:
                  FUN_1802b5700();
LAB_1806c8483:
                  FUN_1802b5710();
                  goto LAB_1806c8488;
                }
                uVar15 = uVar25 - *(int *)&((pBVar30->fields).BallMeshes)->max_length;
                if (*(uint *)&pUVar4->max_length <= uVar15) {
                  FUN_1802b5700();
LAB_1806c8447:
                  FUN_1802b5700();
LAB_1806c844c:
                  FUN_1802b5700();
LAB_1806c8451:
                  FUN_1802b5710();
LAB_1806c8456:
                  FUN_1802b5710();
LAB_1806c845b:
                  FUN_1802b5710();
LAB_1806c8460:
                  FUN_1802b5710();
LAB_1806c8465:
                  FUN_1802b5710();
LAB_1806c846a:
                  FUN_1802b5710();
LAB_1806c846f:
                  FUN_1802b5710();
LAB_1806c8474:
                  FUN_1802b5710();
                  goto LAB_1806c8479;
                }
                if ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar15] ==
                    (UnityEngine_Renderer_o *)0x0) goto LAB_1806c8474;
                pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                                    ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar15],
                                     (MethodInfo *)0x0);
                HStack_128.fields.BaseColor.fields.g = fStack_bc;
                HStack_128.fields.BaseColor.fields.r = fStack_c0;
                HStack_128.fields.BaseColor.fields.b = fStack_b8;
                HStack_128.fields.BaseColor.fields.a = (float)uStack_b4;
                HStack_128.fields.Intensity = pIStack_1c0._0_4_;
                pUVar18 = HDRColor__ToColor(aUStack_78,&HStack_128,(MethodInfo *)0x0);
                if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c846f;
                UStack_1e8.fields.r = (pUVar18->fields).r;
                UStack_1e8.fields.g = (pUVar18->fields).g;
                UStack_1e8.fields.b = (pUVar18->fields).b;
                UStack_1e8.fields.a = (pUVar18->fields).a;
                UnityEngine_Material__SetColor
                          (pUVar17,(System_String_o *)
                                   CONCAT44(UStack_178.fields.g,UStack_178.fields.r),&UStack_1e8,
                           (MethodInfo *)0x0);
                pUVar4 = (__this->fields).ColorizedParticles;
                pUVar3 = (__this->fields).BallMeshes;
                if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c846a;
                if (pUVar4 == (UnityEngine_ParticleSystemRenderer_array *)0x0) goto LAB_1806c8465;
                uVar15 = uVar25 - *(int *)&pUVar3->max_length;
                if (*(uint *)&pUVar4->max_length <= uVar15) goto LAB_1806c8447;
                pUVar6 = pUVar4->m_Items[(int)uVar15];
                if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c8460;
                if (pUVar4 == (UnityEngine_ParticleSystemRenderer_array *)0x0) goto LAB_1806c845b;
                uVar15 = uVar25 - *(int *)&pUVar3->max_length;
                if (*(uint *)&pUVar4->max_length <= uVar15) goto LAB_1806c844c;
                if ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar15] ==
                    (UnityEngine_Renderer_o *)0x0) goto LAB_1806c8456;
                pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                                    ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar15],
                                     (MethodInfo *)0x0);
                if (pUVar6 == (UnityEngine_ParticleSystemRenderer_o *)0x0) goto LAB_1806c8451;
                UnityEngine_ParticleSystemRenderer__set_trailMaterial
                          (pUVar6,pUVar17,(MethodInfo *)0x0);
                pBVar30 = pBStack_1b8;
              } while( true );
            }
          }
        }
        goto LAB_1806c84d4;
      }
      __this_00 = HeroInst__GetColorInfo(h,(MethodInfo *)0x0);
      uVar15 = uVar25;
      pHStack_1d8 = __this_00;
      while ((pUVar3 = (__this->fields).BallMeshes, pUVar3 != (UnityEngine_MeshRenderer_array *)0x0
             && (pUVar4 = (__this->fields).ColorizedParticles,
                pUVar4 != (UnityEngine_ParticleSystemRenderer_array *)0x0))) {
        if (*(int *)&pUVar4->max_length + *(int *)&pUVar3->max_length <= (int)uVar15)
        goto LAB_1806c7eb7;
        if ((inInf == (HeroInfo_o *)0x0) ||
           (pSVar5 = (inInf->fields).DefaultMatColors,
           pSVar5 == (System_Collections_Generic_Dictionary_string__HDRColor__array *)0x0)) break;
        if (*(uint *)&pSVar5->max_length <= uVar15) goto LAB_1806c8582;
        if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5->m_Items[(int)uVar15] ==
            (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) break;
        System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_c8,
                   (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                   pSVar5->m_Items[(int)uVar15],
                   (MethodInfo_F62A30 *)
                   Method_System_Collections_Generic_Dictionary<string,_HDRColor>_GetEnumerator__);
        auStack_100._4_4_ = auStack_c8._4_4_;
        auStack_100._0_4_ = auStack_c8._0_4_;
        fStack_f8 = fStack_c0;
        fStack_f4 = fStack_bc;
        auStack_f0._4_4_ = uStack_b4;
        auStack_f0._0_4_ = fStack_b8;
        fStack_e8 = fStack_b0;
        fStack_e4 = fStack_ac;
        auStack_e0._4_4_ = fStack_a4;
        auStack_e0._0_4_ = fStack_a8;
        fStack_d8 = fStack_a0;
        fStack_d4 = fStack_9c;
        uStack_d0._0_4_ = (float)uStack_98;
        uStack_d0._4_4_ = uStack_98._4_4_;
        pIStack_1c8 = (Il2CppClass *)0x0;
        pIStack_1c0 = (Il2CppObject *)auStack_100;
        while (bVar14 = System_Collections_Generic_Dictionary_Enumerator<object,_HDRColor>__MoveNext
                                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                    *)auStack_100,
                                   (MethodInfo_10E4770 *)
                                   Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_MoveNext__
                                  ), bVar14) {
          UStack_1e8.fields.r = (float)auStack_f0._0_4_;
          UStack_1e8.fields.g = (float)auStack_f0._4_4_;
          UStack_1e8.fields.b = fStack_e8;
          UStack_1e8.fields.a = fStack_e4;
          auStack_168._0_4_ = auStack_f0._0_4_;
          auStack_168._4_4_ = auStack_f0._4_4_;
          fStack_160 = fStack_e8;
          fStack_15c = fStack_e4;
          UStack_178.fields.r = (float)auStack_e0._0_4_;
          UStack_178.fields.g = (float)auStack_e0._4_4_;
          UStack_178.fields.b = fStack_d8;
          UStack_178.fields.a = fStack_d4;
          fStack_158 = (float)auStack_e0._0_4_;
          fStack_154 = (float)auStack_e0._4_4_;
          fStack_150 = fStack_d8;
          fStack_14c = fStack_d4;
          pUVar3 = (__this->fields).BallMeshes;
          if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c853a;
          if ((int)uVar15 < *(int *)&pUVar3->max_length) {
            pUVar3 = (pBVar30->fields).BallMeshes;
            if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c8535;
            if (*(uint *)&pUVar3->max_length <= uVar15) goto LAB_1806c8521;
            if ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar15] ==
                (UnityEngine_Renderer_o *)0x0) goto LAB_1806c8530;
            pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                                ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar15],
                                 (MethodInfo *)0x0);
            if (__this_00 == (HeroInfo_o *)0x0) goto LAB_1806c852b;
            auStack_c8._0_4_ = fStack_160;
            auStack_c8._4_4_ = fStack_15c;
            fStack_c0 = fStack_158;
            fStack_bc = fStack_154;
            fStack_b8 = UStack_178.fields.b;
            pUVar18 = HeroInfo__GetVFXColorMapping
                                (aUStack_78,__this_00,inInf,(HDRColor_o *)auStack_c8,
                                 (MethodInfo *)0x0);
            if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c8526;
            UStack_178.fields.r = (pUVar18->fields).r;
            UStack_178.fields.g = (pUVar18->fields).g;
            UStack_178.fields.b = (pUVar18->fields).b;
            UStack_178.fields.a = (pUVar18->fields).a;
            UnityEngine_Material__SetColor
                      (pUVar17,(System_String_o *)CONCAT44(UStack_1e8.fields.g,UStack_1e8.fields.r),
                       &UStack_178,(MethodInfo *)0x0);
            pBVar30 = pBStack_1b8;
          }
          else {
            pUVar4 = (__this->fields).ColorizedParticles;
            if (pUVar4 == (UnityEngine_ParticleSystemRenderer_array *)0x0) goto LAB_1806c851c;
            uVar16 = uVar15 - *(int *)&((pBVar30->fields).BallMeshes)->max_length;
            if (*(uint *)&pUVar4->max_length <= uVar16) goto LAB_1806c84e0;
            if ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar16] ==
                (UnityEngine_Renderer_o *)0x0) goto LAB_1806c8517;
            pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                                ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar16],
                                 (MethodInfo *)0x0);
            if (__this_00 == (HeroInfo_o *)0x0) goto LAB_1806c8512;
            auStack_c8._0_4_ = fStack_160;
            auStack_c8._4_4_ = fStack_15c;
            fStack_c0 = fStack_158;
            fStack_bc = fStack_154;
            fStack_b8 = UStack_178.fields.b;
            pUVar18 = HeroInfo__GetVFXColorMapping
                                ((UnityEngine_Color_o *)&UStack_88,__this_00,inInf,
                                 (HDRColor_o *)auStack_c8,(MethodInfo *)0x0);
            if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c850d;
            UStack_178.fields.r = (pUVar18->fields).r;
            UStack_178.fields.g = (pUVar18->fields).g;
            UStack_178.fields.b = (pUVar18->fields).b;
            UStack_178.fields.a = (pUVar18->fields).a;
            UnityEngine_Material__SetColor
                      (pUVar17,(System_String_o *)CONCAT44(UStack_1e8.fields.g,UStack_1e8.fields.r),
                       &UStack_178,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).ColorizedParticles;
            pUVar3 = (__this->fields).BallMeshes;
            if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c8508;
            if (pUVar4 == (UnityEngine_ParticleSystemRenderer_array *)0x0) goto LAB_1806c8503;
            uVar16 = uVar15 - *(int *)&pUVar3->max_length;
            if (*(uint *)&pUVar4->max_length <= uVar16) goto LAB_1806c84e5;
            pUVar6 = pUVar4->m_Items[(int)uVar16];
            if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c84fe;
            if (pUVar4 == (UnityEngine_ParticleSystemRenderer_array *)0x0) goto LAB_1806c84f9;
            uVar16 = uVar15 - *(int *)&pUVar3->max_length;
            if (*(uint *)&pUVar4->max_length <= uVar16) goto LAB_1806c84ea;
            if ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar16] ==
                (UnityEngine_Renderer_o *)0x0) goto LAB_1806c84f4;
            pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                                ((UnityEngine_Renderer_o *)pUVar4->m_Items[(int)uVar16],
                                 (MethodInfo *)0x0);
            if (pUVar6 == (UnityEngine_ParticleSystemRenderer_o *)0x0) goto LAB_1806c84ef;
            UnityEngine_ParticleSystemRenderer__set_trailMaterial(pUVar6,pUVar17,(MethodInfo *)0x0);
            pBVar30 = pBStack_1b8;
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_100,
                            Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_Dispose__
                           );
        uVar15 = uVar15 + 1;
      }
    }
  }
LAB_1806c84d4:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
LAB_1806c7647:
  uVar25 = 0;
  pUVar3 = (__this->fields).TexturedMeshes;
  if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c84d4;
  if (*(int *)&pUVar3->max_length <= (int)uVar15) goto LAB_1806c77c2;
  if ((inInf == (HeroInfo_o *)0x0) ||
     (pSVar7 = (inInf->fields).DefaultMatTextures,
     pSVar7 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0))
  goto LAB_1806c84d4;
  if (*(uint *)&pSVar7->max_length <= uVar15) goto LAB_1806c8582;
  if ((System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar15] ==
      (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1806c84d4;
  System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_168,
             (System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar15],
             (MethodInfo_F73A50 *)
             Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
  auStack_1a8._4_4_ = auStack_168._4_4_;
  auStack_1a8._0_4_ = auStack_168._0_4_;
  fStack_1a0 = fStack_160;
  fStack_19c = fStack_15c;
  auStack_198._4_4_ = fStack_154;
  auStack_198._0_4_ = fStack_158;
  fStack_190 = fStack_150;
  fStack_18c = fStack_14c;
  uStack_188._4_4_ = fStack_144;
  uStack_188._0_4_ = (int32_t)fStack_148;
  pHStack_1d8 = (HeroInfo_o *)0x0;
  pIStack_1d0 = (Il2CppObject *)auStack_1a8;
  while (bVar14 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_1a8,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                            ), bVar14) {
    UStack_1e8.fields.r = (float)auStack_198._0_4_;
    UStack_1e8.fields.g = (float)auStack_198._4_4_;
    UStack_1e8.fields.b = fStack_190;
    UStack_1e8.fields.a = fStack_18c;
    pUVar3 = (__this->fields).TexturedMeshes;
    if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c84ad;
    if (*(uint *)&pUVar3->max_length <= uVar15) goto LAB_1806c849e;
    if ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar15] == (UnityEngine_Renderer_o *)0x0)
    goto LAB_1806c84a8;
    pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                        ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar15],(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c84a3;
    UnityEngine_Material__SetTexture
              (pUVar17,(System_String_o *)CONCAT44(UStack_1e8.fields.g,UStack_1e8.fields.r),
               (UnityEngine_Texture_o *)CONCAT44(UStack_1e8.fields.a,UStack_1e8.fields.b),
               (MethodInfo *)0x0);
  }
  Mathk__Log__ICF1633((Il2CppObject *)auStack_1a8,
                      Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                     );
  uVar15 = uVar15 + 1;
  goto LAB_1806c7647;
LAB_1806c77c2:
  uVar27 = 0;
  pUVar23 = (__this->fields).TexturedTrails;
  if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c84d4;
  if (*(int *)&pUVar23->max_length <= (int)uVar25) {
    pUVar20 = (__this->fields).Particles;
    if (pUVar20 != (UnityEngine_ParticleSystem_array *)0x0) {
      lVar24 = 0x20;
      lVar29 = 0x20;
      uVar26 = uVar27;
      uVar28 = uVar27;
      goto LAB_1806c7966;
    }
    goto LAB_1806c84d4;
  }
  if ((inInf == (HeroInfo_o *)0x0) ||
     (pSVar7 = (inInf->fields).DefaultTrailTextures,
     pSVar7 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0))
  goto LAB_1806c84d4;
  if (*(uint *)&pSVar7->max_length <= uVar25) goto LAB_1806c8582;
  if ((System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar25] ==
      (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1806c84d4;
  System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_168,
             (System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar25],
             (MethodInfo_F73A50 *)
             Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
  auStack_1a8._4_4_ = auStack_168._4_4_;
  auStack_1a8._0_4_ = auStack_168._0_4_;
  fStack_1a0 = fStack_160;
  fStack_19c = fStack_15c;
  auStack_198._4_4_ = fStack_154;
  auStack_198._0_4_ = fStack_158;
  fStack_190 = fStack_150;
  fStack_18c = fStack_14c;
  uStack_188._4_4_ = fStack_144;
  uStack_188._0_4_ = (int32_t)fStack_148;
  pHStack_1d8 = (HeroInfo_o *)0x0;
  pIStack_1d0 = (Il2CppObject *)auStack_1a8;
  while (bVar14 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_1a8,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                            ), bVar14) {
    UStack_1e8.fields.r = (float)auStack_198._0_4_;
    UStack_1e8.fields.g = (float)auStack_198._4_4_;
    UStack_1e8.fields.b = fStack_190;
    UStack_1e8.fields.a = fStack_18c;
    pUVar23 = (__this->fields).TexturedTrails;
    if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c84c8;
    if (*(uint *)&pUVar23->max_length <= uVar25) goto LAB_1806c84b9;
    if ((UnityEngine_Renderer_o *)pUVar23->m_Items[(int)uVar25] == (UnityEngine_Renderer_o *)0x0)
    goto LAB_1806c84c3;
    pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                        ((UnityEngine_Renderer_o *)pUVar23->m_Items[(int)uVar25],(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c84be;
    UnityEngine_Material__SetTexture
              (pUVar17,(System_String_o *)CONCAT44(UStack_1e8.fields.g,UStack_1e8.fields.r),
               (UnityEngine_Texture_o *)CONCAT44(UStack_1e8.fields.a,UStack_1e8.fields.b),
               (MethodInfo *)0x0);
  }
  Mathk__Log__ICF1633((Il2CppObject *)auStack_1a8,
                      Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                     );
  uVar25 = uVar25 + 1;
  goto LAB_1806c77c2;
LAB_1806c7966:
  uVar25 = (uint)uVar26;
  if (*(int *)&pUVar20->max_length <= (int)uVar25) {
    pUVar23 = (__this->fields).Trails;
    if (pUVar23 != (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c7a50;
    goto LAB_1806c84d4;
  }
  pUVar20 = (__this->fields).Particles;
  if (pUVar20 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c84d4;
  if (*(uint *)&pUVar20->max_length <= uVar25) goto LAB_1806c8582;
  pUVar8 = *(UnityEngine_ParticleSystem_o **)((longlong)pUVar20->m_Items + lVar29 + -0x20);
  if (((pUVar8 == (UnityEngine_ParticleSystem_o *)0x0) ||
      (UStack_110 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar8,(MethodInfo *)0x0),
      inInf == (HeroInfo_o *)0x0)) ||
     (pUVar9 = (inInf->fields).DefaultParticleColor,
     pUVar9 == (UnityEngine_ParticleSystem_MinMaxGradient_array *)0x0)) goto LAB_1806c84d4;
  if (*(uint *)&pUVar9->max_length <= uVar25) goto LAB_1806c8582;
  pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].fields.m_Mode + uVar28);
  auStack_168._0_4_ = *pfVar1;
  auStack_168._4_4_ = pfVar1[1];
  fStack_160 = pfVar1[2];
  fStack_15c = pfVar1[3];
  pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].fields.m_GradientMax + uVar28);
  fStack_158 = *pfVar1;
  fStack_154 = pfVar1[1];
  fStack_150 = pfVar1[2];
  fStack_14c = pfVar1[3];
  pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].fields.m_ColorMin.fields.b + uVar28);
  fStack_148 = *pfVar1;
  fStack_144 = pfVar1[1];
  fStack_140 = pfVar1[2];
  fStack_13c = pfVar1[3];
  uStack_138 = *(undefined8 *)((longlong)&pUVar9->m_Items[0].fields.m_ColorMax.fields.b + uVar28);
  UnityEngine_ParticleSystem_MainModule__set_startColor
            ((UnityEngine_ParticleSystem_MainModule_o)&UStack_110,
             (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_168,(MethodInfo *)0x0);
  uVar26 = (ulonglong)(uVar25 + 1);
  lVar29 = lVar29 + 8;
  uVar28 = uVar28 + 0x38;
  pUVar20 = (__this->fields).Particles;
  if (pUVar20 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c84d4;
  goto LAB_1806c7966;
LAB_1806c7a50:
  uVar25 = (uint)uVar27;
  if (*(int *)&pUVar23->max_length <= (int)uVar25) goto LAB_1806c8424;
  pUVar23 = (__this->fields).Trails;
  if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c84d4;
  if (*(uint *)&pUVar23->max_length <= uVar25) goto LAB_1806c8582;
  pUVar10 = *(UnityEngine_Renderer_o **)((longlong)pUVar23->m_Items + lVar24 + -0x20);
  if (((pUVar10 == (UnityEngine_Renderer_o *)0x0) ||
      (pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar10,(MethodInfo *)0x0),
      inInf == (HeroInfo_o *)0x0)) ||
     (pHVar11 = (inInf->fields).DefaultTrailColor, pHVar11 == (HDRColor_array *)0x0))
  goto LAB_1806c84d4;
  if (*(uint *)&pHVar11->max_length <= uVar25) {
    FUN_1802b5700();
LAB_1806c84e0:
    FUN_1802b5700();
LAB_1806c84e5:
    FUN_1802b5700();
LAB_1806c84ea:
    FUN_1802b5700();
LAB_1806c84ef:
    FUN_1802b5710();
LAB_1806c84f4:
    FUN_1802b5710();
LAB_1806c84f9:
    FUN_1802b5710();
LAB_1806c84fe:
    FUN_1802b5710();
LAB_1806c8503:
    FUN_1802b5710();
LAB_1806c8508:
    FUN_1802b5710();
LAB_1806c850d:
    FUN_1802b5710();
LAB_1806c8512:
    FUN_1802b5710();
LAB_1806c8517:
    FUN_1802b5710();
LAB_1806c851c:
    FUN_1802b5710();
LAB_1806c8521:
    FUN_1802b5700();
LAB_1806c8526:
    FUN_1802b5710();
LAB_1806c852b:
    FUN_1802b5710();
LAB_1806c8530:
    FUN_1802b5710();
LAB_1806c8535:
    FUN_1802b5710();
LAB_1806c853a:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_1806c8546:
    FUN_1802b5700();
LAB_1806c854b:
    FUN_1802b5710();
LAB_1806c8550:
    FUN_1802b5710();
LAB_1806c8555:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_1806c8561:
    FUN_1802b5700();
LAB_1806c8566:
    FUN_1802b5710();
LAB_1806c856b:
    FUN_1802b5710();
LAB_1806c8570:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  }
  pUVar18 = HDRColor__ToColor((UnityEngine_Color_o *)&UStack_88,pHVar11->m_Items + (int)uVar25,
                              (MethodInfo *)0x0);
  if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c84d4;
  UStack_1e8.fields.r = (pUVar18->fields).r;
  UStack_1e8.fields.g = (pUVar18->fields).g;
  UStack_1e8.fields.b = (pUVar18->fields).b;
  UStack_1e8.fields.a = (pUVar18->fields).a;
  UnityEngine_Material__set_color(pUVar17,&UStack_1e8,(MethodInfo *)0x0);
  uVar27 = (ulonglong)(uVar25 + 1);
  lVar24 = lVar24 + 8;
  pUVar23 = (__this->fields).Trails;
  if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c84d4;
  goto LAB_1806c7a50;
LAB_1806c75ee:
  Mathk__Log__ICF1633((Il2CppObject *)auStack_100,
                      Method_System_Collections_Generic_Dictionary_Enumerator<string,_HDRColor>_Dispose__
                     );
  uVar25 = uVar25 + 1;
  goto LAB_1806c72de;
LAB_1806c7eb7:
  uVar15 = 0;
  pUVar3 = (__this->fields).TexturedMeshes;
  if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c84d4;
  if (*(int *)&pUVar3->max_length <= (int)uVar25) goto LAB_1806c8045;
  if ((inInf == (HeroInfo_o *)0x0) ||
     (pSVar7 = (inInf->fields).DefaultMatTextures,
     pSVar7 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0))
  goto LAB_1806c84d4;
  if (*(uint *)&pSVar7->max_length <= uVar25) goto LAB_1806c8582;
  if ((System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar25] ==
      (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1806c84d4;
  System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_168,
             (System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar25],
             (MethodInfo_F73A50 *)
             Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
  auStack_1a8._4_4_ = auStack_168._4_4_;
  auStack_1a8._0_4_ = auStack_168._0_4_;
  fStack_1a0 = fStack_160;
  fStack_19c = fStack_15c;
  auStack_198._4_4_ = fStack_154;
  auStack_198._0_4_ = fStack_158;
  fStack_190 = fStack_150;
  fStack_18c = fStack_14c;
  uStack_188._4_4_ = fStack_144;
  uStack_188._0_4_ = (int32_t)fStack_148;
  pIStack_1c8 = (Il2CppClass *)0x0;
  pIStack_1c0 = (Il2CppObject *)auStack_1a8;
  while (bVar14 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_1a8,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                            ), bVar14) {
    UStack_1e8.fields.r = (float)auStack_198._0_4_;
    UStack_1e8.fields.g = (float)auStack_198._4_4_;
    UStack_1e8.fields.b = fStack_190;
    UStack_1e8.fields.a = fStack_18c;
    pUVar3 = (__this->fields).TexturedMeshes;
    if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c8555;
    if (*(uint *)&pUVar3->max_length <= uVar25) goto LAB_1806c8546;
    if ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar25] == (UnityEngine_Renderer_o *)0x0)
    goto LAB_1806c8550;
    pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                        ((UnityEngine_Renderer_o *)pUVar3->m_Items[(int)uVar25],(MethodInfo *)0x0);
    pSVar13 = (System_String_o *)CONCAT44(UStack_1e8.fields.g,UStack_1e8.fields.r);
    pUVar19 = (UnityEngine_Texture_o *)HeroInst__GetBallMeshTex(h,uVar25,pSVar13,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c854b;
    UnityEngine_Material__SetTexture(pUVar17,pSVar13,pUVar19,(MethodInfo *)0x0);
  }
  Mathk__Log__ICF1633((Il2CppObject *)auStack_1a8,
                      Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                     );
  uVar25 = uVar25 + 1;
  goto LAB_1806c7eb7;
LAB_1806c8045:
  uVar27 = 0;
  pUVar23 = (__this->fields).TexturedTrails;
  if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c84d4;
  if (*(int *)&pUVar23->max_length <= (int)uVar15) {
    pUVar20 = (__this->fields).Particles;
    if (pUVar20 != (UnityEngine_ParticleSystem_array *)0x0) {
      lVar24 = 0x20;
      lVar29 = 0x20;
      uVar26 = uVar27;
      goto LAB_1806c81f3;
    }
    goto LAB_1806c84d4;
  }
  if ((inInf == (HeroInfo_o *)0x0) ||
     (pSVar7 = (inInf->fields).DefaultTrailTextures,
     pSVar7 == (System_Collections_Generic_Dictionary_string__Texture2D__array *)0x0))
  goto LAB_1806c84d4;
  if (*(uint *)&pSVar7->max_length <= uVar15) goto LAB_1806c8582;
  if ((System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar15] ==
      (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1806c84d4;
  System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_168,
             (System_Collections_Generic_Dictionary_int__long__o *)pSVar7->m_Items[(int)uVar15],
             (MethodInfo_F73A50 *)
             Method_System_Collections_Generic_Dictionary<string,_Texture2D>_GetEnumerator__);
  auStack_1a8._4_4_ = auStack_168._4_4_;
  auStack_1a8._0_4_ = auStack_168._0_4_;
  fStack_1a0 = fStack_160;
  fStack_19c = fStack_15c;
  auStack_198._4_4_ = fStack_154;
  auStack_198._0_4_ = fStack_158;
  fStack_190 = fStack_150;
  fStack_18c = fStack_14c;
  uStack_188._4_4_ = fStack_144;
  uStack_188._0_4_ = (int32_t)fStack_148;
  pIStack_1c8 = (Il2CppClass *)0x0;
  pIStack_1c0 = (Il2CppObject *)auStack_1a8;
  while (bVar14 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                             auStack_1a8,
                             (MethodInfo_10E5DB0 *)
                             Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_MoveNext__
                            ), bVar14) {
    UStack_1e8.fields.r = (float)auStack_198._0_4_;
    UStack_1e8.fields.g = (float)auStack_198._4_4_;
    UStack_1e8.fields.b = fStack_190;
    UStack_1e8.fields.a = fStack_18c;
    pUVar23 = (__this->fields).TexturedTrails;
    if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c8570;
    if (*(uint *)&pUVar23->max_length <= uVar15) goto LAB_1806c8561;
    if ((UnityEngine_Renderer_o *)pUVar23->m_Items[(int)uVar15] == (UnityEngine_Renderer_o *)0x0)
    goto LAB_1806c856b;
    pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2
                        ((UnityEngine_Renderer_o *)pUVar23->m_Items[(int)uVar15],(MethodInfo *)0x0);
    pSVar13 = (System_String_o *)CONCAT44(UStack_1e8.fields.g,UStack_1e8.fields.r);
    pUVar19 = (UnityEngine_Texture_o *)HeroInst__GetBallTrailTex(h,uVar15,pSVar13,(MethodInfo *)0x0)
    ;
    if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c8566;
    UnityEngine_Material__SetTexture(pUVar17,pSVar13,pUVar19,(MethodInfo *)0x0);
  }
  Mathk__Log__ICF1633((Il2CppObject *)auStack_1a8,
                      Method_System_Collections_Generic_Dictionary_Enumerator<string,_Texture2D>_Dispose__
                     );
  uVar15 = uVar15 + 1;
  goto LAB_1806c8045;
LAB_1806c81f3:
  uVar25 = (uint)uVar26;
  if (*(int *)&pUVar20->max_length <= (int)uVar25) {
    pUVar23 = (__this->fields).Trails;
    uVar26 = uVar27;
    if (pUVar23 != (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c8340;
    goto LAB_1806c84d4;
  }
  pUVar20 = (__this->fields).Particles;
  if (pUVar20 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c84d4;
  if (*(uint *)&pUVar20->max_length <= uVar25) goto LAB_1806c8582;
  pUVar8 = *(UnityEngine_ParticleSystem_o **)((longlong)pUVar20->m_Items + lVar29 + -0x20);
  if (((pUVar8 == (UnityEngine_ParticleSystem_o *)0x0) ||
      (UStack_108 = UnityEngine_ParticleSystem__get_main__ICF28(pUVar8,(MethodInfo *)0x0),
      inInf == (HeroInfo_o *)0x0)) ||
     (pUVar9 = (inInf->fields).DefaultParticleColor,
     pUVar9 == (UnityEngine_ParticleSystem_MinMaxGradient_array *)0x0)) goto LAB_1806c84d4;
  if (*(uint *)&pUVar9->max_length <= uVar25) {
    FUN_1802b5700();
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  }
  pUVar21 = UnityEngine_TextCore_Glyph__get_glyphRect__ICF2
                      (&UStack_88,(UnityEngine_TextCore_Glyph_o *)(pUVar9->m_Items + (int)uVar25),
                       (MethodInfo *)0x0);
  if (__this_00 == (HeroInfo_o *)0x0) goto LAB_1806c84d4;
  UStack_1e8.fields.r = (float)(pUVar21->fields).m_X;
  UStack_1e8.fields.g = (float)(pUVar21->fields).m_Y;
  UStack_1e8.fields.b = (float)(pUVar21->fields).m_Width;
  UStack_1e8.fields.a = (float)(pUVar21->fields).m_Height;
  pUVar18 = HeroInfo__GetVFXColorMapping(aUStack_78,__this_00,inInf,&UStack_1e8,(MethodInfo *)0x0);
  UStack_1e8.fields.r = (pUVar18->fields).r;
  UStack_1e8.fields.g = (pUVar18->fields).g;
  UStack_1e8.fields.b = (pUVar18->fields).b;
  UStack_1e8.fields.a = (pUVar18->fields).a;
  pUVar22 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit
                      ((UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_c8,&UStack_1e8,
                       (MethodInfo *)0x0);
  auStack_168._0_4_ = (pUVar22->fields).m_Mode;
  auStack_168._4_4_ = *(undefined4 *)&(pUVar22->fields).field_0x4;
  fStack_160 = *(float *)&(pUVar22->fields).m_GradientMin;
  fStack_15c = *(float *)((longlong)&(pUVar22->fields).m_GradientMin + 4);
  fStack_158 = *(float *)&(pUVar22->fields).m_GradientMax;
  fStack_154 = *(float *)((longlong)&(pUVar22->fields).m_GradientMax + 4);
  fStack_150 = (pUVar22->fields).m_ColorMin.fields.r;
  fStack_14c = (pUVar22->fields).m_ColorMin.fields.g;
  fStack_148 = (pUVar22->fields).m_ColorMin.fields.b;
  fStack_144 = (pUVar22->fields).m_ColorMin.fields.a;
  fStack_140 = (pUVar22->fields).m_ColorMax.fields.r;
  fStack_13c = (pUVar22->fields).m_ColorMax.fields.g;
  uStack_138._0_4_ = (pUVar22->fields).m_ColorMax.fields.b;
  uStack_138._4_4_ = (pUVar22->fields).m_ColorMax.fields.a;
  UnityEngine_ParticleSystem_MainModule__set_startColor
            ((UnityEngine_ParticleSystem_MainModule_o)&UStack_108,
             (UnityEngine_ParticleSystem_MinMaxGradient_o *)auStack_168,(MethodInfo *)0x0);
  uVar26 = (ulonglong)(uVar25 + 1);
  lVar29 = lVar29 + 8;
  pUVar20 = (__this->fields).Particles;
  if (pUVar20 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c84d4;
  goto LAB_1806c81f3;
LAB_1806c8340:
  uVar25 = (uint)uVar27;
  if (*(int *)&pUVar23->max_length <= (int)uVar25) {
LAB_1806c8424:
    BallVFXController__InitInternal(__this,(MethodInfo *)0x0);
    return;
  }
  pUVar23 = (__this->fields).Trails;
  if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c84d4;
  if (*(uint *)&pUVar23->max_length <= uVar25) {
LAB_1806c8582:
    FUN_1802b5700();
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  }
  pUVar10 = *(UnityEngine_Renderer_o **)((longlong)pUVar23->m_Items + lVar24 + -0x20);
  if (((pUVar10 == (UnityEngine_Renderer_o *)0x0) ||
      (pUVar17 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar10,(MethodInfo *)0x0),
      inInf == (HeroInfo_o *)0x0)) ||
     (pHVar11 = (inInf->fields).DefaultTrailColor, pHVar11 == (HDRColor_array *)0x0))
  goto LAB_1806c84d4;
  if (*(uint *)&pHVar11->max_length <= uVar25) goto LAB_1806c8582;
  if (__this_00 == (HeroInfo_o *)0x0) goto LAB_1806c84d4;
  pfVar1 = (float *)((longlong)&pHVar11->m_Items[0].fields.BaseColor.fields.r + uVar26);
  auStack_c8._0_4_ = *pfVar1;
  auStack_c8._4_4_ = pfVar1[1];
  fStack_c0 = pfVar1[2];
  fStack_bc = pfVar1[3];
  fStack_b8 = *(float *)((longlong)&pHVar11->m_Items[0].fields.Intensity + uVar26);
  pUVar18 = HeroInfo__GetVFXColorMapping
                      ((UnityEngine_Color_o *)&UStack_88,__this_00,inInf,(HDRColor_o *)auStack_c8,
                       (MethodInfo *)0x0);
  if (pUVar17 == (UnityEngine_Material_o *)0x0) goto LAB_1806c84d4;
  UStack_1e8.fields.r = (pUVar18->fields).r;
  UStack_1e8.fields.g = (pUVar18->fields).g;
  UStack_1e8.fields.b = (pUVar18->fields).b;
  UStack_1e8.fields.a = (pUVar18->fields).a;
  UnityEngine_Material__set_color(pUVar17,&UStack_1e8,(MethodInfo *)0x0);
  uVar27 = (ulonglong)(uVar25 + 1);
  lVar24 = lVar24 + 8;
  pUVar23 = (__this->fields).Trails;
  uVar26 = uVar26 + 0x14;
  if (pUVar23 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c84d4;
  goto LAB_1806c8340;
}

/* ==================== BallVFXController :: public void DetachAndRemove(bool doRemove) { } | RVA 0x6C6540 | VA 0x1806C6540 | Ghidra 函数: BallVFXController$$DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__DetachAndRemove
               (BallVFXController_o *__this,bool doRemove,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  Il2CppObject *msg;
  
  if (DAT_1834432d0 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834432d0 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2
              (__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    if (DAT_1834432d1 == '\0') {
      FUN_1802b54c0(&BallVFXController_<_DetachAndRemove>d__16_TypeInfo);
      DAT_1834432d1 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(BallVFXController_<_DetachAndRemove>d__16_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(bool *)&msg[2].klass = doRemove;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallVFXController :: public IEnumerator<float> _DetachAndRemove(bool doRemove) { } | RVA 0x6C8740 | VA 0x1806C8740 | Ghidra 函数: BallVFXController$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallVFXController___DetachAndRemove(BallVFXController_o *__this,bool doRemove,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432d1 == '\0') {
    FUN_1802b54c0(&BallVFXController_<_DetachAndRemove>d__16_TypeInfo);
    DAT_1834432d1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallVFXController_<_DetachAndRemove>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = doRemove;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BallVFXController :: public void SetNonTrailActive(bool isActive) { } | RVA 0x6C8590 | VA 0x1806C8590 | Ghidra 函数: BallVFXController$$SetNonTrailActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__SetNonTrailActive
               (BallVFXController_o *__this,bool isActive,MethodInfo *method)

{
  UnityEngine_Component_o *pUVar1;
  BabyParticleEmitter_o *pBVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_MeshRenderer_array *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_ParticleSystem_array *pUVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  
  if (DAT_1834432d2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834432d2 = '\x01';
  }
  pUVar5 = (__this->fields).BallMeshes;
  uVar9 = 0;
  uVar8 = 0;
  if (pUVar5 != (UnityEngine_MeshRenderer_array *)0x0) {
    lVar10 = 0x20;
    lVar11 = 0x20;
    while ((int)uVar8 < *(int *)&pUVar5->max_length) {
      pUVar5 = (__this->fields).BallMeshes;
      if (pUVar5 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c872b;
      if (*(uint *)&pUVar5->max_length <= uVar8) goto LAB_1806c8731;
      pUVar1 = *(UnityEngine_Component_o **)((longlong)pUVar5->m_Items + lVar11 + -0x20);
      if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
         (pUVar6 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
         pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c872b;
      UnityEngine_GameObject__SetActive(pUVar6,isActive,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).BallMeshes;
      uVar8 = uVar8 + 1;
      lVar11 = lVar11 + 8;
      if (pUVar5 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1806c872b;
    }
    pUVar7 = (__this->fields).Particles;
    if (pUVar7 != (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c8660;
  }
LAB_1806c872b:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
LAB_1806c8660:
  if (*(int *)&pUVar7->max_length <= (int)uVar9) {
    pBVar2 = (__this->fields).PartEmitter;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pBVar2 = (__this->fields).PartEmitter;
      if ((pBVar2 == (BabyParticleEmitter_o *)0x0) ||
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0),
         pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c872b;
      UnityEngine_GameObject__SetActive(pUVar6,isActive,(MethodInfo *)0x0);
    }
    return;
  }
  pUVar7 = (__this->fields).Particles;
  if (pUVar7 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c872b;
  if (*(uint *)&pUVar7->max_length <= uVar9) {
LAB_1806c8731:
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pUVar1 = *(UnityEngine_Component_o **)((longlong)pUVar7->m_Items + lVar10 + -0x20);
  if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
     (pUVar6 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0),
     pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c872b;
  UnityEngine_GameObject__SetActive(pUVar6,isActive,(MethodInfo *)0x0);
  pUVar7 = (__this->fields).Particles;
  uVar9 = uVar9 + 1;
  lVar10 = lVar10 + 8;
  if (pUVar7 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c872b;
  goto LAB_1806c8660;
}

/* ==================== BallVFXController :: public void OnGameSpeedChanged() { } | RVA 0x6C6A80 | VA 0x1806C6A80 | Ghidra 函数: BallVFXController$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__OnGameSpeedChanged(BallVFXController_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  UnityEngine_TrailRenderer_o *pUVar2;
  UnityEngine_ParticleSystem_array *pUVar3;
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar4;
  UnityEngine_TrailRenderer_array *pUVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  UnityEngine_ParticleSystem_MainModule_o UStackX_18;
  
  if (DAT_1834432d3 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432d3 = '\x01';
  }
  uVar6 = 0;
  UStackX_18.fields.m_ParticleSystem =
       (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    if ((pTVar1->fields)._gameSpeed <= 0.0) {
      return;
    }
    pUVar5 = (__this->fields).Trails;
    if ((__this->fields).IsBaby == false) {
      if (pUVar5 != (UnityEngine_TrailRenderer_array *)0x0) {
        lVar8 = 0x20;
        lVar9 = 0x20;
        uVar7 = uVar6;
        while( true ) {
          if (*(int *)&pUVar5->max_length <= (int)uVar7) {
            pUVar3 = (__this->fields).Particles;
            goto joined_r0x0001806c6b9b;
          }
          pUVar5 = (__this->fields).Trails;
          if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) break;
          if (*(uint *)&pUVar5->max_length <= uVar7) goto LAB_1806c6cbc;
          pTVar1 = TimeMgr_TypeInfo->static_fields->I;
          if ((pTVar1 == (TimeMgr_o *)0x0) ||
             (pUVar2 = *(UnityEngine_TrailRenderer_o **)((longlong)pUVar5->m_Items + lVar9 + -0x20),
             pUVar2 == (UnityEngine_TrailRenderer_o *)0x0)) break;
          UnityEngine_TrailRenderer__set_time
                    (pUVar2,0.3 / (pTVar1->fields)._gameSpeed,(MethodInfo *)0x0);
          pUVar5 = (__this->fields).Trails;
          uVar7 = uVar7 + 1;
          lVar9 = lVar9 + 8;
          if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) break;
        }
      }
    }
    else if (pUVar5 != (UnityEngine_TrailRenderer_array *)0x0) {
      lVar8 = 0x20;
      while( true ) {
        if (*(int *)&pUVar5->max_length <= (int)uVar6) {
          return;
        }
        pUVar5 = (__this->fields).Trails;
        if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) break;
        if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_1806c6cbc;
        pTVar1 = TimeMgr_TypeInfo->static_fields->I;
        if ((pTVar1 == (TimeMgr_o *)0x0) ||
           (pUVar2 = *(UnityEngine_TrailRenderer_o **)((longlong)pUVar5->m_Items + lVar8 + -0x20),
           pUVar2 == (UnityEngine_TrailRenderer_o *)0x0)) break;
        UnityEngine_TrailRenderer__set_time
                  (pUVar2,0.15 / (pTVar1->fields)._gameSpeed,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).Trails;
        uVar6 = uVar6 + 1;
        lVar8 = lVar8 + 8;
        if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) break;
      }
    }
  }
LAB_1806c6cb6:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
joined_r0x0001806c6b9b:
  if (pUVar3 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c6cb6;
  if (*(int *)&pUVar3->max_length <= (int)uVar6) {
    return;
  }
  pUVar3 = (__this->fields).Particles;
  if (pUVar3 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c6cb6;
  if (*(uint *)&pUVar3->max_length <= uVar6) {
LAB_1806c6cbc:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  __this_00 = *(UnityEngine_ParticleSystem_o **)((longlong)pUVar3->m_Items + lVar8 + -0x20);
  if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) goto LAB_1806c6cb6;
  UStackX_18 = UnityEngine_ParticleSystem__get_main__ICF28(__this_00,(MethodInfo *)0x0);
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_1806c6cb6;
  UnityEngine_ParticleSystem_MainModule__set_simulationSpeed
            ((UnityEngine_ParticleSystem_MainModule_o)&UStackX_18,(pTVar1->fields)._gameSpeed,
             (MethodInfo *)0x0);
  pUVar3 = (__this->fields).Particles;
  uVar6 = uVar6 + 1;
  lVar8 = lVar8 + 8;
  goto joined_r0x0001806c6b9b;
}

/* ==================== BallVFXController :: private void OnBounce() { } | RVA 0x6C69A0 | VA 0x1806C69A0 | Ghidra 函数: BallVFXController$$OnBounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__OnBounce(BallVFXController_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  
  if (DAT_1834432d4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834432d4 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._bounceAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if ((__this->fields).Type == 8) {
    if (DAT_1834432d6 == '\0') {
      FUN_1802b54c0(&BallVFXController_<_RunEarthquakePulse>d__21_TypeInfo);
      DAT_1834432d6 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(BallVFXController_<_RunEarthquakePulse>d__21_TypeInfo)
    ;
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._bounceAnim.fields._id = (int32_t)MVar2.fields._id;
  }
  else if ((__this->fields).TgtBall == (BallObj_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== BallVFXController :: private void ResetEarthquake() { } | RVA 0x6C6DF0 | VA 0x1806C6DF0 | Ghidra 函数: BallVFXController$$ResetEarthquake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__ResetEarthquake(BallVFXController_o *__this,MethodInfo *method)

{
  UnityEngine_MeshRenderer_array *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_1834432d5 == '\0') {
    FUN_1802b54c0(&StringLiteral_14004);
    DAT_1834432d5 = '\x01';
  }
  pUVar1 = (__this->fields).BallMeshes;
  if (pUVar1 != (UnityEngine_MeshRenderer_array *)0x0) {
    if (*(int *)&pUVar1->max_length == 0) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((UnityEngine_Renderer_o *)pUVar1->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
      __this_00 = UnityEngine_Renderer__GetMaterial__ICF2
                            ((UnityEngine_Renderer_o *)pUVar1->m_Items[0],(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat(__this_00,StringLiteral_14004,0.0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallVFXController :: private IEnumerator<float> _RunEarthquakePulse() { } | RVA 0x6C87C0 | VA 0x1806C87C0 | Ghidra 函数: BallVFXController$$_RunEarthquakePulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallVFXController___RunEarthquakePulse(BallVFXController_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834432d6 == '\0') {
    FUN_1802b54c0(&BallVFXController_<_RunEarthquakePulse>d__21_TypeInfo);
    DAT_1834432d6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BallVFXController_<_RunEarthquakePulse>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BallVFXController :: public HeroInfo GetInfo() { } | RVA 0x6C6620 | VA 0x1806C6620 | Ghidra 函数: BallVFXController$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInfo_o * BallVFXController__GetInfo(BallVFXController_o *__this,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  HeroInfo_array *pHVar3;
  code *pcVar4;
  HeroInfo_o *pHVar5;
  
  if (DAT_1834432d7 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834432d7 = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pHVar3 = (pIVar2->fields).Heroes, pHVar3 != (HeroInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pHVar3->max_length) {
      return pHVar3->m_Items[(int)uVar1];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pHVar5 = (HeroInfo_o *)(*pcVar4)();
    return pHVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pHVar5 = (HeroInfo_o *)(*pcVar4)();
  return pHVar5;
}

/* ==================== BallVFXController :: public void PauseParticles() { } | RVA 0x6C6CD0 | VA 0x1806C6CD0 | Ghidra 函数: BallVFXController$$PauseParticles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__PauseParticles(BallVFXController_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_array *pUVar2;
  uint uVar3;
  longlong lVar4;
  
  pUVar2 = (__this->fields).Particles;
  uVar3 = 0;
  if (pUVar2 != (UnityEngine_ParticleSystem_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pUVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pUVar2 == (UnityEngine_ParticleSystem_array *)0x0) break;
      if (*(uint *)&pUVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(UnityEngine_ParticleSystem_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
      if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) break;
      UnityEngine_ParticleSystem__Stop(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).Particles;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pUVar2 != (UnityEngine_ParticleSystem_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallVFXController :: public void PlayParticles() { } | RVA 0x6C6D60 | VA 0x1806C6D60 | Ghidra 函数: BallVFXController$$PlayParticles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__PlayParticles(BallVFXController_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_o *__this_00;
  code *pcVar1;
  UnityEngine_ParticleSystem_array *pUVar2;
  uint uVar3;
  longlong lVar4;
  
  pUVar2 = (__this->fields).Particles;
  uVar3 = 0;
  if (pUVar2 != (UnityEngine_ParticleSystem_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pUVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pUVar2 == (UnityEngine_ParticleSystem_array *)0x0) break;
      if (*(uint *)&pUVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(UnityEngine_ParticleSystem_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
      if (__this_00 == (UnityEngine_ParticleSystem_o *)0x0) break;
      UnityEngine_ParticleSystem__Play(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).Particles;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pUVar2 != (UnityEngine_ParticleSystem_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallVFXController :: public void ClearTrails() { } | RVA 0x6C64B0 | VA 0x1806C64B0 | Ghidra 函数: BallVFXController$$ClearTrails ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController__ClearTrails(BallVFXController_o *__this,MethodInfo *method)

{
  UnityEngine_TrailRenderer_o *__this_00;
  code *pcVar1;
  UnityEngine_TrailRenderer_array *pUVar2;
  uint uVar3;
  longlong lVar4;
  
  pUVar2 = (__this->fields).Trails;
  uVar3 = 0;
  if (pUVar2 != (UnityEngine_TrailRenderer_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pUVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pUVar2 == (UnityEngine_TrailRenderer_array *)0x0) break;
      if (*(uint *)&pUVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(UnityEngine_TrailRenderer_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
      if (__this_00 == (UnityEngine_TrailRenderer_o *)0x0) break;
      UnityEngine_TrailRenderer__Clear(__this_00,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).Trails;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pUVar2 != (UnityEngine_TrailRenderer_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallVFXController :: public void .ctor() { } | RVA 0x6C8830 | VA 0x1806C8830 | Ghidra 函数: BallVFXController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController___ctor(BallVFXController_o *__this,MethodInfo *method)

{
  (__this->fields).DefaultRotation.fields.x = -90.0;
  (__this->fields).DefaultRotation.fields.y = 0.0;
  (__this->fields).DefaultRotation.fields.z = 0.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BallVFXController.<_DetachAndRemove>d__16 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BallVFXController.<_DetachAndRemove>d__16 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BallVFXController.<_DetachAndRemove>d__16 :: private bool MoveNext() { } | RVA 0x6C8E50 | VA 0x1806C8E50 | Ghidra 函数: BallVFXController.<_DetachAndRemove>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallVFXController_<_DetachAndRemove>d__16__MoveNext
               (BallVFXController___DetachAndRemove_d__16_o *__this,MethodInfo *method)

{
  int iVar1;
  BallVFXController_o *vfx;
  UnityEngine_MeshRenderer_array *pUVar2;
  UnityEngine_Component_o *pUVar3;
  UnityEngine_ParticleSystem_array *pUVar4;
  UnityEngine_TrailRenderer_array *pUVar5;
  UnityEngine_TrailRenderer_o *__this_00;
  TimeMgr_o *__this_01;
  BallObj_o *pBVar6;
  FXMgr_o *__this_02;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_Action_o *__this_03;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  uint uVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  
  if (DAT_1834432d8 == '\0') {
    FUN_1802b54c0(&Method_BallVFXController_OnBounce__);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432d8 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  vfx = (__this->fields).__4__this;
  if (iVar1 == 0) {
    uVar12 = 0;
    (__this->fields).__1__state = -1;
    uVar14 = 0;
    if (vfx != (BallVFXController_o *)0x0) {
      lVar16 = 0x20;
      lVar15 = 0x20;
      while (pUVar2 = (vfx->fields).BallMeshes, pUVar2 != (UnityEngine_MeshRenderer_array *)0x0) {
        if (*(int *)&pUVar2->max_length <= (int)uVar14) {
          uVar14 = 0;
          lVar15 = 0x20;
          goto LAB_1806c8f50;
        }
        if (*(uint *)&pUVar2->max_length <= uVar14) goto LAB_1806c9147;
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar2->m_Items + lVar15 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar9 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
           pUVar9 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
        uVar14 = uVar14 + 1;
        lVar15 = lVar15 + 8;
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if ((__this->fields).doRemove == false) {
      return false;
    }
    if ((vfx != (BallVFXController_o *)0x0) &&
       (pBVar6 = (vfx->fields).TgtBall, pBVar6 != (BallObj_o *)0x0)) {
      pDVar13 = (pBVar6->fields).OnBounce;
      __this_03 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (__this_03,(Il2CppObject *)vfx,(intptr_t)Method_BallVFXController_OnBounce__,
                 (MethodInfo *)0x0);
      pDVar10 = (DelegateUtl_NoArgsEvent_o *)
                System_Delegate__Remove
                          ((System_Delegate_o *)pDVar13,(System_Delegate_o *)__this_03,
                           (MethodInfo *)0x0);
      pDVar13 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pBVar6->fields).OnBounce = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar11 = pDVar13;
        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar11 = pDVar10;
        }
        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar10);
          pcVar7 = (code *)swi(3);
          uVar8 = (*pcVar7)();
          return (bool)uVar8;
        }
        (pBVar6->fields).OnBounce = pDVar11;
        if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar13 = pDVar10;
        }
        if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar10);
          pcVar7 = (code *)swi(3);
          uVar8 = (*pcVar7)();
          return (bool)uVar8;
        }
      }
      thunk_FUN_180331db0(&(pBVar6->fields).OnBounce,pDVar13);
      __this_02 = FXMgr_TypeInfo->static_fields->I;
      if ((vfx->fields).IsBaby == false) {
        if (__this_02 != (FXMgr_o *)0x0) {
          FXMgr__RemoveBallVFX(__this_02,vfx,(MethodInfo *)0x0);
          return false;
        }
      }
      else if (__this_02 != (FXMgr_o *)0x0) {
        FXMgr__RemoveBabyBallVFX(__this_02,vfx,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1806c9141:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
LAB_1806c8f50:
  pUVar4 = (vfx->fields).Particles;
  if (pUVar4 == (UnityEngine_ParticleSystem_array *)0x0) goto LAB_1806c9141;
  if (*(int *)&pUVar4->max_length <= (int)uVar14) {
    fVar18 = 0.25;
    goto LAB_1806c8faa;
  }
  if (*(uint *)&pUVar4->max_length <= uVar14) goto LAB_1806c9147;
  pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar4->m_Items + lVar15 + -0x20);
  if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
     (pUVar9 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
     pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c9141;
  UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
  uVar14 = uVar14 + 1;
  lVar15 = lVar15 + 8;
  goto LAB_1806c8f50;
LAB_1806c8faa:
  pUVar5 = (vfx->fields).Trails;
  if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_1806c9141;
  if (*(int *)&pUVar5->max_length <= (int)uVar12) {
    __this_01 = TimeMgr_TypeInfo->static_fields->I;
    if (__this_01 != (TimeMgr_o *)0x0) {
      fVar18 = TimeMgr__WaitForGameSeconds(__this_01,fVar18,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar18;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_1806c9141;
  }
  uVar14 = uVar12;
  if (*(uint *)&pUVar5->max_length <= uVar12) {
LAB_1806c9147:
    FUN_1802b5700(uVar14);
    pcVar7 = (code *)swi(3);
    uVar8 = (*pcVar7)();
    return (bool)uVar8;
  }
  __this_00 = *(UnityEngine_TrailRenderer_o **)((longlong)pUVar5->m_Items + lVar16 + -0x20);
  if (__this_00 == (UnityEngine_TrailRenderer_o *)0x0) goto LAB_1806c9141;
  fVar17 = UnityEngine_TrailRenderer__get_time(__this_00,(MethodInfo *)0x0);
  if (fVar18 <= fVar17) {
    fVar18 = fVar17;
  }
  uVar12 = uVar12 + 1;
  lVar16 = lVar16 + 8;
  goto LAB_1806c8faa;
}

/* ==================== BallVFXController.<_DetachAndRemove>d__16 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BallVFXController.<_DetachAndRemove>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6C9160 | VA 0x1806C9160 | Ghidra 函数: BallVFXController.<_DetachAndRemove>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController_<_DetachAndRemove>d__16__System_Collections_IEnumerator_Reset
               (BallVFXController___DetachAndRemove_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallVFXController_<_DetachAndRemove>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallVFXController.<_DetachAndRemove>d__16 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BallVFXController.<_RunEarthquakePulse>d__21 :: private bool MoveNext() { } | RVA 0x6CCC90 | VA 0x1806CCC90 | Ghidra 函数: BallVFXController.<_RunEarthquakePulse>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallVFXController_<_RunEarthquakePulse>d__21__MoveNext
               (BallVFXController___RunEarthquakePulse_d__21_o *__this,MethodInfo *method)

{
  int iVar1;
  BallVFXController_o *pBVar2;
  UnityEngine_MeshRenderer_array *pUVar3;
  TimeMgr_o *pTVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Material_o *pUVar7;
  float fVar8;
  
  if (DAT_1834432d9 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16146);
    FUN_1802b54c0(&StringLiteral_15166);
    FUN_1802b54c0(&StringLiteral_14004);
    FUN_1802b54c0(&StringLiteral_13808);
    DAT_1834432d9 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pBVar2 = (__this->fields).__4__this;
    (__this->fields).__1__state = -1;
    if ((pBVar2 == (BallVFXController_o *)0x0) ||
       (pUVar3 = (pBVar2->fields).BallMeshes, pUVar3 == (UnityEngine_MeshRenderer_array *)0x0))
    goto LAB_1806cceec;
    if (*(int *)&pUVar3->max_length == 0) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      uVar6 = (*pcVar5)();
      return (bool)uVar6;
    }
    if ((UnityEngine_Renderer_o *)pUVar3->m_Items[0] == (UnityEngine_Renderer_o *)0x0)
    goto LAB_1806cceec;
    pUVar7 = UnityEngine_Renderer__GetMaterial__ICF2
                       ((UnityEngine_Renderer_o *)pUVar3->m_Items[0],(MethodInfo *)0x0);
    (__this->fields)._m_5__2 = pUVar7;
    thunk_FUN_180331db0(&(__this->fields)._m_5__2,pUVar7);
    pUVar7 = (__this->fields)._m_5__2;
    fVar8 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Material_o *)0x0) goto LAB_1806cceec;
    UnityEngine_Material__SetFloat(pUVar7,StringLiteral_15166,fVar8 * 100.0,(MethodInfo *)0x0);
    pUVar7 = (__this->fields)._m_5__2;
    fVar8 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Material_o *)0x0) goto LAB_1806cceec;
    UnityEngine_Material__SetFloat
              (pUVar7,StringLiteral_13808,fVar8 * 3.141593 + fVar8 * 3.141593,(MethodInfo *)0x0);
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1806cceec;
    (__this->fields)._startTime_5__3 = (pTVar4->fields)._gameTime;
    (__this->fields)._breachExitTime_5__4 = 0.25;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        (__this->fields).__1__state = -1;
        return false;
      }
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar8 = (__this->fields)._breachExitTime_5__4;
    if (fVar8 <= (pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3) {
      pUVar7 = (__this->fields)._m_5__2;
      if (pUVar7 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat(pUVar7,StringLiteral_14004,0.0,(MethodInfo *)0x0);
        pUVar7 = (__this->fields)._m_5__2;
        if (pUVar7 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar7,StringLiteral_16146,0.0,(MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
    else {
      fVar8 = TimeMgr__GetPct(pTVar4,(__this->fields)._startTime_5__3,fVar8,(MethodInfo *)0x0);
      pUVar7 = (__this->fields)._m_5__2;
      if (pUVar7 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat(pUVar7,StringLiteral_14004,1.0 - fVar8,(MethodInfo *)0x0);
        pUVar7 = (__this->fields)._m_5__2;
        if (pUVar7 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar7,StringLiteral_16146,1.0 - fVar8,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1806cceec:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== BallVFXController.<_RunEarthquakePulse>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6CCF00 | VA 0x1806CCF00 | Ghidra 函数: BallVFXController.<_RunEarthquakePulse>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallVFXController_<_RunEarthquakePulse>d__21__System_Collections_IEnumerator_Reset
               (BallVFXController___RunEarthquakePulse_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallVFXController_<_RunEarthquakePulse>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
