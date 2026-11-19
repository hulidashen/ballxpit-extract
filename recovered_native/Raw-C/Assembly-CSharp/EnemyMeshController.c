/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EnemyMeshController :: public void Init(GridPieceInfo pInf) { } | RVA 0x704B30 | VA 0x180704B30 | Ghidra 函数: EnemyMeshController$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController__Init
               (EnemyMeshController_o *__this,GridPieceInfo_o *pInf,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  UnityEngine_Component_o *__this_01;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar1;
  MatMgr_o *pMVar2;
  UnityEngine_Renderer_o *__this_02;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_SkinnedMeshRenderer_array *pUVar4;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_03;
  UnityEngine_Transform_array *pUVar7;
  UnityEngine_Transform_o *__this_04;
  System_String_o *key;
  GridPieceViz_o *pGVar8;
  UnityEngine_Material_o *pUVar9;
  UnityEngine_Material_o *__this_05;
  UnityEngine_MeshRenderer_array *pUVar10;
  uint uVar11;
  UnityEngine_Renderer_o *pUVar12;
  UnityEngine_Material_o *pUVar13;
  UnityEngine_Material_o *pUVar14;
  int32_t iVar15;
  longlong lVar16;
  longlong lVar17;
  
  if (DAT_1834434b2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14067);
    DAT_1834434b2 = '\x01';
  }
  pUVar14 = (UnityEngine_Material_o *)0x0;
  lVar16 = 0x20;
  if ((__this->fields)._isInited == false) {
    pUVar7 = (__this->fields).TaggedXfmList;
    if (pUVar7 == (UnityEngine_Transform_array *)0x0) goto LAB_1807050bc;
    if (pUVar7->max_length != 0) {
      __this_03 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  thunk_FUN_1802f0450(
                                     System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo
                                     );
      System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                (__this_03,
                 (MethodInfo_1000EB0 *)
                 Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__);
      (__this->fields).TaggedXfms =
           (System_Collections_Generic_Dictionary_string__Transform__o *)__this_03;
      thunk_FUN_180331db0(&(__this->fields).TaggedXfms);
      pUVar7 = (__this->fields).TaggedXfmList;
      if (pUVar7 != (UnityEngine_Transform_array *)0x0) {
        lVar17 = 0x20;
        pUVar9 = pUVar14;
        while( true ) {
          uVar11 = (uint)pUVar9;
          if (*(int *)&pUVar7->max_length <= (int)uVar11) goto LAB_180704cd6;
          pUVar7 = (__this->fields).TaggedXfmList;
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).TaggedXfms;
          if (pUVar7 == (UnityEngine_Transform_array *)0x0) break;
          if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_1807050c2;
          __this_01 = *(UnityEngine_Component_o **)((longlong)pUVar7->m_Items + lVar17 + -0x20);
          if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
             (__this_04 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
             __this_04 == (UnityEngine_Transform_o *)0x0)) break;
          key = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this_04,(MethodInfo *)0x0);
          pUVar7 = (__this->fields).TaggedXfmList;
          if (pUVar7 == (UnityEngine_Transform_array *)0x0) break;
          if (*(uint *)&pUVar7->max_length <= uVar11) goto LAB_1807050c2;
          if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
          System_Collections_Generic_Dictionary<object,_object>__Add
                    (__this_00,(Il2CppObject *)key,
                     *(Il2CppObject **)((longlong)pUVar7->m_Items + lVar17 + -0x20),
                     (MethodInfo_1003100 *)
                     Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
          pUVar7 = (__this->fields).TaggedXfmList;
          pUVar9 = (UnityEngine_Material_o *)(ulonglong)(uVar11 + 1);
          lVar17 = lVar17 + 8;
          if (pUVar7 == (UnityEngine_Transform_array *)0x0) break;
        }
      }
      goto LAB_1807050bc;
    }
