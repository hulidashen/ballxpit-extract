/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameOverBallStatItem :: private void Awake() { } | RVA 0x523490 | VA 0x180523490 | Ghidra 函数: GameOverBallStatItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverBallStatItem__Awake(GameOverBallStatItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_18344267e == '\0') {
    FUN_1802b54c0(&Method_GameOverBallStatItem_OnHoverExit__);
    FUN_1802b54c0(&Method_GameOverBallStatItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344267e = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_GameOverBallStatItem_OnHover__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pCVar4->fields).OnHover = pDVar9;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnHover,pDVar8);
    pCVar4 = (__this->fields).Btn;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnHoverExit;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_GameOverBallStatItem_OnHoverExit__,
                 (MethodInfo *)0x0);
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar7 = pDVar10;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar8;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (pCVar4->fields).OnHoverExit = pDVar7;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar8;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      if (_DAT_183459b48 != 0) {
        uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnHoverExit >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GameOverBallStatItem :: public void Init(HeroInst h, int childLvl) { } | RVA 0x524240 | VA 0x180524240 | Ghidra 函数: GameOverBallStatItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverBallStatItem__Init
               (GameOverBallStatItem_o *__this,HeroInst_o *h,int32_t childLvl,MethodInfo *method)

{
  int32_t *piVar1;
  int64_t *piVar2;
  uint uVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  CharBattleInst_o *pCVar6;
  ColorMgr_o *pCVar7;
  GameOverUI_o *pGVar8;
  SerializedObjectPool_GameOverBallStatItem__o *pSVar9;
  HeroInst_o *pHVar10;
  TMPro_TextMeshProUGUI_o *pTVar11;
  System_Collections_Generic_List_HeroStatData__o *pSVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  BattleSaveData_o *pBVar16;
  System_Collections_Generic_List_HeroType__o *pSVar17;
  MetaSaveData_o *pMVar18;
  HeroMetaStats_array *pHVar19;
  HeroMetaStats_o *pHVar20;
  code *pcVar21;
  UnityEngine_Vector2_o value;
  float fVar22;
  longlong lVar23;
  bool bVar24;
  int32_t iVar25;
  UnityEngine_Transform_o *pUVar26;
  UnityEngine_RectTransform_o *pUVar27;
  UnityEngine_GameObject_o *pUVar28;
  UnityEngine_Color_o *pUVar29;
  Il2CppObject *pIVar30;
  int64_t iVar31;
  System_String_o *pSVar32;
  int index;
  int iVar33;
  int iVar34;
  float fVar35;
  float fVar36;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  UnityEngine_Vector2_o value_03;
  UnityEngine_Vector2_o value_04;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  int iStack_a8;
  int iStack_a4;
  float fStack_a0;
  longlong alStack_98 [2];
  UnityEngine_Color_o aUStack_88 [6];
  
  if (DAT_18344267f == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&GameOverUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroStatData>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameOverBallStatItem>_get_Item__);
    FUN_1802b54c0(&StringLiteral_12999);
    FUN_1802b54c0(&StringLiteral_17386);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344267f = '\x01';
  }
  index = 0;
  iStack_a8 = 0;
  alStack_98[0] = 0;
  iStack_a4 = 0;
  fStack_a0 = 0.0;
  pUVar26 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (pUVar26 != (UnityEngine_Transform_o *)0x0) {
    aUStack_88[0].fields.r = (pUVar4->zeroVector).fields.x;
    aUStack_88[0].fields.g = (pUVar4->zeroVector).fields.y;
    aUStack_88[0].fields.b = (pUVar4->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition
              (pUVar26,(UnityEngine_Vector3_o *)aUStack_88,(MethodInfo *)0x0);
    (__this->fields).TgtHero = h;
    thunk_FUN_180331db0(&(__this->fields).TgtHero);
    (__this->fields).TgtPassive = (PassiveInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).TgtPassive);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pUVar5 = (__this->fields).ImgIcon;
    fVar39 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 50.0;
    if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0);
      if (DAT_1834420c3 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_1834420c3 = '\x01';
      }
      value_00.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * fVar39
      ;
      if (pUVar27 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.fields.y =
             (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y * fVar39;
        UnityEngine_RectTransform__set_sizeDelta(pUVar27,value_00,(MethodInfo *)0x0);
        pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar6 != (CharBattleInst_o *)0x0) {
          bVar24 = CharBattleInst__HasProp(pCVar6,0x1a,(MethodInfo *)0x0);
          pUVar5 = (__this->fields).ImgChildConnector;
          if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
            if (bVar24) {
              pUVar28 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar5,(MethodInfo *)0x0);
              if (pUVar28 == (UnityEngine_GameObject_o *)0x0) goto LAB_180524e54;
              UnityEngine_GameObject__SetActive(pUVar28,true,(MethodInfo *)0x0);
              pUVar5 = (__this->fields).ImgIcon;
              if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180524e54;
              pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                                  ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0);
              iVar33 = childLvl + 2;
            }
            else {
              pUVar28 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar5,(MethodInfo *)0x0);
              if (pUVar28 == (UnityEngine_GameObject_o *)0x0) goto LAB_180524e54;
              UnityEngine_GameObject__SetActive(pUVar28,0 < childLvl,(MethodInfo *)0x0);
              pUVar5 = (__this->fields).ImgIcon;
              if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180524e54;
              pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                                  ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0);
              iVar33 = childLvl + 1;
            }
            if (pUVar27 != (UnityEngine_RectTransform_o *)0x0) {
              value.fields.y = 0.0;
              value.fields.x = (float)(iVar33 * 10);
              UnityEngine_RectTransform__set_anchoredPosition(pUVar27,value,(MethodInfo *)0x0);
              if (childLvl < 1) {
                pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180524e54;
                bVar24 = CharBattleInst__HasProp(pCVar6,0x1a,(MethodInfo *)0x0);
                if (bVar24) {
                  fVar40 = fVar39 * 0.5 + 5.0;
                  pCVar7 = ColorMgr_TypeInfo->static_fields->I;
                  if (pCVar7 == (ColorMgr_o *)0x0) goto LAB_180524e54;
                  pUVar29 = ColorMgr__GetColor(aUStack_88,pCVar7,0,(MethodInfo *)0x0);
                  fVar37 = (pUVar29->fields).r;
                  fVar38 = (pUVar29->fields).g;
                  fVar22 = (pUVar29->fields).b;
                  fVar35 = (float)FUN_18034a740();
                  fVar37 = fVar37 * fVar35;
                  pUVar5 = (__this->fields).ImgChildConnector;
                  if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180524e54;
                  aUStack_88[0].fields.g = fVar38 * fVar35;
                  aUStack_88[0].fields.r = fVar37;
                  aUStack_88[0].fields.a = 1.0;
                  aUStack_88[0].fields.b = fVar22 * fVar35;
                  (*(pUVar5->klass->vtable)._23_set_color.methodPtr)(pUVar5,aUStack_88,fVar37);
                  pGVar8 = GameOverUI_TypeInfo->static_fields->I;
                  if ((pGVar8 == (GameOverUI_o *)0x0) ||
                     (pSVar9 = (pGVar8->fields).BallStatItemPool,
                     pSVar9 == (SerializedObjectPool_GameOverBallStatItem__o *)0x0))
                  goto LAB_180524e54;
                  iVar25 = FastPool<object>__get_Count__ICF9
                                     ((FastPool_T__o *)pSVar9,
                                      (MethodInfo_AEC120 *)
                                      Method_SerializedObjectPool<GameOverBallStatItem>_get_Count__)
                  ;
                  fVar37 = 0.0;
                  if (1 < iVar25) {
                    pGVar8 = GameOverUI_TypeInfo->static_fields->I;
                    if ((pGVar8 == (GameOverUI_o *)0x0) ||
                       (pSVar9 = (pGVar8->fields).BallStatItemPool,
                       pSVar9 == (SerializedObjectPool_GameOverBallStatItem__o *)0x0))
                    goto LAB_180524e54;
                    iVar25 = FastPool<object>__get_Count__ICF9
                                       ((FastPool_T__o *)pSVar9,
                                        (MethodInfo_AEC120 *)
                                        Method_SerializedObjectPool<GameOverBallStatItem>_get_Count__
                                       );
                    iVar34 = index;
                    for (iVar33 = iVar25 + -2; fVar37 = 0.0, -1 < iVar33; iVar33 = iVar33 + -1) {
                      pGVar8 = GameOverUI_TypeInfo->static_fields->I;
                      if (((pGVar8 == (GameOverUI_o *)0x0) ||
                          (pSVar9 = (pGVar8->fields).BallStatItemPool,
                          pSVar9 == (SerializedObjectPool_GameOverBallStatItem__o *)0x0)) ||
                         (pIVar30 = FastPool<object>__get_Item__ICF3
                                              ((FastPool_T__o *)pSVar9,iVar33,
                                               (MethodInfo_AEC140 *)
                                               Method_SerializedObjectPool<GameOverBallStatItem>_get_Item__
                                              ), pIVar30 == (Il2CppObject *)0x0))
                      goto LAB_180524e54;
                      if (pIVar30[6].klass == (Il2CppClass *)0x0) {
                        fVar37 = (float)iVar34 * fVar39 + 0.0;
                        fVar40 = fVar40 + (float)iVar34 * fVar39;
                        break;
                      }
                      iVar34 = iVar34 + 1;
                    }
                  }
                  pUVar5 = (__this->fields).ImgChildConnector;
                  if ((pUVar5 == (UnityEngine_UI_Image_o *)0x0) ||
                     (pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                                          ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0),
                     pUVar27 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180524e54;
                  value_01.fields.y = fVar37;
                  value_01.fields.x = 10.0;
                  UnityEngine_RectTransform__set_anchoredPosition
                            (pUVar27,value_01,(MethodInfo *)0x0);
                  pUVar5 = (__this->fields).ImgChildConnector;
                  if ((pUVar5 == (UnityEngine_UI_Image_o *)0x0) ||
                     (pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                                          ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0),
                     pUVar27 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180524e54;
                  value_02.fields.y = fVar40;
                  value_02.fields.x = 8.0;
                  UnityEngine_RectTransform__set_sizeDelta(pUVar27,value_02,(MethodInfo *)0x0);
                }
              }
              else {
                fVar40 = 0.0;
                fVar37 = fVar39 * 0.5 + 5.0;
                pCVar7 = ColorMgr_TypeInfo->static_fields->I;
                if (pCVar7 == (ColorMgr_o *)0x0) goto LAB_180524e54;
                pUVar29 = ColorMgr__GetColor(aUStack_88,pCVar7,0,(MethodInfo *)0x0);
                fVar38 = (pUVar29->fields).r;
                fVar22 = (pUVar29->fields).g;
                fVar35 = (pUVar29->fields).b;
                fVar36 = (float)FUN_18034a740();
                fVar38 = fVar38 * fVar36;
                pUVar5 = (__this->fields).ImgChildConnector;
                if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180524e54;
                aUStack_88[0].fields.g = fVar22 * fVar36;
                aUStack_88[0].fields.r = fVar38;
                aUStack_88[0].fields.a = 1.0;
                aUStack_88[0].fields.b = fVar35 * fVar36;
                (*(pUVar5->klass->vtable)._23_set_color.methodPtr)(pUVar5,aUStack_88,fVar38);
                pGVar8 = GameOverUI_TypeInfo->static_fields->I;
                if ((pGVar8 == (GameOverUI_o *)0x0) ||
                   (pSVar9 = (pGVar8->fields).BallStatItemPool,
                   pSVar9 == (SerializedObjectPool_GameOverBallStatItem__o *)0x0))
                goto LAB_180524e54;
                iVar25 = FastPool<object>__get_Count__ICF9
                                   ((FastPool_T__o *)pSVar9,
                                    (MethodInfo_AEC120 *)
                                    Method_SerializedObjectPool<GameOverBallStatItem>_get_Count__);
                if (1 < iVar25) {
                  iVar33 = 1;
                  pGVar8 = GameOverUI_TypeInfo->static_fields->I;
                  if ((pGVar8 == (GameOverUI_o *)0x0) ||
                     (pSVar9 = (pGVar8->fields).BallStatItemPool,
                     pSVar9 == (SerializedObjectPool_GameOverBallStatItem__o *)0x0))
                  goto LAB_180524e54;
                  iVar25 = FastPool<object>__get_Count__ICF9
                                     ((FastPool_T__o *)pSVar9,
                                      (MethodInfo_AEC120 *)
                                      Method_SerializedObjectPool<GameOverBallStatItem>_get_Count__)
                  ;
                  for (iVar34 = iVar25 + -2; -1 < iVar34; iVar34 = iVar34 + -1) {
                    pGVar8 = GameOverUI_TypeInfo->static_fields->I;
                    if (((pGVar8 == (GameOverUI_o *)0x0) ||
                        (pSVar9 = (pGVar8->fields).BallStatItemPool,
                        pSVar9 == (SerializedObjectPool_GameOverBallStatItem__o *)0x0)) ||
                       (pIVar30 = FastPool<object>__get_Item__ICF3
                                            ((FastPool_T__o *)pSVar9,iVar34,
                                             (MethodInfo_AEC140 *)
                                             Method_SerializedObjectPool<GameOverBallStatItem>_get_Item__
                                            ), pIVar30 == (Il2CppObject *)0x0)) goto LAB_180524e54;
                    if (pIVar30[6].klass != (Il2CppClass *)0x0) {
                      pHVar10 = (__this->fields).TgtHero;
                      if (pHVar10 == (HeroInst_o *)0x0) goto LAB_180524e54;
                      if (*(int *)&((pIVar30[6].klass)->_1).element_class ==
                          (pHVar10->fields).ParentId) {
                        fVar40 = (float)iVar33 * fVar39 + 0.0;
                        fVar37 = fVar37 + (float)iVar33 * fVar39;
                        break;
                      }
                    }
                    iVar33 = iVar33 + 1;
                  }
                }
                pUVar5 = (__this->fields).ImgChildConnector;
                if ((pUVar5 == (UnityEngine_UI_Image_o *)0x0) ||
                   (pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                                        ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0),
                   pUVar27 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180524e54;
                value_03.fields.y = fVar37;
                value_03.fields.x = 8.0;
                UnityEngine_RectTransform__set_sizeDelta(pUVar27,value_03,(MethodInfo *)0x0);
                pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180524e54;
                bVar24 = CharBattleInst__HasProp(pCVar6,0x1a,(MethodInfo *)0x0);
                pUVar5 = (__this->fields).ImgChildConnector;
                if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180524e54;
                if (bVar24) {
                  pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                                      ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0);
                  iVar33 = (childLvl + 1) * 10;
                }
                else {
                  pUVar27 = UnityEngine_UI_Graphic__get_rectTransform
                                      ((UnityEngine_UI_Graphic_o *)pUVar5,(MethodInfo *)0x0);
                  iVar33 = childLvl * 10;
                }
                value_04.fields.x = (float)iVar33;
                if (pUVar27 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180524e54;
                value_04.fields.y = fVar40;
                UnityEngine_RectTransform__set_anchoredPosition(pUVar27,value_04,(MethodInfo *)0x0);
              }
              pUVar27 = (__this->fields).Xfm;
              if ((pUVar27 != (UnityEngine_RectTransform_o *)0x0) &&
                 (UnityEngine_RectTransform__set_sizeDelta
                            (pUVar27,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar39 << 0x20),
                             (MethodInfo *)0x0), h != (HeroInst_o *)0x0)) {
                (*(h->klass->vtable)._13_ApplyIcon.methodPtr)
                          (h,(__this->fields).ImgIcon,(h->klass->vtable)._13_ApplyIcon.method);
                pTVar11 = (__this->fields).TxtLvl;
                iStack_a4 = (h->fields).super.Lvl + 1;
                System_Int32__ToString((int32_t)&iStack_a4,(MethodInfo *)0x0);
                if (pTVar11 != (TMPro_TextMeshProUGUI_o *)0x0) {
                  (*(pTVar11->klass->vtable)._66_set_text.methodPtr)(pTVar11);
                  while (iVar33 = iStack_a8, pSVar12 = (h->fields).StatData,
                        pSVar12 != (System_Collections_Generic_List_HeroStatData__o *)0x0) {
                    if ((pSVar12->fields)._size <= index) {
                      if (pSVar12 == (System_Collections_Generic_List_HeroStatData__o *)0x0) break;
                      if ((pSVar12->fields)._size < 1) {
                        fVar39 = 0.0;
                      }
                      else {
                        iVar31 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar12,0,
                                            (MethodInfo_1370710 *)
                                            Method_System_Collections_Generic_List<HeroStatData>_get_Item__
                                           );
                        if (iVar31 == 0) break;
                        fVar39 = *(float *)(iVar31 + 0x10);
                      }
                      fVar40 = (h->fields).PreserveTime;
                      if (fVar40 <= 0.0) {
                        pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
                        if (pBVar16 == (BattleSaveData_o *)0x0) break;
                        fVar40 = (pBVar16->fields).ElapsedTime;
                      }
                      pTVar11 = (__this->fields).TxtLaunches;
                      pSVar32 = System_Int32__ToString
                                          ((int32_t)&iStack_a8,StringLiteral_17386,(MethodInfo *)0x0
                                          );
                      if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                      (*(pTVar11->klass->vtable)._66_set_text.methodPtr)(pTVar11,pSVar32);
                      pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                      if (pCVar6 == (CharBattleInst_o *)0x0) break;
                      bVar24 = CharBattleInst__HasProp(pCVar6,0x1a,(MethodInfo *)0x0);
                      pTVar11 = (__this->fields).TxtDamage;
                      if (bVar24) {
                        if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                        (*(pTVar11->klass->vtable)._66_set_text.methodPtr)
                                  (pTVar11,StringLiteral_2694,
                                   (pTVar11->klass->vtable)._66_set_text.method);
                        pTVar11 = (__this->fields).TxtDamagePerSec;
                        if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                        (*(pTVar11->klass->vtable)._66_set_text.methodPtr)
                                  (pTVar11,StringLiteral_2694,
                                   (pTVar11->klass->vtable)._66_set_text.method);
                      }
                      else {
                        pSVar32 = System_Int64__ToString
                                            ((int64_t)alStack_98,StringLiteral_17386,
                                             (MethodInfo *)0x0);
                        if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                        (*(pTVar11->klass->vtable)._66_set_text.methodPtr)(pTVar11,pSVar32);
                        pTVar11 = (__this->fields).TxtDamagePerSec;
                        fStack_a0 = (float)alStack_98[0] / (fVar40 - fVar39);
                        pSVar32 = System_Single__ToString
                                            (fStack_a0,StringLiteral_12999,(MethodInfo *)0x0);
                        if (pTVar11 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                        (*(pTVar11->klass->vtable)._66_set_text.methodPtr)
                                  (pTVar11,pSVar32,(pTVar11->klass->vtable)._66_set_text.method);
                      }
                      pSVar17 = (h->fields).super.CombinedHeroes;
                      if (pSVar17 == (System_Collections_Generic_List_HeroType__o *)0x0) break;
                      if ((pSVar17->fields)._size == 0) {
                        pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
                        if ((pMVar18 == (MetaSaveData_o *)0x0) ||
                           (pHVar19 = (pMVar18->fields).HeroStats,
                           pHVar19 == (HeroMetaStats_array *)0x0)) break;
                        uVar3 = (h->fields).Type;
                        if (*(uint *)&pHVar19->max_length <= uVar3) {
                          FUN_1802b5700();
                          pcVar21 = (code *)swi(3);
                          (*pcVar21)();
                          return;
                        }
                        pHVar20 = pHVar19->m_Items[(int)uVar3];
                        if (pHVar20 == (HeroMetaStats_o *)0x0) break;
                        piVar1 = &(pHVar20->fields).TotalLaunches;
                        *piVar1 = *piVar1 + iStack_a8;
                        piVar2 = &(pHVar20->fields).TotalDamage;
                        *piVar2 = *piVar2 + alStack_98[0];
                      }
                      pUVar26 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                      if (pUVar26 != (UnityEngine_Transform_o *)0x0) {
                        UnityEngine_Transform__SetAsLastSibling(pUVar26,(MethodInfo *)0x0);
                        return;
                      }
                      break;
                    }
                    iVar31 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar12,index,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<HeroStatData>_get_Item__
                                       );
                    lVar23 = alStack_98[0];
                    if (iVar31 == 0) break;
                    iStack_a8 = *(int *)(iVar31 + 0x14) + iVar33;
                    pSVar12 = (h->fields).StatData;
                    if ((pSVar12 == (System_Collections_Generic_List_HeroStatData__o *)0x0) ||
                       (iVar31 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar12,index
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<HeroStatData>_get_Item__
                                           ), iVar31 == 0)) break;
                    pSVar12 = (h->fields).StatData;
                    lVar13 = *(longlong *)(iVar31 + 0x18);
                    if ((pSVar12 == (System_Collections_Generic_List_HeroStatData__o *)0x0) ||
                       (iVar31 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar12,index
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<HeroStatData>_get_Item__
                                           ), iVar31 == 0)) break;
                    pSVar12 = (h->fields).StatData;
                    lVar14 = *(longlong *)(iVar31 + 0x30);
                    if ((pSVar12 == (System_Collections_Generic_List_HeroStatData__o *)0x0) ||
                       (iVar31 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar12,index
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<HeroStatData>_get_Item__
                                           ), iVar31 == 0)) break;
                    pSVar12 = (h->fields).StatData;
                    lVar15 = *(longlong *)(iVar31 + 0x20);
                    if ((pSVar12 == (System_Collections_Generic_List_HeroStatData__o *)0x0) ||
                       (iVar31 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar12,index
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<HeroStatData>_get_Item__
                                           ), iVar31 == 0)) break;
                    alStack_98[0] = *(longlong *)(iVar31 + 0x28) + lVar15 + lVar14 + lVar13 + lVar23
                    ;
                    index = index + 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180524e54:
  FUN_1802b5710();
  pcVar21 = (code *)swi(3);
  (*pcVar21)();
  return;
}

