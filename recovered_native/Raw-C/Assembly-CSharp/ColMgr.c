/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ColMgr :: private void Awake() { } | RVA 0x6FFE80 | VA 0x1806FFE80 | Ghidra 函数: ColMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr__Awake(ColMgr_o *__this,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  System_String_array *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  GameLayerType_array *pGVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (DAT_183443485 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GameLayerType___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_3FC14AB156C107B48E5C225BD646EC717ACF73DBD6323E134E15A1348829B3B0
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_4182D93F6EB281E3510263F58B7A2FF4547709DE8B6B75D87877536F36375B0B
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_5893F0248465A83F3AFBAF8C4B475F0E57F95E4EAA027C20CBDB7FF245B213B6
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_7FA5B99E3EDF0CDC3366F3D9D3F51836C64A1AB6AF0763CCCF073CE6227210B6
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_E712069A78EDAF3B369C83FD75EE3688DAFF095C9F7B25D1BA45D51E374A601F
                 );
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_F697D76114E118EAA2350C37C9AB1DF55B8CC66FBCE84154748579FFA44EE79F
                 );
    DAT_183443485 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  ColMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(ColMgr_TypeInfo->static_fields,__this);
  lVar9 = 0x20;
  uVar6 = 0;
  lVar10 = 0x20;
  uVar7 = 0;
  lVar8 = 0x20;
  while( true ) {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pSVar1 = ColMgr_TypeInfo->static_fields->kSortLayerIds;
    if (pSVar1 == (System_Int32_array *)0x0) goto LAB_18070076a;
    if (*(int *)&pSVar1->max_length <= (int)uVar7) {
      lVar8 = 0x20;
      goto LAB_180700002;
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pSVar1 = ColMgr_TypeInfo->static_fields->kSortLayerIds;
    pSVar2 = ColMgr_TypeInfo->static_fields->kSortLayerNames;
    if (pSVar2 == (System_String_array *)0x0) goto LAB_18070076a;
    if (*(uint *)&pSVar2->max_length <= uVar7) break;
    iVar4 = UnityEngine_SortingLayer__NameToID
                      (*(System_String_o **)((longlong)pSVar2->m_Items + lVar8 + -0x20),
                       (MethodInfo *)0x0);
    if (pSVar1 == (System_Int32_array *)0x0) goto LAB_18070076a;
    if (*(uint *)&pSVar1->max_length <= uVar7) break;
    uVar7 = uVar7 + 1;
    *(int32_t *)((longlong)pSVar1->m_Items + lVar10 + -0x20) = iVar4;
    lVar8 = lVar8 + 8;
    lVar10 = lVar10 + 4;
  }
LAB_180700770:
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
LAB_180700002:
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pSVar2 = ColMgr_TypeInfo->static_fields->kGameLayerNames;
  if (pSVar2 == (System_String_array *)0x0) goto LAB_18070076a;
  if (*(int *)&pSVar2->max_length <= (int)uVar6) {
    pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,3);
    if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
    if ((1 < *(uint *)&pGVar5->max_length) &&
       (pGVar5->m_Items[1] = 1, 2 < *(uint *)&pGVar5->max_length)) {
      pGVar5->m_Items[2] = 9;
      iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      ColMgr_TypeInfo->static_fields->kLayerMaskBounce = iVar4;
      pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,2);
      if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
      if (1 < *(uint *)&pGVar5->max_length) {
        pGVar5->m_Items[1] = 9;
        iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
        ColMgr_TypeInfo->static_fields->kLayerMaskEmbeddedBounce = iVar4;
        pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,4);
        System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                  ((System_Array_o *)pGVar5,
                   _Field_<PrivateImplementationDetails>_F697D76114E118EAA2350C37C9AB1DF55B8CC66FBCE84154748579FFA44EE79F
                   ,(MethodInfo *)0x0);
        iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
        ColMgr_TypeInfo->static_fields->kLayerMaskAITargeting = iVar4;
        pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,1);
        if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
        if (*(int *)&pGVar5->max_length != 0) {
          pGVar5->m_Items[0] = 2;
          iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
          ColMgr_TypeInfo->static_fields->kLayerMaskPickup = iVar4;
          pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,1);
          if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
          if (*(int *)&pGVar5->max_length != 0) {
            pGVar5->m_Items[0] = 1;
            iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
            ColMgr_TypeInfo->static_fields->kLayerMaskEnemies = iVar4;
            pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,2);
            if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
            if ((*(int *)&pGVar5->max_length != 0) &&
               (pGVar5->m_Items[0] = 1, 1 < *(uint *)&pGVar5->max_length)) {
              pGVar5->m_Items[1] = 4;
              iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
              ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement = iVar4;
              pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,3);
              System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                        ((System_Array_o *)pGVar5,
                         _Field_<PrivateImplementationDetails>_3FC14AB156C107B48E5C225BD646EC717ACF73DBD6323E134E15A1348829B3B0
                         ,(MethodInfo *)0x0);
              iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
              ColMgr_TypeInfo->static_fields->kLayerMaskEnemyAndObstacles = iVar4;
              pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,3);
              System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                        ((System_Array_o *)pGVar5,
                         _Field_<PrivateImplementationDetails>_E712069A78EDAF3B369C83FD75EE3688DAFF095C9F7B25D1BA45D51E374A601F
                         ,(MethodInfo *)0x0);
              iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
              ColMgr_TypeInfo->static_fields->kLayerMaskAllBuildings = iVar4;
              pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,1);
              if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
              if (*(int *)&pGVar5->max_length != 0) {
                pGVar5->m_Items[0] = 4;
                iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                ColMgr_TypeInfo->static_fields->kLayerMaskBaseChars = iVar4;
                pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,5);
                System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                          ((System_Array_o *)pGVar5,
                           _Field_<PrivateImplementationDetails>_4182D93F6EB281E3510263F58B7A2FF4547709DE8B6B75D87877536F36375B0B
                           ,(MethodInfo *)0x0);
                iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                ColMgr_TypeInfo->static_fields->kLayerMaskAllBaseObstacles = iVar4;
                pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,1);
                iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                ColMgr_TypeInfo->static_fields->kLayerMaskWall = iVar4;
                pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,4);
                System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                          ((System_Array_o *)pGVar5,
                           _Field_<PrivateImplementationDetails>_5893F0248465A83F3AFBAF8C4B475F0E57F95E4EAA027C20CBDB7FF245B213B6
                           ,(MethodInfo *)0x0);
                iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                ColMgr_TypeInfo->static_fields->kLayerMaskAllBase = iVar4;
                pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,2);
                if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                if ((*(int *)&pGVar5->max_length != 0) &&
                   (pGVar5->m_Items[0] = 7, 1 < *(uint *)&pGVar5->max_length)) {
                  pGVar5->m_Items[1] = 8;
                  iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                  ColMgr_TypeInfo->static_fields->kLayerMaskProjectileMarker = iVar4;
                  pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,1);
                  if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                  if (*(int *)&pGVar5->max_length != 0) {
                    pGVar5->m_Items[0] = 9;
                    iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                    ColMgr_TypeInfo->static_fields->kLayerMaskProjectiles = iVar4;
                    pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,2);
                    if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                    if ((*(int *)&pGVar5->max_length != 0) &&
                       (pGVar5->m_Items[0] = 9, 1 < *(uint *)&pGVar5->max_length)) {
                      pGVar5->m_Items[1] = 2;
                      iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                      ColMgr_TypeInfo->static_fields->kLayerMaskProjectiles2D = iVar4;
                      pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,3);
                      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
                                ((System_Array_o *)pGVar5,
                                 _Field_<PrivateImplementationDetails>_7FA5B99E3EDF0CDC3366F3D9D3F51836C64A1AB6AF0763CCCF073CE6227210B6
                                 ,(MethodInfo *)0x0);
                      iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                      ColMgr_TypeInfo->static_fields->kLayerMaskDangerMarker = iVar4;
                      pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,2);
                      if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                      if ((*(int *)&pGVar5->max_length != 0) &&
                         (pGVar5->m_Items[0] = 0xc, 1 < *(uint *)&pGVar5->max_length)) {
                        pGVar5->m_Items[1] = 8;
                        iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                        ColMgr_TypeInfo->static_fields->kLayerMaskCannonMarker = iVar4;
                        pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,1);
                        if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                        if (*(int *)&pGVar5->max_length != 0) {
                          pGVar5->m_Items[0] = 8;
                          iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                          ColMgr_TypeInfo->static_fields->kLayerMaskObstacles = iVar4;
                          pGVar5 = (GameLayerType_array *)FUN_1802b4870(GameLayerType___TypeInfo,1);
                          if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                          if (*(int *)&pGVar5->max_length != 0) {
                            pGVar5->m_Items[0] = 10;
                            iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                            ColMgr_TypeInfo->static_fields->kLayerMaskViewPlane = iVar4;
                            pGVar5 = (GameLayerType_array *)
                                     FUN_1802b4870(GameLayerType___TypeInfo,2);
                            if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                            if ((*(int *)&pGVar5->max_length != 0) &&
                               (pGVar5->m_Items[0] = 1, 1 < *(uint *)&pGVar5->max_length)) {
                              pGVar5->m_Items[1] = 0xb;
                              iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                              ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles = iVar4;
                              pGVar5 = (GameLayerType_array *)
                                       FUN_1802b4870(GameLayerType___TypeInfo,1);
                              if (pGVar5 == (GameLayerType_array *)0x0) goto LAB_18070076a;
                              if (*(int *)&pGVar5->max_length != 0) {
                                pGVar5->m_Items[0] = 0xd;
                                iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                                ColMgr_TypeInfo->static_fields->kLayerMaskPlayer = iVar4;
                                pGVar5 = (GameLayerType_array *)
                                         FUN_1802b4870(GameLayerType___TypeInfo,2);
                                if (pGVar5 == (GameLayerType_array *)0x0) {
LAB_18070076a:
                                  FUN_1802b5710();
                                  pcVar3 = (code *)swi(3);
                                  (*pcVar3)();
                                  return;
                                }
                                if ((*(int *)&pGVar5->max_length != 0) &&
                                   (pGVar5->m_Items[0] = 8, 1 < *(uint *)&pGVar5->max_length)) {
                                  pGVar5->m_Items[1] = 2;
                                  iVar4 = ColMgr__GetLayerMask(__this,pGVar5,(MethodInfo *)0x0);
                                  ColMgr_TypeInfo->static_fields->kLayerMaskMiscBallHits = iVar4;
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
              }
            }
          }
        }
      }
    }
    goto LAB_180700770;
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pSVar1 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
  pSVar2 = ColMgr_TypeInfo->static_fields->kGameLayerNames;
  if (pSVar2 == (System_String_array *)0x0) goto LAB_18070076a;
  if (*(uint *)&pSVar2->max_length <= uVar6) goto LAB_180700770;
  iVar4 = UnityEngine_LayerMask__NameToLayer
                    (*(System_String_o **)((longlong)pSVar2->m_Items + lVar8 + -0x20),
                     (MethodInfo *)0x0);
  if (pSVar1 == (System_Int32_array *)0x0) goto LAB_18070076a;
  if (*(uint *)&pSVar1->max_length <= uVar6) goto LAB_180700770;
  *(int32_t *)((longlong)pSVar1->m_Items + lVar9 + -0x20) = iVar4;
  uVar6 = uVar6 + 1;
  lVar8 = lVar8 + 8;
  lVar9 = lVar9 + 4;
  goto LAB_180700002;
}