LAB_180704cd6:
    pFVar1 = (__this->fields).GPUAnimator;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar6) {
      if ((__this->fields).GPUAnimatorCustomIdx < 0) {
        if ((pInf == (GridPieceInfo_o *)0x0) ||
           (pGVar8 = GridPieceInfo__GetViz(pInf,(__this->fields).MaterialLvl,(MethodInfo *)0x0),
           pGVar8 == (GridPieceViz_o *)0x0)) goto LAB_1807050bc;
        iVar15 = (pGVar8->fields).LevelEnemyIdx;
      }
      else {
        iVar15 = (__this->fields).GPUAnimatorCustomIdx;
      }
      pFVar1 = (__this->fields).GPUAnimator;
      if (pFVar1 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) goto LAB_1807050bc;
      pUVar12 = (UnityEngine_Renderer_o *)(pFVar1->fields).super.meshRenderer;
      pMVar2 = MatMgr_TypeInfo->static_fields->I;
      if (pMVar2 == (MatMgr_o *)0x0) goto LAB_1807050bc;
      pUVar9 = MatMgr__GetGPUAnimMat
                         (pMVar2,(__this->fields).MaterialLvl,pInf,iVar15,(MethodInfo *)0x0);
LAB_180704e1a:
      if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9,(MethodInfo *)0x0);
    }
    else {
      if (pInf == (GridPieceInfo_o *)0x0) goto LAB_1807050bc;
      if (((((pInf->fields).Type == 0x5d) || ((pInf->fields).Type == 0x5e)) ||
          ((pInf->fields).Type == 0x60)) || ((pInf->fields).Type == 0x61)) {
        if ((__this->fields).GPUAnimatorCustomIdx < 0) {
          pGVar8 = GridPieceInfo__GetViz(pInf,(__this->fields).MaterialLvl,(MethodInfo *)0x0);
          if (pGVar8 == (GridPieceViz_o *)0x0) goto LAB_1807050bc;
          iVar15 = (pGVar8->fields).LevelEnemyIdx;
        }
        else {
          iVar15 = (__this->fields).GPUAnimatorCustomIdx;
        }
        pUVar12 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
        pMVar2 = MatMgr_TypeInfo->static_fields->I;
        if ((pMVar2 == (MatMgr_o *)0x0) ||
           (pUVar9 = MatMgr__GetGPUAnimMat
                               (pMVar2,(__this->fields).MaterialLvl,pInf,iVar15,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1807050bc;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9,(MethodInfo *)0x0);
        __this_02 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
        pUVar12 = (UnityEngine_Renderer_o *)(__this->fields).RendPlatform;
        if (__this_02 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
        pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(__this_02,(MethodInfo *)0x0);
        goto LAB_180704e1a;
      }
    }
    (__this->fields)._isInited = true;
  }
  pFVar1 = (__this->fields).GPUAnimator;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pFVar1 = (__this->fields).GPUAnimator;
    if (pFVar1 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) goto LAB_1807050bc;
    (*(pFVar1->klass->vtable)._39_Play.methodPtr)();
  }
  if (pInf == (GridPieceInfo_o *)0x0) goto LAB_1807050bc;
  (__this->fields)._type = (pInf->fields).Type;
  iVar15 = (pInf->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = StatUtl__IsBoss(iVar15,(MethodInfo *)0x0);
  if ((!bVar6) || ((pInf->fields).Type == 0x45)) {
    return;
  }
  pUVar3 = (UnityEngine_Object_o *)(__this->fields).RendChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pUVar9 = pUVar14;
  if (bVar6) {
    pUVar12 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
    if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) ||
       (pUVar9 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
       pUVar9 == (UnityEngine_Material_o *)0x0)) goto LAB_1807050bc;
    UnityEngine_Material__EnableKeyword(pUVar9,StringLiteral_14067,(MethodInfo *)0x0);
  }
  pUVar3 = (UnityEngine_Object_o *)(__this->fields).RendPlatform;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  __this_05 = pUVar14;
  if (bVar6) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    pUVar12 = (UnityEngine_Renderer_o *)(__this->fields).RendPlatform;
    if (bVar6) {
      if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9,(MethodInfo *)0x0);
      __this_05 = pUVar9;
    }
    else {
      if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) ||
         (__this_05 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
         __this_05 == (UnityEngine_Material_o *)0x0)) goto LAB_1807050bc;
      UnityEngine_Material__EnableKeyword(__this_05,StringLiteral_14067,(MethodInfo *)0x0);
    }
  }
  pUVar3 = (UnityEngine_Object_o *)(__this->fields).SimplifiedChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar12 = (UnityEngine_Renderer_o *)(__this->fields).SimplifiedChar;
    if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
    UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9,(MethodInfo *)0x0);
  }
  pUVar10 = (__this->fields).ExtraRends;
  if (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0) {
    lVar17 = 0x20;
    pUVar13 = pUVar14;
    do {
      uVar11 = (uint)pUVar13;
      if (*(int *)&pUVar10->max_length <= (int)uVar11) {
        pUVar4 = (__this->fields).ExtraChars;
        goto joined_r0x000180705063;
      }
      pUVar10 = (__this->fields).ExtraRends;
      if (pUVar10 == (UnityEngine_MeshRenderer_array *)0x0) break;
      if (*(uint *)&pUVar10->max_length <= uVar11) goto LAB_1807050c2;
      pUVar12 = *(UnityEngine_Renderer_o **)((longlong)pUVar10->m_Items + lVar17 + -0x20);
      if (pUVar12 == (UnityEngine_Renderer_o *)0x0) break;
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,__this_05,(MethodInfo *)0x0);
      pUVar10 = (__this->fields).ExtraRends;
      pUVar13 = (UnityEngine_Material_o *)(ulonglong)(uVar11 + 1);
      lVar17 = lVar17 + 8;
    } while (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0);
  }
