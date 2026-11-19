/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MatMgr :: private void Awake() { } | RVA 0x73EE30 | VA 0x18073EE30 | Ghidra 函数: MatMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr__Awake(MatMgr_o *__this,MethodInfo *method)

{
  BuildingMatSet_o *__this_00;
  code *pcVar1;
  UnityEngine_Material_array *pUVar2;
  BuildingMatSet_array *pBVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_1834435c1 == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
    FUN_1802b54c0(&StringLiteral_143);
    FUN_1802b54c0(&StringLiteral_8645);
    FUN_1802b54c0(&StringLiteral_8638);
    DAT_1834435c1 = '\x01';
  }
  MatMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(MatMgr_TypeInfo->static_fields,__this);
  UnityEngine_Shader__SetGlobalTexture
            (StringLiteral_8638,(UnityEngine_Texture_o *)(__this->fields).TexVoronoi3,
             (MethodInfo *)0x0);
  UnityEngine_Shader__SetGlobalTexture
            (StringLiteral_8645,(UnityEngine_Texture_o *)(__this->fields).TexVoronoiCracks,
             (MethodInfo *)0x0);
  UnityEngine_Shader__SetGlobalTexture
            (StringLiteral_143,(UnityEngine_Texture_o *)(__this->fields).TexNoise1024,
             (MethodInfo *)0x0);
  pUVar2 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,0x72);
  (__this->fields).MatBabyBallVariants = pUVar2;
  thunk_FUN_180331db0(&(__this->fields).MatBabyBallVariants,pUVar2);
  pUVar2 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,0x72);
  (__this->fields).MatBabyTrailVariants = pUVar2;
  thunk_FUN_180331db0(&(__this->fields).MatBabyTrailVariants,pUVar2);
  pBVar3 = (__this->fields).BldMatSets;
  uVar4 = 0;
  if (pBVar3 != (BuildingMatSet_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pBVar3->max_length <= (int)uVar4) {
        return;
      }
      pBVar3 = (__this->fields).BldMatSets;
      if (pBVar3 == (BuildingMatSet_array *)0x0) break;
      if (*(uint *)&pBVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(BuildingMatSet_o **)((longlong)pBVar3->m_Items + lVar5 + -0x20);
      if (__this_00 == (BuildingMatSet_o *)0x0) break;
      BuildingMatSet__InitRuntime(__this_00,(__this->fields).MatBuildingOverlay,(MethodInfo *)0x0);
      pBVar3 = (__this->fields).BldMatSets;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pBVar3 != (BuildingMatSet_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MatMgr :: private void Start() { } | RVA 0x73FF40 | VA 0x18073FF40 | Ghidra 函数: MatMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr__Start(MatMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  SceneMgr_o *pSVar2;
  InfoDB_o *pIVar3;
  LevelInfo_array *pLVar4;
  code *pcVar5;
  int iVar6;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  UnityEngine_Material_array_array *pUVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  DelegateUtl_NoArgsEvent_o *pDVar14;
  DelegateUtl_NoArgsEvent_o *pDVar15;
  longlong lVar16;
  
  if (DAT_1834435c2 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_MatMgr_OnSceneAboutToChange__);
    FUN_1802b54c0(&UnityEngine_Material_____TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_1834435c2 = '\x01';
  }
  pSVar2 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar2 != (SceneMgr_o *)0x0) {
    pDVar14 = (pSVar2->fields).OnSceneAboutToChange;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MatMgr_OnSceneAboutToChange__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar14,(System_Delegate_o *)__this_00,
                        (MethodInfo *)0x0);
    pDVar15 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar14 = pDVar15;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pSVar2->fields).OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar13 = pDVar15;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar13 = pDVar7;
      }
      if (pDVar13 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pSVar2->fields).OnSceneAboutToChange = pDVar13;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar14 = pDVar7;
      }
      if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pSVar2->fields).OnSceneAboutToChange,pDVar14);
    pUVar8 = (UnityEngine_Material_array_array *)
             FUN_1802b4870(UnityEngine_Material_____TypeInfo,0xc);
    (__this->fields).EnemyGPUAnimMats = pUVar8;
    thunk_FUN_180331db0(&(__this->fields).EnemyGPUAnimMats,pUVar8);
    pUVar8 = (__this->fields).EnemyGPUAnimMats;
    if (pUVar8 != (UnityEngine_Material_array_array *)0x0) {
      lVar16 = 0x20;
      while( true ) {
        uVar12 = (uint)pDVar15;
        if (*(int *)&pUVar8->max_length <= (int)uVar12) {
          return;
        }
        pIVar3 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar3 == (InfoDB_o *)0x0) ||
           (pLVar4 = (pIVar3->fields).Levels, pLVar4 == (LevelInfo_array *)0x0)) break;
        if (*(uint *)&pLVar4->max_length <= uVar12) {
LAB_180740188:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        lVar9 = *(longlong *)((longlong)pLVar4->m_Items + lVar16 + -0x20);
        if ((lVar9 == 0) || (lVar9 = *(longlong *)(lVar9 + 0xb0), lVar9 == 0)) break;
        iVar1 = *(int *)(lVar9 + 0x18);
        pUVar8 = (__this->fields).EnemyGPUAnimMats;
        iVar6 = iVar1 + 10;
        if (uVar12 != 6) {
          iVar6 = iVar1;
        }
        lVar9 = FUN_1802b4870(UnityEngine_Material___TypeInfo,iVar6);
        if (pUVar8 == (UnityEngine_Material_array_array *)0x0) break;
        if ((lVar9 != 0) &&
           (lVar10 = thunk_FUN_1802ef2d0(lVar9,(((pUVar8->obj).klass)->_1).element_class),
           lVar10 == 0)) {
          uVar11 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar11,0);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (*(uint *)&pUVar8->max_length <= uVar12) goto LAB_180740188;
        *(longlong *)((longlong)pUVar8->m_Items + lVar16 + -0x20) = lVar9;
        thunk_FUN_180331db0(pUVar8->m_Items + (int)uVar12,lVar9);
        pUVar8 = (__this->fields).EnemyGPUAnimMats;
        pDVar15 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar12 + 1);
        lVar16 = lVar16 + 8;
        if (pUVar8 == (UnityEngine_Material_array_array *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== MatMgr :: private void OnSceneAboutToChange() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MatMgr :: public void OnLvlMaterialsLoaded(LevelType lt) { } | RVA 0x73FB20 | VA 0x18073FB20 | Ghidra 函数: MatMgr$$OnLvlMaterialsLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr__OnLvlMaterialsLoaded(MatMgr_o *__this,int32_t lt,MethodInfo *method)

{
  UnityEngine_Material_array *pUVar1;
  UnityEngine_Material_o *pUVar2;
  AddressablesMgr_o *pAVar3;
  LevelAssetState_array *pLVar4;
  code *pcVar5;
  bool bVar6;
  System_String_o *value;
  System_String_o *str1;
  System_String_o *pSVar7;
  UnityEngine_Material_o *pUVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (DAT_1834435c3 == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_Result__
                 );
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18325);
    FUN_1802b54c0(&StringLiteral_15040);
    DAT_1834435c3 = '\x01';
  }
  pUVar1 = (__this->fields).MatPieceMesh;
  if (pUVar1 != (UnityEngine_Material_array *)0x0) {
    if (*(uint *)&pUVar1->max_length <= (uint)lt) {
LAB_18073ff0f:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pUVar2 = pUVar1->m_Items[lt];
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar6) {
      return;
    }
    if (DAT_183441ed0 == '\0') {
      FUN_1802b54c0(&AddressablesMgr_TypeInfo);
      DAT_183441ed0 = '\x01';
    }
    pAVar3 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
    if ((pAVar3 != (AddressablesMgr_o *)0x0) &&
       (pLVar4 = (pAVar3->fields).LoadedLevelAssets, pLVar4 != (LevelAssetState_array *)0x0)) {
      if (*(uint *)&pLVar4->max_length <= (uint)lt) goto LAB_18073ff0f;
      if (pLVar4->m_Items[lt] != (LevelAssetState_o *)0x0) {
        value = (System_String_o *)
                UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                          ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                            *)&(pLVar4->m_Items[lt]->fields).LoadedEnemyTex,
                           (MethodInfo_D5B510 *)
                           Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Texture>_get_Result__
                          );
        pSVar7 = StringLiteral_18325;
        str1 = value;
        if (value != (System_String_o *)0x0) {
          str1 = (System_String_o *)
                 (*(value->klass->vtable)._3_ToString.methodPtr)
                           (value,(value->klass->vtable)._3_ToString.method);
        }
        pSVar7 = System_String__Concat(pSVar7,str1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).DefaultMatPieceMesh;
        pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
        UnityEngine_Material___ctor(pUVar8,pUVar2,(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetTexture
                    (pUVar8,StringLiteral_15040,(UnityEngine_Texture_o *)value,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).MatPieceMesh;
          if (pUVar1 != (UnityEngine_Material_array *)0x0) {
            lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class);
            if (lVar9 == 0) {
              uVar10 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar10,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if (*(uint *)&pUVar1->max_length <= (uint)lt) goto LAB_18073ff0f;
            pUVar1->m_Items[lt] = pUVar8;
            thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
            pUVar2 = (__this->fields).DefaultMatPieceMeshInstanced;
            pUVar8 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
            UnityEngine_Material___ctor(pUVar8,pUVar2,(MethodInfo *)0x0);
            if (pUVar8 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__SetTexture
                        (pUVar8,StringLiteral_15040,(UnityEngine_Texture_o *)value,(MethodInfo *)0x0
                        );
              pUVar1 = (__this->fields).MatPieceMeshInstanced;
              if (pUVar1 != (UnityEngine_Material_array *)0x0) {
                lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class);
                if (lVar9 == 0) {
                  uVar10 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar10,0);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                if (*(uint *)&pUVar1->max_length <= (uint)lt) goto LAB_18073ff0f;
                pUVar1->m_Items[lt] = pUVar8;
                thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
                pUVar2 = (__this->fields).DefaultMatPieceMeshInstancedInviz;
                pUVar8 = (UnityEngine_Material_o *)
                         thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                UnityEngine_Material___ctor(pUVar8,pUVar2,(MethodInfo *)0x0);
                if (pUVar8 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__SetTexture
                            (pUVar8,StringLiteral_15040,(UnityEngine_Texture_o *)value,
                             (MethodInfo *)0x0);
                  pUVar1 = (__this->fields).MatPieceMeshInstancedInviz;
                  if (pUVar1 != (UnityEngine_Material_array *)0x0) {
                    lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class);
                    if (lVar9 == 0) {
                      uVar10 = thunk_FUN_1802c9ca0();
                      FUN_1802b56d0(uVar10,0);
                      pcVar5 = (code *)swi(3);
                      (*pcVar5)();
                      return;
                    }
                    if (*(uint *)&pUVar1->max_length <= (uint)lt) goto LAB_18073ff0f;
                    pUVar1->m_Items[lt] = pUVar8;
                    thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
                    pUVar2 = (__this->fields).DefaultMatPieceMeshInstancedCrackable;
                    pUVar8 = (UnityEngine_Material_o *)
                             thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                    UnityEngine_Material___ctor(pUVar8,pUVar2,(MethodInfo *)0x0);
                    if (pUVar8 != (UnityEngine_Material_o *)0x0) {
                      UnityEngine_Material__SetTexture
                                (pUVar8,StringLiteral_15040,(UnityEngine_Texture_o *)value,
                                 (MethodInfo *)0x0);
                      pUVar1 = (__this->fields).MatPieceMeshInstancedCrackable;
                      if (pUVar1 != (UnityEngine_Material_array *)0x0) {
                        lVar9 = thunk_FUN_1802ef2d0(pUVar8,(((pUVar1->obj).klass)->_1).element_class
                                                   );
                        if (lVar9 == 0) {
                          uVar10 = thunk_FUN_1802c9ca0();
                          FUN_1802b56d0(uVar10,0);
                          pcVar5 = (code *)swi(3);
                          (*pcVar5)();
                          return;
                        }
                        if ((uint)lt < *(uint *)&pUVar1->max_length) {
                          pUVar1->m_Items[lt] = pUVar8;
                          thunk_FUN_180331db0(pUVar1->m_Items + lt,pUVar8);
                          return;
                        }
                        goto LAB_18073ff0f;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== MatMgr :: public Material GetMatPieceDefault(LevelType l, bool hasMesh) { } | RVA 0x73FA40 | VA 0x18073FA40 | Ghidra 函数: MatMgr$$GetMatPieceDefault ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
MatMgr__GetMatPieceDefault(MatMgr_o *__this,int32_t l,bool hasMesh,MethodInfo *method)

{
  UnityEngine_Material_array *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *__this_00;
  UnityEngine_Material_o *pUVar3;
  float value;
  
  if (DAT_1834435c4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15425);
    DAT_1834435c4 = '\x01';
  }
  if (hasMesh) {
    pUVar1 = (__this->fields).MatPieceMesh;
    if (pUVar1 != (UnityEngine_Material_array *)0x0) {
      if ((uint)l < *(uint *)&pUVar1->max_length) {
        return pUVar1->m_Items[l];
      }
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pUVar3 = (UnityEngine_Material_o *)(*pcVar2)();
      return pUVar3;
    }
  }
  else {
    pUVar3 = (__this->fields).MatPieceDefault;
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,pUVar3,(MethodInfo *)0x0);
    value = UnityEngine_Random__Range(-100000.0,100000.0,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(__this_00,StringLiteral_15425,value,(MethodInfo *)0x0);
      return __this_00;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== MatMgr :: public void ApplyStatusEffectProps(Material m, int hash) { } | RVA 0x73E710 | VA 0x18073E710 | Ghidra 函数: MatMgr$$ApplyStatusEffectProps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr__ApplyStatusEffectProps
               (MatMgr_o *__this,UnityEngine_Material_o *m,int32_t hash,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int32_t iVar8;
  uint uVar9;
  float value;
  float value_00;
  UnityEngine_Color_o aUStack_88 [8];
  
  if (DAT_1834435c5 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15418);
    FUN_1802b54c0(&StringLiteral_14655);
    FUN_1802b54c0(&StringLiteral_15712);
    FUN_1802b54c0(&StringLiteral_13920);
    FUN_1802b54c0(&StringLiteral_13941);
    FUN_1802b54c0(&StringLiteral_14158);
    DAT_1834435c5 = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = Mathk__Pow2(1,(MethodInfo *)0x0);
  uVar3 = hash / iVar2 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(2,(MethodInfo *)0x0);
  uVar4 = hash / iVar2 & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(0x14,(MethodInfo *)0x0);
  uVar5 = hash / iVar2 & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(3,(MethodInfo *)0x0);
  uVar6 = hash / iVar2 & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
  }
  value_00 = (float)uVar6;
  iVar2 = Mathk__Pow2(8,(MethodInfo *)0x0);
  uVar6 = hash / iVar2 & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(7,(MethodInfo *)0x0);
  uVar7 = hash / iVar2 & 0x80000001;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(6,(MethodInfo *)0x0);
  iVar8 = Mathk__Pow2(0x17,(MethodInfo *)0x0);
  uVar9 = hash / iVar8 & 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
  }
  if (m == (UnityEngine_Material_o *)0x0) {
    FUN_1802b5710(iVar8,(longlong)hash % (longlong)iVar8 & 0xffffffff);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  UnityEngine_Material__SetFloat(m,StringLiteral_14655,(float)uVar3,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(m,StringLiteral_15712,(float)uVar7,(MethodInfo *)0x0);
  UnityEngine_Material__SetFloat(m,StringLiteral_15418,(float)uVar9,(MethodInfo *)0x0);
  uVar3 = hash / iVar2 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if (0.0 < (float)uVar3) {
    aUStack_88[0].fields.r = 0.47;
    aUStack_88[0].fields.g = 0.52;
    aUStack_88[0].fields.b = 0.0;
LAB_18073e9d9:
    aUStack_88[0].fields.a = 1.0;
    UnityEngine_Material__SetColor(m,StringLiteral_14158,aUStack_88,(MethodInfo *)0x0);
    value = 1.0;
  }
  else {
    if (0.0 < (float)uVar5) {
      aUStack_88[0].fields.r = 0.47;
      aUStack_88[0].fields.g = 0.72;
      aUStack_88[0].fields.b = 0.67;
      goto LAB_18073e9d9;
    }
    if (0.0 < (float)uVar4) {
      aUStack_88[0].fields.r = 0.47;
      aUStack_88[0].fields.g = 0.72;
      aUStack_88[0].fields.b = 0.07;
      goto LAB_18073e9d9;
    }
    if (0.0 < (float)uVar6) {
      aUStack_88[0].fields.r = 1.0;
      aUStack_88[0].fields.g = 0.5;
      aUStack_88[0].fields.b = 0.5;
      goto LAB_18073e9d9;
    }
    if ((float)uVar7 <= 0.0) goto LAB_18073ea0f;
    aUStack_88[0].fields.r = 0.5;
    aUStack_88[0].fields.g = 0.7;
    aUStack_88[0].fields.b = 0.95;
    aUStack_88[0].fields.a = 1.0;
    UnityEngine_Material__SetColor(m,StringLiteral_14158,aUStack_88,(MethodInfo *)0x0);
    value = 0.5;
  }
  UnityEngine_Material__SetFloat(m,StringLiteral_13941,value,(MethodInfo *)0x0);
LAB_18073ea0f:
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood != false) {
    value_00 = 0.0;
  }
  UnityEngine_Material__SetFloat(m,StringLiteral_13920,value_00,(MethodInfo *)0x0);
  return;
}

/* ==================== MatMgr :: public void ApplyStatusEffectProps(MaterialPropertyBlock m, int hash) { } | RVA 0x73EAA0 | VA 0x18073EAA0 | Ghidra 函数: MatMgr$$ApplyStatusEffectProps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr__ApplyStatusEffectProps
               (MatMgr_o *__this,UnityEngine_MaterialPropertyBlock_o *m,int32_t hash,
               MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int32_t iVar8;
  uint uVar9;
  float value;
  float value_00;
  UnityEngine_Color_o aUStack_88 [8];
  
  if (DAT_1834435c6 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15418);
    FUN_1802b54c0(&StringLiteral_14655);
    FUN_1802b54c0(&StringLiteral_15712);
    FUN_1802b54c0(&StringLiteral_13920);
    FUN_1802b54c0(&StringLiteral_13941);
    FUN_1802b54c0(&StringLiteral_14158);
    DAT_1834435c6 = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar2 = Mathk__Pow2(1,(MethodInfo *)0x0);
  uVar3 = hash / iVar2 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(2,(MethodInfo *)0x0);
  uVar4 = hash / iVar2 & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(0x14,(MethodInfo *)0x0);
  uVar5 = hash / iVar2 & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(3,(MethodInfo *)0x0);
  uVar6 = hash / iVar2 & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
  }
  value_00 = (float)uVar6;
  iVar2 = Mathk__Pow2(8,(MethodInfo *)0x0);
  uVar6 = hash / iVar2 & 0x80000001;
  if ((int)uVar6 < 0) {
    uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(7,(MethodInfo *)0x0);
  uVar7 = hash / iVar2 & 0x80000001;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
  }
  iVar2 = Mathk__Pow2(6,(MethodInfo *)0x0);
  iVar8 = Mathk__Pow2(0x17,(MethodInfo *)0x0);
  uVar9 = hash / iVar8 & 0x80000001;
  if ((int)uVar9 < 0) {
    uVar9 = (uVar9 - 1 | 0xfffffffe) + 1;
  }
  if (m == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    FUN_1802b5710(iVar8,(longlong)hash % (longlong)iVar8 & 0xffffffff);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  UnityEngine_MaterialPropertyBlock__SetFloat(m,StringLiteral_14655,(float)uVar3,(MethodInfo *)0x0);
  UnityEngine_MaterialPropertyBlock__SetFloat(m,StringLiteral_15712,(float)uVar7,(MethodInfo *)0x0);
  UnityEngine_MaterialPropertyBlock__SetFloat(m,StringLiteral_15418,(float)uVar9,(MethodInfo *)0x0);
  uVar3 = hash / iVar2 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  if (0.0 < (float)uVar3) {
    aUStack_88[0].fields.r = 0.47;
    aUStack_88[0].fields.g = 0.52;
    aUStack_88[0].fields.b = 0.0;
LAB_18073ed69:
    aUStack_88[0].fields.a = 1.0;
    UnityEngine_MaterialPropertyBlock__SetColor(m,StringLiteral_14158,aUStack_88,(MethodInfo *)0x0);
    value = 1.0;
  }
  else {
    if (0.0 < (float)uVar5) {
      aUStack_88[0].fields.r = 0.47;
      aUStack_88[0].fields.g = 0.72;
      aUStack_88[0].fields.b = 0.67;
      goto LAB_18073ed69;
    }
    if (0.0 < (float)uVar4) {
      aUStack_88[0].fields.r = 0.47;
      aUStack_88[0].fields.g = 0.72;
      aUStack_88[0].fields.b = 0.07;
      goto LAB_18073ed69;
    }
    if (0.0 < (float)uVar6) {
      aUStack_88[0].fields.r = 1.0;
      aUStack_88[0].fields.g = 0.5;
      aUStack_88[0].fields.b = 0.5;
      goto LAB_18073ed69;
    }
    if ((float)uVar7 <= 0.0) goto LAB_18073ed9f;
    aUStack_88[0].fields.r = 0.5;
    aUStack_88[0].fields.g = 0.7;
    aUStack_88[0].fields.b = 0.95;
    aUStack_88[0].fields.a = 1.0;
    UnityEngine_MaterialPropertyBlock__SetColor(m,StringLiteral_14158,aUStack_88,(MethodInfo *)0x0);
    value = 0.5;
  }
  UnityEngine_MaterialPropertyBlock__SetFloat(m,StringLiteral_13941,value,(MethodInfo *)0x0);
LAB_18073ed9f:
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood != false) {
    value_00 = 0.0;
  }
  UnityEngine_MaterialPropertyBlock__SetFloat(m,StringLiteral_13920,value_00,(MethodInfo *)0x0);
  return;
}

/* ==================== MatMgr :: public void CopyEnemyMatProps(Material fromMat, Material toMat) { } | RVA 0x73EFC0 | VA 0x18073EFC0 | Ghidra 函数: MatMgr$$CopyEnemyMatProps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr__CopyEnemyMatProps
               (MatMgr_o *__this,UnityEngine_Material_o *fromMat,UnityEngine_Material_o *toMat,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Color_o *pUVar2;
  float fVar3;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834435c7 == '\0') {
    FUN_1802b54c0(&StringLiteral_15418);
    FUN_1802b54c0(&StringLiteral_14655);
    FUN_1802b54c0(&StringLiteral_14809);
    FUN_1802b54c0(&StringLiteral_13920);
    FUN_1802b54c0(&StringLiteral_13941);
    FUN_1802b54c0(&StringLiteral_14802);
    FUN_1802b54c0(&StringLiteral_14158);
    DAT_1834435c7 = '\x01';
  }
  if (fromMat != (UnityEngine_Material_o *)0x0) {
    fVar3 = UnityEngine_Material__GetFloat(fromMat,StringLiteral_14655,(MethodInfo *)0x0);
    if (toMat != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(toMat,StringLiteral_14655,fVar3,(MethodInfo *)0x0);
      pUVar2 = UnityEngine_Material__GetColor
                         (&UStack_18,fromMat,StringLiteral_14158,(MethodInfo *)0x0);
      UStack_18.fields.r = (pUVar2->fields).r;
      UStack_18.fields.g = (pUVar2->fields).g;
      UStack_18.fields.b = (pUVar2->fields).b;
      UStack_18.fields.a = (pUVar2->fields).a;
      UnityEngine_Material__SetColor(toMat,StringLiteral_14158,&UStack_18,(MethodInfo *)0x0);
      fVar3 = UnityEngine_Material__GetFloat(fromMat,StringLiteral_13941,(MethodInfo *)0x0);
      UnityEngine_Material__SetFloat(toMat,StringLiteral_13941,fVar3,(MethodInfo *)0x0);
      fVar3 = UnityEngine_Material__GetFloat(fromMat,StringLiteral_13920,(MethodInfo *)0x0);
      UnityEngine_Material__SetFloat(toMat,StringLiteral_13920,fVar3,(MethodInfo *)0x0);
      fVar3 = UnityEngine_Material__GetFloat(fromMat,StringLiteral_15418,(MethodInfo *)0x0);
      UnityEngine_Material__SetFloat(toMat,StringLiteral_15418,fVar3,(MethodInfo *)0x0);
      fVar3 = UnityEngine_Material__GetFloat(fromMat,StringLiteral_14802,(MethodInfo *)0x0);
      UnityEngine_Material__SetFloat(toMat,StringLiteral_14802,fVar3,(MethodInfo *)0x0);
      pUVar2 = UnityEngine_Material__GetColor
                         (&UStack_18,fromMat,StringLiteral_14809,(MethodInfo *)0x0);
      UStack_18.fields.r = (pUVar2->fields).r;
      UStack_18.fields.g = (pUVar2->fields).g;
      UStack_18.fields.b = (pUVar2->fields).b;
      UStack_18.fields.a = (pUVar2->fields).a;
      UnityEngine_Material__SetColor(toMat,StringLiteral_14809,&UStack_18,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MatMgr :: public Material GetBabyMatVariant(HeroInfo hInf) { } | RVA 0x73F190 | VA 0x18073F190 | Ghidra 函数: MatMgr$$GetBabyMatVariant ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
MatMgr__GetBabyMatVariant(MatMgr_o *__this,HeroInfo_o *hInf,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Material_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Material_o *__this_00;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Color_o UStack_28;
  
  if (DAT_1834435c8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14130);
    DAT_1834435c8 = '\x01';
  }
  if ((hInf == (HeroInfo_o *)0x0) ||
     (pUVar2 = (__this->fields).MatBabyBallVariants, pUVar2 == (UnityEngine_Material_array *)0x0))
  goto LAB_18073f37e;
  uVar1 = (hInf->fields).Type;
  if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f394;
  pUVar7 = pUVar2->m_Items[(int)uVar1];
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pUVar2 = (__this->fields).MatBabyBallVariants;
    uVar1 = (hInf->fields).Type;
    pUVar7 = (__this->fields).MatBabyBallDefault;
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f37e;
    if (__this_00 != (UnityEngine_Material_o *)0x0) {
      lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar2->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar3 = (code *)swi(3);
        pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
        return pUVar7;
      }
    }
    if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f394;
    pUVar2->m_Items[(int)uVar1] = __this_00;
    thunk_FUN_180331db0(pUVar2->m_Items + (int)uVar1,__this_00);
    pUVar2 = (__this->fields).MatBabyBallVariants;
    if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f37e;
    uVar1 = (hInf->fields).Type;
    if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f394;
    UStack_28.fields.r = (hInf->fields).BallColor.fields.r * 3.0;
    UStack_28.fields.g = (hInf->fields).BallColor.fields.g * 3.0;
    UStack_28.fields.a = (hInf->fields).BallColor.fields.a * 3.0;
    UStack_28.fields.b = (hInf->fields).BallColor.fields.b * 3.0;
    if (pUVar2->m_Items[(int)uVar1] == (UnityEngine_Material_o *)0x0) goto LAB_18073f37e;
    UnityEngine_Material__SetColor
              (pUVar2->m_Items[(int)uVar1],StringLiteral_14130,&UStack_28,(MethodInfo *)0x0);
  }
  pUVar2 = (__this->fields).MatBabyBallVariants;
  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
    uVar1 = (hInf->fields).Type;
    if (uVar1 < *(uint *)&pUVar2->max_length) {
      return pUVar2->m_Items[(int)uVar1];
    }
LAB_18073f394:
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
    return pUVar7;
  }
LAB_18073f37e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
  return pUVar7;
}

/* ==================== MatMgr :: public Material GetBabyTrailMatVariant(HeroInfo hInf) { } | RVA 0x73F3A0 | VA 0x18073F3A0 | Ghidra 函数: MatMgr$$GetBabyTrailMatVariant ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
MatMgr__GetBabyTrailMatVariant(MatMgr_o *__this,HeroInfo_o *hInf,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Material_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Material_o *__this_00;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Color_o UStack_28;
  
  if (DAT_1834435c9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14130);
    DAT_1834435c9 = '\x01';
  }
  if ((hInf == (HeroInfo_o *)0x0) ||
     (pUVar2 = (__this->fields).MatBabyTrailVariants, pUVar2 == (UnityEngine_Material_array *)0x0))
  goto LAB_18073f58e;
  uVar1 = (hInf->fields).Type;
  if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f5a4;
  pUVar7 = pUVar2->m_Items[(int)uVar1];
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pUVar2 = (__this->fields).MatBabyTrailVariants;
    uVar1 = (hInf->fields).Type;
    pUVar7 = (__this->fields).MatBabyTrailDefault;
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f58e;
    if (__this_00 != (UnityEngine_Material_o *)0x0) {
      lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar2->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar6 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar6,0);
        pcVar3 = (code *)swi(3);
        pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
        return pUVar7;
      }
    }
    if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f5a4;
    pUVar2->m_Items[(int)uVar1] = __this_00;
    thunk_FUN_180331db0(pUVar2->m_Items + (int)uVar1,__this_00);
    pUVar2 = (__this->fields).MatBabyTrailVariants;
    if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f58e;
    uVar1 = (hInf->fields).Type;
    if (*(uint *)&pUVar2->max_length <= uVar1) goto LAB_18073f5a4;
    UStack_28.fields.r = (hInf->fields).BallColor.fields.r * 1.5;
    UStack_28.fields.g = (hInf->fields).BallColor.fields.g * 1.5;
    UStack_28.fields.a = (hInf->fields).BallColor.fields.a * 1.5;
    UStack_28.fields.b = (hInf->fields).BallColor.fields.b * 1.5;
    if (pUVar2->m_Items[(int)uVar1] == (UnityEngine_Material_o *)0x0) goto LAB_18073f58e;
    UnityEngine_Material__SetColor
              (pUVar2->m_Items[(int)uVar1],StringLiteral_14130,&UStack_28,(MethodInfo *)0x0);
  }
  pUVar2 = (__this->fields).MatBabyTrailVariants;
  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
    uVar1 = (hInf->fields).Type;
    if (uVar1 < *(uint *)&pUVar2->max_length) {
      return pUVar2->m_Items[(int)uVar1];
    }
LAB_18073f5a4:
    FUN_1802b5700();
    pcVar3 = (code *)swi(3);
    pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
    return pUVar7;
  }
LAB_18073f58e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
  return pUVar7;
}

/* ==================== MatMgr :: public void ApplySilhouette(Image img, bool isSilhouette, Color defaultColor) { } | RVA 0x73E660 | VA 0x18073E660 | Ghidra 函数: MatMgr$$ApplySilhouette ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr__ApplySilhouette
               (MatMgr_o *__this,UnityEngine_UI_Image_o *img,bool isSilhouette,
               UnityEngine_Color_o *defaultColor,MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (img == (UnityEngine_UI_Image_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pIVar1 = (img->klass->vtable)._23_set_color.methodPtr;
  if (!isSilhouette) {
    uStack_18._0_4_ = (defaultColor->fields).r;
    uStack_18._4_4_ = (defaultColor->fields).g;
    uStack_10._0_4_ = (defaultColor->fields).b;
    uStack_10._4_4_ = (defaultColor->fields).a;
    (*pIVar1)();
                    /* WARNING: Could not recover jumptable at 0x00018073e6c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(img->klass->vtable)._33_set_material.methodPtr)
              (img,(__this->fields).MatUIDefault,(img->klass->vtable)._33_set_material.method);
    return;
  }
  uStack_18 = 0;
  uStack_10 = 0x3f80000000000000;
  (*pIVar1)(img,&uStack_18,(img->klass->vtable)._23_set_color.method);
                    /* WARNING: Could not recover jumptable at 0x00018073e6ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(img->klass->vtable)._33_set_material.methodPtr)
            (img,(__this->fields).MatUIOutlined,(img->klass->vtable)._33_set_material.method);
  return;
}

/* ==================== MatMgr :: public Material GetGPUAnimMat(LevelType t, GridPieceInfo inf, int idx) { } | RVA 0x73F5B0 | VA 0x18073F5B0 | Ghidra 函数: MatMgr$$GetGPUAnimMat ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
MatMgr__GetGPUAnimMat
          (MatMgr_o *__this,int32_t t,GridPieceInfo_o *inf,int32_t idx,MethodInfo *method)

{
  int32_t p;
  UnityEngine_Material_array_array *pUVar1;
  UnityEngine_Material_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Material_o *__this_00;
  longlong lVar5;
  undefined8 uVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_array *pUVar8;
  
  if (DAT_1834435ca == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834435ca = '\x01';
  }
  pUVar1 = (__this->fields).EnemyGPUAnimMats;
  if (pUVar1 == (UnityEngine_Material_array_array *)0x0) {
LAB_18073f9d9:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
    return pUVar7;
  }
  if ((uint)t < *(uint *)&pUVar1->max_length) {
    pUVar8 = pUVar1->m_Items[t];
    if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
    if ((uint)idx < *(uint *)&pUVar8->max_length) {
      pUVar7 = pUVar8->m_Items[idx];
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar4) {
        if (inf == (GridPieceInfo_o *)0x0) goto LAB_18073f9d9;
        p = (inf->fields).Type;
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = StatUtl__IsBoss(p,(MethodInfo *)0x0);
        if (bVar4) {
          if (((inf->fields).Type == 0x60) || ((inf->fields).Type == 0x61)) {
            pUVar1 = (__this->fields).EnemyGPUAnimMats;
            if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar2 = (__this->fields).MatPieceMeshInstancedInviz;
            pUVar8 = pUVar1->m_Items[t];
            if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar7 = pUVar2->m_Items[t];
            __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo)
            ;
            UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
            if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if ((__this_00 != (UnityEngine_Material_o *)0x0) &&
               (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar3 = (code *)swi(3);
              pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
              return pUVar7;
            }
          }
          else {
            pUVar1 = (__this->fields).EnemyGPUAnimMats;
            if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar2 = (__this->fields).MatPieceMeshInstancedCrackable;
            pUVar8 = pUVar1->m_Items[t];
            if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar7 = pUVar2->m_Items[t];
            __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo)
            ;
            UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
            if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if ((__this_00 != (UnityEngine_Material_o *)0x0) &&
               (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar3 = (code *)swi(3);
              pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
              return pUVar7;
            }
          }
        }
        else {
          pUVar8 = (__this->fields).MatPieceMeshInstanced;
          if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
          if (*(uint *)&pUVar8->max_length <= (uint)t) goto LAB_18073fa2f;
          pUVar7 = pUVar8->m_Items[t];
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar4) {
            pUVar1 = (__this->fields).EnemyGPUAnimMats;
            if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar8 = pUVar1->m_Items[t];
            pUVar7 = (__this->fields).DefaultMatPieceMeshInstanced;
            __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo)
            ;
            UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
            if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if ((__this_00 != (UnityEngine_Material_o *)0x0) &&
               (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar3 = (code *)swi(3);
              pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
              return pUVar7;
            }
          }
          else if (((inf->fields).Type == 0x5d) || ((inf->fields).Type == 0x5e)) {
            pUVar1 = (__this->fields).EnemyGPUAnimMats;
            if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar2 = (__this->fields).MatPieceMeshInstancedInviz;
            pUVar8 = pUVar1->m_Items[t];
            if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar7 = pUVar2->m_Items[t];
            __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo)
            ;
            UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
            if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if ((__this_00 != (UnityEngine_Material_o *)0x0) &&
               (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar3 = (code *)swi(3);
              pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
              return pUVar7;
            }
          }
          else {
            pUVar1 = (__this->fields).EnemyGPUAnimMats;
            if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar1->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar2 = (__this->fields).MatPieceMeshInstanced;
            pUVar8 = pUVar1->m_Items[t];
            if (pUVar2 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if (*(uint *)&pUVar2->max_length <= (uint)t) goto LAB_18073fa2f;
            pUVar7 = pUVar2->m_Items[t];
            __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo)
            ;
            UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
            if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
            if ((__this_00 != (UnityEngine_Material_o *)0x0) &&
               (lVar5 = thunk_FUN_1802ef2d0(__this_00,(((pUVar8->obj).klass)->_1).element_class),
               lVar5 == 0)) {
              uVar6 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar6,0);
              pcVar3 = (code *)swi(3);
              pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
              return pUVar7;
            }
          }
        }
        if (*(uint *)&pUVar8->max_length <= (uint)idx) goto LAB_18073fa2f;
        pUVar8->m_Items[idx] = __this_00;
        thunk_FUN_180331db0(pUVar8->m_Items + idx,__this_00);
      }
      pUVar1 = (__this->fields).EnemyGPUAnimMats;
      if (pUVar1 == (UnityEngine_Material_array_array *)0x0) goto LAB_18073f9d9;
      if ((uint)t < *(uint *)&pUVar1->max_length) {
        pUVar8 = pUVar1->m_Items[t];
        if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18073f9d9;
        if ((uint)idx < *(uint *)&pUVar8->max_length) {
          return pUVar8->m_Items[idx];
        }
      }
    }
  }
LAB_18073fa2f:
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  pUVar7 = (UnityEngine_Material_o *)(*pcVar3)();
  return pUVar7;
}

/* ==================== MatMgr :: public bool ShouldRefreshMatForStatusEffect(StatusEffectType st) { } | RVA 0x73FF20 | VA 0x18073FF20 | Ghidra 函数: MatMgr$$ShouldRefreshMatForStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool MatMgr__ShouldRefreshMatForStatusEffect(MatMgr_o *__this,int32_t st,MethodInfo *method)

{
  if (((uint)st < 0x15) && ((0x10018eU >> (st & 0x1fU) & 1) != 0)) {
    return true;
  }
  return st == 0x17;
}

/* ==================== MatMgr :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