/* ==================== ColMgr :: private void Start() { } | RVA 0x7014D0 | VA 0x1807014D0 | Ghidra 函数: ColMgr$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr__Start(ColMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SceneMgr_o *pSVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183443486 == '\0') {
    FUN_1802b54c0(&Method_ColMgr_OnSceneAboutToChange__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183443486 = '\x01';
  }
  pSVar4 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar4 == (SceneMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pSVar4->fields).OnSceneAboutToChange;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_ColMgr_OnSceneAboutToChange__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pSVar4->fields).OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pSVar4->fields).OnSceneAboutToChange = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pSVar4->fields).OnSceneAboutToChange >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== ColMgr :: private void OnSceneAboutToChange() { } | RVA 0x7010A0 | VA 0x1807010A0 | Ghidra 函数: ColMgr$$OnSceneAboutToChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr__OnSceneAboutToChange(ColMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_bool__o *pSVar2;
  int index;
  int iVar3;
  
  if (DAT_183443487 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_set_Item__);
    DAT_183443487 = '\x01';
  }
  index = 0;
  iVar3 = 0;
  pSVar2 = (__this->fields).ColAllocAvail;
  while (pSVar2 != (System_Collections_Generic_List_bool__o *)0x0) {
    if ((pSVar2->fields)._size <= iVar3) {
      pSVar2 = (__this->fields).ContactPtAvail;
      iVar3 = 0;
      if (pSVar2 != (System_Collections_Generic_List_bool__o *)0x0) goto LAB_180701138;
      break;
    }
    if (pSVar2 == (System_Collections_Generic_List_bool__o *)0x0) break;
    System_Collections_Generic_List<bool>__set_Item
              (pSVar2,iVar3,true,
               (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
    iVar3 = iVar3 + 1;
    pSVar2 = (__this->fields).ColAllocAvail;
  }
  goto LAB_1807011b3;
  while( true ) {
    if (pSVar2 == (System_Collections_Generic_List_bool__o *)0x0) break;
    System_Collections_Generic_List<bool>__set_Item
              (pSVar2,iVar3,true,
               (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
    pSVar2 = (__this->fields).ContactPtAvail;
    iVar3 = iVar3 + 1;
    if (pSVar2 == (System_Collections_Generic_List_bool__o *)0x0) break;
LAB_180701138:
    if ((pSVar2->fields)._size <= iVar3) {
      pSVar2 = (__this->fields).RaycastAvail;
      if (pSVar2 != (System_Collections_Generic_List_bool__o *)0x0) goto LAB_180701173;
      break;
    }
  }
  goto LAB_1807011b3;
  while( true ) {
    System_Collections_Generic_List<bool>__set_Item
              (pSVar2,index,true,
               (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
    pSVar2 = (__this->fields).RaycastAvail;
    index = index + 1;
    if (pSVar2 == (System_Collections_Generic_List_bool__o *)0x0) break;
LAB_180701173:
    if ((pSVar2->fields)._size <= index) {
      return;
    }
    if (pSVar2 == (System_Collections_Generic_List_bool__o *)0x0) break;
  }
LAB_1807011b3:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ColMgr :: public int GetSortLayer(SortLayerType st) { } | RVA 0x701030 | VA 0x180701030 | Ghidra 函数: ColMgr$$GetSortLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetSortLayer(ColMgr_o *__this,int32_t st,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183443488 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183443488 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pSVar1 = ColMgr_TypeInfo->static_fields->kSortLayerIds;
  if (pSVar1 != (System_Int32_array *)0x0) {
    if ((uint)st < *(uint *)&pSVar1->max_length) {
      return pSVar1->m_Items[st];
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== ColMgr :: public int GetGameLayer(GameLayerType gt) { } | RVA 0x700DD0 | VA 0x180700DD0 | Ghidra 函数: ColMgr$$GetGameLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetGameLayer(ColMgr_o *__this,int32_t gt,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183443489 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183443489 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pSVar1 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
  if (pSVar1 != (System_Int32_array *)0x0) {
    if ((uint)gt < *(uint *)&pSVar1->max_length) {
      return pSVar1->m_Items[gt];
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== ColMgr :: public int GetLayerMask(GameLayerType[] types) { } | RVA 0x700F20 | VA 0x180700F20 | Ghidra 函数: ColMgr$$GetLayerMask ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetLayerMask(ColMgr_o *__this,GameLayerType_array *types,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  System_String_array *layerNames;
  uint uVar4;
  int32_t *piVar5;
  System_String_o **ppSVar6;
  
  if (DAT_18344348a == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    DAT_18344348a = '\x01';
  }
  if (types != (GameLayerType_array *)0x0) {
    layerNames = (System_String_array *)FUN_1802b4870(string___TypeInfo);
    piVar5 = types->m_Items;
    uVar4 = 0;
    ppSVar6 = layerNames->m_Items;
    do {
      if (*(int *)&types->max_length <= (int)uVar4) {
        iVar3 = UnityEngine_LayerMask__GetMask(layerNames,(MethodInfo *)0x0);
        return iVar3;
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pSVar1 = ColMgr_TypeInfo->static_fields->kGameLayerNames;
      if (*(uint *)&types->max_length <= uVar4) {
LAB_180701028:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        iVar3 = (*pcVar2)();
        return iVar3;
      }
      if (pSVar1 == (System_String_array *)0x0) break;
      if (*(uint *)&pSVar1->max_length <= (uint)*piVar5) goto LAB_180701028;
      if (layerNames == (System_String_array *)0x0) break;
      if (*(uint *)&layerNames->max_length <= uVar4) goto LAB_180701028;
      *ppSVar6 = pSVar1->m_Items[*piVar5];
      thunk_FUN_180331db0(layerNames->m_Items + (int)uVar4);
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      ppSVar6 = ppSVar6 + 1;
    } while( true );
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== ColMgr :: public int OverlapCollider(Collider2D col, int layerMask, out int colIdx) { } | RVA 0x7012B0 | VA 0x1807012B0 | Ghidra 函数: ColMgr$$OverlapCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__OverlapCollider
                  (ColMgr_o *__this,UnityEngine_Collider2D_o *col,int32_t layerMask,int32_t *colIdx,
                  MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_Generic_List_Collider2D____o *__this_00;
  code *pcVar3;
  ColMgr_Fields *pCVar4;
  UnityEngine_LayerMask_o layerMask_00;
  int32_t iVar5;
  UnityEngine_Collider2D_array *results;
  UnityEngine_ContactFilter2D_o UStack_28;
  
  if (DAT_18344348b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_18344348b = '\x01';
  }
  layerMask_00.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)
       UnityEngine_LayerMask__op_Implicit__ICF2
                 ((UnityEngine_LayerMask_o)layerMask,(MethodInfo *)0x0);
  UnityEngine_ContactFilter2D__SetLayerMask(&(__this->fields)._filt,layerMask_00,(MethodInfo *)0x0);
  iVar5 = ColMgr__GetAvailColAlloc(__this,(MethodInfo *)0x0);
  *colIdx = iVar5;
  pCVar4 = &__this->fields;
  UStack_28.fields.useTriggers = (pCVar4->_filt).fields.useTriggers;
  UStack_28.fields.useLayerMask = (pCVar4->_filt).fields.useLayerMask;
  UStack_28.fields.useDepth = (pCVar4->_filt).fields.useDepth;
  UStack_28.fields.useOutsideDepth = (pCVar4->_filt).fields.useOutsideDepth;
  pCVar4 = &__this->fields;
  UStack_28.fields.useNormalAngle = (pCVar4->_filt).fields.useNormalAngle;
  UStack_28.fields.useOutsideNormalAngle = (pCVar4->_filt).fields.useOutsideNormalAngle;
  UStack_28.fields._6_2_ = *(undefined2 *)&(pCVar4->_filt).fields.field_0x6;
  UStack_28.fields.layerMask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)(__this->fields)._filt.fields.layerMask.fields.m_Mask;
  UStack_28.fields.minDepth = (__this->fields)._filt.fields.minDepth;
  __this_00 = (__this->fields).ColAlloc;
  fVar2 = (__this->fields)._filt.fields.maxNormalAngle;
  uVar1._0_4_ = (__this->fields)._filt.fields.maxDepth;
  uVar1._4_4_ = (__this->fields)._filt.fields.minNormalAngle;
  if (__this_00 != (System_Collections_Generic_List_Collider2D____o *)0x0) {
    results = (UnityEngine_Collider2D_array *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_00,iVar5,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UStack_28.fields._16_8_ = uVar1;
    UStack_28.fields.maxNormalAngle = fVar2;
    iVar5 = UnityEngine_Physics2D__OverlapCollider__ICF2(col,&UStack_28,results,(MethodInfo *)0x0);
    return iVar5;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== ColMgr :: public int OverlapCollider(Collider2D col, int layerMask, int colIdx) { } | RVA 0x7011C0 | VA 0x1807011C0 | Ghidra 函数: ColMgr$$OverlapCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__OverlapCollider
                  (ColMgr_o *__this,UnityEngine_Collider2D_o *col,int32_t layerMask,int32_t colIdx,
                  MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_Generic_List_Collider2D____o *__this_00;
  code *pcVar3;
  ColMgr_Fields *pCVar4;
  UnityEngine_LayerMask_o layerMask_00;
  int32_t iVar5;
  UnityEngine_Collider2D_array *results;
  UnityEngine_ContactFilter2D_o UStack_28;
  
  if (DAT_18344348c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_18344348c = '\x01';
  }
  layerMask_00.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)
       UnityEngine_LayerMask__op_Implicit__ICF2
                 ((UnityEngine_LayerMask_o)layerMask,(MethodInfo *)0x0);
  UnityEngine_ContactFilter2D__SetLayerMask(&(__this->fields)._filt,layerMask_00,(MethodInfo *)0x0);
  pCVar4 = &__this->fields;
  UStack_28.fields.useTriggers = (pCVar4->_filt).fields.useTriggers;
  UStack_28.fields.useLayerMask = (pCVar4->_filt).fields.useLayerMask;
  UStack_28.fields.useDepth = (pCVar4->_filt).fields.useDepth;
  UStack_28.fields.useOutsideDepth = (pCVar4->_filt).fields.useOutsideDepth;
  pCVar4 = &__this->fields;
  UStack_28.fields.useNormalAngle = (pCVar4->_filt).fields.useNormalAngle;
  UStack_28.fields.useOutsideNormalAngle = (pCVar4->_filt).fields.useOutsideNormalAngle;
  UStack_28.fields._6_2_ = *(undefined2 *)&(pCVar4->_filt).fields.field_0x6;
  UStack_28.fields.layerMask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)(__this->fields)._filt.fields.layerMask.fields.m_Mask;
  UStack_28.fields.minDepth = (__this->fields)._filt.fields.minDepth;
  __this_00 = (__this->fields).ColAlloc;
  fVar2 = (__this->fields)._filt.fields.maxNormalAngle;
  uVar1._0_4_ = (__this->fields)._filt.fields.maxDepth;
  uVar1._4_4_ = (__this->fields)._filt.fields.minNormalAngle;
  if (__this_00 != (System_Collections_Generic_List_Collider2D____o *)0x0) {
    results = (UnityEngine_Collider2D_array *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_00,colIdx,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UStack_28.fields._16_8_ = uVar1;
    UStack_28.fields.maxNormalAngle = fVar2;
    iVar5 = UnityEngine_Physics2D__OverlapCollider__ICF2(col,&UStack_28,results,(MethodInfo *)0x0);
    return iVar5;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar5 = (*pcVar3)();
  return iVar5;
}

/* ==================== ColMgr :: public int GetContacts(Collider2D col, int layerMask, out int cpIdx) { } | RVA 0x700CF0 | VA 0x180700CF0 | Ghidra 函数: ColMgr$$GetContacts ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetContacts(ColMgr_o *__this,UnityEngine_Collider2D_o *col,int32_t layerMask,
                           int32_t *cpIdx,MethodInfo *method)

{
  System_Collections_Generic_List_ContactPoint2D____o *__this_00;
  code *pcVar1;
  ColMgr_Fields *pCVar2;
  UnityEngine_LayerMask_o layerMask_00;
  int32_t iVar3;
  UnityEngine_ContactPoint2D_array *contacts;
  UnityEngine_ContactFilter2D_o UStack_28;
  
  if (DAT_18344348d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ContactPoint2D[]>_get_Item__);
    DAT_18344348d = '\x01';
  }
  layerMask_00.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)
       UnityEngine_LayerMask__op_Implicit__ICF2
                 ((UnityEngine_LayerMask_o)layerMask,(MethodInfo *)0x0);
  UnityEngine_ContactFilter2D__SetLayerMask(&(__this->fields)._filt,layerMask_00,(MethodInfo *)0x0);
  iVar3 = ColMgr__GetAvailContactPts(__this,(MethodInfo *)0x0);
  *cpIdx = iVar3;
  pCVar2 = &__this->fields;
  UStack_28.fields.useTriggers = (pCVar2->_filt).fields.useTriggers;
  UStack_28.fields.useLayerMask = (pCVar2->_filt).fields.useLayerMask;
  UStack_28.fields.useDepth = (pCVar2->_filt).fields.useDepth;
  UStack_28.fields.useOutsideDepth = (pCVar2->_filt).fields.useOutsideDepth;
  pCVar2 = &__this->fields;
  UStack_28.fields.useNormalAngle = (pCVar2->_filt).fields.useNormalAngle;
  UStack_28.fields.useOutsideNormalAngle = (pCVar2->_filt).fields.useOutsideNormalAngle;
  UStack_28.fields._6_2_ = *(undefined2 *)&(pCVar2->_filt).fields.field_0x6;
  UStack_28.fields.layerMask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)(__this->fields)._filt.fields.layerMask.fields.m_Mask;
  UStack_28.fields.minDepth = (__this->fields)._filt.fields.minDepth;
  __this_00 = (__this->fields).ContactPtAlloc;
  UStack_28.fields.maxNormalAngle = (__this->fields)._filt.fields.maxNormalAngle;
  UStack_28.fields.maxDepth = (__this->fields)._filt.fields.maxDepth;
  UStack_28.fields.minNormalAngle = (__this->fields)._filt.fields.minNormalAngle;
  if (__this_00 != (System_Collections_Generic_List_ContactPoint2D____o *)0x0) {
    contacts = (UnityEngine_ContactPoint2D_array *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,iVar3,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<ContactPoint2D[]>_get_Item__);
    if (col != (UnityEngine_Collider2D_o *)0x0) {
      iVar3 = UnityEngine_Collider2D__GetContacts(col,&UStack_28,contacts,(MethodInfo *)0x0);
      return iVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== ColMgr :: public int GetAvailColAlloc() { } | RVA 0x700780 | VA 0x180700780 | Ghidra 函数: ColMgr$$GetAvailColAlloc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetAvailColAlloc(ColMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Collider2D____o *pSVar3;
  System_Collections_Generic_List_bool__o *pSVar4;
  UnityEngine_Collider2D_array_array *pUVar5;
  System_Boolean_array *pSVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_Collider2D_array *item;
  int index;
  
  if (DAT_18344348e == '\0') {
    FUN_1802b54c0(&UnityEngine_Collider2D___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_set_Item__);
    DAT_18344348e = '\x01';
  }
  pSVar3 = (__this->fields).ColAlloc;
  index = 0;
  do {
    if (pSVar3 == (System_Collections_Generic_List_Collider2D____o *)0x0) {
LAB_180700944:
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      iVar10 = (*pcVar7)();
      return iVar10;
    }
    if ((pSVar3->fields)._size <= index) {
      pSVar3 = (__this->fields).ColAlloc;
      item = (UnityEngine_Collider2D_array *)FUN_1802b4870(UnityEngine_Collider2D___TypeInfo,0x200);
      pMVar8 = Method_System_Collections_Generic_List<Collider2D[]>_Add__;
      if (pSVar3 != (System_Collections_Generic_List_Collider2D____o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar5 = (pSVar3->fields)._items;
        if (pUVar5 != (UnityEngine_Collider2D_array_array *)0x0) {
          uVar2 = (pSVar3->fields)._size;
          if (uVar2 < *(uint *)&pUVar5->max_length) {
            (pSVar3->fields)._size = uVar2 + 1;
            if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_18070093e;
            pUVar5->m_Items[(int)uVar2] = item;
            thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,item);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)item,
                       (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
          }
          pMVar8 = Method_System_Collections_Generic_List<bool>_Add__;
          pSVar4 = (__this->fields).ColAllocAvail;
          if (pSVar4 != (System_Collections_Generic_List_bool__o *)0x0) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar6 = (pSVar4->fields)._items;
            if (pSVar6 != (System_Boolean_array *)0x0) {
              uVar2 = (pSVar4->fields)._size;
              if (uVar2 < *(uint *)&pSVar6->max_length) {
                (pSVar4->fields)._size = uVar2 + 1;
                if (*(uint *)&pSVar6->max_length <= uVar2) {
LAB_18070093e:
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  iVar10 = (*pcVar7)();
                  return iVar10;
                }
                pSVar6->m_Items[(int)uVar2] = false;
              }
              else {
                System_Collections_Generic_List<bool>__AddWithResize
                          (pSVar4,false,(MethodInfo_1372260 *)pMVar8->klass->rgctx_data[0xe].method)
                ;
              }
              pSVar3 = (__this->fields).ColAlloc;
              if (pSVar3 != (System_Collections_Generic_List_Collider2D____o *)0x0) {
                return (pSVar3->fields)._size + -1;
              }
            }
          }
        }
      }
      goto LAB_180700944;
    }
    pSVar4 = (__this->fields).ColAllocAvail;
    if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_180700944;
    bVar9 = System_Collections_Generic_List<bool>__get_Item
                      (pSVar4,index,
                       (MethodInfo_1382E80 *)Method_System_Collections_Generic_List<bool>_get_Item__
                      );
    if (bVar9) {
      pSVar4 = (__this->fields).ColAllocAvail;
      if (pSVar4 != (System_Collections_Generic_List_bool__o *)0x0) {
        System_Collections_Generic_List<bool>__set_Item
                  (pSVar4,index,false,
                   (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
        return index;
      }
      goto LAB_180700944;
    }
    pSVar3 = (__this->fields).ColAlloc;
    index = index + 1;
  } while( true );
}

/* ==================== ColMgr :: public void ReleaseColAlloc(int idx) { } | RVA 0x7013B0 | VA 0x1807013B0 | Ghidra 函数: ColMgr$$ReleaseColAlloc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr__ReleaseColAlloc(ColMgr_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_bool__o *__this_00;
  code *pcVar1;
  undefined4 in_register_00000014;
  
  if (DAT_18344348f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_set_Item__,
                  CONCAT44(in_register_00000014,idx),(char)method);
    DAT_18344348f = '\x01';
  }
  __this_00 = (__this->fields).ColAllocAvail;
  if (__this_00 != (System_Collections_Generic_List_bool__o *)0x0) {
    System_Collections_Generic_List<bool>__set_Item
              (__this_00,idx,true,
               (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ColMgr :: public int GetAvailContactPts() { } | RVA 0x700950 | VA 0x180700950 | Ghidra 函数: ColMgr$$GetAvailContactPts ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetAvailContactPts(ColMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_ContactPoint2D____o *pSVar3;
  System_Collections_Generic_List_bool__o *pSVar4;
  UnityEngine_ContactPoint2D_array_array *pUVar5;
  System_Boolean_array *pSVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_ContactPoint2D_array *item;
  int index;
  
  if (DAT_183443490 == '\0') {
    FUN_1802b54c0(&UnityEngine_ContactPoint2D___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ContactPoint2D[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ContactPoint2D[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_set_Item__);
    DAT_183443490 = '\x01';
  }
  pSVar3 = (__this->fields).ContactPtAlloc;
  index = 0;
  do {
    if (pSVar3 == (System_Collections_Generic_List_ContactPoint2D____o *)0x0) {
LAB_180700b14:
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      iVar10 = (*pcVar7)();
      return iVar10;
    }
    if ((pSVar3->fields)._size <= index) {
      pSVar3 = (__this->fields).ContactPtAlloc;
      item = (UnityEngine_ContactPoint2D_array *)
             FUN_1802b4870(UnityEngine_ContactPoint2D___TypeInfo,6);
      pMVar8 = Method_System_Collections_Generic_List<ContactPoint2D[]>_Add__;
      if (pSVar3 != (System_Collections_Generic_List_ContactPoint2D____o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar5 = (pSVar3->fields)._items;
        if (pUVar5 != (UnityEngine_ContactPoint2D_array_array *)0x0) {
          uVar2 = (pSVar3->fields)._size;
          if (uVar2 < *(uint *)&pUVar5->max_length) {
            (pSVar3->fields)._size = uVar2 + 1;
            if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180700b0e;
            pUVar5->m_Items[(int)uVar2] = item;
            thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,item);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)item,
                       (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
          }
          pMVar8 = Method_System_Collections_Generic_List<bool>_Add__;
          pSVar4 = (__this->fields).ContactPtAvail;
          if (pSVar4 != (System_Collections_Generic_List_bool__o *)0x0) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar6 = (pSVar4->fields)._items;
            if (pSVar6 != (System_Boolean_array *)0x0) {
              uVar2 = (pSVar4->fields)._size;
              if (uVar2 < *(uint *)&pSVar6->max_length) {
                (pSVar4->fields)._size = uVar2 + 1;
                if (*(uint *)&pSVar6->max_length <= uVar2) {
LAB_180700b0e:
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  iVar10 = (*pcVar7)();
                  return iVar10;
                }
                pSVar6->m_Items[(int)uVar2] = false;
              }
              else {
                System_Collections_Generic_List<bool>__AddWithResize
                          (pSVar4,false,(MethodInfo_1372260 *)pMVar8->klass->rgctx_data[0xe].method)
                ;
              }
              pSVar3 = (__this->fields).ContactPtAlloc;
              if (pSVar3 != (System_Collections_Generic_List_ContactPoint2D____o *)0x0) {
                return (pSVar3->fields)._size + -1;
              }
            }
          }
        }
      }
      goto LAB_180700b14;
    }
    pSVar4 = (__this->fields).ContactPtAvail;
    if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_180700b14;
    bVar9 = System_Collections_Generic_List<bool>__get_Item
                      (pSVar4,index,
                       (MethodInfo_1382E80 *)Method_System_Collections_Generic_List<bool>_get_Item__
                      );
    if (bVar9) {
      pSVar4 = (__this->fields).ContactPtAvail;
      if (pSVar4 != (System_Collections_Generic_List_bool__o *)0x0) {
        System_Collections_Generic_List<bool>__set_Item
                  (pSVar4,index,false,
                   (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
        return index;
      }
      goto LAB_180700b14;
    }
    pSVar3 = (__this->fields).ContactPtAlloc;
    index = index + 1;
  } while( true );
}

/* ==================== ColMgr :: public void ReleaseContactPts(int idx) { } | RVA 0x701410 | VA 0x180701410 | Ghidra 函数: ColMgr$$ReleaseContactPts ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr__ReleaseContactPts(ColMgr_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_bool__o *__this_00;
  code *pcVar1;
  undefined4 in_register_00000014;
  
  if (DAT_183443491 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_set_Item__,
                  CONCAT44(in_register_00000014,idx),(char)method);
    DAT_183443491 = '\x01';
  }
  __this_00 = (__this->fields).ContactPtAvail;
  if (__this_00 != (System_Collections_Generic_List_bool__o *)0x0) {
    System_Collections_Generic_List<bool>__set_Item
              (__this_00,idx,true,
               (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ColMgr :: public int GetAvailRaycastHit() { } | RVA 0x700B20 | VA 0x180700B20 | Ghidra 函数: ColMgr$$GetAvailRaycastHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetAvailRaycastHit(ColMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar3;
  System_Collections_Generic_List_bool__o *pSVar4;
  UnityEngine_RaycastHit2D_array_array *pUVar5;
  System_Boolean_array *pSVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_RaycastHit2D_array *item;
  int index;
  
  if (DAT_183443492 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_set_Item__);
    FUN_1802b54c0(&UnityEngine_RaycastHit2D___TypeInfo);
    DAT_183443492 = '\x01';
  }
  pSVar3 = (__this->fields).RaycastAlloc;
  index = 0;
  do {
    if (pSVar3 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0) {
LAB_180700ce4:
      FUN_1802b5710();
      pcVar7 = (code *)swi(3);
      iVar10 = (*pcVar7)();
      return iVar10;
    }
    if ((pSVar3->fields)._size <= index) {
      pSVar3 = (__this->fields).RaycastAlloc;
      item = (UnityEngine_RaycastHit2D_array *)FUN_1802b4870(UnityEngine_RaycastHit2D___TypeInfo,6);
      pMVar8 = Method_System_Collections_Generic_List<RaycastHit2D[]>_Add__;
      if (pSVar3 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar5 = (pSVar3->fields)._items;
        if (pUVar5 != (UnityEngine_RaycastHit2D_array_array *)0x0) {
          uVar2 = (pSVar3->fields)._size;
          if (uVar2 < *(uint *)&pUVar5->max_length) {
            (pSVar3->fields)._size = uVar2 + 1;
            if (*(uint *)&pUVar5->max_length <= uVar2) goto LAB_180700cde;
            pUVar5->m_Items[(int)uVar2] = item;
            thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar2,item);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)item,
                       (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
          }
          pMVar8 = Method_System_Collections_Generic_List<bool>_Add__;
          pSVar4 = (__this->fields).RaycastAvail;
          if (pSVar4 != (System_Collections_Generic_List_bool__o *)0x0) {
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
            pSVar6 = (pSVar4->fields)._items;
            if (pSVar6 != (System_Boolean_array *)0x0) {
              uVar2 = (pSVar4->fields)._size;
              if (uVar2 < *(uint *)&pSVar6->max_length) {
                (pSVar4->fields)._size = uVar2 + 1;
                if (*(uint *)&pSVar6->max_length <= uVar2) {
LAB_180700cde:
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  iVar10 = (*pcVar7)();
                  return iVar10;
                }
                pSVar6->m_Items[(int)uVar2] = false;
              }
              else {
                System_Collections_Generic_List<bool>__AddWithResize
                          (pSVar4,false,(MethodInfo_1372260 *)pMVar8->klass->rgctx_data[0xe].method)
                ;
              }
              pSVar3 = (__this->fields).RaycastAlloc;
              if (pSVar3 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0) {
                return (pSVar3->fields)._size + -1;
              }
            }
          }
        }
      }
      goto LAB_180700ce4;
    }
    pSVar4 = (__this->fields).RaycastAvail;
    if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_180700ce4;
    bVar9 = System_Collections_Generic_List<bool>__get_Item
                      (pSVar4,index,
                       (MethodInfo_1382E80 *)Method_System_Collections_Generic_List<bool>_get_Item__
                      );
    if (bVar9) {
      pSVar4 = (__this->fields).RaycastAvail;
      if (pSVar4 != (System_Collections_Generic_List_bool__o *)0x0) {
        System_Collections_Generic_List<bool>__set_Item
                  (pSVar4,index,false,
                   (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
        return index;
      }
      goto LAB_180700ce4;
    }
    pSVar3 = (__this->fields).RaycastAlloc;
    index = index + 1;
  } while( true );
}

/* ==================== ColMgr :: public void ReleaseRaycastHit(int idx) { } | RVA 0x701470 | VA 0x180701470 | Ghidra 函数: ColMgr$$ReleaseRaycastHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr__ReleaseRaycastHit(ColMgr_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_bool__o *__this_00;
  code *pcVar1;
  undefined4 in_register_00000014;
  
  if (DAT_183443493 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>_set_Item__,
                  CONCAT44(in_register_00000014,idx),(char)method);
    DAT_183443493 = '\x01';
  }
  __this_00 = (__this->fields).RaycastAvail;
  if (__this_00 != (System_Collections_Generic_List_bool__o *)0x0) {
    System_Collections_Generic_List<bool>__set_Item
              (__this_00,idx,true,
               (MethodInfo_1383000 *)Method_System_Collections_Generic_List<bool>_set_Item__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ColMgr :: public GameLayerType GetGameLayer(int layerId) { } | RVA 0x700E40 | VA 0x180700E40 | Ghidra 函数: ColMgr$$GetGameLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ColMgr__GetGameLayer(ColMgr_o *__this,int32_t layerId,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  ColMgr_c *pCVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_183443494 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183443494 = '\x01';
  }
  uVar5 = 0;
  lVar6 = 0x20;
  pCVar4 = ColMgr_TypeInfo;
  while( true ) {
    if (*(int *)&(pCVar4->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pCVar4 = ColMgr_TypeInfo;
    }
    pSVar1 = pCVar4->static_fields->kGameLayerIds;
    if (pSVar1 == (System_Int32_array *)0x0) break;
    if (*(int *)&pSVar1->max_length <= (int)uVar5) {
      return 0xe;
    }
    if (*(int *)&(pCVar4->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
      pCVar4 = ColMgr_TypeInfo;
    }
    pSVar1 = pCVar4->static_fields->kGameLayerIds;
    if (pSVar1 == (System_Int32_array *)0x0) break;
    if (*(uint *)&pSVar1->max_length <= uVar5) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      iVar3 = (*pcVar2)();
      return iVar3;
    }
    if (layerId == *(int *)((longlong)pSVar1->m_Items + lVar6 + -0x20)) {
      return uVar5;
    }
    uVar5 = uVar5 + 1;
    lVar6 = lVar6 + 4;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== ColMgr :: public void .ctor() { } | RVA 0x701B50 | VA 0x180701B50 | Ghidra 函数: ColMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr___ctor(ColMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Collider2D____o *__this_00;
  System_Collections_Generic_List_int__o *pSVar1;
  System_Collections_Generic_List_ContactPoint2D____o *__this_01;
  System_Collections_Generic_List_RaycastHit2D____o *__this_02;
  
  if (DAT_183443495 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<bool>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ContactPoint2D[]>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<bool>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<ContactPoint2D[]>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Collider2D[]>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<RaycastHit2D[]>_TypeInfo);
    DAT_183443495 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Collider2D____o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Collider2D[]>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Collider2D[]>__ctor__);
  (__this->fields).ColAlloc = __this_00;
  thunk_FUN_180331db0(&(__this->fields).ColAlloc,__this_00);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<bool>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<bool>__ctor__);
  (__this->fields).ColAllocAvail = (System_Collections_Generic_List_bool__o *)pSVar1;
  thunk_FUN_180331db0(&(__this->fields).ColAllocAvail,pSVar1);
  __this_01 = (System_Collections_Generic_List_ContactPoint2D____o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<ContactPoint2D[]>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ContactPoint2D[]>__ctor__)
  ;
  (__this->fields).ContactPtAlloc = __this_01;
  thunk_FUN_180331db0(&(__this->fields).ContactPtAlloc,__this_01);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<bool>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<bool>__ctor__);
  (__this->fields).ContactPtAvail = (System_Collections_Generic_List_bool__o *)pSVar1;
  thunk_FUN_180331db0(&(__this->fields).ContactPtAvail,pSVar1);
  __this_02 = (System_Collections_Generic_List_RaycastHit2D____o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<RaycastHit2D[]>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<RaycastHit2D[]>__ctor__);
  (__this->fields).RaycastAlloc = __this_02;
  thunk_FUN_180331db0(&(__this->fields).RaycastAlloc,__this_02);
  pSVar1 = (System_Collections_Generic_List_int__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<bool>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<bool>__ctor__);
  (__this->fields).RaycastAvail = (System_Collections_Generic_List_bool__o *)pSVar1;
  thunk_FUN_180331db0(&(__this->fields).RaycastAvail);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ColMgr :: private static void .cctor() { } | RVA 0x7015E0 | VA 0x1807015E0 | Ghidra 函数: ColMgr$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColMgr___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  System_Int32_array *pSVar6;
  uint uVar7;
  
  if (DAT_183443496 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3834);
    FUN_1802b54c0(&StringLiteral_8393);
    FUN_1802b54c0(&StringLiteral_4958);
    FUN_1802b54c0(&StringLiteral_3652);
    FUN_1802b54c0(&StringLiteral_10405);
    FUN_1802b54c0(&StringLiteral_13431);
    FUN_1802b54c0(&StringLiteral_6076);
    FUN_1802b54c0(&StringLiteral_6330);
    FUN_1802b54c0(&StringLiteral_3761);
    FUN_1802b54c0(&StringLiteral_3645);
    FUN_1802b54c0(&StringLiteral_4944);
    FUN_1802b54c0(&StringLiteral_4965);
    FUN_1802b54c0(&StringLiteral_9240);
    FUN_1802b54c0(&StringLiteral_14150);
    FUN_1802b54c0(&StringLiteral_3624);
    FUN_1802b54c0(&StringLiteral_3213);
    FUN_1802b54c0(&StringLiteral_1699);
    FUN_1802b54c0(&StringLiteral_3736);
    FUN_1802b54c0(&StringLiteral_3768);
    FUN_1802b54c0(&StringLiteral_11225);
    FUN_1802b54c0(&StringLiteral_5017);
    FUN_1802b54c0(&StringLiteral_5024);
    FUN_1802b54c0(&StringLiteral_17251);
    DAT_183443496 = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xb);
  if (pSVar5 == (System_String_array *)0x0) {
LAB_180701b3d:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_10405;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_11225;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_3624;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_3645;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_6330;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_3768;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_4965;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_4944;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  if (8 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[8] = StringLiteral_9240;
                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                    if (9 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[9] = StringLiteral_3761;
                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                      if (10 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[10] = StringLiteral_3213;
                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                        ColMgr_TypeInfo->static_fields->kSortLayerNames = pSVar5;
                        thunk_FUN_180331db0(&ColMgr_TypeInfo->static_fields->kSortLayerNames,pSVar5)
                        ;
                        pSVar6 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0xb);
                        ColMgr_TypeInfo->static_fields->kSortLayerIds = pSVar6;
                        thunk_FUN_180331db0(&ColMgr_TypeInfo->static_fields->kSortLayerIds,pSVar6);
                        pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xe);
                        if (pSVar5 == (System_String_array *)0x0) goto LAB_180701b3d;
                        if (*(int *)&pSVar5->max_length != 0) {
                          pSVar5->m_Items[0] = StringLiteral_17251;
                          thunk_FUN_180331db0(pSVar5->m_Items);
                          if (1 < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[1] = StringLiteral_3645;
                            thunk_FUN_180331db0(pSVar5->m_Items + 1);
                            if (2 < *(uint *)&pSVar5->max_length) {
                              pSVar5->m_Items[2] = StringLiteral_3624;
                              thunk_FUN_180331db0(pSVar5->m_Items + 2);
                              if (3 < *(uint *)&pSVar5->max_length) {
                                pSVar5->m_Items[3] = StringLiteral_14150;
                                thunk_FUN_180331db0(pSVar5->m_Items + 3);
                                if (4 < *(uint *)&pSVar5->max_length) {
                                  pSVar5->m_Items[4] = StringLiteral_3652;
                                  thunk_FUN_180331db0(pSVar5->m_Items + 4);
                                  if (5 < *(uint *)&pSVar5->max_length) {
                                    pSVar5->m_Items[5] = StringLiteral_13431;
                                    thunk_FUN_180331db0(pSVar5->m_Items + 5);
                                    if (6 < *(uint *)&pSVar5->max_length) {
                                      pSVar5->m_Items[6] = StringLiteral_4958;
                                      thunk_FUN_180331db0(pSVar5->m_Items + 6);
                                      if (7 < *(uint *)&pSVar5->max_length) {
                                        pSVar5->m_Items[7] = StringLiteral_5017;
                                        thunk_FUN_180331db0(pSVar5->m_Items + 7);
                                        if (8 < *(uint *)&pSVar5->max_length) {
                                          pSVar5->m_Items[8] = StringLiteral_1699;
                                          thunk_FUN_180331db0(pSVar5->m_Items + 8);
                                          if (9 < *(uint *)&pSVar5->max_length) {
                                            pSVar5->m_Items[9] = StringLiteral_5024;
                                            thunk_FUN_180331db0(pSVar5->m_Items + 9);
                                            if (10 < *(uint *)&pSVar5->max_length) {
                                              pSVar5->m_Items[10] = StringLiteral_8393;
                                              thunk_FUN_180331db0(pSVar5->m_Items + 10);
                                              if (0xb < *(uint *)&pSVar5->max_length) {
                                                pSVar5->m_Items[0xb] = StringLiteral_3834;
                                                thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
                                                if (0xc < *(uint *)&pSVar5->max_length) {
                                                  pSVar5->m_Items[0xc] = StringLiteral_6076;
                                                  thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
                                                  if (0xd < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[0xd] = StringLiteral_3736;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
                                                    ColMgr_TypeInfo->static_fields->kGameLayerNames
                                                         = pSVar5;
                                                    thunk_FUN_180331db0(&ColMgr_TypeInfo->
                                                                         static_fields->
                                                                         kGameLayerNames,pSVar5);
                                                    pSVar6 = (System_Int32_array *)
                                                             FUN_1802b4870(int___TypeInfo,0xe);
                                                    ColMgr_TypeInfo->static_fields->kGameLayerIds =
                                                         pSVar6;
                                                    if (_DAT_183459b48 != 0) {
                                                      uVar7 = (uint)((ulonglong)
                                                                     &ColMgr_TypeInfo->static_fields
                                                                      ->kGameLayerIds >> 0xc);
                                                      puVar1 = (ulonglong *)
                                                               ((ulonglong)((uVar7 & 0x1fffff) >> 6)
                                                                * 8 + 0x1834a2320);
                                                      do {
                                                        uVar3 = *puVar1;
                                                        LOCK();
                                                        uVar2 = *puVar1;
                                                        if (uVar3 == uVar2) {
                                                          *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
                                                        }
                                                        UNLOCK();
                                                      } while (uVar3 != uVar2);
                                                    }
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
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