LAB_1807050bc:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
joined_r0x000180705063:
  if (pUVar4 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_1807050bc;
  uVar11 = (uint)pUVar14;
  if (*(int *)&pUVar4->max_length <= (int)uVar11) {
    return;
  }
  pUVar4 = (__this->fields).ExtraChars;
  if (pUVar4 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_1807050bc;
  if (*(uint *)&pUVar4->max_length <= uVar11) {
LAB_1807050c2:
    FUN_1802b5700();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pUVar12 = *(UnityEngine_Renderer_o **)((longlong)pUVar4->m_Items + lVar16 + -0x20);
  if (pUVar12 == (UnityEngine_Renderer_o *)0x0) goto LAB_1807050bc;
  UnityEngine_Renderer__SetMaterial__ICF3(pUVar12,pUVar9,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).ExtraChars;
  pUVar14 = (UnityEngine_Material_o *)(ulonglong)(uVar11 + 1);
  lVar16 = lVar16 + 8;
  goto joined_r0x000180705063;
}

/* ==================== EnemyMeshController :: public bool ShouldSimplify() { } | RVA 0x705920 | VA 0x180705920 | Ghidra 函数: EnemyMeshController$$ShouldSimplify ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyMeshController__ShouldSimplify(EnemyMeshController_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  
  if (DAT_1834434b3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834434b3 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sSimplifyGraphics == false) {
    return false;
  }
  x = (UnityEngine_Object_o *)(__this->fields).SimplifiedChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== EnemyMeshController :: public void SetSharedMat(Material mat) { } | RVA 0x705640 | VA 0x180705640 | Ghidra 函数: EnemyMeshController$$SetSharedMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController__SetSharedMat
               (EnemyMeshController_o *__this,UnityEngine_Material_o *mat,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Renderer_o *pUVar2;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_SkinnedMeshRenderer_array *pUVar6;
  UnityEngine_MeshRenderer_array *pUVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  
  if (DAT_1834434b4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434b4 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).SimplifiedChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).SimplifiedChar;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
    bVar5 = UnityEngine_Renderer__get_enabled(pUVar2,(MethodInfo *)0x0);
    if (bVar5) {
      pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).SimplifiedChar;
      if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat,(MethodInfo *)0x0);
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
    bVar5 = UnityEngine_Renderer__get_enabled(pUVar2,(MethodInfo *)0x0);
    if (bVar5) {
      pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
      if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat,(MethodInfo *)0x0);
    }
  }
  bVar5 = EnemyMeshController__ShouldSimplify(__this,(MethodInfo *)0x0);
  uVar9 = 0;
  uVar8 = 0;
  if (bVar5) {
    pUVar7 = (__this->fields).SimplifiedExtraChars;
    if (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
      lVar10 = 0x20;
      do {
        if (*(int *)&pUVar7->max_length <= (int)uVar8) goto LAB_18070580e;
        if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
        if (*(uint *)&pUVar7->max_length <= uVar8) goto LAB_18070590e;
        pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar10 + -0x20);
        if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat,(MethodInfo *)0x0);
        pUVar7 = (__this->fields).SimplifiedExtraChars;
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 8;
      } while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0);
    }
  }
  else {
    pUVar6 = (__this->fields).ExtraChars;
    if (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
      lVar10 = 0x20;
      do {
        if (*(int *)&pUVar6->max_length <= (int)uVar8) goto LAB_18070580e;
        if (pUVar6 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
        if (*(uint *)&pUVar6->max_length <= uVar8) goto LAB_18070590e;
        pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar10 + -0x20);
        if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat,(MethodInfo *)0x0);
        pUVar6 = (__this->fields).ExtraChars;
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 8;
      } while (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0);
    }
  }
LAB_180705908:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
LAB_18070580e:
  lVar10 = 0x20;
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendPlatform;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendPlatform;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180705908;
    UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat,(MethodInfo *)0x0);
  }
  pUVar7 = (__this->fields).ExtraRends;
  while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
    if (*(int *)&pUVar7->max_length <= (int)uVar9) {
      pFVar3 = (__this->fields).GPUAnimator;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pFVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        pFVar3 = (__this->fields).GPUAnimator;
        if ((pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) ||
           (pUVar2 = (UnityEngine_Renderer_o *)(pFVar3->fields).super.meshRenderer,
           pUVar2 == (UnityEngine_Renderer_o *)0x0)) break;
        UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat,(MethodInfo *)0x0);
      }
      return;
    }
    if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
    if (*(uint *)&pUVar7->max_length <= uVar9) {
LAB_18070590e:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar10 + -0x20);
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
    UnityEngine_Renderer__SetMaterial__ICF3(pUVar2,mat,(MethodInfo *)0x0);
    uVar9 = uVar9 + 1;
    lVar10 = lVar10 + 8;
    pUVar7 = (__this->fields).ExtraRends;
  }
  goto LAB_180705908;
}

/* ==================== EnemyMeshController :: public void SetMatBlockDisabled(bool isDisabled) { } | RVA 0x705630 | VA 0x180705630 | Ghidra 函数: EnemyMeshController$$SetMatBlockDisabled__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController__SetMatBlockDisabled__ICF2
               (EnemyMeshController_o *__this,bool isDisabled,MethodInfo *method)

{
  (__this->fields)._disableMatBlock = isDisabled;
  return;
}

/* ==================== EnemyMeshController :: public void ApplyMatBlock(MaterialPropertyBlock block) { } | RVA 0x7044F0 | VA 0x1807044F0 | Ghidra 函数: EnemyMeshController$$ApplyMatBlock ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController__ApplyMatBlock
               (EnemyMeshController_o *__this,UnityEngine_MaterialPropertyBlock_o *block,
               MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Renderer_o *pUVar2;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_SkinnedMeshRenderer_array *pUVar6;
  UnityEngine_MeshRenderer_array *pUVar7;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  
  if (DAT_1834434b5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434b5 = '\x01';
  }
  if ((__this->fields)._disableMatBlock != false) {
    return;
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).SimplifiedChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).SimplifiedChar;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
    bVar5 = UnityEngine_Renderer__get_enabled(pUVar2,(MethodInfo *)0x0);
    if (bVar5) {
      pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).SimplifiedChar;
      if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
      UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
    bVar5 = UnityEngine_Renderer__get_enabled(pUVar2,(MethodInfo *)0x0);
    if (bVar5) {
      pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
      if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
      UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
    }
  }
  bVar5 = EnemyMeshController__ShouldSimplify(__this,(MethodInfo *)0x0);
  uVar10 = 0;
  uVar9 = 0;
  if (bVar5) {
    pUVar7 = (__this->fields).SimplifiedExtraChars;
    if (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
      lVar11 = 0x20;
      do {
        if (*(int *)&pUVar7->max_length <= (int)uVar9) goto LAB_1807046ce;
        if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
        if (*(uint *)&pUVar7->max_length <= uVar9) goto LAB_18070483b;
        pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar11 + -0x20);
        if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
        UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
        pUVar7 = (__this->fields).SimplifiedExtraChars;
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 8;
      } while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0);
    }
  }
  else {
    pUVar6 = (__this->fields).ExtraChars;
    if (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
      lVar11 = 0x20;
      do {
        if (*(int *)&pUVar6->max_length <= (int)uVar9) goto LAB_1807046ce;
        if (pUVar6 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
        if (*(uint *)&pUVar6->max_length <= uVar9) goto LAB_18070483b;
        pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar6->m_Items + lVar11 + -0x20);
        if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
        UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
        pUVar6 = (__this->fields).ExtraChars;
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 8;
      } while (pUVar6 != (UnityEngine_SkinnedMeshRenderer_array *)0x0);
    }
  }
LAB_180704835:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
LAB_1807046ce:
  lVar11 = 0x20;
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendPlatform;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendPlatform;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704835;
    UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
  }
  pUVar7 = (__this->fields).ExtraRends;
  uVar9 = 0;
  if (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0) {
    lVar12 = 0x20;
    do {
      if (*(int *)&pUVar7->max_length <= (int)uVar9) {
        pFVar3 = (__this->fields).GPUAnimator;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pFVar3,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          pFVar3 = (__this->fields).GPUAnimator;
          if ((pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) ||
             (pUVar2 = (UnityEngine_Renderer_o *)(pFVar3->fields).super.meshRenderer,
             pUVar2 == (UnityEngine_Renderer_o *)0x0)) break;
          UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
        }
        pFVar8 = (__this->fields).ExtraGPUAnimators;
        if (pFVar8 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
        goto LAB_1807047d2;
        break;
      }
      if (pUVar7 == (UnityEngine_MeshRenderer_array *)0x0) break;
      if (*(uint *)&pUVar7->max_length <= uVar9) goto LAB_18070483b;
      pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar12 + -0x20);
      if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
      UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).ExtraRends;
      uVar9 = uVar9 + 1;
      lVar12 = lVar12 + 8;
    } while (pUVar7 != (UnityEngine_MeshRenderer_array *)0x0);
  }
  goto LAB_180704835;
LAB_1807047d2:
  if (*(int *)&pFVar8->max_length <= (int)uVar10) {
    return;
  }
  if (pFVar8 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_180704835;
  if (*(uint *)&pFVar8->max_length <= uVar10) {
LAB_18070483b:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  lVar12 = *(longlong *)((longlong)pFVar8->m_Items + lVar11 + -0x20);
  if ((lVar12 == 0) ||
     (pUVar2 = *(UnityEngine_Renderer_o **)(lVar12 + 0x80), pUVar2 == (UnityEngine_Renderer_o *)0x0)
     ) goto LAB_180704835;
  UnityEngine_Renderer__SetPropertyBlock__ICF2(pUVar2,block,(MethodInfo *)0x0);
  pFVar8 = (__this->fields).ExtraGPUAnimators;
  uVar10 = uVar10 + 1;
  lVar11 = lVar11 + 8;
  if (pFVar8 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_180704835;
  goto LAB_1807047d2;
}

/* ==================== EnemyMeshController :: public void CopyMatProps(Material copyFrom) { } | RVA 0x704850 | VA 0x180704850 | Ghidra 函数: EnemyMeshController$$CopyMatProps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController__CopyMatProps
               (EnemyMeshController_o *__this,UnityEngine_Material_o *copyFrom,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Renderer_o *pUVar2;
  MatMgr_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Material_o *pUVar6;
  UnityEngine_SkinnedMeshRenderer_array *pUVar7;
  UnityEngine_MeshRenderer_array *pUVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  
  if (DAT_1834434b6 == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434b6 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704b1e;
    bVar5 = UnityEngine_Renderer__get_enabled(pUVar2,(MethodInfo *)0x0);
    if (bVar5) {
      pMVar3 = MatMgr_TypeInfo->static_fields->I;
      pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendChar;
      if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) ||
         (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2,(MethodInfo *)0x0),
         pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
      MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6,(MethodInfo *)0x0);
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).SimplifiedChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).SimplifiedChar;
    if (pUVar2 == (UnityEngine_Renderer_o *)0x0) goto LAB_180704b1e;
    bVar5 = UnityEngine_Renderer__get_enabled(pUVar2,(MethodInfo *)0x0);
    if (bVar5) {
      pMVar3 = MatMgr_TypeInfo->static_fields->I;
      pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).SimplifiedChar;
      if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) ||
         (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2,(MethodInfo *)0x0),
         pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
      MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6,(MethodInfo *)0x0);
    }
  }
  pUVar7 = (__this->fields).ExtraChars;
  uVar10 = 0;
  uVar9 = 0;
  if (pUVar7 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
    lVar11 = 0x20;
    lVar12 = 0x20;
    while ((int)uVar9 < *(int *)&pUVar7->max_length) {
      pUVar7 = (__this->fields).ExtraChars;
      pMVar3 = MatMgr_TypeInfo->static_fields->I;
      if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_180704b1e;
      if (*(uint *)&pUVar7->max_length <= uVar9) goto LAB_180704b24;
      pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar7->m_Items + lVar12 + -0x20);
      if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) ||
         (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2,(MethodInfo *)0x0),
         pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
      MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).ExtraChars;
      uVar9 = uVar9 + 1;
      lVar12 = lVar12 + 8;
      if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) goto LAB_180704b1e;
    }
    pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendPlatform;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar5) {
      pMVar3 = MatMgr_TypeInfo->static_fields->I;
      pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).RendPlatform;
      if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) ||
         (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2,(MethodInfo *)0x0),
         pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
      MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6,(MethodInfo *)0x0);
    }
    pUVar8 = (__this->fields).ExtraRends;
    if (pUVar8 != (UnityEngine_MeshRenderer_array *)0x0) goto LAB_180704aa4;
  }
LAB_180704b1e:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
LAB_180704aa4:
  if (*(int *)&pUVar8->max_length <= (int)uVar10) {
    return;
  }
  pUVar8 = (__this->fields).ExtraRends;
  pMVar3 = MatMgr_TypeInfo->static_fields->I;
  if (pUVar8 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_180704b1e;
  if (*(uint *)&pUVar8->max_length <= uVar10) {
LAB_180704b24:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
  if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) ||
     (pUVar6 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar2,(MethodInfo *)0x0),
     pMVar3 == (MatMgr_o *)0x0)) goto LAB_180704b1e;
  MatMgr__CopyEnemyMatProps(pMVar3,copyFrom,pUVar6,(MethodInfo *)0x0);
  pUVar8 = (__this->fields).ExtraRends;
  uVar10 = uVar10 + 1;
  lVar11 = lVar11 + 8;
  if (pUVar8 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_180704b1e;
  goto LAB_180704aa4;
}

/* ==================== EnemyMeshController :: public void SetAnimSpeed(float speed) { } | RVA 0x7050D0 | VA 0x1807050D0 | Ghidra 函数: EnemyMeshController$$SetAnimSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController__SetAnimSpeed(EnemyMeshController_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *pUVar1;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar2;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *pFVar3;
  FSG_MeshAnimator_MeshAnimatorBase_o *pFVar4;
  longlong *plVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Animator_array *pUVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  
  if (DAT_1834434b7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434b7 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).AnimController;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar7) {
    pUVar1 = (__this->fields).AnimController;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1807053b4;
    UnityEngine_Animator__set_speed(pUVar1,speed,(MethodInfo *)0x0);
  }
  pUVar8 = (__this->fields).ExtraAnimators;
  uVar9 = 0;
  uVar10 = 0;
  if (pUVar8 != (UnityEngine_Animator_array *)0x0) {
    lVar11 = 0x20;
    lVar12 = 0x20;
    do {
      if (*(int *)&pUVar8->max_length <= (int)uVar10) {
        pFVar2 = (__this->fields).GPUAnimator;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar7) {
          pFVar2 = (__this->fields).GPUAnimator;
          if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
          if (speed == 0.0) {
            bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying
                              ((FSG_MeshAnimator_MeshAnimatorBase_o *)pFVar2,(MethodInfo *)0x0);
            if (bVar7) {
              pFVar2 = (__this->fields).GPUAnimator;
              if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
              (*(pFVar2->klass->vtable)._42_Pause.methodPtr)();
            }
          }
          else {
            bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying
                              ((FSG_MeshAnimator_MeshAnimatorBase_o *)pFVar2,(MethodInfo *)0x0);
            if (!bVar7) {
              pFVar2 = (__this->fields).GPUAnimator;
              if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
              (*(pFVar2->klass->vtable)._39_Play.methodPtr)();
            }
            pFVar2 = (__this->fields).GPUAnimator;
            if (pFVar2 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) break;
            (pFVar2->fields).super.speed = speed;
          }
        }
        pFVar3 = (__this->fields).ExtraGPUAnimators;
        goto joined_r0x000180705274;
      }
      if (pUVar8 == (UnityEngine_Animator_array *)0x0) break;
      if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_1807053ba;
      pUVar1 = *(UnityEngine_Animator_o **)((longlong)pUVar8->m_Items + lVar12 + -0x20);
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) break;
      UnityEngine_Animator__set_speed(pUVar1,speed,(MethodInfo *)0x0);
      pUVar8 = (__this->fields).ExtraAnimators;
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 8;
    } while (pUVar8 != (UnityEngine_Animator_array *)0x0);
  }
LAB_1807053b4:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
joined_r0x000180705274:
  if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0) goto LAB_1807053b4;
  if (*(int *)&pFVar3->max_length <= (int)uVar9) {
    return;
  }
  pFVar3 = (__this->fields).ExtraGPUAnimators;
  if (speed == 0.0) {
    if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
    goto LAB_1807053b4;
    if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
    pFVar4 = *(FSG_MeshAnimator_MeshAnimatorBase_o **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
    if (pFVar4 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) goto LAB_1807053b4;
    bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying(pFVar4,(MethodInfo *)0x0);
    if (bVar7) {
      pFVar3 = (__this->fields).ExtraGPUAnimators;
      if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
      goto LAB_1807053b4;
      if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
      plVar5 = *(longlong **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
      if (plVar5 == (longlong *)0x0) goto LAB_1807053b4;
      (**(code **)(*plVar5 + 0x3d8))();
    }
  }
  else {
    if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
    goto LAB_1807053b4;
    if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
    pFVar4 = *(FSG_MeshAnimator_MeshAnimatorBase_o **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
    if (pFVar4 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) goto LAB_1807053b4;
    bVar7 = FSG_MeshAnimator_MeshAnimatorBase__IsPlaying(pFVar4,(MethodInfo *)0x0);
    if (!bVar7) {
      pFVar3 = (__this->fields).ExtraGPUAnimators;
      if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
      goto LAB_1807053b4;
      if (*(uint *)&pFVar3->max_length <= uVar9) {
LAB_1807053ba:
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      plVar5 = *(longlong **)((longlong)pFVar3->m_Items + lVar11 + -0x20);
      if (plVar5 == (longlong *)0x0) goto LAB_1807053b4;
      (**(code **)(*plVar5 + 0x3a8))();
    }
    pFVar3 = (__this->fields).ExtraGPUAnimators;
    if (pFVar3 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_array *)0x0)
    goto LAB_1807053b4;
    if (*(uint *)&pFVar3->max_length <= uVar9) goto LAB_1807053ba;
    lVar12 = *(longlong *)((longlong)pFVar3->m_Items + lVar11 + -0x20);
    if (lVar12 == 0) goto LAB_1807053b4;
    *(float *)(lVar12 + 0x28) = speed;
  }
  pFVar3 = (__this->fields).ExtraGPUAnimators;
  uVar9 = uVar9 + 1;
  lVar11 = lVar11 + 8;
  goto joined_r0x000180705274;
}

/* ==================== EnemyMeshController :: public void SetCharVisible(bool isVis) { } | RVA 0x7053C0 | VA 0x1807053C0 | Ghidra 函数: EnemyMeshController$$SetCharVisible ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController__SetCharVisible
               (EnemyMeshController_o *__this,bool isVis,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar2;
  UnityEngine_Component_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_SkinnedMeshRenderer_array *pUVar7;
  char cVar8;
  longlong lVar9;
  uint uVar10;
  
  if (DAT_1834434b8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434b8 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendChar;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendPlatform;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar5) goto LAB_180705445;
  }
  else {
LAB_180705445:
    pFVar2 = (__this->fields).GPUAnimator;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar5) {
      return;
    }
  }
  bVar5 = EnemyMeshController__ShouldSimplify(__this,(MethodInfo *)0x0);
  if (bVar5) {
    pUVar3 = (UnityEngine_Component_o *)(__this->fields).SimplifiedChar;
    if ((pUVar3 != (UnityEngine_Component_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
LAB_1807055e3:
      UnityEngine_GameObject__SetActive(pUVar6,isVis,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pFVar2 = (__this->fields).GPUAnimator;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pFVar2 = (__this->fields).GPUAnimator;
      if ((pFVar2 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pFVar2,(MethodInfo *)0x0),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar6,isVis,(MethodInfo *)0x0);
        pUVar1 = (UnityEngine_Object_o *)(__this->fields).RendPlatform;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar5) {
          return;
        }
        pUVar3 = (UnityEngine_Component_o *)(__this->fields).RendPlatform;
        if (pUVar3 != (UnityEngine_Component_o *)0x0) {
          pUVar6 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0);
          cVar8 = '\x01';
          if (isVis) {
            cVar8 = (__this->fields).GPUAnimatorHasSeparatePlatform;
          }
          if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
            isVis = cVar8 != '\0';
            goto LAB_1807055e3;
          }
        }
      }
    }
    else {
      pUVar3 = (UnityEngine_Component_o *)(__this->fields).RendChar;
      if ((pUVar3 != (UnityEngine_Component_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar6,isVis,(MethodInfo *)0x0);
        pUVar7 = (__this->fields).ExtraChars;
        uVar10 = 0;
        if (pUVar7 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
          lVar9 = 0x20;
          while( true ) {
            if (*(int *)&pUVar7->max_length <= (int)uVar10) {
              return;
            }
            pUVar7 = (__this->fields).ExtraChars;
            if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
            if (*(uint *)&pUVar7->max_length <= uVar10) {
              FUN_1802b5700();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar7->m_Items + lVar9 + -0x20);
            if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
               (pUVar6 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
               pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar6,isVis,(MethodInfo *)0x0);
            pUVar7 = (__this->fields).ExtraChars;
            uVar10 = uVar10 + 1;
            lVar9 = lVar9 + 8;
            if (pUVar7 == (UnityEngine_SkinnedMeshRenderer_array *)0x0) break;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== EnemyMeshController :: public void .ctor() { } | RVA 0x7059C0 | VA 0x1807059C0 | Ghidra 函数: EnemyMeshController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyMeshController___ctor(EnemyMeshController_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  (__this->fields).GPUAnimatorCustomIdx = -1;
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  (__this->fields).DefaultScale.fields.x = (pUVar2->oneVector).fields.x;
  (__this->fields).DefaultScale.fields.y = fVar3;
  (__this->fields).CustomRot.fields.x = -90.0;
  (__this->fields).CustomRot.fields.y = 0.0;
  (__this->fields).CustomRot.fields.z = 0.0;
  (__this->fields).DefaultScale.fields.z = fVar1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