/* ==================== GameOverBallStatItem :: public void Init(HeroStatData hStats) { } | RVA 0x523ED0 | VA 0x180523ED0 | Ghidra 函数: GameOverBallStatItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverBallStatItem__Init
               (GameOverBallStatItem_o *__this,HeroStatData_o *hStats,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  BattleSaveData_o *pBVar4;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_RectTransform_o *pUVar6;
  UnityEngine_GameObject_o *__this_01;
  System_String_o *pSVar7;
  UnityEngine_Vector2_o value_00;
  float fVar8;
  float fVar9;
  longlong alStack_58 [2];
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442680 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12999);
    FUN_1802b54c0(&StringLiteral_17386);
    DAT_183442680 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_48[0].fields.x = (pUVar1->zeroVector).fields.x;
    aUStack_48[0].fields.y = (pUVar1->zeroVector).fields.y;
    aUStack_48[0].fields.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition(__this_00,aUStack_48,(MethodInfo *)0x0);
    (__this->fields).TgtHero = (HeroInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).TgtHero);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pUVar2 = (__this->fields).ImgIcon;
    fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 16.0;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar2,false,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).ImgIcon;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
        if (DAT_1834420c3 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_1834420c3 = '\x01';
        }
        if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
          value.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y * fVar9
          ;
          value.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * fVar9
          ;
          UnityEngine_RectTransform__set_sizeDelta(pUVar6,value,(MethodInfo *)0x0);
          pUVar6 = (__this->fields).Xfm;
          fVar8 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 50.0;
          if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
            UnityEngine_RectTransform__set_sizeDelta
                      (pUVar6,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar8 << 0x20),
                       (MethodInfo *)0x0);
            pUVar2 = (__this->fields).ImgIcon;
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                                 ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
              if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                value_00.fields.y = 0.0;
                value_00.fields.x = (fVar8 - fVar9) * 0.5 + 10.0;
                UnityEngine_RectTransform__set_anchoredPosition(pUVar6,value_00,(MethodInfo *)0x0);
                pUVar2 = (__this->fields).ImgChildConnector;
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  __this_01 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
                  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
                    pTVar3 = (__this->fields).TxtLaunches;
                    if (hStats != (HeroStatData_o *)0x0) {
                      pSVar7 = System_Int32__ToString
                                         ((int)hStats + 0x14,StringLiteral_17386,(MethodInfo *)0x0);
                      if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                        (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar7);
                        alStack_58[0] =
                             (hStats->fields).AOEDmgDealt + (hStats->fields).AltDmgDealt +
                             (hStats->fields).StatusEffectDmgDealt + (hStats->fields).BounceDmgDealt
                        ;
                        pTVar3 = (__this->fields).TxtDamage;
                        pSVar7 = System_Int64__ToString
                                           ((int64_t)alStack_58,StringLiteral_17386,
                                            (MethodInfo *)0x0);
                        if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                          (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar7);
                          pTVar3 = (__this->fields).TxtDamagePerSec;
                          pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
                          if (pBVar4 != (BattleSaveData_o *)0x0) {
                            pSVar7 = System_Single__ToString
                                               ((float)alStack_58[0] / (pBVar4->fields).ElapsedTime,
                                                StringLiteral_12999,(MethodInfo *)0x0);
                            if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
                              (*(pTVar3->klass->vtable)._66_set_text.methodPtr)
                                        (pTVar3,pSVar7,(pTVar3->klass->vtable)._66_set_text.method);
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
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GameOverBallStatItem :: public void InitBaby() { } | RVA 0x523660 | VA 0x180523660 | Ghidra 函数: GameOverBallStatItem$$InitBaby ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverBallStatItem__InitBaby(GameOverBallStatItem_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  IconMgr_o *pIVar2;
  UnityEngine_UI_Image_o *pUVar3;
  BattleSaveData_o *pBVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  Il2CppMethodPointer pIVar6;
  code *pcVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_GameObject_o *__this_01;
  System_String_o *pSVar9;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  float fVar10;
  float fVar11;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442681 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12999);
    FUN_1802b54c0(&StringLiteral_17386);
    DAT_183442681 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_48[0].fields.x = (pUVar1->zeroVector).fields.x;
    aUStack_48[0].fields.y = (pUVar1->zeroVector).fields.y;
    aUStack_48[0].fields.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition(__this_00,aUStack_48,(MethodInfo *)0x0);
    (__this->fields).TgtHero = (HeroInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).TgtHero,0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    fVar11 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 16.0;
    pIVar2 = IconMgr_TypeInfo->static_fields->I;
    if ((pIVar2 != (IconMgr_o *)0x0) &&
       (pUVar3 = (__this->fields).ImgIcon, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar3,(pIVar2->fields).IconBabyBall,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).ImgIcon;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar8 = UnityEngine_UI_Graphic__get_rectTransform
                           ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
        if (DAT_1834420c3 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_1834420c3 = '\x01';
        }
        value_00.fields.x =
             (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * fVar11;
        if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
          value_00.fields.y =
               (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y * fVar11;
          UnityEngine_RectTransform__set_sizeDelta(pUVar8,value_00,(MethodInfo *)0x0);
          pUVar8 = (__this->fields).Xfm;
          fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 50.0;
          if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
            UnityEngine_RectTransform__set_sizeDelta
                      (pUVar8,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar10 << 0x20),
                       (MethodInfo *)0x0);
            pUVar3 = (__this->fields).ImgIcon;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar8 = UnityEngine_UI_Graphic__get_rectTransform
                                 ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
              if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
                value.fields.y = 0.0;
                value.fields.x = (fVar10 - fVar11) * 0.5 + 10.0;
                UnityEngine_RectTransform__set_anchoredPosition(pUVar8,value,(MethodInfo *)0x0);
                pUVar3 = (__this->fields).ImgChildConnector;
                if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                  __this_01 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
                  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
                    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
                    if (pBVar4 != (BattleSaveData_o *)0x0) {
                      aiStackX_20[0] = (pBVar4->fields).BabyNumLaunched;
                      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
                      if (pBVar4 != (BattleSaveData_o *)0x0) {
                        aiStackX_18[0] = (pBVar4->fields).BabyDamageDealt;
                        pTVar5 = (__this->fields).TxtLaunches;
                        pSVar9 = System_Int32__ToString
                                           ((int32_t)aiStackX_20,StringLiteral_17386,
                                            (MethodInfo *)0x0);
                        if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                          (*(pTVar5->klass->vtable)._66_set_text.methodPtr)(pTVar5,pSVar9);
                          pTVar5 = (__this->fields).TxtDamage;
                          pSVar9 = System_Int32__ToString
                                             ((int32_t)aiStackX_18,StringLiteral_17386,
                                              (MethodInfo *)0x0);
                          if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                            (*(pTVar5->klass->vtable)._66_set_text.methodPtr)(pTVar5,pSVar9);
                            pTVar5 = (__this->fields).TxtDamagePerSec;
                            pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
                            if (pBVar4 != (BattleSaveData_o *)0x0) {
                              fVar11 = (float)aiStackX_18[0] / (pBVar4->fields).ElapsedTime;
                              pSVar9 = System_Single__ToString
                                                 (fVar11,StringLiteral_12999,(MethodInfo *)0x0);
                              if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                pIVar6 = (pTVar5->klass->vtable)._66_set_text.methodPtr;
                                (*pIVar6)(pTVar5,pSVar9,(pTVar5->klass->vtable)._66_set_text.method,
                                          pIVar6,fVar11);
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
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GameOverBallStatItem :: public void InitPassive(PassiveInst p) { } | RVA 0x523A20 | VA 0x180523A20 | Ghidra 函数: GameOverBallStatItem$$InitPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverBallStatItem__InitPassive
               (GameOverBallStatItem_o *__this,PassiveInst_o *p,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  System_Collections_Generic_List_PassiveStatData__o *pSVar3;
  BattleSaveData_o *pBVar4;
  TMPro_TextMeshProUGUI_o *pTVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  UnityEngine_Transform_o *__this_00;
  longlong lVar7;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_GameObject_o *__this_01;
  int64_t iVar9;
  System_String_o *pSVar10;
  UnityEngine_Vector2_o value_00;
  int index;
  float fVar11;
  float fVar12;
  float fVar13;
  longlong alStack_68 [2];
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_183442682 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>_get_Item__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11306);
    FUN_1802b54c0(&StringLiteral_12999);
    FUN_1802b54c0(&StringLiteral_17386);
    DAT_183442682 = '\x01';
  }
  fVar13 = 0.0;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_58[0].fields.x = (pUVar1->zeroVector).fields.x;
    aUStack_58[0].fields.y = (pUVar1->zeroVector).fields.y;
    aUStack_58[0].fields.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition(__this_00,aUStack_58,(MethodInfo *)0x0);
    index = 0;
    (__this->fields).TgtHero = (HeroInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).TgtHero,0);
    (__this->fields).TgtPassive = p;
    thunk_FUN_180331db0(&(__this->fields).TgtPassive,p);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pUVar2 = (__this->fields).ImgIcon;
    fVar12 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 25.0;
    if (p != (PassiveInst_o *)0x0) {
      lVar7 = (*(p->klass->vtable)._4_GetInfo.methodPtr)(p,(p->klass->vtable)._4_GetInfo.method);
      if ((lVar7 != 0) && (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite
                  (pUVar2,*(UnityEngine_Sprite_o **)(lVar7 + 0x58),(MethodInfo *)0x0);
        pUVar2 = (__this->fields).ImgIcon;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar8 = UnityEngine_UI_Graphic__get_rectTransform
                             ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
          if (DAT_1834420c3 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_1834420c3 = '\x01';
          }
          if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
            value.fields.y =
                 (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y * fVar12;
            value.fields.x =
                 (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x * fVar12;
            UnityEngine_RectTransform__set_sizeDelta(pUVar8,value,(MethodInfo *)0x0);
            pUVar8 = (__this->fields).Xfm;
            fVar11 = PlayerPrefsMgr_TypeInfo->static_fields->sSmallPixelScale * 50.0;
            if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
              UnityEngine_RectTransform__set_sizeDelta
                        (pUVar8,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar11 << 0x20),
                         (MethodInfo *)0x0);
              pUVar2 = (__this->fields).ImgIcon;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                pUVar8 = UnityEngine_UI_Graphic__get_rectTransform
                                   ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
                if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
                  value_00.fields.y = 0.0;
                  value_00.fields.x = (fVar11 - fVar12) * 0.5 + 10.0;
                  UnityEngine_RectTransform__set_anchoredPosition(pUVar8,value_00,(MethodInfo *)0x0)
                  ;
                  pUVar2 = (__this->fields).ImgChildConnector;
                  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                    __this_01 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
                    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
                      alStack_68[0] = 0;
                      while (pSVar3 = (p->fields).StatData,
                            pSVar3 != (System_Collections_Generic_List_PassiveStatData__o *)0x0) {
                        if ((pSVar3->fields)._size <= index) {
                          if (pSVar3 == (System_Collections_Generic_List_PassiveStatData__o *)0x0)
                          break;
                          if (0 < (pSVar3->fields)._size) {
                            iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar3,0,
                                               (MethodInfo_1370710 *)
                                               Method_System_Collections_Generic_List<PassiveStatData>_get_Item__
                                              );
                            if (iVar9 == 0) break;
                            fVar13 = *(float *)(iVar9 + 0x10);
                          }
                          pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
                          if (pBVar4 == (BattleSaveData_o *)0x0) break;
                          pTVar5 = (__this->fields).TxtLaunches;
                          fVar12 = (pBVar4->fields).ElapsedTime;
                          if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                          (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                    (pTVar5,StringLiteral_11306);
                          pTVar5 = (__this->fields).TxtDamage;
                          if (alStack_68[0] == 0) {
                            if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                            (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                      (pTVar5,StringLiteral_11306,
                                       (pTVar5->klass->vtable)._66_set_text.method);
                            pTVar5 = (__this->fields).TxtDamagePerSec;
                            if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                            (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                      (pTVar5,StringLiteral_11306,
                                       (pTVar5->klass->vtable)._66_set_text.method);
                          }
                          else {
                            pSVar10 = System_Int64__ToString
                                                ((int64_t)alStack_68,StringLiteral_17386,
                                                 (MethodInfo *)0x0);
                            if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                            (*(pTVar5->klass->vtable)._66_set_text.methodPtr)(pTVar5,pSVar10);
                            pTVar5 = (__this->fields).TxtDamagePerSec;
                            pSVar10 = System_Single__ToString
                                                ((float)alStack_68[0] / (fVar12 - fVar13),
                                                 StringLiteral_12999,(MethodInfo *)0x0);
                            if (pTVar5 == (TMPro_TextMeshProUGUI_o *)0x0) break;
                            (*(pTVar5->klass->vtable)._66_set_text.methodPtr)
                                      (pTVar5,pSVar10,(pTVar5->klass->vtable)._66_set_text.method);
                          }
                          return;
                        }
                        iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                           (MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<PassiveStatData>_get_Item__
                                          );
                        lVar7 = alStack_68[0];
                        if (iVar9 != 0) {
                          pSVar3 = (p->fields).StatData;
                          if (pSVar3 == (System_Collections_Generic_List_PassiveStatData__o *)0x0)
                          break;
                          iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar3,index
                                             ,(MethodInfo_1370710 *)
                                              Method_System_Collections_Generic_List<PassiveStatData>_get_Item__
                                            );
                          if (iVar9 == 0) break;
                          alStack_68[0] = *(longlong *)(iVar9 + 0x18) + lVar7;
                        }
                        index = index + 1;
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
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== GameOverBallStatItem :: private void OnHover() { } | RVA 0x524EB0 | VA 0x180524EB0 | Ghidra 函数: GameOverBallStatItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverBallStatItem__OnHover(GameOverBallStatItem_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442683 == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    DAT_183442683 = '\x01';
  }
  __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (GameHoverPopup_o *)0x0) {
    GameHoverPopup__HoverBallStatItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameOverBallStatItem :: private void OnHoverExit() { } | RVA 0x524E60 | VA 0x180524E60 | Ghidra 函数: GameOverBallStatItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverBallStatItem__OnHoverExit(GameOverBallStatItem_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442684 == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    DAT_183442684 = '\x01';
  }
  __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (GameHoverPopup_o *)0x0) {
    GameHoverPopup__HoverBallStatItem(__this_00,(GameOverBallStatItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameOverBallStatItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
