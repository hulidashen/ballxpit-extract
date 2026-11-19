/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BallMgr :: private void Awake() { } | RVA 0x590390 | VA 0x180590390 | Ghidra 函数: BallMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__Awake(BallMgr_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  
  if (DAT_183442918 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183442918 = '\x01';
  }
  BallMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(BallMgr_TypeInfo->static_fields);
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UVar1.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)
       UnityEngine_LayerMask__op_Implicit__ICF2
                 ((UnityEngine_LayerMask_o)ColMgr_TypeInfo->static_fields->kLayerMaskBounce,
                  (MethodInfo *)0x0);
  UnityEngine_ContactFilter2D__SetLayerMask(&(__this->fields)._filtBounce,UVar1,(MethodInfo *)0x0);
  UVar1.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)
       UnityEngine_LayerMask__op_Implicit__ICF2
                 ((UnityEngine_LayerMask_o)ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,
                  (MethodInfo *)0x0);
  UnityEngine_ContactFilter2D__SetLayerMask(&(__this->fields)._filtEnemies,UVar1,(MethodInfo *)0x0);
  UVar1.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)
       UnityEngine_LayerMask__op_Implicit__ICF2
                 ((UnityEngine_LayerMask_o)ColMgr_TypeInfo->static_fields->kLayerMaskObstacles,
                  (MethodInfo *)0x0);
  UnityEngine_ContactFilter2D__SetLayerMask
            (&(__this->fields)._filtObstacles,UVar1,(MethodInfo *)0x0);
  return;
}

/* ==================== BallMgr :: private void Start() { } | RVA 0x59B600 | VA 0x18059B600 | Ghidra 函数: BallMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__Start(BallMgr_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  UpgradeMgr_o *pUVar2;
  code *pcVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_183442919 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_BallMgr_MyUpdate__);
    FUN_1802b54c0(&Method_BallMgr_OnGameSpeedChanged__);
    FUN_1802b54c0(&Method_BallMgr_OnHeroesChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442919 = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    pDVar6 = (pTVar1->fields).OnGameSpeedChanged;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_BallMgr_OnGameSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar6 = pDVar8;
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pTVar1->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pTVar1->fields).OnGameSpeedChanged = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pTVar1->fields).OnGameSpeedChanged,pDVar6);
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar2 != (UpgradeMgr_o *)0x0) {
      pDVar6 = (pUVar2->fields).OnHeroesChanged;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_BallMgr_OnHeroesChanged__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pUVar2->fields).OnHeroesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar5 = pDVar8;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar5 = pDVar6;
        }
        if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pUVar2->fields).OnHeroesChanged = pDVar5;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pUVar2->fields).OnHeroesChanged,pDVar8);
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_BallMgr_MyUpdate__,(MethodInfo *)0x0
                );
      MECUtl__RunEmulateUpdate(pSVar4,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallMgr :: private void MyUpdate() { } | RVA 0x599440 | VA 0x180599440 | Ghidra 函数: BallMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__MyUpdate(BallMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  GridMgr_o *pGVar2;
  CharBattleInst_o *pCVar3;
  GameBallPreview_o *pGVar4;
  System_Collections_Generic_List_float__o *pSVar5;
  GameMgr_o *pGVar6;
  UpgradeMgr_o *pUVar7;
  InGameUI_o *pIVar8;
  System_Collections_Generic_List_HeroInst__o *pSVar9;
  UnityEngine_Object_o *pUVar10;
  BtnPrompt_o *pBVar11;
  code *pcVar12;
  bool bVar13;
  bool bVar14;
  int32_t iVar15;
  int64_t iVar16;
  System_Collections_Generic_List_BallObj__o *pSVar17;
  BallObj_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  BattleSaveData_o *pBVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  
  if (DAT_18344291a == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_set_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344291a = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar2 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar2 != (GridMgr_o *)0x0) {
    if ((pGVar2->fields).IsInited == false) {
      return;
    }
    if (DAT_183442923 == '\0') {
      FUN_1802b54c0(&CharBattleInst_TypeInfo);
      FUN_1802b54c0(&GameBallPreview_TypeInfo);
      FUN_1802b54c0(&GridMgr_TypeInfo);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
      DAT_183442923 = '\x01';
    }
    BallMgr__IsReadyToShoot(__this,(MethodInfo *)0x0);
    pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar3 != (CharBattleInst_o *)0x0) {
      iVar15 = CharBattleInst__GetTimeMode(pCVar3,(MethodInfo *)0x0);
      iVar20 = 0;
      if (iVar15 == 1) {
        pSVar17 = (__this->fields).ActiveBalls;
        if (pSVar17 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180599bf6;
        if ((pSVar17->fields)._size == 0) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180599bf6;
          GridMgr__GetTacticsState(pGVar2,(MethodInfo *)0x0);
        }
      }
      else {
        pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180599bf6;
        CharBattleInst__HasProp(pCVar3,9,(MethodInfo *)0x0);
      }
      pGVar4 = GameBallPreview_TypeInfo->static_fields->I;
      if (pGVar4 != (GameBallPreview_o *)0x0) {
        (*(pGVar4->klass->vtable)._5_SetInputEnabled.methodPtr)();
        bVar14 = false;
        iVar19 = 0;
        pSVar5 = (__this->fields).RechargingFollowers;
        while (pSVar5 != (System_Collections_Generic_List_float__o *)0x0) {
          if ((pSVar5->fields)._size <= iVar19) {
            if (bVar14) {
              pIVar8 = InGameUI_TypeInfo->static_fields->I;
              if (pIVar8 == (InGameUI_o *)0x0) break;
              InGameUI__RefreshAmmoDisplay(pIVar8,(MethodInfo *)0x0);
            }
            pSVar17 = (__this->fields).ActiveBalls;
            if (pSVar17 != (System_Collections_Generic_List_BallObj__o *)0x0) {
              if ((pSVar17->fields)._size < 1) goto LAB_180599b2b;
              pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
              if (pCVar3 != (CharBattleInst_o *)0x0) {
                bVar14 = CharBattleInst__HasProp(pCVar3,0xb,(MethodInfo *)0x0);
                iVar19 = 0;
                if (bVar14) {
                  pSVar17 = (__this->fields).ActiveBalls;
                  if (pSVar17 != (System_Collections_Generic_List_BallObj__o *)0x0)
                  goto LAB_180599a90;
                }
                else {
                  iVar20 = 0;
                  pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar18 != (BattleSaveData_o *)0x0) goto LAB_180599870;
                }
              }
            }
            break;
          }
          pSVar5 = (__this->fields).RechargingFollowers;
          if (pSVar5 == (System_Collections_Generic_List_float__o *)0x0) break;
          fVar21 = System_Collections_Generic_List<float>__get_Item
                             (pSVar5,iVar19,
                              (MethodInfo_1400A30 *)
                              Method_System_Collections_Generic_List<float>_get_Item__);
          pGVar6 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar6 == (GameMgr_o *)0x0) break;
          System_Collections_Generic_List<float>__set_Item
                    (pSVar5,iVar19,fVar21 + (pGVar6->fields)._battleDeltaTime,
                     (MethodInfo_1400C00 *)Method_System_Collections_Generic_List<float>_set_Item__)
          ;
          pSVar5 = (__this->fields).RechargingFollowers;
          if (pSVar5 == (System_Collections_Generic_List_float__o *)0x0) break;
          fVar21 = System_Collections_Generic_List<float>__get_Item
                             (pSVar5,iVar19,
                              (MethodInfo_1400A30 *)
                              Method_System_Collections_Generic_List<float>_get_Item__);
          pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar7 == (UpgradeMgr_o *)0x0) break;
          if ((pUVar7->fields).ReloadTime <= fVar21) {
LAB_1805997a0:
            pSVar5 = (__this->fields).RechargingFollowers;
            if (pSVar5 == (System_Collections_Generic_List_float__o *)0x0) break;
            System_Collections_Generic_List<int>__RemoveAt
                      ((System_Collections_Generic_List_int__o *)pSVar5,iVar19,
                       (MethodInfo_135A030 *)
                       Method_System_Collections_Generic_List<float>_RemoveAt__);
            iVar19 = iVar19 + -1;
            bVar14 = true;
            if ((__this->fields)._curState == 1) {
              piVar1 = &(__this->fields)._earlyReturnedFollowers;
              *piVar1 = *piVar1 + 1;
            }
          }
          else {
            pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar3 == (CharBattleInst_o *)0x0) break;
            bVar13 = CharBattleInst__HasProp(pCVar3,0xb,(MethodInfo *)0x0);
            if (!bVar13) goto LAB_1805997a0;
            pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar3 == (CharBattleInst_o *)0x0) break;
            bVar13 = CharBattleInst__HasProp(pCVar3,6,(MethodInfo *)0x0);
            if (bVar13) goto LAB_1805997a0;
          }
          iVar19 = iVar19 + 1;
          pSVar5 = (__this->fields).RechargingFollowers;
        }
      }
    }
  }
  goto LAB_180599bf6;
LAB_180599a90:
  if ((pSVar17->fields)._size <= iVar19) {
    pSVar17 = (__this->fields).ActiveBalls;
    if (pSVar17 != (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180599ae0;
    goto LAB_180599bf6;
  }
  pSVar17 = (__this->fields).ActiveBalls;
  if ((pSVar17 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
     (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar17,iVar19,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BallObj>_get_Item__), iVar16 == 0))
  goto LAB_180599bf6;
  if (*(int *)(iVar16 + 0x28) != 2) goto LAB_180599b2b;
  pSVar17 = (__this->fields).ActiveBalls;
  iVar19 = iVar19 + 1;
  if (pSVar17 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180599bf6;
  goto LAB_180599a90;
LAB_180599870:
  pSVar9 = (pBVar18->fields).Heroes;
  if (pSVar9 == (System_Collections_Generic_List_HeroInst__o *)0x0) goto LAB_180599bf6;
  if ((pSVar9->fields)._size <= iVar20) {
    pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
    iVar20 = 0;
    if (pBVar18 != (BattleSaveData_o *)0x0) goto LAB_180599980;
    goto LAB_180599bf6;
  }
  pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar18 == (BattleSaveData_o *)0x0) ||
      (pSVar9 = (pBVar18->fields).Heroes,
      pSVar9 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
     (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar9,iVar20,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<HeroInst>_get_Item__), iVar16 == 0)
     ) goto LAB_180599bf6;
  pUVar10 = *(UnityEngine_Object_o **)(iVar16 + 0x80);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
    if ((((pBVar18 == (BattleSaveData_o *)0x0) ||
         (pSVar9 = (pBVar18->fields).Heroes,
         pSVar9 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
        (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar9,iVar20,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<HeroInst>_get_Item__),
        iVar16 == 0)) || (*(longlong *)(iVar16 + 0x80) == 0)) goto LAB_180599bf6;
    if (*(int *)(*(longlong *)(iVar16 + 0x80) + 0x28) != 2) goto LAB_180599b2b;
  }
  iVar20 = iVar20 + 1;
  pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar18 == (BattleSaveData_o *)0x0) goto LAB_180599bf6;
  goto LAB_180599870;
LAB_180599980:
  pSVar9 = (pBVar18->fields).Heroes;
  if (pSVar9 == (System_Collections_Generic_List_HeroInst__o *)0x0) goto LAB_180599bf6;
  if ((pSVar9->fields)._size <= iVar20) goto LAB_180599b2b;
  pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar18 == (BattleSaveData_o *)0x0) ||
      (pSVar9 = (pBVar18->fields).Heroes,
      pSVar9 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
     (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar9,iVar20,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<HeroInst>_get_Item__), iVar16 == 0)
     ) goto LAB_180599bf6;
  pUVar10 = *(UnityEngine_Object_o **)(iVar16 + 0x80);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
    if (((pBVar18 == (BattleSaveData_o *)0x0) ||
        (pSVar9 = (pBVar18->fields).Heroes,
        pSVar9 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
       ((iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar9,iVar20,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<HeroInst>_get_Item__),
        iVar16 == 0 || (*(BallObj_o **)(iVar16 + 0x80) == (BallObj_o *)0x0)))) goto LAB_180599bf6;
    BallObj__SetState(*(BallObj_o **)(iVar16 + 0x80),1,(MethodInfo *)0x0);
  }
  iVar20 = iVar20 + 1;
  pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar18 == (BattleSaveData_o *)0x0) goto LAB_180599bf6;
  goto LAB_180599980;
LAB_180599b2b:
  pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar3 != (CharBattleInst_o *)0x0) {
    iVar15 = CharBattleInst__GetTimeMode(pCVar3,(MethodInfo *)0x0);
    if (iVar15 == 1) {
      if (((__this->fields)._curState != 2) ||
         (fVar21 = UnityEngine_Time__get_time((MethodInfo *)0x0),
         fVar21 - (__this->fields)._lastShootCompleteUnityTime <= 5.0)) {
        pIVar8 = InGameUI_TypeInfo->static_fields->I;
        if ((pIVar8 == (InGameUI_o *)0x0) ||
           ((pBVar11 = (pIVar8->fields).PromptRecall, pBVar11 == (BtnPrompt_o *)0x0 ||
            (__this_01 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pBVar11,(MethodInfo *)0x0),
            __this_01 == (UnityEngine_GameObject_o *)0x0)))) goto LAB_180599bf6;
        bVar14 = false;
      }
      else {
        pIVar8 = InGameUI_TypeInfo->static_fields->I;
        if (((pIVar8 == (InGameUI_o *)0x0) ||
            (pBVar11 = (pIVar8->fields).PromptRecall, pBVar11 == (BtnPrompt_o *)0x0)) ||
           (__this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pBVar11,(MethodInfo *)0x0),
           __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180599bf6;
        bVar14 = true;
      }
      UnityEngine_GameObject__SetActive(__this_01,bVar14,(MethodInfo *)0x0);
    }
    return;
  }
  goto LAB_180599bf6;
  while( true ) {
    BallObj__SetState(__this_00,1,(MethodInfo *)0x0);
    pSVar17 = (__this->fields).ActiveBalls;
    iVar20 = iVar20 + 1;
    if (pSVar17 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
LAB_180599ae0:
    if ((pSVar17->fields)._size <= iVar20) goto LAB_180599b2b;
    pSVar17 = (__this->fields).ActiveBalls;
    if ((pSVar17 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
       (__this_00 = (BallObj_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar17,iVar20,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<BallObj>_get_Item__),
       __this_00 == (BallObj_o *)0x0)) break;
  }
LAB_180599bf6:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== BallMgr :: private void OnDestroy() { } | RVA 0x599C00 | VA 0x180599C00 | Ghidra 函数: BallMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__OnDestroy(BallMgr_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  System_Collections_Generic_List_Action__o *__this_00;
  UpgradeMgr_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_18344291b == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_BallMgr_MoveBalls__);
    FUN_1802b54c0(&Method_BallMgr_OnGameSpeedChanged__);
    FUN_1802b54c0(&Method_BallMgr_OnHeroesChanged__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Remove__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344291b = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (bVar4) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_180599ed5;
    __this_00 = (pTVar1->fields).FixedUpdaters;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_BallMgr_MoveBalls__,(MethodInfo *)0x0)
    ;
    if (__this_00 == (System_Collections_Generic_List_Action__o *)0x0) goto LAB_180599ed5;
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar5,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Action>_Remove__);
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_180599ed5;
    pDVar6 = (pTVar1->fields).OnGameSpeedChanged;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_BallMgr_OnGameSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pTVar1->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pTVar1->fields).OnGameSpeedChanged = pDVar7;
      pDVar7 = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pTVar1->fields).OnGameSpeedChanged);
  }
  pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar2 == (UpgradeMgr_o *)0x0) {
LAB_180599ed5:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pDVar6 = (pUVar2->fields).OnHeroesChanged;
    pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_BallMgr_OnHeroesChanged__,
               (MethodInfo *)0x0);
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pUVar2->fields).OnHeroesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar6;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pUVar2->fields).OnHeroesChanged = pDVar7;
      if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar6;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pUVar2->fields).OnHeroesChanged,pDVar8);
  }
  return;
}

/* ==================== BallMgr :: public float GetMinTheta() { } | RVA 0x592790 | VA 0x180592790 | Ghidra 函数: BallMgr$$GetMinTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BallMgr__GetMinTheta(BallMgr_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  
  if (DAT_18344291c == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_18344291c = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 == (CharBattleInst_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    fVar3 = (float)(*pcVar1)();
    return fVar3;
  }
  iVar2 = CharBattleInst__GetAimMode(__this_00,(MethodInfo *)0x0);
  if (iVar2 == 1) {
    return -2.792527;
  }
  if (iVar2 == 3) {
    return -1.570796;
  }
  return 0.3490658;
}

/* ==================== BallMgr :: public float GetMaxTheta() { } | RVA 0x592710 | VA 0x180592710 | Ghidra 函数: BallMgr$$GetMaxTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BallMgr__GetMaxTheta(BallMgr_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  float fVar3;
  
  if (DAT_18344291d == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_18344291d = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 == (CharBattleInst_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    fVar3 = (float)(*pcVar1)();
    return fVar3;
  }
  iVar2 = CharBattleInst__GetAimMode(__this_00,(MethodInfo *)0x0);
  if (iVar2 == 1) {
    return -0.3490658;
  }
  if (iVar2 == 3) {
    return 4.712389;
  }
  return 2.792527;
}

/* ==================== BallMgr :: public Vector2 MousePosToAimDir(Vector3 mousePos, int charIdx) { } | RVA 0x593470 | VA 0x180593470 | Ghidra 函数: BallMgr$$MousePosToAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
BallMgr__MousePosToAimDir
          (BallMgr_o *__this,UnityEngine_Vector3_o *mousePos,int32_t charIdx,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Player_o *pPVar3;
  InputMgr_o *pIVar4;
  CharBattleInst_o *pCVar5;
  code *pcVar6;
  UnityEngine_Vector2_Fields UVar7;
  bool bVar8;
  int32_t iVar9;
  int32_t iVar10;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector2_Fields *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Vector2_o UVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  
  if (DAT_18344291e == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344291e = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar3 = Player_TypeInfo->static_fields->I;
  if (pPVar3 == (Player_o *)0x0) goto LAB_1805938b5;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0);
  if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1805938b5;
  pUVar11 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_48,__this_00,(MethodInfo *)0x0);
  UStack_48 = *pUVar11;
  fVar16 = UStack_48.x;
  fVar15 = UStack_48.y;
  fStack_40 = pUVar11[1].x;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1805938b5;
  if ((pIVar4->fields).LastControlType == 1) {
LAB_1805935db:
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar3 = Player_TypeInfo->static_fields->I;
    if (pPVar3 == (Player_o *)0x0) goto LAB_1805938b5;
    pUVar11 = (UnityEngine_Vector2_Fields *)
              Player__GetAimStartPos
                        ((UnityEngine_Vector3_o *)&UStack_48,pPVar3,charIdx,(MethodInfo *)0x0);
    UStack_48 = *pUVar11;
    fVar16 = UStack_48.x;
    fVar15 = UStack_48.y;
    fStack_40 = pUVar11[1].x;
  }
  else {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar3 = Player_TypeInfo->static_fields->I;
    if (pPVar3 == (Player_o *)0x0) goto LAB_1805938b5;
    bVar8 = Player__IsAIActive(pPVar3,(MethodInfo *)0x0);
    if (bVar8) goto LAB_1805935db;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_1805938b5;
    if ((pIVar4->fields).LastControlType == 2) goto LAB_1805935db;
  }
  pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar5 == (CharBattleInst_o *)0x0) {
LAB_1805938b5:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    UVar13.fields = (UnityEngine_Vector2_Fields)(*pcVar6)();
    return (UnityEngine_Vector2_o)UVar13.fields;
  }
  iVar9 = CharBattleInst__GetAimMode(pCVar5,(MethodInfo *)0x0);
  if (iVar9 - 1U < 2) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar3 = Player_TypeInfo->static_fields->I;
    if (pPVar3 == (Player_o *)0x0) goto LAB_1805938b5;
    pUVar12 = Player__GetAimStartPos
                        ((UnityEngine_Vector3_o *)&UStack_48,pPVar3,charIdx,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar12->fields).x;
    uVar1._4_4_ = (pUVar12->fields).y;
    fVar16 = (float)uVar1;
    fVar15 = (float)((ulonglong)uVar1 >> 0x20);
  }
  fStack_40 = (mousePos->fields).z;
  uVar2._0_4_ = (mousePos->fields).x;
  uVar2._4_4_ = (mousePos->fields).y;
  UStack_48.y = (float)((ulonglong)uVar2 >> 0x20) - fVar15;
  UStack_48.x = (float)uVar2 - fVar16;
  UStack_48 = (UnityEngine_Vector2_Fields)
              UnityEngine_Vector2__get_normalized
                        ((UnityEngine_Vector2_o)&UStack_48,(MethodInfo *)0x0);
  pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar5 == (CharBattleInst_o *)0x0) goto LAB_1805938b5;
  iVar9 = CharBattleInst__GetAimMode(pCVar5,(MethodInfo *)0x0);
  UVar7 = UStack_48;
  fVar15 = UStack_48.x;
  fVar16 = UStack_48.y;
  if (DAT_18344291f == '\0') {
    FUN_1802b54c0();
    DAT_18344291f = '\x01';
  }
  iVar10 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar10 == 3) {
    pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar5 == (CharBattleInst_o *)0x0) goto LAB_1805938b5;
    iVar10 = CharBattleInst__GetAimMode(pCVar5,(MethodInfo *)0x0);
    if (iVar10 == 3) goto LAB_180593891;
  }
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar14 = UnityEngine_Vector2__SignedAngle
                     ((UnityEngine_Vector2_o)UVar7,
                      (UnityEngine_Vector2_o)
                      (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                      (MethodInfo *)0x0);
  fVar14 = (float)((uint)fVar14 ^ 0x80000000);
  if (iVar9 == 0) {
    fVar17 = 20.0;
LAB_180593856:
    if ((fVar17 <= fVar14) || (fVar14 < -90.0)) {
      fVar17 = 160.0;
LAB_180593868:
      if (-90.0 <= fVar14) goto LAB_18059386d;
    }
  }
  else {
    if (iVar9 != 1) {
      if (iVar9 != 2) goto LAB_180593891;
      if (charIdx != 0) {
        fVar17 = 90.0;
        goto LAB_180593856;
      }
      fVar17 = 20.0;
      if ((fVar14 < 20.0) && (-90.0 <= fVar14)) goto LAB_180593872;
      fVar17 = 90.0;
      goto LAB_180593868;
    }
    fVar17 = -160.0;
    if ((fVar14 < -160.0) || (90.0 <= fVar14)) goto LAB_180593872;
    if (90.0 <= fVar14) goto LAB_180593891;
    fVar17 = -20.0;
LAB_18059386d:
    if (fVar14 <= fVar17) goto LAB_180593891;
  }
LAB_180593872:
  fVar15 = (float)FUN_18034bd60(fVar17 * 0.01745329);
  fVar16 = (float)FUN_18034ca70(fVar17 * 0.01745329);
LAB_180593891:
  UVar7.y = fVar16;
  UVar7.x = fVar15;
  return (UnityEngine_Vector2_o)UVar7;
}

/* ==================== BallMgr :: public static Vector2 ClampAimDir(Vector2 aimDir, AimMode aimMode, int charIdx) { } | RVA 0x590490 | VA 0x180590490 | Ghidra 函数: BallMgr$$ClampAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
BallMgr__ClampAimDir
          (UnityEngine_Vector2_o aimDir,int32_t aimMode,int32_t charIdx,MethodInfo *method)

{
  CharBattleInst_o *__this;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  UnityEngine_Vector2_Fields UVar5;
  float fVar6;
  
  if (DAT_18344291f == '\0') {
    FUN_1802b54c0();
    DAT_18344291f = '\x01';
  }
  iVar2 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar2 == 3) {
    __this = CharBattleInst_TypeInfo->static_fields->I;
    if (__this == (CharBattleInst_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
      return (UnityEngine_Vector2_o)UVar3.fields;
    }
    iVar2 = CharBattleInst__GetAimMode(__this,(MethodInfo *)0x0);
    if (iVar2 == 3) {
      return (UnityEngine_Vector2_o)aimDir.fields;
    }
  }
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar4 = UnityEngine_Vector2__SignedAngle
                    (aimDir,(UnityEngine_Vector2_o)
                            (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                     (MethodInfo *)0x0);
  fVar4 = (float)((uint)fVar4 ^ 0x80000000);
  if (aimMode == 0) {
    fVar6 = 20.0;
LAB_1805905cd:
    if ((fVar4 < fVar6) && (-90.0 <= fVar4)) goto LAB_1805905e9;
    fVar6 = 160.0;
LAB_1805905df:
    if (fVar4 < -90.0) goto LAB_1805905e9;
  }
  else {
    if (aimMode != 1) {
      if (aimMode != 2) {
        return (UnityEngine_Vector2_o)aimDir.fields;
      }
      if (charIdx != 0) {
        fVar6 = 90.0;
        goto LAB_1805905cd;
      }
      fVar6 = 20.0;
      if ((fVar4 < 20.0) && (-90.0 <= fVar4)) goto LAB_1805905e9;
      fVar6 = 90.0;
      goto LAB_1805905df;
    }
    fVar6 = -160.0;
    if ((fVar4 < -160.0) || (90.0 <= fVar4)) goto LAB_1805905e9;
    if (90.0 <= fVar4) {
      return (UnityEngine_Vector2_o)aimDir.fields;
    }
    fVar6 = -20.0;
  }
  if (fVar4 <= fVar6) {
    return (UnityEngine_Vector2_o)aimDir.fields;
  }
LAB_1805905e9:
  fVar4 = (float)FUN_18034bd60(fVar6 * 0.01745329);
  fVar6 = (float)FUN_18034ca70(fVar6 * 0.01745329);
  UVar5.y = fVar6;
  UVar5.x = fVar4;
  return (UnityEngine_Vector2_o)UVar5;
}

/* ==================== BallMgr :: public float AimDirToTheta(Vector2 aimDir) { } | RVA 0x590320 | VA 0x180590320 | Ghidra 函数: BallMgr$$AimDirToTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BallMgr__AimDirToTheta(BallMgr_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  float fVar1;
  
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar1 = UnityEngine_Vector2__SignedAngle
                    (aimDir,(UnityEngine_Vector2_o)
                            (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                     (MethodInfo *)0x0);
  return (float)((uint)fVar1 ^ 0x80000000) * 0.01745329;
}

/* ==================== BallMgr :: public Vector2 ThetaToAimDir(float theta) { } | RVA 0x59B850 | VA 0x18059B850 | Ghidra 函数: BallMgr$$ThetaToAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o BallMgr__ThetaToAimDir(BallMgr_o *__this,float theta,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (float)FUN_18034bd60(theta);
  fVar3 = (float)FUN_18034ca70(theta);
  UVar1.y = fVar3;
  UVar1.x = fVar2;
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== BallMgr :: public Vector2 GetCurAimDir() { } | RVA 0x592590 | VA 0x180592590 | Ghidra 函数: BallMgr$$GetCurAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o BallMgr__GetCurAimDir(BallMgr_o *__this,MethodInfo *method)

{
  Player_o *pPVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442920 == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183442920 = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar1 = Player_TypeInfo->static_fields->I;
  if (pPVar1 != (Player_o *)0x0) {
    UStack_18.fields.x = (pPVar1->fields)._mousePos.fields.x;
    UStack_18.fields.y = (pPVar1->fields)._mousePos.fields.y;
    UStack_18.fields.z = (pPVar1->fields)._mousePos.fields.z;
    UVar3 = BallMgr__MousePosToAimDir(__this,&UStack_18,0,(MethodInfo *)0x0);
    return (UnityEngine_Vector2_o)UVar3.fields;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}

/* ==================== BallMgr :: public void RunBalls() { } | RVA 0x59AC70 | VA 0x18059AC70 | Ghidra 函数: BallMgr$$RunBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__RunBalls(BallMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int length;
  CharBattleInst_o *pCVar2;
  UpgradeMgr_o *__this_00;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  Player_o *pPVar4;
  PlayerCharController_array *pPVar5;
  PlayerCharController_o *__this_01;
  code *pcVar6;
  UnityEngine_Vector2_o dir;
  bool bVar7;
  int32_t iVar8;
  MEC_CoroutineHandle_o MVar9;
  Joint2D_o *__this_02;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar10;
  longlong lVar11;
  
  if (DAT_183442921 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442921 = '\x01';
  }
  pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar2 != (CharBattleInst_o *)0x0) {
    bVar7 = CharBattleInst__HasProp(pCVar2,6,(MethodInfo *)0x0);
    if (((bVar7) && ((__this->fields)._curState == 1)) ||
       (bVar7 = BallMgr__IsReadyToShoot(__this,(MethodInfo *)0x0), !bVar7)) {
      return;
    }
    __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
    if (__this_00 != (UpgradeMgr_o *)0x0) {
      UpgradeMgr__CalculateStats(__this_00,(MethodInfo *)0x0);
      MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._ballAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
      pSVar3 = (__this->fields)._justLaunchedBalls;
      uVar10 = 0;
      (__this->fields)._allowAutoChange = true;
      (__this->fields)._didAnyBallStartToReturn = false;
      (__this->fields)._didAnyBallReturn = false;
      (__this->fields)._earlyReturnedFollowers = 0;
      if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        iVar8 = (pSVar3->fields)._size;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar3->fields)._size = 0;
        if (0 < iVar8) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar8,(MethodInfo *)0x0);
        }
        pSVar3 = (__this->fields)._justLaunchedAltBalls;
        if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
          length = (pSVar3->fields)._size;
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          (__this->fields)._isShootInterrupted = false;
          pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar2 != (CharBattleInst_o *)0x0) {
            iVar8 = CharBattleInst__GetTimeMode(pCVar2,(MethodInfo *)0x0);
            if (iVar8 == 1) {
              lVar11 = 0x20;
              while( true ) {
                if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pPVar4 = Player_TypeInfo->static_fields->I;
                if ((pPVar4 == (Player_o *)0x0) ||
                   (pPVar5 = (pPVar4->fields).CharControllers,
                   pPVar5 == (PlayerCharController_array *)0x0)) break;
                if (*(int *)&pPVar5->max_length <= (int)uVar10) goto LAB_18059aee1;
                if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pPVar4 = Player_TypeInfo->static_fields->I;
                if ((pPVar4 == (Player_o *)0x0) ||
                   (pPVar5 = (pPVar4->fields).CharControllers,
                   pPVar5 == (PlayerCharController_array *)0x0)) break;
                if (*(uint *)&pPVar5->max_length <= uVar10) {
                  FUN_1802b5700();
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                __this_01 = *(PlayerCharController_o **)((longlong)pPVar5->m_Items + lVar11 + -0x20)
                ;
                if (DAT_183441d87 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                  DAT_183441d87 = '\x01';
                }
                if (__this_01 == (PlayerCharController_o *)0x0) break;
                dir.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
                dir.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                PlayerCharController__SetMoveDir(__this_01,dir,(MethodInfo *)0x0);
                uVar10 = uVar10 + 1;
                lVar11 = lVar11 + 8;
              }
            }
            else {
LAB_18059aee1:
              if (DAT_183442922 == '\0') {
                FUN_1802b54c0(&BallMgr_<_RunBalls>d__42_TypeInfo);
                DAT_183442922 = '\x01';
              }
              __this_02 = (Joint2D_o *)thunk_FUN_1802f0450(BallMgr_<_RunBalls>d__42_TypeInfo);
              Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
              if (__this_02 != (Joint2D_o *)0x0) {
                (__this_02->fields).gameObject = (UnityEngine_GameObject_o *)__this;
                thunk_FUN_180331db0(&(__this_02->fields).gameObject);
                gameObject = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                coroutine = MECExtensionMethods__CancelWith
                                      ((System_Collections_Generic_IEnumerator_float__o *)__this_02,
                                       gameObject,(MethodInfo *)0x0);
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MVar9 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                (__this->fields)._ballAnim.fields._id = (int32_t)MVar9.fields._id;
                return;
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

/* ==================== BallMgr :: public Vector2 GetCachedAltAimDir() { } | RVA 0x592570 | VA 0x180592570 | Ghidra 函数: BallMgr$$GetCachedAltAimDir__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o BallMgr__GetCachedAltAimDir__ICF2(BallMgr_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._altAimDir.fields;
}

/* ==================== BallMgr :: private IEnumerator<float> _RunBalls() { } | RVA 0x59B900 | VA 0x18059B900 | Ghidra 函数: BallMgr$$_RunBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallMgr___RunBalls(BallMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183442922 == '\0') {
    FUN_1802b54c0(&BallMgr_<_RunBalls>d__42_TypeInfo);
    DAT_183442922 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BallMgr_<_RunBalls>d__42_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BallMgr :: public void CancelShoot() { } | RVA 0x590480 | VA 0x180590480 | Ghidra 函数: BallMgr$$CancelShoot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__CancelShoot(BallMgr_o *__this,MethodInfo *method)

{
  (__this->fields)._isShootInterrupted = true;
  return;
}

/* ==================== BallMgr :: public void RefreshBallPreview() { } | RVA 0x59A170 | VA 0x18059A170 | Ghidra 函数: BallMgr$$RefreshBallPreview ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__RefreshBallPreview(BallMgr_o *__this,MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  System_Collections_Generic_List_BallObj__o *pSVar2;
  GridMgr_o *__this_00;
  GameBallPreview_o *pGVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  int32_t iVar7;
  
  if (DAT_183442923 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    DAT_183442923 = '\x01';
  }
  bVar5 = BallMgr__IsReadyToShoot(__this,(MethodInfo *)0x0);
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 != (CharBattleInst_o *)0x0) {
    iVar7 = CharBattleInst__GetTimeMode(pCVar1,(MethodInfo *)0x0);
    if (iVar7 == 1) {
      pSVar2 = (__this->fields).ActiveBalls;
      if (pSVar2 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18059a2b3;
      if ((pSVar2->fields)._size == 0) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        __this_00 = GridMgr_TypeInfo->static_fields->I;
        if (__this_00 == (GridMgr_o *)0x0) goto LAB_18059a2b3;
        iVar7 = GridMgr__GetTacticsState(__this_00,(MethodInfo *)0x0);
        bVar6 = iVar7 == 0;
      }
      else {
        bVar6 = false;
      }
      bVar6 = (bool)(bVar5 & bVar6);
    }
    else {
      pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18059a2b3;
      bVar6 = CharBattleInst__HasProp(pCVar1,9,(MethodInfo *)0x0);
      if (bVar6) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
        if ((__this->fields)._curState != 1) {
          bVar6 = bVar5;
        }
      }
    }
    pGVar3 = GameBallPreview_TypeInfo->static_fields->I;
    if (pGVar3 != (GameBallPreview_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018059a2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pGVar3->klass->vtable)._5_SetInputEnabled.methodPtr)
                (pGVar3,(ulonglong)bVar6,(pGVar3->klass->vtable)._5_SetInputEnabled.method);
      return;
    }
  }
LAB_18059a2b3:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BallMgr :: private void RotateBall(BallObj b) { } | RVA 0x59A9D0 | VA 0x18059A9D0 | Ghidra 函数: BallMgr$$RotateBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__RotateBall(BallMgr_o *__this,BallObj_o *b,MethodInfo *method)

{
  int32_t iVar1;
  HeroInst_o *__this_00;
  BallVFXController_o *pBVar2;
  TimeMgr_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  HeroInfo_o *pHVar6;
  UnityEngine_Transform_o *__this_01;
  float fVar7;
  float fVar8;
  float xAngle;
  float fVar9;
  
  if (DAT_183442924 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442924 = '\x01';
  }
  if (b == (BallObj_o *)0x0) {
LAB_18059ac4b:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if ((b->fields)._isBaby != false) {
    return;
  }
  if ((((b->fields).CurState != 0) && ((b->fields).CurState != 1)) && ((b->fields).CurState != 6)) {
    return;
  }
  __this_00 = (b->fields).Inst;
  if ((__this_00 == (HeroInst_o *)0x0) ||
     (pHVar6 = HeroInst__GetBaseInfo(__this_00,(MethodInfo *)0x0), pHVar6 == (HeroInfo_o *)0x0))
  goto LAB_18059ac4b;
  iVar1 = (pHVar6->fields).RotType;
  fVar8 = (pHVar6->fields).RotSpeed;
  __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
  pBVar2 = (b->fields).VFX;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pBVar2 = (b->fields).VFX;
    if (pBVar2 == (BallVFXController_o *)0x0) goto LAB_18059ac4b;
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0);
  }
  switch(iVar1) {
  case 1:
  case 5:
  case 6:
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18059ac4b;
    xAngle = 0.0;
    if ((b->fields).AimDir.fields.x < 0.0) {
      fVar9 = -1.0;
    }
    else {
      fVar9 = 1.0;
    }
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_18059ac4b;
    fVar9 = (float)((uint)(pTVar3->fields)._gameFixedDeltaTime ^ 0x80000000) * 360.0 * fVar8 * fVar9
    ;
    break;
  default:
    goto LAB_18059ab59;
  case 3:
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if ((pTVar3 == (TimeMgr_o *)0x0) || (__this_01 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18059ac4b;
    fVar8 = (pTVar3->fields)._gameFixedDeltaTime * 360.0 * fVar8;
    fVar9 = (float)((uint)(b->fields).AimDir.fields.y ^ 0x80000000) * fVar8;
    xAngle = fVar8 * (b->fields).AimDir.fields.x;
    break;
  case 4:
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if ((pTVar3 == (TimeMgr_o *)0x0) || (__this_01 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18059ac4b;
    fVar9 = 0.0;
    xAngle = (pTVar3->fields)._gameFixedDeltaTime * 360.0 * fVar8;
    break;
  case 7:
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18059ac4b;
    xAngle = 0.0;
    if ((b->fields).AimDir.fields.x < 0.0) {
      fVar7 = -1.0;
    }
    else {
      fVar7 = 1.0;
    }
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_18059ac4b;
    fVar9 = 0.0;
    fVar7 = (float)((uint)(pTVar3->fields)._gameFixedDeltaTime ^ 0x80000000) * 360.0 * fVar8 * fVar7
    ;
    goto code_r0x00018059ab48;
  }
  fVar7 = 0.0;
code_r0x00018059ab48:
  UnityEngine_Transform__Rotate(__this_01,xAngle,fVar7,fVar9,(MethodInfo *)0x0);
LAB_18059ab59:
  return;
}

/* ==================== BallMgr :: public bool MoveBall(BallObj b, bool isSide, Vector3 playerPos, Vector3 playerCharPos1, Vector3 playerCharPos2, bool[] propArray) { } | RVA 0x5938C0 | VA 0x1805938C0 | Ghidra 函数: BallMgr$$MoveBall ==================== */
/* WARNING: Type propagation algorithm not settling */

bool BallMgr__MoveBall(BallMgr_o *__this,BallObj_o *b,bool isSide,UnityEngine_Vector3_o *playerPos,
                      UnityEngine_Vector3_o *playerCharPos1,UnityEngine_Vector3_o *playerCharPos2,
                      System_Boolean_array *propArray,MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_o point;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Vector2_o direction;
  undefined8 uVar8;
  UnityEngine_Vector2_o direction_00;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_Fields UVar9;
  UnityEngine_Vector2_Fields UVar10;
  UnityEngine_Vector2_o point_00;
  UnityEngine_Vector2_o hitNormal;
  undefined8 uVar11;
  undefined8 uVar12;
  UnityEngine_Vector2_o direction_01;
  undefined8 uVar13;
  UnityEngine_Vector2_o direction_02;
  UnityEngine_Vector2_Fields v_00;
  UnityEngine_Vector2_Fields from;
  UnityEngine_Vector2_Fields from_00;
  UnityEngine_Vector2_o direction_03;
  bool bVar14;
  TimeMgr_o *pTVar15;
  BallVFXController_o *pBVar16;
  BabyParticleEmitter_o *pBVar17;
  FXMgr_o *pFVar18;
  DelegateUtl_NoArgsEvent_o *pDVar19;
  ColMgr_o *pCVar20;
  System_Collections_Generic_List_Collider2D____o *pSVar21;
  GridMgr_o *pGVar22;
  System_Collections_Generic_Dictionary_object__int__o *pSVar23;
  System_Collections_Generic_Dictionary_object__object__o *pSVar24;
  LevelMgr_o *pLVar25;
  UnityEngine_Object_o *x;
  HeroInst_o *pHVar26;
  UpgradeMgr_o *pUVar27;
  System_Random_o *r;
  AnimCurveMgr_o *pAVar28;
  UnityEngine_AnimationCurve_o *pUVar29;
  InGameUI_o *pIVar30;
  UnityEngine_Vector3_StaticFields *pUVar31;
  Player_o *pPVar32;
  GameGridBoardObj_o *pGVar33;
  System_Collections_Generic_List_int__o *__this_00;
  ThreadSafeRandom_o *__this_01;
  System_Collections_Generic_List_BallObj__o *pSVar34;
  Il2CppMethodPointer pIVar35;
  PlayerCharController_array *pPVar36;
  GridPieceInst_o *__this_02;
  CharBattleInst_o *pCVar37;
  SaveMgr_o *pSVar38;
  BattleSaveData_o *pBVar39;
  System_Collections_Generic_List_GridPieceInst__o *pSVar40;
  System_Object_array *l1;
  CamMgr_o *pCVar41;
  System_Int32_array *pSVar42;
  PickupMgr_o *__this_03;
  code *pcVar43;
  UnityEngine_Vector2_o aimDir;
  undefined4 uVar44;
  bool bVar45;
  bool bVar46;
  char cVar47;
  undefined uVar48;
  int32_t iVar49;
  int32_t iVar50;
  int iVar51;
  int iVar52;
  UnityEngine_Vector2_Fields *pUVar53;
  UnityEngine_Transform_o *pUVar54;
  UnityEngine_Collider2D_array *pUVar55;
  int64_t iVar56;
  GridPieceObj_o *pGVar57;
  UnityEngine_Vector2_o UVar58;
  undefined8 *puVar59;
  UnityEngine_Rect_Fields *pUVar60;
  UnityEngine_Object_o *pUVar61;
  UnityEngine_Vector2_Fields UVar62;
  UnityEngine_GameObject_o *pUVar63;
  PassiveInst_o *pPVar64;
  HeroInst_o *pHVar65;
  BallObj_o *pBVar66;
  UnityEngine_Vector3_o *pUVar67;
  HeroInfo_o *pHVar68;
  PartSys_o *pPVar69;
  System_Single_array *pSVar70;
  Il2CppObject *pIVar71;
  Il2CppClass *pIVar72;
  AudioMgr_o *pAVar73;
  UnityEngine_RaycastHit2D_o *__this_04;
  System_String_o *pSVar74;
  uint uVar75;
  uint uVar76;
  Il2CppClass *pIVar77;
  Il2CppClass *pIVar78;
  Il2CppClass *pIVar79;
  ulonglong uVar80;
  byte bVar81;
  UnityEngine_Vector2_o ptB;
  UnityEngine_Vector2_o ptB_00;
  UnityEngine_Vector2_o ptB_01;
  UnityEngine_Vector2_Fields UVar82;
  UnityEngine_Vector2_o nextAimDir;
  float fVar83;
  UnityEngine_Vector2_o origin;
  UnityEngine_Vector2_o origin_00;
  UnityEngine_Vector2_o ptA;
  UnityEngine_Vector2_o ptA_00;
  UnityEngine_Vector2_o ptA_01;
  UnityEngine_Vector2_o from_01;
  UnityEngine_Vector2_o origin_01;
  float fVar84;
  float fVar85;
  float fVar86;
  undefined auVar87 [16];
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  undefined8 local_res10;
  undefined local_res18;
  UnityEngine_Vector2_Fields *local_res20;
  UnityEngine_Vector2_Fields local_458;
  float local_450;
  UnityEngine_Vector3_o local_448;
  float local_438;
  UnityEngine_Vector2_Fields local_430;
  undefined4 local_428;
  float local_424;
  float local_420;
  UnityEngine_Vector2_Fields local_418;
  float local_410;
  char local_408;
  float local_404;
  float local_400;
  float fStack_3fc;
  UnityEngine_Vector2_Fields local_3f8;
  UnityEngine_Vector2_Fields local_3e8;
  undefined4 local_3e0;
  HeroInst_o *local_3d8;
  float local_3d0;
  UnityEngine_Vector2_Fields local_3c8;
  UnityEngine_Vector2_Fields local_3c0;
  undefined8 local_3b8;
  uint local_3a8;
  float local_3a4;
  UnityEngine_Vector2_Fields local_3a0;
  UnityEngine_Vector2_Fields local_398;
  float local_390;
  undefined8 local_388;
  float local_380;
  int32_t local_378;
  undefined local_370 [32];
  float local_350;
  undefined local_348 [32];
  float local_328;
  undefined local_320 [32];
  float local_300;
  undefined local_2f8 [16];
  UnityEngine_Vector3_o local_2e8;
  UnityEngine_Vector3_o local_2d8;
  UnityEngine_Vector3_o local_2c8;
  UnityEngine_Vector3_o local_2b8;
  UnityEngine_Vector3_o local_2a8;
  UnityEngine_Vector3_o local_298;
  UnityEngine_Vector3_o local_288;
  undefined local_278 [16];
  UnityEngine_Vector3_o local_268;
  UnityEngine_Vector3_o local_258;
  UnityEngine_Vector3_o local_248;
  UnityEngine_Vector3_o local_238;
  UnityEngine_Vector3_o local_228;
  undefined local_218 [16];
  UnityEngine_Vector3_o local_208;
  UnityEngine_Vector3_o local_1f8;
  UnityEngine_Vector3_o local_1e8;
  UnityEngine_RaycastHit2D_o local_1d8;
  UnityEngine_RaycastHit2D_o local_1b0;
  UnityEngine_RaycastHit2D_o local_188;
  UnityEngine_RaycastHit2D_o local_160;
  UnityEngine_RaycastHit2D_o local_138;
  UnityEngine_RaycastHit2D_o local_110 [5];
  
  local_res18 = isSide;
  local_res20 = (UnityEngine_Vector2_Fields *)playerPos;
  if (DAT_183442925 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameGridBoardObj_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<GridPieceInst>__);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<SubGridPieceObj>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&float___TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8976);
    FUN_1802b54c0(&StringLiteral_9892);
    FUN_1802b54c0(&StringLiteral_10403);
    FUN_1802b54c0(&StringLiteral_8997);
    FUN_1802b54c0(&StringLiteral_9899);
    FUN_1802b54c0(&StringLiteral_10361);
    FUN_1802b54c0(&StringLiteral_8941);
    FUN_1802b54c0(&StringLiteral_8934);
    FUN_1802b54c0(&StringLiteral_9046);
    FUN_1802b54c0(&StringLiteral_10382);
    DAT_183442925 = '\x01';
  }
  local_370._0_16_ = ZEXT816(0);
  local_350 = 0.0;
  local_388 = 0;
  local_380 = 0.0;
  local_418.x = 0.0;
  local_418.y = 0.0;
  local_3c8.x = 0.0;
  local_3c8.y = 0.0;
  local_3a0.x = 0.0;
  local_3a0.y = 0.0;
  local_328 = 0.0;
  local_398.x = 0.0;
  local_398.y = 0.0;
  local_390 = 0.0;
  local_300 = 0.0;
  local_370._16_16_ = local_370._0_16_;
  local_348._0_16_ = local_370._0_16_;
  local_348._16_16_ = local_370._0_16_;
  local_320._0_16_ = local_370._0_16_;
  local_320._16_16_ = local_370._0_16_;
  BallMgr__RotateBall(__this,b,(MethodInfo *)0x0);
  pTVar15 = TimeMgr_TypeInfo->static_fields->I;
  if (((pTVar15 == (TimeMgr_o *)0x0) ||
      (fVar92 = (pTVar15->fields)._gameFixedDeltaTime, fVar92 = fVar92 + fVar92,
      b == (BallObj_o *)0x0)) ||
     (local_3b8 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)b,(MethodInfo *)0x0),
     local_3b8 == (UnityEngine_Transform_o *)0x0)) goto LAB_180599041;
  pUVar53 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(&local_248,local_3b8,(MethodInfo *)0x0);
  local_3f8 = *pUVar53;
  fVar84 = pUVar53[1].x;
  fVar85 = local_3f8.x;
  fVar86 = local_3f8.y;
  local_438 = fVar84;
  local_3e8 = local_3f8;
  if ((b->fields).CurState == 0) {
    if (propArray == (System_Boolean_array *)0x0) goto LAB_180599041;
    if (*(uint *)&propArray->max_length < 5) goto LAB_180599047;
    local_3d0 = local_3f8.y;
    local_420 = local_3f8.x;
    if (propArray->m_Items[4] == false) {
      if (*(uint *)&propArray->max_length < 0x16) goto LAB_180599047;
      if ((propArray->m_Items[0x15] != false) &&
         ((((b->fields).BouncedOnAnyWall != false || (0 < (b->fields).NumEnemyBounces)) ||
          ((b->fields).BouncedOnBackWall != false)))) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar32 = Player_TypeInfo->static_fields->I;
        if ((pPVar32 == (Player_o *)0x0) ||
           (pUVar54 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar32,(MethodInfo *)0x0),
           pUVar54 == (UnityEngine_Transform_o *)0x0)) goto LAB_180599041;
        pUVar53 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position(&local_288,pUVar54,(MethodInfo *)0x0);
        local_458 = *pUVar53;
        local_450 = pUVar53[1].x;
        fVar90 = fVar85 - local_458.x;
        fVar88 = fVar86 - local_458.y;
        local_res10._4_4_ = fVar88;
        local_res10._0_4_ = fVar90;
        local_448.fields._0_8_ = local_458;
        local_448.fields.z = local_450;
        fVar83 = (float)FUN_1803a7a80(&local_res10);
        if (0.0 < fVar83) {
          local_450 = (b->fields).AimDir.fields.z;
          local_458.x = (b->fields).AimDir.fields.x;
          local_458.y = (b->fields).AimDir.fields.y;
          fVar89 = local_458.y * (b->fields).Speed;
          fVar91 = local_458.x * (b->fields).Speed;
          local_res10._4_4_ = fVar89;
          local_res10._0_4_ = fVar91;
          fVar85 = (1.0 / fVar83) * 0.5;
          if (0.0 < fVar85) {
            fVar90 = (fVar90 / fVar83) * fVar85;
            fVar85 = (fVar88 / fVar83) * fVar85;
            if (local_448.fields.y <= fVar86) {
              fVar91 = fVar90 + fVar91;
              fVar89 = fVar85 + fVar89;
              local_res10._4_4_ = fVar89;
              local_res10._0_4_ = fVar91;
            }
            else {
              fVar91 = fVar91 - fVar90;
              fVar89 = fVar89 - fVar85;
              local_res10._4_4_ = fVar89;
              local_res10._0_4_ = fVar91;
            }
          }
          fVar85 = (float)FUN_1803a7a80(&local_res10);
          (b->fields).Speed = fVar85;
          uVar7 = CONCAT44(fVar89 / fVar85,fVar91 / fVar85);
          (b->fields).AimDir.fields.x = (float)(int)uVar7;
          (b->fields).AimDir.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
          (b->fields).AimDir.fields.z = 0.0;
          fVar85 = local_420;
        }
      }
    }
    else {
      local_458.x = (b->fields).AimDir.fields.x;
      local_458.y = (b->fields).AimDir.fields.y;
      fVar85 = (b->fields).Speed;
      fVar83 = local_458.y * fVar85;
      local_380 = (b->fields).AimDir.fields.z * fVar85;
      local_388 = CONCAT44(fVar83,local_458.x * fVar85);
      pTVar15 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
      fVar85 = (pTVar15->fields)._gameFixedDeltaTime;
      pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
      fVar90 = CharBattleInst__GetGravityFactor(pCVar37,(MethodInfo *)0x0);
      local_388 = CONCAT44(fVar90 * fVar85 + fVar83,(undefined4)local_388);
      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
      fVar85 = (pUVar27->fields).PeakSpeed;
      fVar83 = (float)FUN_180392c80(&local_388,0);
      if (fVar83 <= fVar85) {
        fVar85 = fVar83;
      }
      (b->fields).Speed = fVar85;
      puVar59 = (undefined8 *)FUN_18037c1b0(local_278,&local_388,0);
      fVar85 = *(float *)(puVar59 + 1);
      uVar44 = *(undefined4 *)((longlong)puVar59 + 4);
      (b->fields).AimDir.fields.x = (float)*(undefined4 *)puVar59;
      (b->fields).AimDir.fields.y = (float)uVar44;
      (b->fields).AimDir.fields.z = fVar85;
      bVar45 = BallObj__HasTouchableTrail(b,(MethodInfo *)0x0);
      fVar85 = local_420;
      if (bVar45) {
        BallObj__TrackPositionForTouchTrail(b,(MethodInfo *)0x0);
        fVar85 = local_420;
      }
    }
    fVar83 = BallObj__GetSpeed(b,(MethodInfo *)0x0);
    pTVar15 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
    local_3a4 = fVar83 * (pTVar15->fields)._gameFixedDeltaTime;
    local_458.x = (b->fields).AimDir.fields.x;
    local_458.y = (b->fields).AimDir.fields.y;
    fStack_3fc = local_458.y;
    local_400 = fStack_3fc * local_3a4 + fVar86;
    fVar83 = local_458.x * local_3a4 + fVar85;
    local_424 = (b->fields).AimDir.fields.z * local_3a4 + fVar84;
    local_res10 = (UnityEngine_Vector2_Fields)((ulonglong)local_res10 & 0xffffffffffffff00);
    local_404 = fVar83;
    if (*(uint *)&propArray->max_length < 0x18) goto LAB_180599047;
    cVar47 = propArray->m_Items[0x17];
    local_408 = cVar47;
    if (DAT_183441fc1 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441fc1 = '\x01';
    }
    uVar7._0_4_ = (UnityEngine_Vector3_TypeInfo->static_fields->upVector).fields.x;
    uVar7._4_4_ = (UnityEngine_Vector3_TypeInfo->static_fields->upVector).fields.y;
    UVar62.x = (b->fields).AimDir.fields.x;
    UVar62.y = (b->fields).AimDir.fields.y;
    local_450 = (b->fields).AimDir.fields.z;
    local_458 = UVar62;
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    iVar49 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
    if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar58.fields.y = fVar86 - (float)((ulonglong)uVar7 >> 0x20) * fVar92;
    UVar58.fields.x = fVar85 - (float)uVar7 * fVar92;
    pIVar79 = (Il2CppClass *)0x0;
    pUVar60 = (UnityEngine_Rect_Fields *)
              UnityEngine_Physics2D__Raycast
                        (&local_138,UVar58,(UnityEngine_Vector2_o)UVar62,local_3a4 + fVar92,iVar49,
                         (MethodInfo *)0x0);
    local_370._0_16_ = *(undefined (*) [16])pUVar60;
    local_370._16_16_ = *(undefined (*) [16])(pUVar60 + 1);
    local_350 = pUVar60[2].m_XMin;
    UVar62 = (UnityEngine_Vector2_Fields)
             UnityEngine_RaycastHit2D__get_collider
                       ((UnityEngine_RaycastHit2D_o *)local_370,(MethodInfo *)0x0);
    local_3f8 = UVar62;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar46 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)UVar62,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    bVar45 = false;
    if (bVar46) {
      local_3c0 = (UnityEngine_Vector2_Fields)
                  UnityEngine_RaycastHit2D__get_normal__ICF3
                            ((UnityEngine_RaycastHit2D_o *)local_370,(MethodInfo *)0x0);
      local_430 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Rect__get_size__ICF2
                            ((UnityEngine_Rect_o *)local_370,(MethodInfo *)0x0);
      UVar82 = local_3c0;
      local_458.x = (b->fields).AimDir.fields.x;
      local_458.y = (b->fields).AimDir.fields.y;
      local_450 = (b->fields).AimDir.fields.z;
      fVar84 = local_3c0.y;
      local_2f8 = ZEXT416((uint)local_3c0.y);
      local_3d8 = (b->fields).Inst;
      fVar92 = local_3c0.x;
      fVar86 = local_458.y * local_3c0.y;
      fVar85 = local_458.x * local_3c0.x;
      if (local_3d8 == (HeroInst_o *)0x0) {
        local_428 = local_428 & 0xffffff00;
      }
      else {
        bVar46 = HeroInst__HasSpecial((b->fields).Inst,0,(MethodInfo *)0x0);
        local_428 = CONCAT31(local_428._1_3_,bVar46);
      }
      if (fVar86 + fVar85 < 0.0) {
        local_3e0 = local_3e0 & 0xffffff00;
        if ((UVar62 == (UnityEngine_Vector2_Fields)0x0) ||
           (pUVar63 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)UVar62,(MethodInfo *)0x0),
           pUVar63 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180599041;
        iVar49 = UnityEngine_GameObject__get_layer(pUVar63,(MethodInfo *)0x0);
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pCVar20 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar20 == (ColMgr_o *)0x0) goto LAB_180599041;
        iVar50 = ColMgr__GetGameLayer(pCVar20,1,(MethodInfo *)0x0);
        fVar85 = local_430.x;
        uVar75 = 0;
        if (iVar49 == iVar50) {
LAB_180597100:
          bVar81 = 1;
          local_3e0 = CONCAT31(local_3e0._1_3_,1);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar22 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar22 == (GridMgr_o *)0x0) ||
             (pSVar23 = (System_Collections_Generic_Dictionary_object__int__o *)
                        (pGVar22->fields).PieceColDict,
             pSVar23 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
          goto LAB_180599041;
          bVar46 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                             (pSVar23,(Il2CppObject *)UVar62,
                              (MethodInfo_FF1420 *)
                              Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                             );
          if (bVar46) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar22 = GridMgr_TypeInfo->static_fields->I;
            if ((((pGVar22 == (GridMgr_o *)0x0) ||
                 (pSVar24 = (System_Collections_Generic_Dictionary_object__object__o *)
                            (pGVar22->fields).PieceColDict,
                 pSVar24 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) ||
                (pIVar72 = (Il2CppClass *)
                           System_Collections_Generic_Dictionary<object,_object>__get_Item
                                     (pSVar24,(Il2CppObject *)UVar62,
                                      (MethodInfo_10122E0 *)
                                      Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                     ), pIVar72 == (Il2CppClass *)0x0)) ||
               (__this_02 = ((GridPieceObj_Fields *)&pIVar72->_1)->Inst,
               __this_02 == (GridPieceInst_o *)0x0)) goto LAB_180599041;
            bVar46 = GridPieceInst__CanBeDamaged(__this_02,(MethodInfo *)0x0);
            if (bVar46) {
              bVar81 = FUN_180003c40(0x40);
              bVar81 = bVar81 ^ 1;
            }
            else {
              bVar81 = 0;
            }
            if (local_3d8 == (HeroInst_o *)0x0) {
LAB_180597279:
              uVar80 = (ulonglong)local_428;
            }
            else {
              pHVar26 = (b->fields).Inst;
              if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
              bVar46 = HeroInst__HasSpecial(pHVar26,4,(MethodInfo *)0x0);
              if (!bVar46) goto LAB_180597279;
              uVar80 = CONCAT71(UVar62._1_7_,0.0 < (b->fields).AimDir.fields.y);
              local_428 = (uint)uVar80;
            }
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            if ((pUVar27->fields).IsEthereal == false) {
LAB_1805972ca:
              if (local_3d8 != (HeroInst_o *)0x0) {
                pHVar26 = (b->fields).Inst;
                if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
                bVar46 = HeroInst__HasSpecial(pHVar26,0x26,(MethodInfo *)0x0);
                if (bVar46) goto LAB_1805972ee;
              }
            }
            else {
              iVar49 = ((GridPieceObj_Fields *)&pIVar72->_1)->Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar46 = StatUtl__IsAlly(iVar49,(MethodInfo *)0x0);
              if (bVar46) goto LAB_1805972ca;
LAB_1805972ee:
              uVar80 = uVar80 & 0xff;
              if ((b->fields).BouncedOnBackWall == false) {
                uVar80 = 1;
              }
              local_428 = (uint)uVar80;
            }
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            if ((pUVar27->fields).IsSideGhost != false) {
              iVar49 = ((GridPieceObj_Fields *)&pIVar72->_1)->Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar46 = StatUtl__IsAlly(iVar49,(MethodInfo *)0x0);
              if (!bVar46) {
                uVar80 = uVar80 & 0xff;
                if (0.5 <= (float)((uint)fVar92 & 0x7fffffff)) {
                  uVar80 = 1;
                }
                local_428 = (uint)uVar80;
              }
            }
            pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
            bVar46 = CharBattleInst__HasProp(pCVar37,0x12,(MethodInfo *)0x0);
            if (bVar46) {
              uVar80 = CONCAT71((int7)(uVar80 >> 8),
                                ((uint)((b->fields).BouncedOnAnyWall == false) | (uint)uVar80 & 0xff
                                ) != 0);
              local_428 = (uint)uVar80;
            }
            pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
            bVar46 = CharBattleInst__HasProp(pCVar37,0x14,(MethodInfo *)0x0);
            if (bVar46) {
              uVar76 = uVar75;
              if ((b->fields).BouncedOnAnyWall != false) {
                uVar76 = (uint)((b->fields).IsLastWallBounceOnRight == false);
              }
              uVar80 = CONCAT71((int7)(uVar80 >> 8),((uint)uVar80 & 0xff | uVar76) != 0);
              local_428 = (uint)uVar80;
            }
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            fVar86 = UpgradeMgr__GetMiscBonus(pUVar27,1,(MethodInfo *)0x0);
            if (0.0 < fVar86) {
              uVar80 = CONCAT71((int7)(uVar80 >> 8),
                                ((uint)((b->fields).NumEnemyBounces == 0) | (uint)uVar80 & 0xff) !=
                                0);
              local_428 = (uint)uVar80;
            }
            if (bVar81 == 0) {
              cVar47 = FUN_180003c40(0x40);
              UVar62 = local_3e8;
              fVar86 = local_438;
              if (cVar47 != '\0') {
                pFVar18 = FXMgr_TypeInfo->static_fields->I;
                if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
                local_458 = local_3e8;
                local_450 = local_438;
                FXMgr__CreatePartSys
                          (pFVar18,0,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
                if (((GridPieceObj_Fields *)&pIVar72->_1)->Type == 0x45) {
                  local_458 = UVar62;
                  local_450 = fVar86;
                  FUN_1800027d0(0x53);
                }
                else {
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  pAVar73 = AudioMgr_TypeInfo->static_fields->I;
                  if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
                  AudioMgr__PlayEvent(pAVar73,StringLiteral_9892,local_3b8,1.0,(MethodInfo *)0x0);
                }
              }
            }
            else {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar22 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
              GridMgr__DamagePiece
                        (pGVar22,(GridPieceObj_o *)pIVar72,b,(UnityEngine_Vector2_o)UVar82,
                         SUB81(uVar80,0),(MethodInfo *)0x0);
            }
          }
          else {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar22 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
            GridMgr__DamageCollider
                      (pGVar22,(UnityEngine_Collider2D_o *)UVar62,b,(UnityEngine_Vector2_o)UVar82,
                       false,(MethodInfo *)0x0);
            pIVar72 = pIVar79;
          }
          if (local_3d8 != (HeroInst_o *)0x0) {
            pHVar26 = (b->fields).Inst;
            if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
            bVar46 = HeroInst__DoesDestroyOnHitEnemy(pHVar26,(b->fields)._isBaby,(MethodInfo *)0x0);
            if (!bVar46) {
              pHVar26 = (b->fields).Inst;
              if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
              bVar46 = HeroInst__DoesDestroyAfterHitEnemy
                                 (pHVar26,(b->fields)._isBaby,(MethodInfo *)0x0);
              if (!bVar46) {
                pHVar26 = (b->fields).Inst;
                if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
                bVar46 = HeroInst__HasSpecial(pHVar26,0x3a,(MethodInfo *)0x0);
                if (bVar46) {
                  pHVar26 = (b->fields).Inst;
                  iVar52 = (b->fields).NumEnemyBounces;
                  if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
                  iVar51 = FUN_180003830(6,pHVar26,0x69,0xbe,0xffffffff);
                  bVar45 = iVar51 <= iVar52;
                }
                goto LAB_180597607;
              }
            }
            bVar45 = true;
          }
LAB_180597607:
          if ((bVar45 & bVar81) != 0) {
            pUVar53 = &local_458;
            local_458.y = local_430.y;
            local_458.x = fVar85;
            local_450 = 0.0;
LAB_1805957d8:
            BallMgr__RunSelfDestroyer
                      (__this,b,(UnityEngine_Vector3_o *)pUVar53,(bool)local_res18,(MethodInfo *)0x0
                      );
            return (bool)1;
          }
          bVar45 = (char)local_428 == '\0';
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar46 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pIVar72,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar46) {
            if (pIVar72 == (Il2CppClass *)0x0) goto LAB_180599041;
            if (*(void **)((longlong)&pIVar72->_1 + 0x58) == (void *)0x0) goto LAB_1805979ee;
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            if ((pUVar27->fields).PierceAllies == false) {
LAB_1805976a8:
              if (*(void **)((longlong)&pIVar72->_1 + 0x58) == (void *)0x0) goto LAB_180599041;
              iVar49 = *(int32_t *)((longlong)*(void **)((longlong)&pIVar72->_1 + 0x58) + 0x10);
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar46 = StatUtl__IsGhostly(iVar49,(MethodInfo *)0x0);
              pIVar78 = (Il2CppClass *)(ulonglong)bVar45;
              if (bVar46) {
                pIVar78 = pIVar79;
              }
            }
            else {
              iVar49 = *(int32_t *)((longlong)*(void **)((longlong)&pIVar72->_1 + 0x58) + 0x10);
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar46 = StatUtl__IsAlly(iVar49,(MethodInfo *)0x0);
              if (!bVar46) goto LAB_1805976a8;
              pIVar78 = (Il2CppClass *)0x0;
            }
            bVar45 = SUB81(pIVar78,0);
            if (local_3d8 != (HeroInst_o *)0x0) {
              pHVar26 = (b->fields).Inst;
              if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
              bVar46 = HeroInst__HasSpecial(pHVar26,0x30,(MethodInfo *)0x0);
              if (bVar46) {
                pCVar41 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar41 != (CamMgr_o *)0x0) {
                  fVar92 = CamMgr__GetMinY(pCVar41,(MethodInfo *)0x0);
                  pCVar41 = CamMgr_TypeInfo->static_fields->I;
                  if (pCVar41 != (CamMgr_o *)0x0) {
                    fVar85 = CamMgr__GetMaxY(pCVar41,(MethodInfo *)0x0);
                    fVar84 = (b->fields).AimDir.fields.y;
                    if (0.0 < fVar84) {
                      pUVar54 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                      if (pUVar54 == (UnityEngine_Transform_o *)0x0) goto LAB_180599041;
                      pUVar67 = UnityEngine_Transform__get_position
                                          (&local_1e8,pUVar54,(MethodInfo *)0x0);
                      fVar85 = (pUVar67->fields).y;
                    }
                    else if (fVar84 < 0.0) {
                      pUVar54 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                      if (pUVar54 == (UnityEngine_Transform_o *)0x0) goto LAB_180599041;
                      pUVar67 = UnityEngine_Transform__get_position
                                          (&local_258,pUVar54,(MethodInfo *)0x0);
                      fVar92 = (pUVar67->fields).y;
                    }
                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    pGVar22 = GridMgr_TypeInfo->static_fields->I;
                    if (pGVar22 != (GridMgr_o *)0x0) {
                      UVar82.x = UnityEngine_Random__Range
                                           ((pGVar22->fields).LeftBorderX,
                                            (pGVar22->fields).RightBorderX,(MethodInfo *)0x0);
                      fVar92 = UnityEngine_Random__Range(fVar92,fVar85,(MethodInfo *)0x0);
                      pFVar18 = FXMgr_TypeInfo->static_fields->I;
                      pUVar54 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                      if ((pUVar54 != (UnityEngine_Transform_o *)0x0) &&
                         (pUVar67 = UnityEngine_Transform__get_position
                                              (&local_238,pUVar54,(MethodInfo *)0x0),
                         pFVar18 != (FXMgr_o *)0x0)) {
                        local_458.x = (pUVar67->fields).x;
                        local_458.y = (pUVar67->fields).y;
                        local_450 = (pUVar67->fields).z;
                        FXMgr__CreatePartSys
                                  (pFVar18,0x35,(UnityEngine_Vector3_o *)&local_458,
                                   (MethodInfo *)0x0);
                        local_450 = 0.0;
                        UVar82.y = fVar92;
                        local_458 = UVar82;
                        BallObj__SetPos(b,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
                        pFVar18 = FXMgr_TypeInfo->static_fields->I;
                        if (pFVar18 != (FXMgr_o *)0x0) {
                          local_450 = 0.0;
                          local_458.y = fVar92;
                          local_458.x = UVar82.x;
                          FXMgr__CreatePartSys
                                    (pFVar18,0x36,(UnityEngine_Vector3_o *)&local_458,
                                     (MethodInfo *)0x0);
                          pHVar26 = (b->fields).Inst;
                          fVar92 = (b->fields).Speed;
                          if (pHVar26 != (HeroInst_o *)0x0) {
                            iVar52 = FUN_1800037f0(5,pHVar26,0xe,0xffffffff);
                            pBVar16 = (b->fields).VFX;
                            (b->fields).Speed = (float)iVar52 * 0.01 + fVar92;
                            if (pBVar16 != (BallVFXController_o *)0x0) {
                              BallVFXController__ClearTrails(pBVar16,(MethodInfo *)0x0);
                              return (bool)1;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_180599041;
              }
              pHVar26 = (b->fields).Inst;
              if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
              bVar46 = HeroInst__HasSpecial(pHVar26,0x3b,(MethodInfo *)0x0);
              if ((bVar46) && (cVar47 = FUN_180001ea0(0x1e), cVar47 != '\0')) {
                iVar49 = *(int32_t *)((longlong)&pIVar72->_1 + 0x50);
                if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar46 = StatUtl__IsPassivePiece(iVar49,(MethodInfo *)0x0);
                if ((!bVar46) && (*(int *)((longlong)&pIVar72->_1 + 0x50) != 0x5f)) {
                  local_450 = 0.0;
                  local_458.y = local_430.y;
                  local_458.x = fVar85;
                  BallObj__RunBeast(b,(GridPieceObj_o *)pIVar72,(UnityEngine_Vector3_o *)&local_458,
                                    (MethodInfo *)0x0);
                  return false;
                }
              }
            }
            local_3e0 = local_3e0 & 0xff;
            if (*(int *)((longlong)&pIVar72->_1 + 0x50) == 0x30) {
              local_3e0 = uVar75;
            }
          }
LAB_1805979ee:
          if (bVar45 != false) {
            pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
            bVar45 = CharBattleInst__HasProp(pCVar37,6,(MethodInfo *)0x0);
            if ((bVar81 & bVar45) != 0) {
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar45 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pIVar72,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              if (!bVar45) {
LAB_180597a88:
                BallMgr__RemoveBall(__this,b,(bool)local_res18,1,(MethodInfo *)0x0);
                return (bool)1;
              }
              if ((pIVar72 == (Il2CppClass *)0x0) ||
                 (*(void **)((longlong)&pIVar72->_1 + 0x58) == (void *)0x0)) goto LAB_180599041;
              iVar49 = *(int32_t *)((longlong)*(void **)((longlong)&pIVar72->_1 + 0x58) + 0x10);
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar45 = StatUtl__IsAlly(iVar49,(MethodInfo *)0x0);
              if (!bVar45) goto LAB_180597a88;
            }
            goto LAB_180597ab1;
          }
          cVar47 = (char)local_3e0;
        }
        else {
          pUVar63 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)UVar62,(MethodInfo *)0x0);
          if (pUVar63 == (UnityEngine_GameObject_o *)0x0) goto LAB_180599041;
          iVar49 = UnityEngine_GameObject__get_layer(pUVar63,(MethodInfo *)0x0);
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pCVar20 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar20 == (ColMgr_o *)0x0) goto LAB_180599041;
          iVar50 = ColMgr__GetGameLayer(pCVar20,9,(MethodInfo *)0x0);
          if (iVar49 == iVar50) goto LAB_180597100;
          pGVar33 = GameGridBoardObj_TypeInfo->static_fields->I;
          if (pGVar33 == (GameGridBoardObj_o *)0x0) goto LAB_180599041;
          pUVar61 = (UnityEngine_Object_o *)(pGVar33->fields).super.ColBorderTop;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar45 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)UVar62,pUVar61,(MethodInfo *)0x0);
          if (bVar45) goto LAB_180596dd5;
          pGVar33 = GameGridBoardObj_TypeInfo->static_fields->I;
          if (pGVar33 == (GameGridBoardObj_o *)0x0) goto LAB_180599041;
          pUVar61 = (UnityEngine_Object_o *)(pGVar33->fields).ColBorderBot;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar45 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)UVar62,pUVar61,(MethodInfo *)0x0);
          if (bVar45) goto LAB_180596dd5;
          BallObj__MarkLastBounceOnWall(b,(MethodInfo *)0x0);
          BallObj__MarkBouncedOnAnyWall(b,(MethodInfo *)0x0);
          piVar2 = &(b->fields).NumWallBounces;
          *piVar2 = *piVar2 + 1;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          UVar82 = local_3e8;
          pLVar25 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar25 == (LevelMgr_o *)0x0) goto LAB_180599041;
          auVar87._8_8_ = 0;
          auVar87._0_4_ = local_3e8.x;
          auVar87._4_4_ = local_3e8.y;
          local_448.fields._0_8_ = local_3e8;
          local_448.fields.z = local_438;
          LevelMgr__PlayWallBounceSFX(pLVar25,&local_448,(MethodInfo *)0x0);
          if ((local_3d8 != (HeroInst_o *)0x0) && ((b->fields)._isBaby == false)) {
            pHVar26 = (b->fields).Inst;
            if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
            local_378 = HeroInst__GetNumInfo(pHVar26,(MethodInfo *)0x0);
            local_3a8 = 0;
            pIVar72 = pIVar79;
            if (0 < local_378) {
              do {
                pHVar26 = (b->fields).Inst;
                if ((pHVar26 == (HeroInst_o *)0x0) ||
                   (pHVar68 = HeroInst__GetInfo(pHVar26,(int32_t)pIVar72,(MethodInfo *)0x0),
                   pIVar72 = pIVar79, pHVar68 == (HeroInfo_o *)0x0)) goto LAB_180599041;
                while( true ) {
                  UVar82 = auVar87._0_8_;
                  __this_00 = (System_Collections_Generic_List_int__o *)(pHVar68->fields).Specials;
                  if (__this_00 == (System_Collections_Generic_List_int__o *)0x0)
                  goto LAB_180599041;
                  iVar52 = (int)pIVar72;
                  if ((__this_00->fields)._size <= iVar52) break;
                  iVar49 = System_Collections_Generic_List<int>__get_Item
                                     (__this_00,iVar52,
                                      (MethodInfo_1382E30 *)
                                      Method_System_Collections_Generic_List<BallSpecialType>_get_Item__
                                     );
                  if ((iVar49 == 0xf) || (iVar49 == 0x25)) {
                    pHVar26 = (b->fields).Inst;
                    iVar50 = (pHVar68->fields).Type;
                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(GridMgr_TypeInfo);
                    }
                    pGVar22 = GridMgr_TypeInfo->static_fields->I;
                    if ((pGVar22 == (GridMgr_o *)0x0) || (pHVar26 == (HeroInst_o *)0x0))
                    goto LAB_180599041;
                    iVar51 = FUN_180003cb0(8,pHVar26,iVar50,0x32,(pGVar22->fields).MiscRndThreadSafe
                                          );
                    pGVar22 = GridMgr_TypeInfo->static_fields->I;
                    if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                    __this_01 = (pGVar22->fields).MiscRndThreadSafe;
                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                    if ((pUVar27 == (UpgradeMgr_o *)0x0) || (__this_01 == (ThreadSafeRandom_o *)0x0)
                       ) goto LAB_180599041;
                    iVar50 = ThreadSafeRandom__RandomRange
                                       (__this_01,(pUVar27->fields).MinCornucopiaBabies,
                                        (pUVar27->fields).MaxCornucopiaBabies + 1,(MethodInfo *)0x0)
                    ;
                    pIVar72 = pIVar79;
                    if (0 < iVar51 + iVar50) {
                      do {
                        v_00.x = (b->fields).AimDir.fields.x;
                        v_00.y = (b->fields).AimDir.fields.y;
                        local_448.fields._0_8_ = v_00;
                        fVar92 = UnityEngine_Random__Range(-30.0,30.0,(MethodInfo *)0x0);
                        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        local_448.fields._0_8_ =
                             Mathk__Rotate((UnityEngine_Vector2_o)v_00,fVar92,(MethodInfo *)0x0);
                        local_418.x = local_448.fields.x;
                        if ((float)((uint)local_448.fields.y & 0x7fffffff) < 0.125) {
                          if (local_448.fields.y < 0.0) {
                            fVar92 = -1.0;
                          }
                          else {
                            fVar92 = 1.0;
                          }
                          fVar84 = UnityEngine_Random__Range(0.1,0.15,(MethodInfo *)0x0);
                          local_418.y = fVar84 * fVar92;
                          local_448.fields._0_8_ =
                               UnityEngine_Vector2__get_normalized
                                         ((UnityEngine_Vector2_o)&local_418,(MethodInfo *)0x0);
                        }
                        pSVar34 = (__this->fields).SideBalls;
                        if (pSVar34 == (System_Collections_Generic_List_BallObj__o *)0x0)
                        goto LAB_180599041;
                        auVar87._8_8_ = 0;
                        auVar87._0_4_ = local_3e8.x;
                        auVar87._4_4_ = local_3e8.y;
                        if ((pSVar34->fields)._size < 1000) {
                          local_418.y = local_448.fields.y;
                          local_418.x = local_448.fields.x;
                          local_458 = local_3e8;
                          local_450 = local_438;
                          pBVar66 = BallMgr__CreateSideBall
                                              (__this,(b->fields).Inst,
                                               (UnityEngine_Vector3_o *)&local_458,
                                               (UnityEngine_Vector2_o)local_418,1,(MethodInfo *)0x0)
                          ;
                          if (pBVar66 == (BallObj_o *)0x0) goto LAB_180599041;
                          (pBVar66->fields).ParentInst = (b->fields).ParentInst;
                          thunk_FUN_180331db0(&(pBVar66->fields).ParentInst);
                        }
                        uVar76 = (int)pIVar72 + 1;
                        pIVar72 = (Il2CppClass *)(ulonglong)uVar76;
                      } while ((int)uVar76 < iVar51 + iVar50);
                    }
                    if (iVar49 == 0xf) {
                      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                      }
                      pAVar73 = AudioMgr_TypeInfo->static_fields->I;
                      pSVar74 = StringLiteral_8941;
                    }
                    else {
                      if (iVar49 != 0x25) goto LAB_1805964ee;
                      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                      }
                      pAVar73 = AudioMgr_TypeInfo->static_fields->I;
                      pSVar74 = StringLiteral_8934;
                    }
                    if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
                    AudioMgr__PlayEvent(pAVar73,pSVar74,local_3b8,1.0,(MethodInfo *)0x0);
                  }
LAB_1805964ee:
                  pIVar72 = (Il2CppClass *)(ulonglong)(iVar52 + 1);
                }
                local_3a8 = local_3a8 + 1;
                pIVar72 = (Il2CppClass *)(ulonglong)local_3a8;
              } while ((int)local_3a8 < local_378);
              UVar62 = local_3f8;
              fVar92 = local_3c0.x;
              fVar85 = local_430.x;
              fVar83 = local_404;
              cVar47 = local_408;
              fVar84 = (float)local_2f8._0_4_;
            }
          }
          if ((b->fields).NumWallBounces == 1) {
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            iVar49 = UpgradeMgr__GetMiscBonus(pUVar27,1,(MethodInfo *)0x0);
            if (0 < iVar49) {
              pFVar18 = FXMgr_TypeInfo->static_fields->I;
              if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
              local_450 = -0.5;
              local_458.y = local_430.y;
              local_458.x = fVar85;
              pPVar69 = FXMgr__CreatePartSys
                                  (pFVar18,0x11,(UnityEngine_Vector3_o *)&local_458,
                                   (MethodInfo *)0x0);
              if (pPVar69 == (PartSys_o *)0x0) goto LAB_180599041;
              pIVar35 = (pPVar69->klass->vtable)._13_SetScale.methodPtr;
              (*pIVar35)(pPVar69,pIVar35,(pPVar69->klass->vtable)._13_SetScale.method);
              fVar92 = local_430.y - 1.5;
              fVar84 = local_430.y + 1.5;
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar73 = AudioMgr_TypeInfo->static_fields->I;
              if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
              local_458.y = local_430.y;
              local_458.x = local_430.x;
              local_450 = -0.5;
              AudioMgr__PlayEvent(pAVar73,StringLiteral_9899,(UnityEngine_Vector3_o *)&local_458,
                                  (MethodInfo *)0x0);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar22 = GridMgr_TypeInfo->static_fields->I;
              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
              iVar49 = UpgradeMgr__GetMiscBonus(pUVar27,1,(MethodInfo *)0x0);
              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
              iVar50 = UpgradeMgr__GetMiscBonus(pUVar27,2,(MethodInfo *)0x0);
              pUVar54 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if ((pUVar54 == (UnityEngine_Transform_o *)0x0) ||
                 (pUVar53 = (UnityEngine_Vector2_Fields *)
                            UnityEngine_Transform__get_position
                                      (&local_268,pUVar54,(MethodInfo *)0x0),
                 pGVar22 == (GridMgr_o *)0x0)) goto LAB_180599041;
              local_458 = *pUVar53;
              local_450 = pUVar53[1].x;
              ptB.fields.y = fVar84;
              ptB.fields.x = fVar85 + 1.5;
              ptA.fields.y = fVar92;
              ptA.fields.x = fVar85 - 1.5;
              iVar49 = GridMgr__DamageAreaRange
                                 (pGVar22,ptA,ptB,iVar49,iVar50,5,(HeroInst_o *)0x0,false,
                                  (UnityEngine_Vector3_o *)&local_458,1,(MethodInfo *)0x0);
              if (0 < iVar49) {
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
                UpgradeMgr__LogPassiveBonusDamage(pUVar27,0x4b,(longlong)iVar49,(MethodInfo *)0x0);
              }
              UVar62 = local_3f8;
              fVar92 = local_3c0.x;
              UVar82 = local_3e8;
              fVar84 = (float)local_2f8._0_4_;
            }
          }
          pHVar26 = local_3d8;
          if (local_3d8 != (HeroInst_o *)0x0) {
            pHVar65 = (b->fields).Inst;
            if (pHVar65 == (HeroInst_o *)0x0) goto LAB_180599041;
            bVar45 = HeroInst__DoesDestroyOnHitWall
                               (pHVar65,(b->fields)._isBaby,(b->fields).NumWallBounces,
                                (MethodInfo *)0x0);
            if (bVar45) {
              local_450 = local_438;
              local_458 = UVar82;
              bVar45 = BallMgr__DestroyBallOnWallIfNeeded
                                 (__this,b,(UnityEngine_Vector3_o *)&local_458,(bool)local_res18,
                                  (MethodInfo *)0x0);
              if (bVar45) {
                return (bool)1;
              }
            }
          }
          fVar86 = local_400;
          fVar85 = local_424;
          if ((cVar47 != '\0') && ((b->fields).NumWallBounces == 1)) {
            pFVar18 = FXMgr_TypeInfo->static_fields->I;
            if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
            local_458.y = local_400;
            local_458.x = fVar83;
            local_450 = local_424;
            FXMgr__CreatePartSys(pFVar18,0,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
            pGVar33 = GameGridBoardObj_TypeInfo->static_fields->I;
            if (pGVar33 == (GameGridBoardObj_o *)0x0) goto LAB_180599041;
            pUVar61 = (UnityEngine_Object_o *)(pGVar33->fields).super.ColBorderLeft;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar45 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)UVar62,pUVar61,(MethodInfo *)0x0);
            if (bVar45) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar22 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
              fVar83 = (pGVar22->fields).RightBorderX + 0.05;
            }
            else {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar22 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
              fVar83 = (pGVar22->fields).LeftBorderX - 0.05;
            }
            pFVar18 = FXMgr_TypeInfo->static_fields->I;
            local_404 = fVar83;
            if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
            local_450 = fVar85;
            local_458.y = fVar86;
            local_458.x = fVar83;
            FXMgr__CreatePartSys(pFVar18,0,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
            if ((pHVar26 != (HeroInst_o *)0x0) && ((b->fields)._isBaby == false)) {
              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
              iVar49 = UpgradeMgr__GetMiscBonus(pUVar27,0xd,(MethodInfo *)0x0);
              if (0 < iVar49) {
                from.x = (b->fields).AimDir.fields.x;
                from.y = (b->fields).AimDir.fields.y;
                local_450 = (b->fields).AimDir.fields.z;
                local_458 = from;
                UVar58.fields = (UnityEngine_Vector2_Fields)FUN_1803a7b30(0);
                fVar92 = UnityEngine_Vector2__SignedAngle
                                   ((UnityEngine_Vector2_o)from,UVar58,(MethodInfo *)0x0);
                fVar92 = (float)((uint)fVar92 ^ 0x80000000) * 0.01745329;
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
                pPVar64 = UpgradeMgr__GetPassive(pUVar27,0x59,(MethodInfo *)0x0);
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
                iVar50 = UpgradeMgr__GetMiscBonus(pUVar27,0xe,(MethodInfo *)0x0);
                local_450 = fVar85;
                BallMgr__LaunchRandomBabiesPassive
                          (__this,pPVar64,(UnityEngine_Vector3_o *)&local_458,iVar49,iVar50,
                           fVar92 - 1.0,fVar92 + 1.0,(MethodInfo *)0x0);
              }
              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
              iVar49 = UpgradeMgr__GetMiscBonus(pUVar27,0x19,(MethodInfo *)0x0);
              fVar85 = local_3d0;
              fVar84 = local_420;
              fVar92 = local_438;
              if (0 < iVar49) {
                pFVar18 = FXMgr_TypeInfo->static_fields->I;
                if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
                local_458.y = local_3d0;
                local_458.x = local_420;
                local_450 = local_438;
                FXMgr__CreateRadialVFX
                          (pFVar18,3,8,(UnityEngine_Vector3_o *)&local_458,3.0,(MethodInfo *)0x0);
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar22 = GridMgr_TypeInfo->static_fields->I;
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if ((pUVar27 == (UpgradeMgr_o *)0x0) ||
                   (iVar50 = UpgradeMgr__GetMiscBonus(pUVar27,0x1a,(MethodInfo *)0x0),
                   pGVar22 == (GridMgr_o *)0x0)) goto LAB_180599041;
                local_458.y = local_3d0;
                local_458.x = local_420;
                ptB_00.fields.y = fVar85 + 1.5;
                ptB_00.fields.x = fVar84 + 1.5;
                ptA_00.fields.y = fVar85 - 1.5;
                ptA_00.fields.x = fVar84 - 1.5;
                local_450 = fVar92;
                GridMgr__DamageAreaRange
                          (pGVar22,ptA_00,ptB_00,iVar49,iVar50,8,(HeroInst_o *)0x0,false,
                           (UnityEngine_Vector3_o *)&local_458,1,(MethodInfo *)0x0);
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                pAVar73 = AudioMgr_TypeInfo->static_fields->I;
                if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
                local_458.y = local_3d0;
                local_458.x = local_420;
                local_450 = fVar92;
                AudioMgr__PlayEvent(pAVar73,StringLiteral_8976,(UnityEngine_Vector3_o *)&local_458,
                                    (MethodInfo *)0x0);
                fVar92 = local_400;
                pFVar18 = FXMgr_TypeInfo->static_fields->I;
                if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
                local_458.y = local_400;
                local_458.x = fVar83;
                local_450 = local_424;
                FXMgr__CreateRadialVFX
                          (pFVar18,3,8,(UnityEngine_Vector3_o *)&local_458,3.0,(MethodInfo *)0x0);
                pGVar22 = GridMgr_TypeInfo->static_fields->I;
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if ((pUVar27 == (UpgradeMgr_o *)0x0) ||
                   (iVar50 = UpgradeMgr__GetMiscBonus(pUVar27,0x1a,(MethodInfo *)0x0),
                   pGVar22 == (GridMgr_o *)0x0)) goto LAB_180599041;
                local_458.y = local_400;
                local_450 = local_424;
                ptB_01.fields.y = fVar92 + 1.5;
                ptB_01.fields.x = fVar83 + 1.5;
                ptA_01.fields.y = fVar92 - 1.5;
                ptA_01.fields.x = fVar83 - 1.5;
                GridMgr__DamageAreaRange
                          (pGVar22,ptA_01,ptB_01,iVar49,iVar50,8,(HeroInst_o *)0x0,false,
                           (UnityEngine_Vector3_o *)&local_458,1,(MethodInfo *)0x0);
              }
            }
            local_res10._0_1_ = 1;
            goto LAB_180596dd5;
          }
          fVar85 = local_430.x;
LAB_180597ab1:
          local_450 = (b->fields).AimDir.fields.z;
          local_458.x = (b->fields).AimDir.fields.x;
          local_458.y = (b->fields).AimDir.fields.y;
          fVar86 = ((float)((uint)fVar84 ^ 0x80000000) * local_458.y +
                   (float)((uint)fVar92 ^ 0x80000000) * local_458.x) * -2.0;
          local_3d8 = (HeroInst_o *)
                      CONCAT44((float)((uint)fVar84 ^ 0x80000000) * fVar86 + local_458.y,
                               (float)((uint)fVar92 ^ 0x80000000) * fVar86 + local_458.x);
          local_448.fields._0_8_ =
               UnityEngine_Vector2__get_normalized
                         ((UnityEngine_Vector2_o)&local_3d8,(MethodInfo *)0x0);
          fVar92 = local_448.fields.x;
          fVar86 = local_448.fields.y;
          pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
          bVar45 = CharBattleInst__HasProp(pCVar37,0x11,(MethodInfo *)0x0);
          uVar76 = local_3e0;
          if (bVar45) {
            if (fVar92 < 0.0) {
              fVar92 = -1.0;
            }
            else {
              fVar92 = 1.0;
            }
            fVar92 = fVar92 * 1.414214 * 0.5;
            if (fVar86 < 0.0) {
              fVar86 = -1.0;
            }
            else {
              fVar86 = 1.0;
            }
            fVar86 = fVar86 * 1.414214 * 0.5;
            if (0.5 < local_3c0.x) {
              uVar75 = local_3e0 & 0xff;
            }
            if (uVar75 != 0) {
              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
              iVar49 = UpgradeMgr__GetMiscBonus(pUVar27,0x1b,(MethodInfo *)0x0);
              if (0 < iVar49) {
                if (fVar92 < 0.0) {
                  fVar92 = -1.0;
                  fVar86 = 0.0;
                }
                else {
                  fVar92 = 1.0;
                  fVar86 = 0.0;
                }
              }
            }
          }
          cVar47 = (char)uVar76;
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
          if (0.0 < (pUVar27->fields).BounceScatter) {
            UVar58.fields = (UnityEngine_Vector2_Fields)FUN_1803a7b30(0);
            from_01.fields.y = fVar86;
            from_01.fields.x = fVar92;
            UnityEngine_Vector2__SignedAngle(from_01,UVar58,(MethodInfo *)0x0);
            if (UpgradeMgr_TypeInfo->static_fields->I == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
            fVar92 = (float)FUN_18034bd60();
            fVar86 = (float)FUN_18034ca70();
            fVar84 = (float)local_2f8._0_4_;
          }
          pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
          bVar45 = CharBattleInst__HasProp(pCVar37,4,(MethodInfo *)0x0);
          if (bVar45) {
            fVar83 = 7.0;
            fVar84 = (1.0 - (float)((uint)fVar84 & 0x7fffffff) * 0.25) * (b->fields).Speed;
            bVar45 = fVar84 == 7.0;
            bVar46 = 7.0 < fVar84;
          }
          else {
            fVar83 = (b->fields).Acceleration + (b->fields).Speed;
            fVar84 = (b->fields).PeakSpeed;
            bVar45 = fVar84 == fVar83;
            bVar46 = fVar84 < fVar83;
          }
          if (bVar46 || bVar45) {
            fVar83 = fVar84;
          }
          (b->fields).Speed = fVar83;
          nextAimDir.fields.y = fVar86;
          nextAimDir.fields.x = fVar92;
          BallObj__Bounce(b,nextAimDir,(MethodInfo *)0x0);
          UnityEngine_RaycastHit2D__get_distance__ICF2
                    ((UnityEngine_RaycastHit2D_o *)local_370,(MethodInfo *)0x0);
          local_458.x = (b->fields).AimDir.fields.x;
          local_458.y = (b->fields).AimDir.fields.y;
          fStack_3fc = local_458.y;
          local_400 = fStack_3fc * 0.001 + local_430.y;
          fVar83 = local_458.x * 0.001 + fVar85;
          local_424 = (b->fields).AimDir.fields.z * 0.001 + 0.0;
          local_404 = fVar83;
        }
        if (cVar47 != '\0') {
          (b->fields).NumBouncesSinceHit = 0;
          if ((char)local_428 != '\0') {
            piVar2 = &(b->fields).NumBounces;
            *piVar2 = *piVar2 + 1;
          }
        }
      }
    }
LAB_180596dd5:
    fVar92 = -1.0;
    if (((*(uint *)&propArray->max_length < 4) ||
        (bVar45 = propArray->m_Items[3], *(uint *)&propArray->max_length < 8)) ||
       (bVar46 = propArray->m_Items[7], *(uint *)&propArray->max_length < 0xd)) goto LAB_180599047;
    bVar14 = propArray->m_Items[0xc];
    pTVar15 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
    fVar85 = local_424;
    fVar84 = local_438;
    UVar62 = local_3e8;
    if (((pTVar15->fields)._gameTime - (b->fields).SpawnTime <= 0.25) ||
       ((((b->fields).BouncedOnAnyWall == false && ((b->fields).BouncedOnBackWall == false)) &&
        ((b->fields).NumEnemyBounces < 1)))) goto LAB_180598615;
    fVar90 = 0.5;
    fVar86 = 0.5;
    if (bVar45 == false) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar32 = Player_TypeInfo->static_fields->I;
      if ((pPVar32 == (Player_o *)0x0) ||
         (pPVar36 = (pPVar32->fields).CharControllers, pPVar36 == (PlayerCharController_array *)0x0)
         ) goto LAB_180599041;
      if (1 < *(int *)&pPVar36->max_length) {
        fVar84 = (playerCharPos1->fields).x;
        fVar85 = (playerCharPos1->fields).y;
        fVar86 = local_res20->x;
        fVar90 = local_res20->y;
        fVar88 = (playerCharPos2->fields).x;
        fVar89 = (playerCharPos2->fields).y;
        fVar91 = local_res20->x;
        fVar3 = local_res20->y;
        pSVar70 = (System_Single_array *)FUN_1802b4870(float___TypeInfo);
        if (pSVar70 == (System_Single_array *)0x0) goto LAB_180599041;
        if (((*(int *)&pSVar70->max_length == 0) ||
            (pSVar70->m_Items[0] = (float)((uint)(fVar84 - fVar86) & 0x7fffffff) + 0.5,
            *(uint *)&pSVar70->max_length < 2)) ||
           (pSVar70->m_Items[1] = (float)((uint)(fVar88 - fVar91) & 0x7fffffff) + 0.5,
           *(uint *)&pSVar70->max_length < 3)) goto LAB_180599047;
        pSVar70->m_Items[2] = 0.5;
        fVar86 = UnityEngine_Mathf__Max(pSVar70,(MethodInfo *)0x0);
        pSVar70 = (System_Single_array *)FUN_1802b4870(float___TypeInfo);
        if (pSVar70 == (System_Single_array *)0x0) goto LAB_180599041;
        if (((*(int *)&pSVar70->max_length == 0) ||
            (pSVar70->m_Items[0] = (float)((uint)(fVar85 - fVar90) & 0x7fffffff) + 0.5,
            *(uint *)&pSVar70->max_length < 2)) ||
           (pSVar70->m_Items[1] = (float)((uint)(fVar89 - fVar3) & 0x7fffffff) + 0.5,
           *(uint *)&pSVar70->max_length < 3)) goto LAB_180599047;
        pSVar70->m_Items[2] = 0.5;
        fVar90 = UnityEngine_Mathf__Max(pSVar70,(MethodInfo *)0x0);
      }
    }
    else {
      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
      fVar84 = UpgradeMgr__GetMiscBonus(pUVar27,5,(MethodInfo *)0x0);
      fVar90 = 0.35;
      fVar86 = (fVar84 + 1.0) * 1.5;
      local_res20->y = local_res20->y + 0.65;
    }
    fVar89 = local_3d0;
    fVar88 = local_420;
    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
    local_458 = *local_res20;
    local_450 = local_res20[1].x;
    fVar85 = local_424;
    fVar84 = local_438;
    UVar62 = local_3e8;
    if ((fVar86 + (pUVar27->fields).BonusCatchRange <
         (float)((uint)(local_420 - local_458.x) & 0x7fffffff)) ||
       (fVar90 < (float)((uint)(local_3d0 - local_458.y) & 0x7fffffff))) {
LAB_180598615:
      fVar86 = local_400;
      if ((b->fields).NumBouncesSinceHit < 0x14) {
        if (*(uint *)&propArray->max_length < 8) goto LAB_180599047;
        fVar90 = (b->fields).AimDir.fields.y;
        if (propArray->m_Items[7] == false) {
          if (0.0 <= fVar90) goto LAB_1805988bf;
          pCVar41 = CamMgr_TypeInfo->static_fields->I;
          if (bVar14 == false) {
            if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
            fVar90 = CamMgr__GetMinY(pCVar41,(MethodInfo *)0x0);
            if (fVar86 < fVar90) {
              if ((__this->fields)._didAnyBallStartToReturn == false) {
                (__this->fields)._didAnyBallStartToReturn = true;
              }
              if (*(uint *)&propArray->max_length < 7) goto LAB_180599047;
              if ((propArray->m_Items[6] != false) ||
                 ((bVar45 = BallObj__IsSideBall(b,(MethodInfo *)0x0), bVar45 &&
                  ((b->fields).ParentInst == (HeroInst_o *)0x0)))) {
                bVar45 = BallObj__IsSideBall(b,(MethodInfo *)0x0);
                BallMgr__RemoveBall(__this,b,bVar45,0,(MethodInfo *)0x0);
                if ((__this->fields)._didAnyBallReturn != false) {
                  return (bool)0;
                }
                (__this->fields)._didAnyBallReturn = true;
                if ((__this->fields).OnStateChanged == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  return (bool)0;
                }
                pDVar19 = (__this->fields).OnStateChanged;
                (*(code *)(pDVar19->fields).super.super.invoke_impl)
                          ((pDVar19->fields).super.super.method_code,
                           (pDVar19->fields).super.super.method);
                return false;
              }
              goto LAB_180597fa4;
            }
            cVar47 = (char)local_res10;
            fVar86 = local_400;
          }
          else {
            if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
            fVar90 = CamMgr__GetMinY(pCVar41,(MethodInfo *)0x0);
            if (fVar90 - 2.0 < fVar86) goto LAB_1805988bf;
            pCVar41 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
            fVar86 = CamMgr__GetMaxY(pCVar41,(MethodInfo *)0x0);
            BallObj__MarkLastBounceOnFrontWall(b,(MethodInfo *)0x0);
            cVar47 = '\x01';
          }
        }
        else {
          if (fVar90 < 0.0) {
            pCVar41 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
            fVar90 = CamMgr__GetMinY(pCVar41,(MethodInfo *)0x0);
            if (fVar86 <= fVar90) {
              pCVar41 = CamMgr_TypeInfo->static_fields->I;
              if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
              fVar86 = CamMgr__GetMinY(pCVar41,(MethodInfo *)0x0);
              local_450 = (b->fields).AimDir.fields.z;
              local_458.x = (b->fields).AimDir.fields.x;
              local_458.y = (b->fields).AimDir.fields.y;
              local_3a0.y = local_458.y * -1.0;
              local_3a0.x = local_458.x;
              pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
              if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
              bVar45 = CharBattleInst__HasProp(pCVar37,0x11,(MethodInfo *)0x0);
              if (bVar45) {
                if ((b->fields).AimDir.fields.x < 0.0) {
                  fVar90 = -1.0;
                }
                else {
                  fVar90 = 1.0;
                }
                local_3a0.x = fVar90 * 1.414214 * 0.5;
                if ((b->fields).AimDir.fields.y < 0.0) {
                  local_3a0.y = -0.7071068;
                }
                else {
                  local_3a0.y = 0.7071068;
                }
              }
              BallObj__Bounce(b,(UnityEngine_Vector2_o)local_3a0,(MethodInfo *)0x0);
              BallObj__MarkLastBounceOnFrontWall(b,(MethodInfo *)0x0);
              cVar47 = (char)local_res10;
              goto LAB_1805988d5;
            }
          }
LAB_1805988bf:
          cVar47 = (char)local_res10;
          fVar86 = local_400;
        }
LAB_1805988d5:
        pUVar67 = &(b->fields).AimDir;
        if (0.0 < (pUVar67->fields).x || (pUVar67->fields).x == 0.0) {
LAB_18059894b:
          fVar90 = local_404;
          uVar48 = local_res18;
          if (0.0 < (b->fields).AimDir.fields.x) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pGVar22 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
            fVar90 = local_404;
            uVar48 = local_res18;
            if ((pGVar22->fields).RightBorderX <= fVar83) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pGVar22 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
              fVar90 = (pGVar22->fields).RightBorderX;
              goto LAB_1805989bc;
            }
          }
        }
        else {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar22 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
          if ((pGVar22->fields).LeftBorderX < fVar83) goto LAB_18059894b;
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar22 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
          fVar90 = (pGVar22->fields).LeftBorderX;
LAB_1805989bc:
          uVar48 = local_res18;
          (b->fields).AimDir.fields.x = (b->fields).AimDir.fields.x * -1.0;
          local_458 = UVar62;
          local_450 = fVar84;
          bVar45 = BallMgr__DestroyBallOnWallIfNeeded
                             (__this,b,(UnityEngine_Vector3_o *)&local_458,(bool)local_res18,
                              (MethodInfo *)0x0);
          if (bVar45) {
            return true;
          }
        }
        if (*(uint *)&propArray->max_length < 0xd) goto LAB_180599047;
        fVar83 = (b->fields).AimDir.fields.y;
        if (propArray->m_Items[0xc] == false) {
          if (0.0 < fVar83) {
            pCVar41 = CamMgr_TypeInfo->static_fields->I;
            if (propArray->m_Items[4] == false) {
              if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
              fVar83 = CamMgr__GetMaxY(pCVar41,(MethodInfo *)0x0);
              if (fVar83 <= fVar86) {
                pCVar41 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
                fVar86 = CamMgr__GetMaxY(pCVar41,(MethodInfo *)0x0);
                (b->fields).AimDir.fields.y = (b->fields).AimDir.fields.y * -1.0;
                pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
                bVar45 = CharBattleInst__HasProp(pCVar37,0x11,(MethodInfo *)0x0);
                if (bVar45) {
                  if ((b->fields).AimDir.fields.x < 0.0) {
                    fVar83 = -1.0;
                  }
                  else {
                    fVar83 = 1.0;
                  }
                  (b->fields).AimDir.fields.x = fVar83 * 1.414214 * 0.5;
                  if (0.0 <= (b->fields).AimDir.fields.y) {
                    fVar92 = 1.0;
                  }
                  (b->fields).AimDir.fields.y = fVar92 * 1.414214 * 0.5;
                }
                local_458.x = (b->fields).AimDir.fields.x;
                local_458.y = (b->fields).AimDir.fields.y;
                local_450 = (b->fields).AimDir.fields.z;
                BallObj__Bounce(b,(UnityEngine_Vector2_o)local_458,(MethodInfo *)0x0);
                BallObj__MarkBouncedOnBackWall(b,(MethodInfo *)0x0);
                if (((b->fields).Inst != (HeroInst_o *)0x0) &&
                   (bVar45 = HeroInst__DoesDestroyOnHitWall
                                       ((b->fields).Inst,(b->fields)._isBaby,
                                        (b->fields).NumWallBounces,(MethodInfo *)0x0), bVar45)) {
                  pFVar18 = FXMgr_TypeInfo->static_fields->I;
                  if (pFVar18 != (FXMgr_o *)0x0) {
                    local_458 = UVar62;
                    local_450 = fVar84;
                    FXMgr__CreatePartSys
                              (pFVar18,0,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
                    pHVar26 = (b->fields).Inst;
                    if (pHVar26 != (HeroInst_o *)0x0) {
                      bVar45 = HeroInst__HasSpecial(pHVar26,0x36,(MethodInfo *)0x0);
                      if (bVar45) {
                        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                        }
                        pAVar73 = AudioMgr_TypeInfo->static_fields->I;
                        pUVar54 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
                        if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
                        AudioMgr__PlayBallBounceEvent
                                  (pAVar73,StringLiteral_8997,-999.0,pUVar54,(b->fields)._isBaby,
                                   (MethodInfo *)0x0);
                      }
                      iVar49 = 1;
                      goto LAB_180598cc4;
                    }
                  }
                  goto LAB_180599041;
                }
                if (*(uint *)&propArray->max_length < 6) goto LAB_180599047;
                if (propArray->m_Items[5] != false) {
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  pAVar73 = AudioMgr_TypeInfo->static_fields->I;
                  if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
                  AudioMgr__PlayEvent(pAVar73,StringLiteral_9046,(UnityEngine_Transform_o *)0x0,1.0,
                                      (MethodInfo *)0x0);
                  goto LAB_180597fa4;
                }
              }
            }
            else {
              if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
              fVar92 = CamMgr__GetMaxY(pCVar41,(MethodInfo *)0x0);
              if (fVar92 < fVar86) {
                if (*(uint *)&propArray->max_length < 6) goto LAB_180599047;
                if (propArray->m_Items[5] == false) {
                  iVar49 = 0;
LAB_180598cc4:
                  BallMgr__RemoveBall(__this,b,(bool)uVar48,iVar49,(MethodInfo *)0x0);
                  return false;
                }
                goto LAB_180597fa4;
              }
            }
          }
LAB_180598d45:
          if (cVar47 != '\0') goto LAB_180598d4e;
LAB_180598e82:
          local_458.y = fVar86;
          local_458.x = fVar90;
          local_450 = fVar85;
          BallObj__SetPos(b,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
        }
        else {
          if (fVar83 <= 0.0) goto LAB_180598d45;
          pCVar41 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
          fVar92 = CamMgr__GetMaxY(pCVar41,(MethodInfo *)0x0);
          if (fVar86 <= fVar92 + 2.0) goto LAB_180598d45;
          (b->fields).BouncedOnBackWall = true;
          pCVar41 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar41 == (CamMgr_o *)0x0) goto LAB_180599041;
          fVar86 = CamMgr__GetMinY(pCVar41,(MethodInfo *)0x0);
          BallObj__MarkLastBounceOnFrontWall(b,(MethodInfo *)0x0);
LAB_180598d4e:
          pBVar16 = (b->fields).VFX;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar45 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (!bVar45) goto LAB_180598e82;
          pBVar16 = (b->fields).VFX;
          if (pBVar16 == (BallVFXController_o *)0x0) goto LAB_180599041;
          BallVFXController__PauseParticles(pBVar16,(MethodInfo *)0x0);
          pDVar19 = (b->fields).OnAboutToTeleport;
          if (pDVar19 != (DelegateUtl_NoArgsEvent_o *)0x0) {
            (*(code *)(pDVar19->fields).super.super.invoke_impl)
                      ((pDVar19->fields).super.super.method_code,
                       (pDVar19->fields).super.super.method);
          }
          local_458.y = fVar86;
          local_458.x = fVar90;
          local_450 = fVar85;
          BallObj__SetPos(b,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
          pDVar19 = (b->fields).OnTeleported;
          if (pDVar19 != (DelegateUtl_NoArgsEvent_o *)0x0) {
            (*(code *)(pDVar19->fields).super.super.invoke_impl)
                      ((pDVar19->fields).super.super.method_code);
          }
          pBVar16 = (b->fields).VFX;
          if (pBVar16 == (BallVFXController_o *)0x0) goto LAB_180599041;
          BallVFXController__ClearTrails(pBVar16,(MethodInfo *)0x0);
          pBVar16 = (b->fields).VFX;
          if (pBVar16 == (BallVFXController_o *)0x0) goto LAB_180599041;
          BallVFXController__PlayParticles(pBVar16,(MethodInfo *)0x0);
          pBVar16 = (b->fields).VFX;
          if (pBVar16 == (BallVFXController_o *)0x0) goto LAB_180599041;
          pBVar17 = (pBVar16->fields).PartEmitter;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar45 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pBVar17,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar45) {
            pBVar16 = (b->fields).VFX;
            if ((pBVar16 == (BallVFXController_o *)0x0) ||
               (pBVar17 = (pBVar16->fields).PartEmitter, pBVar17 == (BabyParticleEmitter_o *)0x0))
            goto LAB_180599041;
            BabyParticleEmitter__Start__ICF2(pBVar17,(MethodInfo *)0x0);
          }
        }
        direction_03.fields.x = (b->fields).AimDir.fields.x;
        direction_03.fields.y = (b->fields).AimDir.fields.y;
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        iVar49 = ColMgr_TypeInfo->static_fields->kLayerMaskMiscBallHits;
        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        origin_01.fields.y = local_3d0;
        origin_01.fields.x = local_420;
        pUVar60 = (UnityEngine_Rect_Fields *)
                  UnityEngine_Physics2D__Raycast
                            (local_110,origin_01,direction_03,local_3a4,iVar49,(MethodInfo *)0x0);
        __this_04 = (UnityEngine_RaycastHit2D_o *)local_370;
        local_370._0_16_ = *(undefined (*) [16])pUVar60;
        local_370._16_16_ = *(undefined (*) [16])(pUVar60 + 1);
        local_350 = pUVar60[2].m_XMin;
        goto LAB_180598f40;
      }
    }
    else {
      if (bVar45 != false) {
        pfVar1 = &(b->fields).AimDir.fields.y;
        if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar73 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
          AudioMgr__PlayEvent(pAVar73,StringLiteral_10403,local_3b8,1.0,(MethodInfo *)0x0);
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar32 = Player_TypeInfo->static_fields->I;
          if (pPVar32 == (Player_o *)0x0) goto LAB_180599041;
          Player__RunShieldBounce(pPVar32,(MethodInfo *)0x0);
          UVar62 = local_3e8;
          fVar84 = local_438;
          pFVar18 = FXMgr_TypeInfo->static_fields->I;
          if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
          local_458 = local_3e8;
          local_450 = local_438;
          FXMgr__CreatePartSys(pFVar18,0,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
          if (DAT_183442920 == '\0') {
            FUN_1802b54c0(&Player_TypeInfo);
            DAT_183442920 = '\x01';
          }
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar32 = Player_TypeInfo->static_fields->I;
          if (pPVar32 == (Player_o *)0x0) goto LAB_180599041;
          local_458.x = (pPVar32->fields)._mousePos.fields.x;
          local_458.y = (pPVar32->fields)._mousePos.fields.y;
          local_450 = (pPVar32->fields)._mousePos.fields.z;
          local_448.fields._0_8_ =
               BallMgr__MousePosToAimDir
                         (__this,(UnityEngine_Vector3_o *)&local_458,0,(MethodInfo *)0x0);
          pCVar37 = CharBattleInst_TypeInfo->static_fields->I;
          local_3c8 = (UnityEngine_Vector2_Fields)local_448.fields._0_8_;
          if (pCVar37 == (CharBattleInst_o *)0x0) goto LAB_180599041;
          iVar49 = CharBattleInst__GetAimMode(pCVar37,(MethodInfo *)0x0);
          if (iVar49 == 1) {
            local_3c8.y = local_3c8.y * -1.0;
          }
          else if (iVar49 == 2) {
            pIVar30 = InGameUI_TypeInfo->static_fields->I;
            if (pIVar30 == (InGameUI_o *)0x0) goto LAB_180599041;
            pUVar53 = (UnityEngine_Vector2_Fields *)
                      InGameUI__GetCursorWorldPos(&local_228,pIVar30,(MethodInfo *)0x0);
            local_458 = *pUVar53;
            local_450 = pUVar53[1].x;
            local_3d8 = (HeroInst_o *)CONCAT44(local_458.y - fVar89,local_458.x - fVar88);
            local_448.fields._0_8_ =
                 UnityEngine_Vector2__get_normalized
                           ((UnityEngine_Vector2_o)&local_3d8,(MethodInfo *)0x0);
            local_3c8 = (UnityEngine_Vector2_Fields)local_448.fields._0_8_;
          }
          else if ((iVar49 == 3) && (local_3c8.y < 0.0)) {
            local_3c8.y = local_3c8.y * -1.0;
            local_3c8.x = local_3c8.x * -1.0;
          }
          fVar86 = (b->fields).Acceleration + (b->fields).Speed;
          fVar85 = (b->fields).PeakSpeed;
          if (fVar85 <= fVar86) {
            fVar86 = fVar85;
          }
          (b->fields).Speed = fVar86;
          piVar2 = &(b->fields).NumShieldBounces;
          *piVar2 = *piVar2 + 1;
          BallObj__AttachPowerUp(b,(MethodInfo *)0x0);
          if ((b->fields)._isBaby == false) {
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            iVar49 = UpgradeMgr__GetMiscBonus(pUVar27,0x16,(MethodInfo *)0x0);
            pIVar72 = pIVar79;
            pIVar78 = pIVar79;
            if (0 < iVar49) {
              do {
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar45 = UnityEngine_Object__op_Equality
                                   ((UnityEngine_Object_o *)pIVar72,(UnityEngine_Object_o *)0x0,
                                    (MethodInfo *)0x0);
                pIVar77 = pIVar72;
                if (!bVar45) {
                  if ((pIVar72 == (Il2CppClass *)0x0) ||
                     (*(GridPieceInst_o **)((longlong)&pIVar72->_1 + 0x58) == (GridPieceInst_o *)0x0
                     )) goto LAB_180599041;
                  bVar45 = GridPieceInst__CanBeDamaged
                                     (*(GridPieceInst_o **)((longlong)&pIVar72->_1 + 0x58),
                                      (MethodInfo *)0x0);
                  if (bVar45) {
                    iVar49 = *(int32_t *)((longlong)&pIVar72->_1 + 0x50);
                    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar45 = StatUtl__IsAlly(iVar49,(MethodInfo *)0x0);
                    if (((!bVar45) &&
                        (cVar47 = (**(code **)((longlong)(pIVar72->_1).image + 0x288))(pIVar72),
                        cVar47 != '\0')) && (*(int *)((longlong)&pIVar72->_1 + 0x50) != 0x5f))
                    goto LAB_18059851c;
                  }
                }
                pSVar38 = SaveMgr_TypeInfo->static_fields->I;
                if (((pSVar38 == (SaveMgr_o *)0x0) ||
                    (pBVar39 = (pSVar38->fields).BattleSave, pBVar39 == (BattleSaveData_o *)0x0)) ||
                   (pSVar40 = (pBVar39->fields).Pieces,
                   pSVar40 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
                goto LAB_180599041;
                if ((pSVar40->fields)._size < 1) goto LAB_18059851c;
                pBVar39 = BattleSaveData_TypeInfo->static_fields->I;
                if (pBVar39 == (BattleSaveData_o *)0x0) goto LAB_180599041;
                if (((pBVar39->fields).Pieces ==
                     (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
                   ((((pBVar39->fields).Pieces)->fields)._size == 0)) goto LAB_18059851c;
                pSVar40 = (((SaveMgr_TypeInfo->static_fields->I->fields).BattleSave)->fields).Pieces
                ;
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar22 = GridMgr_TypeInfo->static_fields->I;
                if (((pGVar22 == (GridMgr_o *)0x0) ||
                    (pIVar71 = ListUtl__PickRandomItem<object>
                                         ((System_Collections_Generic_List_T__o *)pSVar40,
                                          (pGVar22->fields).MiscRnd,
                                          (MethodInfo_949CF0 *)
                                          Method_ListUtl_PickRandomItem<GridPieceInst>__),
                    pIVar71 == (Il2CppObject *)0x0)) ||
                   (pIVar72 = pIVar71[8].klass, pIVar72 == (Il2CppClass *)0x0)) goto LAB_180599041;
                if (*(void **)((longlong)&pIVar72->_1 + 0x58) == (void *)0x0) {
LAB_1805984ba:
                  l1 = *(System_Object_array **)((longlong)&pIVar72->_1 + 0xb8);
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pGVar22 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                  pIVar72 = (Il2CppClass *)
                            ListUtl__PickRandomItem<object>
                                      (l1,(pGVar22->fields).MiscRnd,
                                       (MethodInfo_949C70 *)
                                       Method_ListUtl_PickRandomItem<SubGridPieceObj>__);
                }
                else {
                  bVar45 = GridPieceInst__CanBeDamaged
                                     (*(GridPieceInst_o **)((longlong)&pIVar72->_1 + 0x58),
                                      (MethodInfo *)0x0);
                  if (!bVar45) {
                    if (*(longlong *)((longlong)&pIVar72->_1 + 0xb8) == 0) goto LAB_180599041;
                    if (*(longlong *)(*(longlong *)((longlong)&pIVar72->_1 + 0xb8) + 0x18) != 0)
                    goto LAB_1805984ba;
                  }
                }
                uVar75 = (int)pIVar78 + 1;
                pIVar77 = pIVar79;
                pIVar78 = (Il2CppClass *)(ulonglong)uVar75;
                if (9 < (int)uVar75) goto LAB_18059851c;
              } while( true );
            }
          }
          goto LAB_180598592;
        }
        goto LAB_180598615;
      }
      if (bVar46 == false) {
        pUVar53 = local_res20;
        if ((b->fields)._isBaby == false) {
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
          if (0 < (pUVar27->fields).MinCatchBabies) {
            pPVar64 = UpgradeMgr__GetPassive(pUVar27,0x11,(MethodInfo *)0x0);
            pUVar53 = local_res20;
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
            local_450 = local_res20[1].x;
            local_458 = *local_res20;
            BallMgr__LaunchRandomBabiesPassive
                      (__this,pPVar64,(UnityEngine_Vector3_o *)&local_458,
                       (pUVar27->fields).MinCatchBabies,
                       (UpgradeMgr_TypeInfo->static_fields->I->fields).MaxCatchBabies,9999.0,9999.0,
                       (MethodInfo *)0x0);
          }
        }
        pFVar18 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
        local_458 = local_3e8;
        local_450 = local_438;
        pPVar69 = FXMgr__CreatePartSys
                            (pFVar18,0x17,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar45 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pPVar69,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar45) {
          if (pPVar69 == (PartSys_o *)0x0) goto LAB_180599041;
          pUVar54 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar69,(MethodInfo *)0x0);
          from_00.x = (b->fields).AimDir.fields.x;
          from_00.y = (b->fields).AimDir.fields.y;
          local_450 = (b->fields).AimDir.fields.z;
          local_458 = from_00;
          UVar58.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
          fVar92 = UnityEngine_Vector2__SignedAngle
                             ((UnityEngine_Vector2_o)from_00,UVar58,(MethodInfo *)0x0);
          if (pUVar54 == (UnityEngine_Transform_o *)0x0) goto LAB_180599041;
          local_458.x = 0.0;
          local_458.y = 0.0;
          local_450 = (float)((uint)fVar92 ^ 0x80000000);
          UnityEngine_Transform__set_localEulerAngles
                    (pUVar54,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
        }
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar73 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
        local_458 = *pUVar53;
        local_450 = pUVar53[1].x;
        pSVar74 = StringLiteral_10382;
      }
      else {
        pFVar18 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
        local_458 = local_3e8;
        local_450 = local_438;
        FXMgr__CreatePartSys(pFVar18,0,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar73 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar73 == (AudioMgr_o *)0x0) goto LAB_180599041;
        local_458 = *local_res20;
        local_450 = local_res20[1].x;
        pSVar74 = StringLiteral_10361;
      }
      AudioMgr__PlayEvent(pAVar73,pSVar74,(UnityEngine_Vector3_o *)&local_458,(MethodInfo *)0x0);
    }
LAB_180597fa4:
    BallObj__SetState(b,1,(MethodInfo *)0x0);
  }
  else {
    if ((b->fields).CurState == 1) {
      local_3b8 = *(UnityEngine_Transform_o **)&playerCharPos1->fields;
      if ((b->fields).ShooterCharIdx == 1) {
        local_3b8 = *(UnityEngine_Transform_o **)&playerCharPos2->fields;
      }
      local_res10._0_4_ = local_3b8._4_4_;
      fVar86 = (float)local_3b8 - (*pUVar53).x;
      fVar83 = local_3b8._4_4_ - (*pUVar53).y;
      bVar45 = false;
      local_430.y = fVar83;
      local_430.x = fVar86;
      if (propArray == (System_Boolean_array *)0x0) goto LAB_180599041;
      if (*(uint *)&propArray->max_length < 0x1a) goto LAB_180599047;
      if (propArray->m_Items[0x19] == false) {
        if (propArray->m_Items[0x10] == false) {
          local_3c0 = (UnityEngine_Vector2_Fields)
                      UnityEngine_Vector2__get_normalized
                                ((UnityEngine_Vector2_o)&local_430,(MethodInfo *)0x0);
          pTVar15 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
          fVar86 = ((pTVar15->fields)._physicsTime - (b->fields).StateChangeTime) * 4.0;
          if (fVar86 < 1.0) {
            if (*(uint *)&propArray->max_length < 0x19) goto LAB_180599047;
            fVar83 = (b->fields).AimDir.fields.z;
            if (propArray->m_Items[0x18] == false) {
              local_418.x = (b->fields).AimDir.fields.x;
              local_418.y = (b->fields).AimDir.fields.y;
              local_448.fields.z = 0.0;
              local_448.fields._0_8_ = local_3c0;
              local_410 = fVar83;
              pUVar53 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Vector3__Slerp
                                  (&local_208,(UnityEngine_Vector3_o *)&local_418,&local_448,fVar86,
                                   (MethodInfo *)0x0);
              BallObj__SetAimDir(b,(UnityEngine_Vector2_o)*pUVar53,(MethodInfo *)0x0);
            }
            else {
              local_448.fields.x = (b->fields).AimDir.fields.x;
              local_448.fields.y = (b->fields).AimDir.fields.y;
              if (fVar86 < 0.0) {
                fVar86 = 0.0;
              }
              else if (1.0 < fVar86) {
                fVar86 = 1.0;
              }
              aimDir.fields.y = (local_3c0.y - local_448.fields.y) * fVar86 + local_448.fields.y;
              aimDir.fields.x = (local_3c0.x - local_448.fields.x) * fVar86 + local_448.fields.x;
              local_448.fields.z = fVar83;
              BallObj__SetAimDir(b,aimDir,(MethodInfo *)0x0);
            }
          }
          else {
            BallObj__SetAimDir(b,(UnityEngine_Vector2_o)local_3c0,(MethodInfo *)0x0);
          }
        }
        else {
          fVar90 = (float)FUN_1803a7a80();
          pTVar15 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
          fVar88 = (pTVar15->fields)._physicsTime;
          fVar89 = (fVar88 - (b->fields).StateChangeTime) / 5.0;
          if (fVar89 < 0.0) {
            fVar89 = 0.0;
          }
          else if (1.0 < fVar89) {
            fVar89 = 1.0;
          }
          fVar91 = (b->fields).StateChangeTime + 20.0;
          if (5.0 < fVar90) {
            if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
            pUVar67 = &local_2d8;
            fVar89 = ((fVar90 - 5.0) + 1.0) * (pTVar15->fields)._gameFixedDeltaTime;
            fVar89 = fVar89 + fVar89;
          }
          else if (fVar91 <= fVar88) {
            pUVar67 = &local_2e8;
            fVar89 = (fVar88 - fVar91) / 3.0;
          }
          else {
            if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
            fVar89 = fVar89 * (pTVar15->fields)._gameFixedDeltaTime;
            pUVar67 = &local_1f8;
            fVar89 = fVar89 + fVar89;
          }
          local_410 = (b->fields).AimDir.fields.z;
          local_448.fields.z = 0.0;
          local_448.fields.y = fVar83 / fVar90;
          local_448.fields.x = fVar86 / fVar90;
          local_418.x = (b->fields).AimDir.fields.x;
          local_418.y = (b->fields).AimDir.fields.y;
          pUVar53 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Vector3__Slerp
                              (pUVar67,(UnityEngine_Vector3_o *)&local_418,&local_448,fVar89,
                               (MethodInfo *)0x0);
          BallObj__SetAimDir(b,(UnityEngine_Vector2_o)*pUVar53,(MethodInfo *)0x0);
          bVar45 = fVar88 < fVar91;
        }
      }
      else {
        pTVar15 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
        fVar85 = (pTVar15->fields)._physicsTime;
        fVar90 = (fVar85 - (b->fields).StateChangeTime) / 5.0;
        if (fVar90 < 0.0) {
          fVar90 = 0.0;
        }
        else if (1.0 < fVar90) {
          fVar90 = 1.0;
        }
        fVar88 = (b->fields).StateChangeTime + 20.0;
        if (fVar85 < fVar88) {
          pIVar30 = InGameUI_TypeInfo->static_fields->I;
          if (pIVar30 == (InGameUI_o *)0x0) goto LAB_180599041;
          pUVar67 = InGameUI__GetCursorWorldPos(&local_2c8,pIVar30,(MethodInfo *)0x0);
          local_3b8 = *(UnityEngine_Transform_o **)&pUVar67->fields;
          fVar89 = (float)((ulonglong)local_3b8 >> 0x20);
          fVar83 = fVar89 - local_3f8.y;
          fVar86 = SUB84(local_3b8,0) - local_3f8.x;
          bVar45 = true;
          local_res10._0_4_ = fVar89;
          local_430.y = fVar83;
          local_430.x = fVar86;
        }
        fVar89 = (float)FUN_1803a7a80(&local_430,0);
        if (fVar89 <= 0.0) {
          local_430 = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
        }
        else {
          local_430.x = fVar86 / fVar89;
          local_430.y = fVar83 / fVar89;
        }
        if (5.0 < fVar89) {
          pTVar15 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
          pUVar67 = &local_298;
          fVar90 = ((fVar89 - 5.0) + 1.0) * (pTVar15->fields)._gameFixedDeltaTime;
          fVar90 = fVar90 + fVar90;
        }
        else if (fVar88 <= fVar85) {
          pUVar67 = &local_2a8;
          fVar90 = (fVar85 - fVar88) / 3.0;
        }
        else {
          pTVar15 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
          fVar90 = fVar90 * (pTVar15->fields)._gameFixedDeltaTime;
          pUVar67 = &local_2b8;
          fVar90 = fVar90 + fVar90;
        }
        local_410 = (b->fields).AimDir.fields.z;
        local_448.fields._0_8_ = local_430;
        local_418.x = (b->fields).AimDir.fields.x;
        local_418.y = (b->fields).AimDir.fields.y;
        local_448.fields.z = 0.0;
        pUVar53 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Vector3__Slerp
                            (pUVar67,(UnityEngine_Vector3_o *)&local_418,&local_448,fVar90,
                             (MethodInfo *)0x0);
        BallObj__SetAimDir(b,(UnityEngine_Vector2_o)*pUVar53,(MethodInfo *)0x0);
        fVar85 = local_3f8.x;
      }
      fVar86 = BallObj__GetSpeed(b,(MethodInfo *)0x0);
      pTVar15 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
      fVar86 = fVar86 * (pTVar15->fields)._gameFixedDeltaTime;
      uVar11._0_4_ = (b->fields).AimDir.fields.x;
      uVar11._4_4_ = (b->fields).AimDir.fields.y;
      fVar90 = local_3f8.y;
      fVar83 = (b->fields).AimDir.fields.z;
      fVar88 = fVar86 * (float)((ulonglong)uVar11 >> 0x20) + local_3f8.y;
      if (DAT_183441fc1 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc1 = '\x01';
      }
      pUVar31 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar12._0_4_ = (pUVar31->upVector).fields.x;
      uVar12._4_4_ = (pUVar31->upVector).fields.y;
      fVar84 = (pUVar31->upVector).fields.y;
      direction_01.fields.x = (b->fields).AimDir.fields.x;
      direction_01.fields.y = (b->fields).AimDir.fields.y;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar49 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      origin_00.fields.y = fVar90 - fVar84 * fVar92;
      origin_00.fields.x = fVar85 - (float)uVar12 * fVar92;
      pUVar60 = (UnityEngine_Rect_Fields *)
                UnityEngine_Physics2D__Raycast
                          (&local_188,origin_00,direction_01,fVar86 + fVar92,iVar49,
                           (MethodInfo *)0x0);
      local_348._0_16_ = *(undefined (*) [16])pUVar60;
      local_348._16_16_ = *(undefined (*) [16])(pUVar60 + 1);
      local_328 = pUVar60[2].m_XMin;
      pUVar61 = (UnityEngine_Object_o *)
                UnityEngine_RaycastHit2D__get_collider
                          ((UnityEngine_RaycastHit2D_o *)local_348,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar46 = UnityEngine_Object__op_Inequality
                         (pUVar61,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if ((bVar46) &&
         (UVar62 = (UnityEngine_Vector2_Fields)
                   UnityEngine_RaycastHit2D__get_normal__ICF3
                             ((UnityEngine_RaycastHit2D_o *)local_348,(MethodInfo *)0x0),
         uVar13._0_4_ = (b->fields).AimDir.fields.x, uVar13._4_4_ = (b->fields).AimDir.fields.y,
         local_448.fields._0_8_ = UVar62,
         (float)((ulonglong)uVar13 >> 0x20) * UVar62.y + (float)uVar13 * UVar62.x < 0.0)) {
        if ((pUVar61 == (UnityEngine_Object_o *)0x0) ||
           (pUVar63 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar61,(MethodInfo *)0x0),
           pUVar63 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180599041;
        iVar49 = UnityEngine_GameObject__get_layer(pUVar63,(MethodInfo *)0x0);
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pCVar20 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar20 == (ColMgr_o *)0x0) goto LAB_180599041;
        iVar50 = ColMgr__GetGameLayer(pCVar20,1,(MethodInfo *)0x0);
        if (iVar49 != iVar50) {
          pUVar63 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar61,(MethodInfo *)0x0);
          if (pUVar63 == (UnityEngine_GameObject_o *)0x0) goto LAB_180599041;
          iVar49 = UnityEngine_GameObject__get_layer(pUVar63,(MethodInfo *)0x0);
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pCVar20 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar20 == (ColMgr_o *)0x0) goto LAB_180599041;
          iVar50 = ColMgr__GetGameLayer(pCVar20,9,(MethodInfo *)0x0);
          isSide = (bool)local_res18;
          if (iVar49 != iVar50) goto LAB_18059586c;
        }
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar22 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
        GridMgr__DamageCollider
                  (pGVar22,(UnityEngine_Collider2D_o *)pUVar61,b,(UnityEngine_Vector2_o)UVar62,true,
                   (MethodInfo *)0x0);
        isSide = (bool)local_res18;
        if ((b->fields).Inst != (HeroInst_o *)0x0) {
          bVar46 = HeroInst__DoesDestroyOnHitEnemy
                             ((b->fields).Inst,(b->fields)._isBaby,(MethodInfo *)0x0);
          if (!bVar46) {
            pHVar26 = (b->fields).Inst;
            if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
            bVar46 = HeroInst__DoesDestroyAfterHitEnemy
                               (pHVar26,(b->fields)._isBaby,(MethodInfo *)0x0);
            isSide = (bool)local_res18;
            if (!bVar46) goto LAB_18059586c;
          }
          local_res10 = (UnityEngine_Vector2_Fields)
                        UnityEngine_Rect__get_size__ICF2
                                  ((UnityEngine_Rect_o *)local_348,(MethodInfo *)0x0);
          pUVar53 = (UnityEngine_Vector2_Fields *)&local_448;
          local_448.fields.z = 0.0;
          local_448.fields._0_8_ = local_res10;
          goto LAB_1805957d8;
        }
      }
LAB_18059586c:
      if ((bVar45) && (bVar46 = BallObj__HasTouchableTrail(b,(MethodInfo *)0x0), bVar46)) {
        BallObj__TrackPositionForTouchTrail(b,(MethodInfo *)0x0);
      }
      UVar62 = local_3f8;
      local_3d8 = (HeroInst_o *)
                  CONCAT44(local_3f8.y - (float)local_res10,local_3f8.x - (float)local_3b8);
      fVar92 = (float)FUN_1803a7a80(&local_3d8,0);
      if ((fVar92 <= fVar86) && (!bVar45)) {
        BallMgr__RemoveBall(__this,b,isSide,0,(MethodInfo *)0x0);
        if ((__this->fields)._didAnyBallReturn != false) {
          return (bool)1;
        }
        (__this->fields)._didAnyBallReturn = true;
        if ((__this->fields).OnStateChanged == (DelegateUtl_NoArgsEvent_o *)0x0) {
          return (bool)1;
        }
        pDVar19 = (__this->fields).OnStateChanged;
        (*(code *)(pDVar19->fields).super.super.invoke_impl)
                  ((pDVar19->fields).super.super.method_code,(pDVar19->fields).super.super.method);
        return (bool)1;
      }
      local_448.fields.y = fVar88;
      local_448.fields.x = fVar86 * (float)uVar11 + fVar85;
      local_448.fields.z = fVar86 * fVar83 + fVar84;
      BallObj__SetPos(b,&local_448,(MethodInfo *)0x0);
      direction_02.fields.x = (b->fields).AimDir.fields.x;
      direction_02.fields.y = (b->fields).AimDir.fields.y;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar49 = ColMgr_TypeInfo->static_fields->kLayerMaskMiscBallHits;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar60 = (UnityEngine_Rect_Fields *)
                UnityEngine_Physics2D__Raycast
                          (&local_160,(UnityEngine_Vector2_o)UVar62,direction_02,fVar86,iVar49,
                           (MethodInfo *)0x0);
      __this_04 = (UnityEngine_RaycastHit2D_o *)local_348;
      local_348._0_16_ = *(undefined (*) [16])pUVar60;
      local_348._16_16_ = *(undefined (*) [16])(pUVar60 + 1);
      local_328 = pUVar60[2].m_XMin;
    }
    else {
      if ((b->fields).CurState == 3) {
        pTVar15 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar15 != (TimeMgr_o *)0x0) {
          fVar92 = (pTVar15->fields)._gameFixedDeltaTime / (b->fields).CurLobLen +
                   (b->fields).CurLobPct;
          (b->fields).CurLobPct = fVar92;
          pAVar28 = AnimCurveMgr_TypeInfo->static_fields->I;
          if ((pAVar28 != (AnimCurveMgr_o *)0x0) &&
             (pUVar29 = (pAVar28->fields).CrvEaseOut, pUVar29 != (UnityEngine_AnimationCurve_o *)0x0
             )) {
            local_448.fields.x = (b->fields).LobTgtPos.fields.x;
            local_448.fields.y = (b->fields).LobTgtPos.fields.y;
            fVar84 = (b->fields).LobTgtPos.fields.z;
            fVar85 = (b->fields).LobStartPos.fields.z;
            UVar10.x = (b->fields).LobStartPos.fields.x;
            UVar10.y = (b->fields).LobStartPos.fields.y;
            local_3f8 = UVar10;
            fVar92 = UnityEngine_AnimationCurve__Evaluate(pUVar29,fVar92,(MethodInfo *)0x0);
            if (fVar92 < 0.0) {
              fVar92 = 0.0;
            }
            else if (1.0 < fVar92) {
              fVar92 = 1.0;
            }
            fVar85 = (fVar84 - fVar85) * fVar92 + fVar85;
            local_398.y = (local_448.fields.y - local_3f8.y) * fVar92 + local_3f8.y;
            local_398.x = (local_448.fields.x - local_3f8.x) * fVar92 + local_3f8.x;
            pAVar28 = AnimCurveMgr_TypeInfo->static_fields->I;
            local_390 = fVar85;
            if ((pAVar28 != (AnimCurveMgr_o *)0x0) &&
               (pUVar29 = (pAVar28->fields).CrvLobHeight,
               pUVar29 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar92 = UnityEngine_AnimationCurve__Evaluate
                                 (pUVar29,(b->fields).CurLobPct,(MethodInfo *)0x0);
              local_390 = fVar85 - fVar92 * (b->fields).CurLobHeight;
              pUVar54 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
              if (pUVar54 != (UnityEngine_Transform_o *)0x0) {
                local_448.fields.z = local_390;
                local_448.fields._0_8_ = local_398;
                UnityEngine_Transform__set_position(pUVar54,&local_448,(MethodInfo *)0x0);
                if ((b->fields).CurLobPct < 1.0) {
                  return (bool)0;
                }
                local_448.fields.x = (b->fields).LobTgtPos.fields.x;
                local_448.fields.y = (b->fields).LobTgtPos.fields.y;
                local_448.fields.z = (b->fields).LobTgtPos.fields.z;
                BallObj__SetPos(b,&local_448,(MethodInfo *)0x0);
                pFVar18 = FXMgr_TypeInfo->static_fields->I;
                if (pFVar18 != (FXMgr_o *)0x0) {
                  local_448.fields.x = (b->fields).LobTgtPos.fields.x;
                  local_448.fields.y = (b->fields).LobTgtPos.fields.y;
                  local_448.fields.z = (b->fields).LobTgtPos.fields.z;
                  FXMgr__CreatePartSys(pFVar18,0,&local_448,(MethodInfo *)0x0);
                  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(ColMgr_TypeInfo);
                  }
                  pCVar20 = ColMgr_TypeInfo->static_fields->I;
                  if (pCVar20 != (ColMgr_o *)0x0) {
                    iVar49 = ColMgr__GetAvailColAlloc(pCVar20,(MethodInfo *)0x0);
                    point_00.fields.x = (b->fields).LobTgtPos.fields.x;
                    point_00.fields.y = (b->fields).LobTgtPos.fields.y;
                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                      fVar92 = UpgradeMgr__GetMiscBonus(pUVar27,0xe,(MethodInfo *)0x0);
                      pCVar20 = ColMgr_TypeInfo->static_fields->I;
                      if ((pCVar20 != (ColMgr_o *)0x0) &&
                         (pSVar21 = (pCVar20->fields).ColAlloc,
                         pSVar21 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
                        pUVar55 = (UnityEngine_Collider2D_array *)
                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar21,
                                             iVar49,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                            );
                        iVar50 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        uVar75 = 0;
                        iVar50 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                           (point_00,fVar92 + 0.25,pUVar55,iVar50,(MethodInfo *)0x0)
                        ;
                        if (0 < iVar50) {
                          do {
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar22 = GridMgr_TypeInfo->static_fields->I;
                            if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                            pSVar23 = (System_Collections_Generic_Dictionary_object__int__o *)
                                      (pGVar22->fields).PieceColDict;
                            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(ColMgr_TypeInfo);
                            }
                            pCVar20 = ColMgr_TypeInfo->static_fields->I;
                            if (((pCVar20 == (ColMgr_o *)0x0) ||
                                (pSVar21 = (pCVar20->fields).ColAlloc,
                                pSVar21 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                               || (iVar56 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                      ((System_Collections_Generic_List_long__o *)
                                                       pSVar21,iVar49,
                                                       (MethodInfo_1370710 *)
                                                                                                              
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar56 == 0)) goto LAB_180599041;
                            if (*(uint *)(iVar56 + 0x18) <= uVar75) goto LAB_180599047;
                            if (pSVar23 ==
                                (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                            goto LAB_180599041;
                            bVar45 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                               (pSVar23,*(Il2CppObject **)
                                                         (iVar56 + 0x20 + (longlong)(int)uVar75 * 8)
                                                ,(MethodInfo_FF1420 *)
                                                 Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                               );
                            if (bVar45) {
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar22 = GridMgr_TypeInfo->static_fields->I;
                              if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                              pSVar24 = (System_Collections_Generic_Dictionary_object__object__o *)
                                        (pGVar22->fields).PieceColDict;
                              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(ColMgr_TypeInfo);
                              }
                              pCVar20 = ColMgr_TypeInfo->static_fields->I;
                              if (((pCVar20 == (ColMgr_o *)0x0) ||
                                  (pSVar21 = (pCVar20->fields).ColAlloc,
                                  pSVar21 == (System_Collections_Generic_List_Collider2D____o *)0x0)
                                  ) || (iVar56 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                           ((System_Collections_Generic_List_long__o
                                                             *)pSVar21,iVar49,
                                                            (MethodInfo_1370710 *)
                                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                  ), iVar56 == 0)) goto LAB_180599041;
                              if (*(uint *)(iVar56 + 0x18) <= uVar75) goto LAB_180599047;
                              if (pSVar24 ==
                                  (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                              goto LAB_180599041;
                              pGVar57 = (GridPieceObj_o *)
                                        System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                  (pSVar24,*(Il2CppObject **)
                                                            (iVar56 + 0x20 +
                                                            (longlong)(int)uVar75 * 8),
                                                   (MethodInfo_10122E0 *)
                                                                                                      
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  );
                              hitNormal.fields.x = (b->fields).AimDir.fields.x;
                              hitNormal.fields.y = (b->fields).AimDir.fields.y;
                              pGVar22 = GridMgr_TypeInfo->static_fields->I;
                              if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                              GridMgr__DamagePiece
                                        (pGVar22,pGVar57,b,hitNormal,false,(MethodInfo *)0x0);
                            }
                            uVar75 = uVar75 + 1;
                          } while ((int)uVar75 < iVar50);
                        }
                        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(ColMgr_TypeInfo);
                        }
                        pCVar20 = ColMgr_TypeInfo->static_fields->I;
                        if (pCVar20 != (ColMgr_o *)0x0) {
                          ColMgr__ReleaseColAlloc(pCVar20,iVar49,(MethodInfo *)0x0);
                          BallObj__SetState(b,0,(MethodInfo *)0x0);
                          return false;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_180599041;
      }
      if ((b->fields).CurState != 6) {
        if ((b->fields).CurState != 4) {
          return (bool)0;
        }
        fVar92 = (b->fields).CurLobPct;
        pTVar15 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
        fVar84 = (pTVar15->fields)._gameFixedDeltaTime / (b->fields).CurLobLen + fVar92;
        (b->fields).CurLobPct = fVar84;
        pUVar54 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
        if (fVar84 < 0.25) {
          uVar5._0_4_ = (b->fields).LobStartPos.fields.x;
          uVar5._4_4_ = (b->fields).LobStartPos.fields.y;
          if (pUVar54 == (UnityEngine_Transform_o *)0x0) goto LAB_180599041;
          local_448.fields.y = (float)((ulonglong)uVar5 >> 0x20) + 0.0;
          local_448.fields.x = (float)uVar5 + 0.0;
          local_448.fields.z = (b->fields).CurLobPct * 4.0 + (b->fields).LobStartPos.fields.z;
          UnityEngine_Transform__set_position(pUVar54,&local_448,(MethodInfo *)0x0);
        }
        else {
          uVar4._0_4_ = (b->fields).LobTgtPos.fields.x;
          uVar4._4_4_ = (b->fields).LobTgtPos.fields.y;
          if (pUVar54 == (UnityEngine_Transform_o *)0x0) goto LAB_180599041;
          local_448.fields.y = (float)((ulonglong)uVar4 >> 0x20) - 0.0;
          local_448.fields.x = (float)uVar4 - 0.0;
          local_448.fields.z =
               (b->fields).LobTgtPos.fields.z - (1.0 - (fVar84 - 0.25) / 0.75) * 20.0;
          UnityEngine_Transform__set_position(pUVar54,&local_448,(MethodInfo *)0x0);
          if (fVar92 < 0.25) {
            pBVar16 = (b->fields).VFX;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar45 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (bVar45) {
              pBVar16 = (b->fields).VFX;
              if (pBVar16 == (BallVFXController_o *)0x0) goto LAB_180599041;
              BallVFXController__ClearTrails(pBVar16,(MethodInfo *)0x0);
              pBVar16 = (b->fields).VFX;
              if (pBVar16 == (BallVFXController_o *)0x0) goto LAB_180599041;
              BallVFXController__SetNonTrailActive(pBVar16,true,(MethodInfo *)0x0);
              pBVar16 = (b->fields).VFX;
              if (pBVar16 == (BallVFXController_o *)0x0) goto LAB_180599041;
              pBVar17 = (pBVar16->fields).PartEmitter;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar45 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pBVar17,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              if (bVar45) {
                pBVar16 = (b->fields).VFX;
                if ((pBVar16 == (BallVFXController_o *)0x0) ||
                   (pBVar17 = (pBVar16->fields).PartEmitter, pBVar17 == (BabyParticleEmitter_o *)0x0
                   )) goto LAB_180599041;
                BabyParticleEmitter__Start__ICF2(pBVar17,(MethodInfo *)0x0);
              }
            }
          }
        }
        if ((b->fields).CurLobPct < 1.0) {
          return (bool)0;
        }
        local_448.fields.x = (b->fields).LobTgtPos.fields.x;
        local_448.fields.y = (b->fields).LobTgtPos.fields.y;
        local_448.fields.z = (b->fields).LobTgtPos.fields.z;
        BallObj__SetPos(b,&local_448,(MethodInfo *)0x0);
        pFVar18 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar18 != (FXMgr_o *)0x0) {
          local_448.fields.x = (b->fields).LobTgtPos.fields.x;
          local_448.fields.y = (b->fields).LobTgtPos.fields.y;
          local_448.fields.z = (b->fields).LobTgtPos.fields.z;
          FXMgr__CreatePartSys(pFVar18,0,&local_448,(MethodInfo *)0x0);
          pDVar19 = (b->fields).OnTeleported;
          if (pDVar19 != (DelegateUtl_NoArgsEvent_o *)0x0) {
            (*(code *)(pDVar19->fields).super.super.invoke_impl)
                      ((pDVar19->fields).super.super.method_code);
          }
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar20 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar20 != (ColMgr_o *)0x0) {
            iVar49 = ColMgr__GetAvailColAlloc(pCVar20,(MethodInfo *)0x0);
            point.fields.x = (b->fields).LobTgtPos.fields.x;
            point.fields.y = (b->fields).LobTgtPos.fields.y;
            pCVar20 = ColMgr_TypeInfo->static_fields->I;
            if ((pCVar20 != (ColMgr_o *)0x0) &&
               (pSVar21 = (pCVar20->fields).ColAlloc,
               pSVar21 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
              pUVar55 = (UnityEngine_Collider2D_array *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar21,iVar49,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
              iVar50 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
              if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              uVar75 = 0;
              iVar50 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                 (point,0.25,pUVar55,iVar50,(MethodInfo *)0x0);
              if (0 < iVar50) {
                do {
                  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GridMgr_TypeInfo);
                  }
                  pGVar22 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                  pSVar23 = (System_Collections_Generic_Dictionary_object__int__o *)
                            (pGVar22->fields).PieceColDict;
                  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(ColMgr_TypeInfo);
                  }
                  pCVar20 = ColMgr_TypeInfo->static_fields->I;
                  if (((pCVar20 == (ColMgr_o *)0x0) ||
                      (pSVar21 = (pCVar20->fields).ColAlloc,
                      pSVar21 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                     (iVar56 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar21,iVar49,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                         ), iVar56 == 0)) goto LAB_180599041;
                  if (*(uint *)(iVar56 + 0x18) <= uVar75) goto LAB_180599047;
                  if (pSVar23 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                  goto LAB_180599041;
                  bVar45 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                     (pSVar23,*(Il2CppObject **)
                                               (iVar56 + 0x20 + (longlong)(int)uVar75 * 8),
                                      (MethodInfo_FF1420 *)
                                      Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                     );
                  if (bVar45) {
                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(GridMgr_TypeInfo);
                    }
                    pGVar22 = GridMgr_TypeInfo->static_fields->I;
                    if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                    pSVar24 = (System_Collections_Generic_Dictionary_object__object__o *)
                              (pGVar22->fields).PieceColDict;
                    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(ColMgr_TypeInfo);
                    }
                    pCVar20 = ColMgr_TypeInfo->static_fields->I;
                    if (((pCVar20 == (ColMgr_o *)0x0) ||
                        (pSVar21 = (pCVar20->fields).ColAlloc,
                        pSVar21 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                       (iVar56 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar21,
                                            iVar49,(MethodInfo_1370710 *)
                                                                                                      
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                           ), iVar56 == 0)) goto LAB_180599041;
                    if (*(uint *)(iVar56 + 0x18) <= uVar75) goto LAB_180599047;
                    if (pSVar24 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                    goto LAB_180599041;
                    pGVar57 = (GridPieceObj_o *)
                              System_Collections_Generic_Dictionary<object,_object>__get_Item
                                        (pSVar24,*(Il2CppObject **)
                                                  (iVar56 + 0x20 + (longlong)(int)uVar75 * 8),
                                         (MethodInfo_10122E0 *)
                                         Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                        );
                    pGVar22 = (GridMgr_o *)
                              ((MethodInfo *)GridMgr_TypeInfo->static_fields)->methodPointer;
                    UVar58 = UnityEngine_BoxCollider2D__get_center__ICF2
                                       ((UnityEngine_BoxCollider2D_o *)0x0,
                                        (MethodInfo *)GridMgr_TypeInfo->static_fields);
                    if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
                    GridMgr__DamagePiece(pGVar22,pGVar57,b,UVar58,false,(MethodInfo *)0x0);
                  }
                  uVar75 = uVar75 + 1;
                } while ((int)uVar75 < iVar50);
              }
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar20 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar20 != (ColMgr_o *)0x0) {
                ColMgr__ReleaseColAlloc(pCVar20,iVar49,(MethodInfo *)0x0);
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar25 = LevelMgr_TypeInfo->static_fields->I;
                if (pLVar25 != (LevelMgr_o *)0x0) {
                  local_448.fields.x = (b->fields).LobTgtPos.fields.x;
                  local_448.fields.y = (b->fields).LobTgtPos.fields.y;
                  local_448.fields.z = (b->fields).LobTgtPos.fields.z;
                  LevelMgr__PlayWallBounceSFX(pLVar25,&local_448,(MethodInfo *)0x0);
                  BallObj__SetState(b,0,(MethodInfo *)0x0);
                  return false;
                }
              }
            }
          }
        }
        goto LAB_180599041;
      }
      pTVar15 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar15 == (TimeMgr_o *)0x0) goto LAB_180599041;
      fVar83 = (pTVar15->fields)._gameFixedDeltaTime / (b->fields).CurLobLen + (b->fields).CurLobPct
      ;
      (b->fields).CurLobPct = fVar83;
      uVar6._0_4_ = (b->fields).LobTgtPos.fields.x;
      uVar6._4_4_ = (b->fields).LobTgtPos.fields.y;
      pUVar54 = *(UnityEngine_Transform_o **)&(b->fields).LobStartPos.fields;
      if (fVar83 < 0.0) {
        fVar83 = 0.0;
      }
      else if (1.0 < fVar83) {
        fVar83 = 1.0;
      }
      fVar90 = (b->fields).LobStartPos.fields.z;
      local_448.fields.x = (float)uVar6;
      local_3b8._0_4_ = SUB84(pUVar54,0);
      local_448.fields.y = (float)((ulonglong)uVar6 >> 0x20);
      local_3b8._4_4_ = (float)((ulonglong)pUVar54 >> 0x20);
      fVar88 = (local_448.fields.x - (float)local_3b8) * fVar83 + (float)local_3b8;
      fVar89 = (local_448.fields.y - local_3b8._4_4_) * fVar83 + local_3b8._4_4_;
      fVar90 = ((b->fields).LobTgtPos.fields.z - fVar90) * fVar83 + fVar90;
      local_448.fields.z = fVar90 - fVar84;
      local_448.fields.y = fVar89 - local_3f8.y;
      local_448.fields.x = fVar88 - local_3f8.x;
      local_3b8 = pUVar54;
      fVar84 = (float)FUN_180392c80(&local_448);
      local_res10._0_4_ = fVar84;
      pUVar54 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0)
      ;
      if (pUVar54 == (UnityEngine_Transform_o *)0x0) goto LAB_180599041;
      local_448.fields.y = fVar89;
      local_448.fields.x = fVar88;
      local_448.fields.z = fVar90;
      UnityEngine_Transform__set_position(pUVar54,&local_448,(MethodInfo *)0x0);
      puVar59 = (undefined8 *)FUN_1804109e0(local_218,0);
      uVar7 = *puVar59;
      fVar84 = *(float *)((longlong)puVar59 + 4);
      direction.fields.x = (b->fields).AimDir.fields.x;
      direction.fields.y = (b->fields).AimDir.fields.y;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar49 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      origin.fields.y = fVar86 - fVar84 * fVar92;
      origin.fields.x = fVar85 - (float)uVar7 * fVar92;
      pUVar60 = (UnityEngine_Rect_Fields *)
                UnityEngine_Physics2D__Raycast
                          (&local_1d8,origin,direction,(float)local_res10 + fVar92,iVar49,
                           (MethodInfo *)0x0);
      local_320._0_16_ = *(undefined (*) [16])pUVar60;
      local_320._16_16_ = *(undefined (*) [16])(pUVar60 + 1);
      local_300 = pUVar60[2].m_XMin;
      pUVar61 = (UnityEngine_Object_o *)
                UnityEngine_RaycastHit2D__get_collider
                          ((UnityEngine_RaycastHit2D_o *)local_320,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar45 = UnityEngine_Object__op_Inequality
                         (pUVar61,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if ((bVar45) &&
         (UVar62 = (UnityEngine_Vector2_Fields)
                   UnityEngine_RaycastHit2D__get_normal__ICF3
                             ((UnityEngine_RaycastHit2D_o *)local_320,(MethodInfo *)0x0),
         uVar8._0_4_ = (b->fields).AimDir.fields.x, uVar8._4_4_ = (b->fields).AimDir.fields.y,
         (float)((ulonglong)uVar8 >> 0x20) * UVar62.y + (float)uVar8 * UVar62.x < 0.0)) {
        local_448.fields._0_8_ = UVar62;
        if ((pUVar61 == (UnityEngine_Object_o *)0x0) ||
           (pUVar63 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar61,(MethodInfo *)0x0),
           pUVar63 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180599041;
        iVar49 = UnityEngine_GameObject__get_layer(pUVar63,(MethodInfo *)0x0);
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pCVar20 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar20 == (ColMgr_o *)0x0) goto LAB_180599041;
        iVar50 = ColMgr__GetGameLayer(pCVar20,1,(MethodInfo *)0x0);
        if (iVar49 != iVar50) {
          pUVar63 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar61,(MethodInfo *)0x0);
          if (pUVar63 == (UnityEngine_GameObject_o *)0x0) goto LAB_180599041;
          iVar49 = UnityEngine_GameObject__get_layer(pUVar63,(MethodInfo *)0x0);
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pCVar20 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar20 == (ColMgr_o *)0x0) goto LAB_180599041;
          iVar50 = ColMgr__GetGameLayer(pCVar20,9,(MethodInfo *)0x0);
          if (iVar49 != iVar50) goto LAB_1805946c7;
        }
        x = (UnityEngine_Object_o *)(b->fields).LastHitCol;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar45 = UnityEngine_Object__op_Inequality(x,pUVar61,(MethodInfo *)0x0);
        if (bVar45) {
          (b->fields).LastHitCol = (UnityEngine_Collider2D_o *)pUVar61;
          thunk_FUN_180331db0(&(b->fields).LastHitCol,pUVar61);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar22 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar22 == (GridMgr_o *)0x0) goto LAB_180599041;
          GridMgr__DamageCollider
                    (pGVar22,(UnityEngine_Collider2D_o *)pUVar61,b,(UnityEngine_Vector2_o)UVar62,
                     true,(MethodInfo *)0x0);
          if ((b->fields).Inst != (HeroInst_o *)0x0) {
            bVar45 = HeroInst__DoesDestroyOnHitEnemy
                               ((b->fields).Inst,(b->fields)._isBaby,(MethodInfo *)0x0);
            if (bVar45) {
LAB_18059466d:
              local_res10 = (UnityEngine_Vector2_Fields)
                            UnityEngine_Rect__get_size__ICF2
                                      ((UnityEngine_Rect_o *)local_320,(MethodInfo *)0x0);
              local_448.fields.z = 0.0;
              local_448.fields._0_8_ = local_res10;
              BallMgr__RunSelfDestroyer(__this,b,&local_448,(bool)local_res18,(MethodInfo *)0x0);
              return true;
            }
            pHVar26 = (b->fields).Inst;
            if (pHVar26 == (HeroInst_o *)0x0) goto LAB_180599041;
            bVar45 = HeroInst__DoesDestroyAfterHitEnemy
                               (pHVar26,(b->fields)._isBaby,(MethodInfo *)0x0);
            if (bVar45) goto LAB_18059466d;
          }
        }
      }
LAB_1805946c7:
      local_448.fields.z = fVar90;
      BallObj__SetPos(b,&local_448,(MethodInfo *)0x0);
      if (1.0 <= (b->fields).CurLobPct) {
        (b->fields).LastHitCol = (UnityEngine_Collider2D_o *)0x0;
        thunk_FUN_180331db0(&(b->fields).LastHitCol,0);
        BallObj__SetState(b,1,(MethodInfo *)0x0);
        if ((b->fields)._isBaby != false) {
          return (bool)1;
        }
        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
        iVar49 = UpgradeMgr__GetMiscBonus(pUVar27,0xf,(MethodInfo *)0x0);
        if (0 < iVar49) {
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
          pPVar64 = UpgradeMgr__GetPassive(pUVar27,0x5a,(MethodInfo *)0x0);
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 == (UpgradeMgr_o *)0x0) goto LAB_180599041;
          iVar50 = UpgradeMgr__GetMiscBonus(pUVar27,0x10,(MethodInfo *)0x0);
          local_448.fields.z = fVar90;
          BallMgr__LaunchRandomBabiesPassive
                    (__this,pPVar64,&local_448,iVar49,iVar50,0.0,6.283185,(MethodInfo *)0x0);
        }
        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar27 != (UpgradeMgr_o *)0x0) {
          fVar92 = UpgradeMgr__GetMiscBonus(pUVar27,0x12,(MethodInfo *)0x0);
          if (fVar92 <= 0.0) {
            return (bool)1;
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar22 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar22 != (GridMgr_o *)0x0) {
            r = (pGVar22->fields).MiscRnd;
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar84 = Mathk__RandomValue(r,(MethodInfo *)0x0);
            if (fVar92 <= fVar84) {
              return (bool)1;
            }
            pHVar26 = (b->fields).Inst;
            pHVar65 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
            HeroInst___ctor(pHVar65,pHVar26,false,(MethodInfo *)0x0);
            v.fields.x = (b->fields).AimDir.fields.x;
            v.fields.y = (b->fields).AimDir.fields.y;
            pHVar26 = (b->fields).Inst;
            UVar9.x = (b->fields).LobTgtPos.fields.x;
            UVar9.y = (b->fields).LobTgtPos.fields.y;
            fVar92 = (b->fields).LobTgtPos.fields.z;
            fVar84 = UnityEngine_Random__Range(-30.0,30.0,(MethodInfo *)0x0);
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UVar58 = Mathk__Rotate(v,fVar84,(MethodInfo *)0x0);
            local_448.fields._0_8_ = UVar9;
            local_448.fields.z = fVar92;
            pBVar66 = BallMgr__CreateAdultSideBall
                                (__this,pHVar26,pHVar65,&local_448,UVar58,2,(MethodInfo *)0x0);
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
               (pPVar64 = UpgradeMgr__GetPassive(pUVar27,0x70,(MethodInfo *)0x0),
               pBVar66 != (BallObj_o *)0x0)) {
              (pBVar66->fields).PassiveSrc = pPVar64;
              thunk_FUN_180331db0(&(pBVar66->fields).PassiveSrc,pPVar64);
              return (bool)1;
            }
          }
        }
        goto LAB_180599041;
      }
      direction_00.fields.x = (b->fields).AimDir.fields.x;
      direction_00.fields.y = (b->fields).AimDir.fields.y;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar49 = ColMgr_TypeInfo->static_fields->kLayerMaskMiscBallHits;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar60 = (UnityEngine_Rect_Fields *)
                UnityEngine_Physics2D__Raycast
                          (&local_1b0,(UnityEngine_Vector2_o)local_3f8,direction_00,
                           (float)local_res10,iVar49,(MethodInfo *)0x0);
      __this_04 = (UnityEngine_RaycastHit2D_o *)local_320;
      local_320._0_16_ = *(undefined (*) [16])pUVar60;
      local_320._16_16_ = *(undefined (*) [16])(pUVar60 + 1);
      local_300 = pUVar60[2].m_XMin;
    }
LAB_180598f40:
    pUVar61 = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit2D__get_collider(__this_04,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar45 = UnityEngine_Object__op_Inequality
                       (pUVar61,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar45) {
      if ((pUVar61 != (UnityEngine_Object_o *)0x0) &&
         (pUVar63 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar61,(MethodInfo *)0x0),
         pUVar63 != (UnityEngine_GameObject_o *)0x0)) {
        iVar49 = UnityEngine_GameObject__get_layer(pUVar63,(MethodInfo *)0x0);
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar42 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
        if (pSVar42 != (System_Int32_array *)0x0) {
          if (*(uint *)&pSVar42->max_length < 9) {
LAB_180599047:
            FUN_1802b5700();
            pcVar43 = (code *)swi(3);
            uVar48 = (*pcVar43)();
            return (bool)uVar48;
          }
          if (iVar49 == pSVar42->m_Items[8]) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar22 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar22 != (GridMgr_o *)0x0) {
              GridMgr__HitObstacle(pGVar22,b,(UnityEngine_Collider2D_o *)pUVar61,(MethodInfo *)0x0);
              return false;
            }
          }
          else {
            __this_03 = PickupMgr_TypeInfo->static_fields->I;
            if (__this_03 != (PickupMgr_o *)0x0) {
              PickupMgr__BallHitPickup
                        (__this_03,(UnityEngine_Collider2D_o *)pUVar61,b,(MethodInfo *)0x0);
              return false;
            }
          }
        }
      }
LAB_180599041:
      FUN_1802b5710();
      pcVar43 = (code *)swi(3);
      uVar48 = (*pcVar43)();
      return (bool)uVar48;
    }
  }
  return false;
LAB_18059851c:
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar45 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pIVar77,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  fVar84 = local_438;
  if (bVar45) {
    pFVar18 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar18 == (FXMgr_o *)0x0) goto LAB_180599041;
    local_450 = local_438;
    local_458 = UVar62;
    FXMgr__RunThornsTrail
              (pFVar18,0x69,(UnityEngine_Vector3_o *)&local_458,(GridPieceObj_o *)pIVar77,0.0,
               (MethodInfo *)0x0);
    fVar84 = local_438;
  }
LAB_180598592:
  BallObj__Bounce(b,(UnityEngine_Vector2_o)local_3c8,(MethodInfo *)0x0);
  UnityEngine_RaycastHit2D__get_distance__ICF2
            ((UnityEngine_RaycastHit2D_o *)local_370,(MethodInfo *)0x0);
  local_458.x = (b->fields).AimDir.fields.x;
  local_458.y = (b->fields).AimDir.fields.y;
  fStack_3fc = local_458.y;
  local_400 = fStack_3fc * 0.001 + fVar89;
  fVar83 = local_458.x * 0.001 + fVar88;
  fVar85 = (b->fields).AimDir.fields.z * 0.001 + fVar84;
  local_404 = fVar83;
  goto LAB_180598615;
}

/* ==================== BallMgr :: private bool DestroyBallOnWallIfNeeded(BallObj b, Vector3 bPos, bool isSide) { } | RVA 0x592340 | VA 0x180592340 | Ghidra 函数: BallMgr$$DestroyBallOnWallIfNeeded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallMgr__DestroyBallOnWallIfNeeded
               (BallMgr_o *__this,BallObj_o *b,UnityEngine_Vector3_o *bPos,bool isSide,
               MethodInfo *method)

{
  FXMgr_o *__this_00;
  HeroInst_o *__this_01;
  AudioMgr_o *__this_02;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_Transform_o *tgtXfm;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442926 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8997);
    DAT_183442926 = '\x01';
  }
  if (b != (BallObj_o *)0x0) {
    if (((b->fields).Inst == (HeroInst_o *)0x0) ||
       (bVar2 = HeroInst__DoesDestroyOnHitWall
                          ((b->fields).Inst,(b->fields)._isBaby,(b->fields).NumWallBounces,
                           (MethodInfo *)0x0), !bVar2)) {
      return false;
    }
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    if (__this_00 != (FXMgr_o *)0x0) {
      UStack_18.fields.x = (bPos->fields).x;
      UStack_18.fields.y = (bPos->fields).y;
      UStack_18.fields.z = (bPos->fields).z;
      FXMgr__CreatePartSys(__this_00,0,&UStack_18,(MethodInfo *)0x0);
      __this_01 = (b->fields).Inst;
      if (__this_01 != (HeroInst_o *)0x0) {
        bVar2 = HeroInst__HasSpecial(__this_01,0x36,(MethodInfo *)0x0);
        if (bVar2) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_02 = AudioMgr_TypeInfo->static_fields->I;
          tgtXfm = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
          if (__this_02 == (AudioMgr_o *)0x0) goto LAB_1805924bc;
          AudioMgr__PlayBallBounceEvent
                    (__this_02,StringLiteral_8997,-999.0,tgtXfm,(b->fields)._isBaby,
                     (MethodInfo *)0x0);
        }
        BallMgr__RemoveBall(__this,b,isSide,1,(MethodInfo *)0x0);
        return true;
      }
    }
  }
LAB_1805924bc:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== BallMgr :: public void MoveBalls() { } | RVA 0x599050 | VA 0x180599050 | Ghidra 函数: BallMgr$$MoveBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__MoveBalls(BallMgr_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  Player_o *pPVar7;
  PlayerCharController_array *pPVar8;
  CharBattleInst_o *pCVar9;
  System_Boolean_array *propArray;
  System_Collections_Generic_List_BallObj__o *pSVar10;
  code *pcVar11;
  bool bVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  BallObj_o *pBVar15;
  int index;
  int index_00;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o UStack_48;
  
  if (DAT_183442927 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183442927 = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar7 = Player_TypeInfo->static_fields->I;
  if ((pPVar7 != (Player_o *)0x0) &&
     (pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
     pUVar13 != (UnityEngine_Transform_o *)0x0)) {
    pUVar14 = UnityEngine_Transform__get_position(&UStack_48,pUVar13,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar14->fields).x;
    uVar1._4_4_ = (pUVar14->fields).y;
    fVar4 = (pUVar14->fields).z;
    pPVar7 = Player_TypeInfo->static_fields->I;
    if ((pPVar7 != (Player_o *)0x0) &&
       (pPVar8 = (pPVar7->fields).CharControllers, pPVar8 != (PlayerCharController_array *)0x0)) {
      if (*(int *)&pPVar8->max_length == 0) {
LAB_180599438:
        FUN_1802b5700();
        pcVar11 = (code *)swi(3);
        (*pcVar11)();
        return;
      }
      if ((pPVar8->m_Items[0] != (PlayerCharController_o *)0x0) &&
         (pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar8->m_Items[0],(MethodInfo *)0x0),
         pUVar13 != (UnityEngine_Transform_o *)0x0)) {
        pUVar14 = UnityEngine_Transform__get_position(&UStack_48,pUVar13,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar14->fields).x;
        uVar2._4_4_ = (pUVar14->fields).y;
        fVar5 = (pUVar14->fields).z;
        pPVar7 = Player_TypeInfo->static_fields->I;
        if ((pPVar7 != (Player_o *)0x0) &&
           (pPVar8 = (pPVar7->fields).CharControllers, pPVar8 != (PlayerCharController_array *)0x0))
        {
          if (*(uint *)&pPVar8->max_length <= *(int *)&pPVar8->max_length - 1U) goto LAB_180599438;
          if ((pPVar8->m_Items[(longlong)*(int *)&pPVar8->max_length + -1] !=
               (PlayerCharController_o *)0x0) &&
             (pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)
                                   pPVar8->m_Items[(longlong)*(int *)&pPVar8->max_length + -1],
                                   (MethodInfo *)0x0), pUVar13 != (UnityEngine_Transform_o *)0x0)) {
            pUVar14 = UnityEngine_Transform__get_position(&UStack_48,pUVar13,(MethodInfo *)0x0);
            uVar3._0_4_ = (pUVar14->fields).x;
            uVar3._4_4_ = (pUVar14->fields).y;
            fVar6 = (pUVar14->fields).z;
            pCVar9 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar9 != (CharBattleInst_o *)0x0) {
              propArray = (pCVar9->fields)._hasProp;
              index_00 = 0;
              if ((__this->fields)._curState == 3) {
LAB_18059931b:
                pSVar10 = (__this->fields).SideBalls;
                while (pSVar10 != (System_Collections_Generic_List_BallObj__o *)0x0) {
                  if ((pSVar10->fields)._size <= index_00) {
                    return;
                  }
                  pSVar10 = (__this->fields).SideBalls;
                  if ((pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
                     (pBVar15 = (BallObj_o *)
                                System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar10,
                                           index_00,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<BallObj>_get_Item__
                                          ), pBVar15 == (BallObj_o *)0x0)) break;
                  bVar12 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                     ((UnityEngine_Behaviour_o *)pBVar15,(MethodInfo *)0x0);
                  if ((bVar12) &&
                     (UStack_68.fields._0_8_ = uVar1, UStack_68.fields.z = fVar4,
                     UStack_58.fields._0_8_ = uVar2, UStack_58.fields.z = fVar5,
                     UStack_48.fields._0_8_ = uVar3, UStack_48.fields.z = fVar6,
                     bVar12 = BallMgr__MoveBall(__this,pBVar15,true,&UStack_68,&UStack_58,&UStack_48
                                                ,propArray,(MethodInfo *)0x0), bVar12)) {
                    index_00 = index_00 + -1;
                  }
                  index_00 = index_00 + 1;
                  pSVar10 = (__this->fields).SideBalls;
                }
              }
              else {
                pSVar10 = (__this->fields).ActiveBalls;
                index = index_00;
                while (pSVar10 != (System_Collections_Generic_List_BallObj__o *)0x0) {
                  if ((pSVar10->fields)._size <= index) goto LAB_18059931b;
                  pSVar10 = (__this->fields).ActiveBalls;
                  if ((pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
                     (pBVar15 = (BallObj_o *)
                                System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar10,index,
                                           (MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<BallObj>_get_Item__
                                          ), pBVar15 == (BallObj_o *)0x0)) break;
                  bVar12 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                     ((UnityEngine_Behaviour_o *)pBVar15,(MethodInfo *)0x0);
                  if ((bVar12) &&
                     (UStack_68.fields._0_8_ = uVar3, UStack_68.fields.z = fVar6,
                     UStack_58.fields._0_8_ = uVar2, UStack_58.fields.z = fVar5,
                     UStack_48.fields._0_8_ = uVar1, UStack_48.fields.z = fVar4,
                     bVar12 = BallMgr__MoveBall(__this,pBVar15,false,&UStack_48,&UStack_58,
                                                &UStack_68,propArray,(MethodInfo *)0x0), bVar12)) {
                    index = index + -1;
                  }
                  index = index + 1;
                  pSVar10 = (__this->fields).ActiveBalls;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== BallMgr :: public void LaunchRandomBabiesPassive(PassiveInst p, Vector3 pos, int min, int max, float minTheta = 9999, float maxTheta = 9999) { } | RVA 0x592EB0 | VA 0x180592EB0 | Ghidra 函数: BallMgr$$LaunchRandomBabiesPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__LaunchRandomBabiesPassive
               (BallMgr_o *__this,PassiveInst_o *p,UnityEngine_Vector3_o *pos,int32_t min,
               int32_t max,float minTheta,float maxTheta,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  UpgradeMgr_o *pUVar2;
  GridMgr_o *pGVar3;
  ThreadSafeRandom_o *pTVar4;
  code *pcVar5;
  UnityEngine_Vector2_o aimDir;
  int32_t iVar6;
  BallObj_o *pBVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_88 [9];
  
  if (DAT_183442928 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442928 = '\x01';
  }
  pSVar1 = (__this->fields).SideBalls;
  if (pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    if (999 < (pSVar1->fields)._size) {
      return;
    }
    if (minTheta == 9999.0) {
      BallMgr__GetMinTheta(__this,(MethodInfo *)0x0);
    }
    if (maxTheta == 9999.0) {
      BallMgr__GetMaxTheta(__this,(MethodInfo *)0x0);
    }
    if (p != (PassiveInst_o *)0x0) {
      if ((p->fields).Type != 0x38) {
        pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_1805931a4;
        min = min + (pUVar2->fields).MinCornucopiaBabies;
        max = max + (pUVar2->fields).MaxCornucopiaBabies;
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar3 != (GridMgr_o *)0x0) &&
         (pTVar4 = (pGVar3->fields).MiscRndThreadSafe, pTVar4 != (ThreadSafeRandom_o *)0x0)) {
        iVar6 = ThreadSafeRandom__RandomRange(pTVar4,min,max + 1,(MethodInfo *)0x0);
        iVar8 = 0;
        if (iVar6 < 1) {
          return;
        }
        while( true ) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar3 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar3 == (GridMgr_o *)0x0) ||
             (pTVar4 = (pGVar3->fields).MiscRndThreadSafe, pTVar4 == (ThreadSafeRandom_o *)0x0))
          break;
          ThreadSafeRandom__RandomRange
                    (pTVar4,(float)iVar8 / (float)iVar6,(float)(iVar8 + 1) / (float)iVar6,
                     (MethodInfo *)0x0);
          fVar9 = (float)FUN_18034bd60();
          fVar10 = (float)FUN_18034ca70();
          aUStack_88[0].fields.x = (pos->fields).x;
          aUStack_88[0].fields.y = (pos->fields).y;
          aUStack_88[0].fields.z = (pos->fields).z;
          aimDir.fields.y = fVar10;
          aimDir.fields.x = fVar9;
          pBVar7 = BallMgr__CreateSideBall
                             (__this,(HeroInst_o *)0x0,aUStack_88,aimDir,2,(MethodInfo *)0x0);
          if (pBVar7 == (BallObj_o *)0x0) break;
          (pBVar7->fields).PassiveSrc = p;
          thunk_FUN_180331db0(&(pBVar7->fields).PassiveSrc);
          iVar8 = iVar8 + 1;
          if (iVar6 <= iVar8) {
            return;
          }
        }
      }
    }
  }
LAB_1805931a4:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BallMgr :: public void LaunchRandomBabies(Vector3 pos, int min, int max, BallSourceType src, HeroInst srcHero, float minTheta = 9999, float maxTheta = 9999) { } | RVA 0x5931B0 | VA 0x1805931B0 | Ghidra 函数: BallMgr$$LaunchRandomBabies ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__LaunchRandomBabies
               (BallMgr_o *__this,UnityEngine_Vector3_o *pos,int32_t min,int32_t max,int32_t src,
               HeroInst_o *srcHero,float minTheta,float maxTheta,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  GridMgr_o *pGVar2;
  ThreadSafeRandom_o *pTVar3;
  code *pcVar4;
  UnityEngine_Vector2_o aimDir;
  int32_t iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_88 [9];
  
  if (DAT_183442929 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    DAT_183442929 = '\x01';
  }
  pSVar1 = (__this->fields).SideBalls;
  if (pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    if ((pSVar1->fields)._size < 1000) {
      if (minTheta == 9999.0) {
        BallMgr__GetMinTheta(__this,(MethodInfo *)0x0);
      }
      if (maxTheta == 9999.0) {
        BallMgr__GetMaxTheta(__this,(MethodInfo *)0x0);
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar2 == (GridMgr_o *)0x0) ||
         (pTVar3 = (pGVar2->fields).MiscRndThreadSafe, pTVar3 == (ThreadSafeRandom_o *)0x0))
      goto LAB_18059345d;
      iVar5 = ThreadSafeRandom__RandomRange(pTVar3,min,max + 1,(MethodInfo *)0x0);
      iVar6 = 0;
      if (0 < iVar5) {
        do {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar2 == (GridMgr_o *)0x0) ||
             (pTVar3 = (pGVar2->fields).MiscRndThreadSafe, pTVar3 == (ThreadSafeRandom_o *)0x0))
          goto LAB_18059345d;
          ThreadSafeRandom__RandomRange
                    (pTVar3,(float)iVar6 / (float)iVar5,(float)(iVar6 + 1) / (float)iVar5,
                     (MethodInfo *)0x0);
          fVar7 = (float)FUN_18034bd60();
          fVar8 = (float)FUN_18034ca70();
          aUStack_88[0].fields.x = (pos->fields).x;
          aUStack_88[0].fields.y = (pos->fields).y;
          aUStack_88[0].fields.z = (pos->fields).z;
          aimDir.fields.y = fVar8;
          aimDir.fields.x = fVar7;
          BallMgr__CreateSideBall(__this,srcHero,aUStack_88,aimDir,src,(MethodInfo *)0x0);
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar5);
      }
    }
    return;
  }
LAB_18059345d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BallMgr :: public BallObj CreateBall(HeroInst b, bool isBaby, Vector2 aimDir, BallSourceType src) { } | RVA 0x590920 | VA 0x180590920 | Ghidra 函数: BallMgr$$CreateBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallObj_o *
BallMgr__CreateBall(BallMgr_o *__this,HeroInst_o *b,bool isBaby,UnityEngine_Vector2_o aimDir,
                   int32_t src,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  PoolMgr_o *pPVar3;
  FastPool_T__o *__this_00;
  UpgradeMgr_o *pUVar4;
  Player_o *pPVar5;
  CharBattleInst_o *pCVar6;
  TimeMgr_o *pTVar7;
  CamMgr_o *pCVar8;
  FXMgr_o *__this_01;
  InputMgr_o *__this_02;
  PlayerCharController_array *pPVar9;
  longlong lVar10;
  UnityEngine_Animator_o *__this_03;
  PlayerCharControllerFalconer_o *__this_04;
  ColMgr_o *pCVar11;
  System_Collections_Generic_List_GridPieceInst__o *pSVar12;
  GridPieceObj_o *pGVar13;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar14;
  UnityEngine_Object_o *y;
  GridMgr_o *pGVar15;
  AudioMgr_o *__this_05;
  BallObj_o *pBVar16;
  System_Collections_Generic_List_BallObj__o *pSVar17;
  System_Collections_Generic_List_BallObj__o *pSVar18;
  DelegateUtl_NoArgsEvent_o *pDVar19;
  code *pcVar20;
  BallObj_Fields *pBVar21;
  System_String_o *path;
  bool bVar22;
  bool bVar23;
  int32_t iVar24;
  int32_t iVar25;
  BallObj_o *pBVar26;
  UnityEngine_Vector2_Fields *pUVar27;
  PartSys_o *__this_06;
  UnityEngine_Transform_o *pUVar28;
  PassiveInst_o *p;
  GridPieceInst_o *__this_07;
  UnityEngine_Vector2_o UVar29;
  UnityEngine_RaycastHit2D_array *results;
  int64_t iVar30;
  UnityEngine_Object_o *x;
  StatusEffect_o *__this_08;
  HeroStatData_o *__this_09;
  HeroInst_o *__this_10;
  UnityEngine_Vector3_o *pUVar31;
  BattleSaveData_o *pBVar32;
  uint uVar33;
  ulonglong uVar34;
  longlong lVar35;
  int iVar36;
  longlong lVar37;
  int iVar38;
  float fVar39;
  float fVar40;
  UnityEngine_Vector2_Fields UVar41;
  float fVar42;
  UnityEngine_Vector2_Fields UVar43;
  UnityEngine_Vector2_Fields UVar44;
  undefined8 uStack_f0;
  UnityEngine_Vector2_Fields UStack_e8;
  BallObj_o *pBStack_e0;
  UnityEngine_Vector2_Fields UStack_c8;
  float fStack_c0;
  UnityEngine_Vector2_Fields UStack_b8;
  float fStack_b0;
  float fStack_ac;
  
  UStack_e8 = aimDir.fields;
  if (DAT_18344292a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_Get__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10531);
    FUN_1802b54c0(&StringLiteral_8899);
    DAT_18344292a = '\x01';
  }
  uStack_f0 = 0;
  pPVar3 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar3 != (PoolMgr_o *)0x0) &&
     (__this_00 = (FastPool_T__o *)(pPVar3->fields).BallPool, __this_00 != (FastPool_T__o *)0x0)) {
    pBVar26 = (BallObj_o *)
              FastPool<object>__Get
                        (__this_00,(UnityEngine_Transform_o *)0x0,
                         (MethodInfo_1223DE0 *)Method_FastPool<BallObj>_Get__);
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    pBStack_e0 = pBVar26;
    if (pUVar4 != (UpgradeMgr_o *)0x0) {
      if (0.0 < (pUVar4->fields).AimScatter) {
        if (DAT_183441d84 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d84 = '\x01';
        }
        UnityEngine_Vector2__SignedAngle
                  (aimDir,(UnityEngine_Vector2_o)
                          (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                   (MethodInfo *)0x0);
        if (UpgradeMgr_TypeInfo->static_fields->I == (UpgradeMgr_o *)0x0) goto LAB_180591a31;
        UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
        fVar39 = (float)FUN_18034bd60();
        fVar40 = (float)FUN_18034ca70();
        aimDir.fields.y = fVar40;
        aimDir.fields.x = fVar39;
        UStack_e8.y = fVar40;
        UStack_e8.x = fVar39;
      }
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar5 = Player_TypeInfo->static_fields->I;
      if (pPVar5 != (Player_o *)0x0) {
        pUVar27 = (UnityEngine_Vector2_Fields *)
                  Player__GetAimStartPos
                            ((UnityEngine_Vector3_o *)&UStack_b8,pPVar5,0,(MethodInfo *)0x0);
        UVar44 = *pUVar27;
        fVar39 = pUVar27[1].x;
        pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
        UStack_c8 = UVar44;
        fStack_c0 = fVar39;
        if (pCVar6 != (CharBattleInst_o *)0x0) {
          iVar24 = CharBattleInst__GetAimMode(pCVar6,(MethodInfo *)0x0);
          if (iVar24 == 2) {
            UVar41.x = UStack_e8.x * 0.4 + UStack_c8.x;
            UStack_c8.y = UStack_e8.y * 0.4 + UStack_c8.y;
            fVar39 = fStack_c0 + 0.0;
            UVar41.y = UStack_c8.y;
            UVar44.y = UStack_c8.y;
            UVar44.x = UVar41.x;
            UStack_c8 = UVar41;
          }
          pTVar7 = TimeMgr_TypeInfo->static_fields->I;
          if ((pTVar7 != (TimeMgr_o *)0x0) && (pBVar26 != (BallObj_o *)0x0)) {
            (pBVar26->fields).SpawnTime = (pTVar7->fields)._gameTime;
            UStack_b8 = UVar44;
            fStack_b0 = fVar39;
            BallObj__SetPos(pBVar26,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
            BallObj__Init(pBVar26,b,false,isBaby,aimDir,src,(MethodInfo *)0x0);
            if (b == (HeroInst_o *)0x0) {
              piVar1 = &(__this->fields)._numActiveFollowers;
              *piVar1 = *piVar1 + 1;
            }
            pCVar8 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar8 != (CamMgr_o *)0x0) {
              (*(pCVar8->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar8,0x3d23d70a,0x3cf5c28f);
              __this_01 = FXMgr_TypeInfo->static_fields->I;
              if ((__this_01 != (FXMgr_o *)0x0) &&
                 (UStack_b8 = UVar44, fStack_b0 = fVar39,
                 __this_06 = FXMgr__CreatePartSys
                                       (__this_01,0x17,(UnityEngine_Vector3_o *)&UStack_b8,
                                        (MethodInfo *)0x0), __this_06 != (PartSys_o *)0x0)) {
                pUVar28 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
                if (DAT_183441c9c == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                  DAT_183441c9c = '\x01';
                }
                fVar40 = UnityEngine_Vector2__SignedAngle
                                   (aimDir,(UnityEngine_Vector2_o)
                                           (UnityEngine_Vector2_TypeInfo->static_fields->upVector).
                                           fields,(MethodInfo *)0x0);
                if (pUVar28 != (UnityEngine_Transform_o *)0x0) {
                  UStack_b8.x = 0.0;
                  UStack_b8.y = 0.0;
                  fStack_b0 = (float)((uint)fVar40 ^ 0x80000000);
                  UnityEngine_Transform__set_localEulerAngles
                            (pUVar28,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
                  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                  if (pCVar6 != (CharBattleInst_o *)0x0) {
                    CharBattleInst__PlayShootSFX(pCVar6,aimDir,(MethodInfo *)0x0);
                    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                    }
                    if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
                      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(Player_TypeInfo);
                      }
                      if (isBaby) {
                        fVar40 = 0.02;
                      }
                      else {
                        fVar40 = 0.05;
                      }
                      pPVar5 = Player_TypeInfo->static_fields->I;
                      if (pPVar5 == (Player_o *)0x0) goto LAB_180591a31;
                      Player__VibrateController(pPVar5,fVar40,0.05,(MethodInfo *)0x0);
                    }
                    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(InputMgr_TypeInfo);
                    }
                    __this_02 = InputMgr_TypeInfo->static_fields->I;
                    if (__this_02 != (InputMgr_o *)0x0) {
                      InputMgr__RunHaptics(__this_02,0.0,(MethodInfo *)0x0);
                      uVar33 = 0;
                      lVar35 = 0x20;
                      lVar37 = 0;
                      while( true ) {
                        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        pPVar5 = Player_TypeInfo->static_fields->I;
                        if ((pPVar5 == (Player_o *)0x0) ||
                           (pPVar9 = (pPVar5->fields).CharControllers,
                           pPVar9 == (PlayerCharController_array *)0x0)) goto LAB_180591a31;
                        if (*(int *)&pPVar9->max_length <= (int)uVar33) break;
                        if (lVar37 == 0) {
LAB_180590fdc:
                          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          pPVar5 = Player_TypeInfo->static_fields->I;
                          if ((pPVar5 == (Player_o *)0x0) ||
                             (pPVar9 = (pPVar5->fields).CharControllers,
                             pPVar9 == (PlayerCharController_array *)0x0)) goto LAB_180591a31;
                          if (*(uint *)&pPVar9->max_length <= uVar33) {
LAB_180591a37:
                            FUN_1802b5700();
                            pcVar20 = (code *)swi(3);
                            pBVar26 = (BallObj_o *)(*pcVar20)();
                            return pBVar26;
                          }
                          lVar10 = *(longlong *)((longlong)pPVar9->m_Items + lVar35 + -0x20);
                          if ((lVar10 == 0) ||
                             (__this_03 = *(UnityEngine_Animator_o **)(lVar10 + 0x20),
                             __this_03 == (UnityEngine_Animator_o *)0x0)) goto LAB_180591a31;
                          UnityEngine_Animator__SetTrigger
                                    (__this_03,StringLiteral_10531,(MethodInfo *)0x0);
                        }
                        else {
                          pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                          if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180591a31;
                          bVar22 = CharBattleInst__HasProp(pCVar6,2,(MethodInfo *)0x0);
                          if (bVar22) goto LAB_180590fdc;
                        }
                        uVar33 = uVar33 + 1;
                        lVar37 = lVar37 + 1;
                        lVar35 = lVar35 + 8;
                      }
                      pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                      if (pCVar6 != (CharBattleInst_o *)0x0) {
                        iVar24 = CharBattleInst__GetAimMode(pCVar6,(MethodInfo *)0x0);
                        if (iVar24 == 2) {
                          if (*(int *)&(PlayerCharControllerFalconer_TypeInfo->_2).field_0x1c == 0)
                          {
                            il2cpp_runtime_class_init(PlayerCharControllerFalconer_TypeInfo);
                          }
                          __this_04 = PlayerCharControllerFalconer_TypeInfo->static_fields->I;
                          if (__this_04 == (PlayerCharControllerFalconer_o *)0x0)
                          goto LAB_180591a31;
                          PlayerCharControllerFalconer__RunFalconPulse(__this_04,(MethodInfo *)0x0);
                        }
                        if (src != 0) goto LAB_180591929;
                        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
                        if (pUVar4 != (UpgradeMgr_o *)0x0) {
                          if (0 < (pUVar4->fields).MaxCornucopiaBabies) {
                            p = UpgradeMgr__GetPassive(pUVar4,0x38,(MethodInfo *)0x0);
                            pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
                            if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180591a31;
                            UStack_b8 = UVar44;
                            fStack_b0 = fVar39;
                            BallMgr__LaunchRandomBabiesPassive
                                      (__this,p,(UnityEngine_Vector3_o *)&UStack_b8,
                                       (pUVar4->fields).MinCornucopiaBabies,
                                       (pUVar4->fields).MaxCornucopiaBabies,9999.0,9999.0,
                                       (MethodInfo *)0x0);
                          }
                          pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                          if (pCVar6 != (CharBattleInst_o *)0x0) {
                            bVar22 = CharBattleInst__HasProp(pCVar6,0xf,(MethodInfo *)0x0);
                            pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                            if (pCVar6 != (CharBattleInst_o *)0x0) {
                              bVar23 = CharBattleInst__HasProp(pCVar6,0x18,(MethodInfo *)0x0);
                              if (bVar23 || bVar22) {
                                if (bVar22) {
                                  iVar24 = 0xf;
                                }
                                else {
                                  if (!bVar23) goto LAB_1805911e4;
                                  iVar24 = 0x18;
                                }
                                UStack_b8 = UVar44;
                                fStack_b0 = fVar39;
                                BallMgr__RunSpecialBallState
                                          (__this,iVar24,pBVar26,(UnityEngine_Vector3_o *)&UStack_b8
                                           ,(MethodInfo *)0x0);
                              }
LAB_1805911e4:
                              if (b == (HeroInst_o *)0x0) goto LAB_180591929;
                              bVar22 = HeroInst__HasSpecial(b,0x2c,(MethodInfo *)0x0);
                              if (!bVar22) goto LAB_1805917bb;
                              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(ColMgr_TypeInfo);
                              }
                              pCVar11 = ColMgr_TypeInfo->static_fields->I;
                              if (pCVar11 != (ColMgr_o *)0x0) {
                                iVar24 = ColMgr__GetAvailRaycastHit(pCVar11,(MethodInfo *)0x0);
                                UVar44 = UStack_c8;
                                iVar38 = 0;
                                pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
                                if (pBVar32 != (BattleSaveData_o *)0x0) {
                                  fVar40 = UStack_c8.y;
                                  fVar39 = UStack_c8.x;
                                  goto LAB_180591280;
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
LAB_180591a31:
  FUN_1802b5710();
  pcVar20 = (code *)swi(3);
  pBVar26 = (BallObj_o *)(*pcVar20)();
  return pBVar26;
LAB_180591280:
  pSVar12 = (pBVar32->fields).Pieces;
  if (pSVar12 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_180591a31;
  if ((pSVar12->fields)._size <= iVar38) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_05 = AudioMgr_TypeInfo->static_fields->I;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar5 = Player_TypeInfo->static_fields->I;
    if ((pPVar5 != (Player_o *)0x0) &&
       (pUVar28 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar5,(MethodInfo *)0x0),
       path = StringLiteral_8899, __this_05 != (AudioMgr_o *)0x0)) {
      if (DAT_1834428f8 == '\0') {
        FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
        DAT_1834428f8 = '\x01';
      }
      if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar27 = (UnityEngine_Vector2_Fields *)
                FMODUnity_RuntimeManager__PathToEventReference
                          ((FMODUnity_EventReference_o *)&UStack_b8,path,(MethodInfo *)0x0);
      UStack_b8 = *pUVar27;
      fStack_b0 = pUVar27[1].x;
      fStack_ac = pUVar27[1].y;
      AudioMgr__PlayEvent(__this_05,(FMODUnity_EventReference_o *)&UStack_b8,pUVar28,1.0,
                          (MethodInfo *)0x0);
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar11 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar11 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseRaycastHit(pCVar11,iVar24,(MethodInfo *)0x0);
        pBVar26 = pBStack_e0;
LAB_1805917bb:
        bVar22 = HeroInst__HasSpecial(b,0x3c,(MethodInfo *)0x0);
        if (bVar22) {
          iVar38 = (*(b->klass->vtable)._5_GetProperty.methodPtr)(b);
          iVar36 = 0;
          if (0 < iVar38) {
            do {
              __this_10 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
              HeroInst___ctor(__this_10,b,false,(MethodInfo *)0x0);
              pBVar16 = (b->fields).Obj;
              if (pBVar16 == (BallObj_o *)0x0) goto LAB_180591a31;
              fVar39 = (pBVar16->fields).AimDir.fields.x;
              fVar42 = ((float)iVar36 / (float)(iVar38 + -1) - 0.5) * (float)iVar38 * 0.5;
              fVar40 = (pBVar16->fields).AimDir.fields.y;
              pUVar28 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pBVar16,(MethodInfo *)0x0);
              if (pUVar28 == (UnityEngine_Transform_o *)0x0) goto LAB_180591a31;
              pUVar31 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&pBStack_e0,pUVar28,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar31->fields).x;
              uVar2._4_4_ = (pUVar31->fields).y;
              UVar43.x = (float)uVar2 + fVar42 * fVar40;
              pBVar16 = (b->fields).Obj;
              if (pBVar16 == (BallObj_o *)0x0) goto LAB_180591a31;
              pBVar21 = &pBVar16->fields;
              UVar29.fields.x = (pBVar21->AimDir).fields.x;
              UVar29.fields.y = (pBVar21->AimDir).fields.y;
              UVar43.y = (pUVar31->fields).y + (float)((uint)fVar39 ^ 0x80000000) * fVar42;
              UStack_b8 = UVar43;
              fStack_b0 = (pUVar31->fields).z + fVar42 * 0.0;
              BallMgr__CreateAdultSideBall
                        (__this,b,__this_10,(UnityEngine_Vector3_o *)&UStack_b8,UVar29,1,
                         (MethodInfo *)0x0);
              iVar36 = iVar36 + 1;
            } while (iVar36 < iVar38);
          }
        }
LAB_180591929:
        pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar6 != (CharBattleInst_o *)0x0) {
          iVar24 = CharBattleInst__GetTimeMode(pCVar6,(MethodInfo *)0x0);
          if (iVar24 == 2) {
            pSVar17 = (__this->fields).ActiveBalls;
            if ((pSVar17 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
               (pSVar18 = (__this->fields).SideBalls,
               pSVar18 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_180591a31;
            if ((pSVar18->fields)._size + (pSVar17->fields)._size == 1) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar15 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar15 == (GridMgr_o *)0x0) goto LAB_180591a31;
              pDVar19 = (pGVar15->fields).OnTacticsStateChanged;
              if (pDVar19 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                (*(code *)(pDVar19->fields).super.super.invoke_impl)
                          ((pDVar19->fields).super.super.method_code,
                           (pDVar19->fields).super.super.method);
              }
            }
          }
          return pBVar26;
        }
      }
    }
    goto LAB_180591a31;
  }
  pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar32 == (BattleSaveData_o *)0x0) ||
      (pSVar12 = (pBVar32->fields).Pieces,
      pSVar12 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
     (__this_07 = (GridPieceInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar12,iVar38,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
     __this_07 == (GridPieceInst_o *)0x0)) goto LAB_180591a31;
  bVar22 = GridPieceInst__CanBeDamaged(__this_07,(MethodInfo *)0x0);
  if (bVar22) {
    iVar25 = (__this_07->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar22 = StatUtl__IsStoneAlly(iVar25,(MethodInfo *)0x0);
    if (!bVar22) {
      pGVar13 = (__this_07->fields).Obj;
      if ((pGVar13 == (GridPieceObj_o *)0x0) ||
         (pUVar28 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar13,(MethodInfo *)0x0),
         pUVar28 == (UnityEngine_Transform_o *)0x0)) goto LAB_180591a31;
      pUVar27 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_c8,pUVar28,(MethodInfo *)0x0);
      UStack_b8 = *pUVar27;
      fStack_b0 = pUVar27[1].x;
      fVar42 = UStack_b8.y - fVar40;
      uStack_f0 = CONCAT44(fVar42,UStack_b8.x - fVar39);
      if (0.0 <= fVar42) {
        fVar42 = (float)FUN_1803a7a80(&uStack_f0);
        UVar29 = UnityEngine_Vector2__get_normalized
                           ((UnityEngine_Vector2_o)&uStack_f0,(MethodInfo *)0x0);
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar11 = ColMgr_TypeInfo->static_fields->I;
        if ((pCVar11 == (ColMgr_o *)0x0) ||
           (pSVar14 = (pCVar11->fields).RaycastAlloc,
           pSVar14 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) goto LAB_180591a31;
        results = (UnityEngine_RaycastHit2D_array *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar14,iVar24,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
        iVar25 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar25 = UnityEngine_Physics2D__RaycastNonAlloc
                           ((UnityEngine_Vector2_o)UVar44,UVar29,results,fVar42,iVar25,
                            (MethodInfo *)0x0);
        uVar34 = 0;
        if (0 < iVar25) {
          do {
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar11 = ColMgr_TypeInfo->static_fields->I;
            if (((pCVar11 == (ColMgr_o *)0x0) ||
                (pSVar14 = (pCVar11->fields).RaycastAlloc,
                pSVar14 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
               (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar14,iVar24,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                   ), iVar30 == 0)) goto LAB_180591a31;
            if (*(uint *)(iVar30 + 0x18) <= (uint)uVar34) goto LAB_180591a37;
            x = (UnityEngine_Object_o *)
                UnityEngine_RaycastHit2D__get_collider
                          ((UnityEngine_RaycastHit2D_o *)(iVar30 + uVar34 * 0x24 + 0x20),
                           (MethodInfo *)0x0);
            pGVar13 = (__this_07->fields).Obj;
            if (pGVar13 == (GridPieceObj_o *)0x0) goto LAB_180591a31;
            y = (UnityEngine_Object_o *)(pGVar13->fields).Col;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar22 = UnityEngine_Object__op_Inequality(x,y,(MethodInfo *)0x0);
            if (bVar22) goto LAB_180591673;
            uVar33 = (uint)uVar34 + 1;
            uVar34 = (ulonglong)uVar33;
          } while ((int)uVar33 < iVar25);
        }
        bVar22 = GridPieceInst__HasStatusEffect(__this_07,0x17,(MethodInfo *)0x0);
        if (!bVar22) {
          __this_08 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
          StatusEffect___ctor(__this_08,0x17,b,(MethodInfo *)0x0);
          GridPieceInst__ApplyStatusEffect(__this_07,__this_08,b,(MethodInfo *)0x0);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar15 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar15 == (GridMgr_o *)0x0) goto LAB_180591a31;
          iVar25 = HeroInst__GetBabyModifiedRangeProperty
                             (b,0xaf,false,(pGVar15->fields).MiscRndThreadSafe,(MethodInfo *)0x0);
          pBVar26 = pBStack_e0;
          pGVar15 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar15 == (GridMgr_o *)0x0) goto LAB_180591a31;
          bVar22 = GridMgr__DamagePiece
                             (pGVar15,(__this_07->fields).Obj,iVar25,0,pBStack_e0,1,
                              (MethodInfo *)0x0);
          if (bVar22) {
            __this_09 = HeroInst__GetStatData(b,(MethodInfo *)0x0);
            if (__this_09 == (HeroStatData_o *)0x0) goto LAB_180591a31;
            HeroStatData__MarkAOEDmgDealt(__this_09,iVar25,__this_07,(MethodInfo *)0x0);
          }
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar15 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar15 == (GridMgr_o *)0x0) goto LAB_180591a31;
          GridMgr__ApplyHitEffects(pGVar15,(__this_07->fields).Obj,pBVar26,1,(MethodInfo *)0x0);
        }
      }
    }
  }
LAB_180591673:
  iVar38 = iVar38 + 1;
  pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar32 == (BattleSaveData_o *)0x0) goto LAB_180591a31;
  goto LAB_180591280;
}

/* ==================== BallMgr :: private void RunSelfDestroyer(BallObj b, Vector3 hitPoint, bool isSide) { } | RVA 0x59AF90 | VA 0x18059AF90 | Ghidra 函数: BallMgr$$RunSelfDestroyer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__RunSelfDestroyer
               (BallMgr_o *__this,BallObj_o *b,UnityEngine_Vector3_o *hitPoint,bool isSide,
               MethodInfo *method)

{
  undefined8 uVar1;
  HeroInst_o *pHVar2;
  GridMgr_o *__this_00;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  FXMgr_o *pFVar7;
  int32_t t;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344292b == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_18344292b = '\x01';
  }
  uVar1._0_4_ = (hitPoint->fields).x;
  uVar1._4_4_ = (hitPoint->fields).y;
  aUStack_38[0].fields.z = (hitPoint->fields).z - 0.5;
  if ((b == (BallObj_o *)0x0) || (pHVar2 = (b->fields).Inst, pHVar2 == (HeroInst_o *)0x0))
  goto LAB_18059b2ec;
  bVar5 = HeroInst__HasSpecial(pHVar2,0x19,(MethodInfo *)0x0);
  fVar4 = aUStack_38[0].fields.z;
  if (bVar5) {
    pFVar7 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar7 == (FXMgr_o *)0x0) goto LAB_18059b2ec;
    t = 0x2e;
LAB_18059b088:
    aUStack_38[0].fields._0_8_ = uVar1;
    aUStack_38[0].fields.z = fVar4;
    FXMgr__CreatePartSys(pFVar7,t,aUStack_38,(MethodInfo *)0x0);
  }
  else {
    pHVar2 = (b->fields).Inst;
    if (pHVar2 == (HeroInst_o *)0x0) goto LAB_18059b2ec;
    bVar5 = HeroInst__HasType(pHVar2,0x27,(MethodInfo *)0x0);
    if (bVar5) {
      pFVar7 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar7 == (FXMgr_o *)0x0) goto LAB_18059b2ec;
      t = 0x2d;
      goto LAB_18059b088;
    }
  }
  pHVar2 = (b->fields).Inst;
  if (pHVar2 == (HeroInst_o *)0x0) goto LAB_18059b2ec;
  bVar5 = HeroInst__HasType(pHVar2,0x53,(MethodInfo *)0x0);
  if (bVar5) {
    pHVar2 = (b->fields).Inst;
    if (pHVar2 == (HeroInst_o *)0x0) goto LAB_18059b2ec;
    iVar6 = (*(pHVar2->klass->vtable)._6_GetProperty.methodPtr)
                      (pHVar2,0x53,0xb1,0xffffffff,(pHVar2->klass->vtable)._6_GetProperty.method);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    __this_00 = GridMgr_TypeInfo->static_fields->I;
    if (__this_00 == (GridMgr_o *)0x0) goto LAB_18059b2ec;
    GridMgr__FreezeTime(__this_00,(float)iVar6 * 0.1,(MethodInfo *)0x0);
  }
  pHVar2 = (b->fields).Inst;
  if (pHVar2 != (HeroInst_o *)0x0) {
    bVar5 = HeroInst__HasSpecial(pHVar2,0x21,(MethodInfo *)0x0);
    if (bVar5) {
      pFVar7 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar7 == (FXMgr_o *)0x0) goto LAB_18059b2ec;
      aUStack_38[0].fields._0_8_ = uVar1;
      aUStack_38[0].fields.z = fVar4;
      FXMgr__CreateRadialVFX(pFVar7,0x21,(b->fields).Inst,aUStack_38,(MethodInfo *)0x0);
    }
    pHVar2 = (b->fields).Inst;
    if (pHVar2 != (HeroInst_o *)0x0) {
      bVar5 = HeroInst__HasSpecial(pHVar2,0x29,(MethodInfo *)0x0);
      if (bVar5) {
        pFVar7 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar7 == (FXMgr_o *)0x0) goto LAB_18059b2ec;
        aUStack_38[0].fields._0_8_ = uVar1;
        aUStack_38[0].fields.z = fVar4;
        FXMgr__CreateRadialVFX(pFVar7,0x29,(b->fields).Inst,aUStack_38,(MethodInfo *)0x0);
      }
      pHVar2 = (b->fields).Inst;
      if (pHVar2 != (HeroInst_o *)0x0) {
        bVar5 = HeroInst__HasSpecial(pHVar2,0x38,(MethodInfo *)0x0);
        if (bVar5) {
          pFVar7 = FXMgr_TypeInfo->static_fields->I;
          if (pFVar7 == (FXMgr_o *)0x0) goto LAB_18059b2ec;
          aUStack_38[0].fields._0_8_ = uVar1;
          aUStack_38[0].fields.z = fVar4;
          FXMgr__CreateRadialVFX(pFVar7,0x38,(b->fields).Inst,aUStack_38,(MethodInfo *)0x0);
        }
        pHVar2 = (b->fields).Inst;
        if (pHVar2 != (HeroInst_o *)0x0) {
          bVar5 = HeroInst__HasSpecial(pHVar2,0x2d,(MethodInfo *)0x0);
          if (bVar5) {
            pFVar7 = FXMgr_TypeInfo->static_fields->I;
            if (pFVar7 == (FXMgr_o *)0x0) goto LAB_18059b2ec;
            aUStack_38[0].fields._0_8_ = uVar1;
            aUStack_38[0].fields.z = fVar4;
            FXMgr__CreateRadialVFX(pFVar7,0x2d,(b->fields).Inst,aUStack_38,(MethodInfo *)0x0);
          }
          BallMgr__RemoveBall(__this,b,isSide,1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18059b2ec:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallMgr :: private void RunSpecialBallState(CharProp tgtProp, BallObj bObj, Vector3 startPos) { } | RVA 0x59B300 | VA 0x18059B300 | Ghidra 函数: BallMgr$$RunSpecialBallState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__RunSpecialBallState
               (BallMgr_o *__this,int32_t tgtProp,BallObj_o *bObj,UnityEngine_Vector3_o *startPos,
               MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  CharBattleInst_o *__this_00;
  Player_o *__this_01;
  CamMgr_o *pCVar3;
  UpgradeMgr_o *pUVar4;
  code *pcVar5;
  int32_t iVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344292c == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344292c = '\x01';
  }
  if (tgtProp == 0xf) {
    if (bObj == (BallObj_o *)0x0) goto LAB_18059b59a;
    iVar6 = 3;
LAB_18059b38c:
    BallObj__SetState(bObj,iVar6,(MethodInfo *)0x0);
  }
  else if (tgtProp == 0x18) {
    if (bObj == (BallObj_o *)0x0) goto LAB_18059b59a;
    iVar6 = 6;
    goto LAB_18059b38c;
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar6 = CharBattleInst__GetTimeMode(__this_00,(MethodInfo *)0x0);
    if (iVar6 == 1) {
      uVar11._0_4_ = (__this->fields)._lobTgtPos.fields.x;
      uVar11._4_4_ = (__this->fields)._lobTgtPos.fields.y;
      fVar8 = (__this->fields)._lobTgtPos.fields.z;
    }
    else {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      __this_01 = Player_TypeInfo->static_fields->I;
      if (__this_01 == (Player_o *)0x0) goto LAB_18059b59a;
      pUVar7 = Player__GetMouseWorldPos(aUStack_38,__this_01,(MethodInfo *)0x0);
      uVar11._0_4_ = (pUVar7->fields).x;
      uVar11._4_4_ = (pUVar7->fields).y;
      fVar8 = (pUVar7->fields).z;
    }
    if (bObj != (BallObj_o *)0x0) {
      fVar9 = (startPos->fields).z;
      fVar10 = (startPos->fields).y;
      (bObj->fields).LobStartPos.fields.x = (startPos->fields).x;
      (bObj->fields).LobStartPos.fields.y = fVar10;
      (bObj->fields).LobTgtPos.fields.x = (float)(int)uVar11;
      (bObj->fields).LobTgtPos.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
      (bObj->fields).LobStartPos.fields.z = fVar9;
      (bObj->fields).CurLobPct = 0.0;
      (bObj->fields).LobTgtPos.fields.z = fVar8;
      pCVar3 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar3 != (CamMgr_o *)0x0) {
        fVar8 = CamMgr__GetMaxY(pCVar3,(MethodInfo *)0x0);
        pCVar3 = CamMgr_TypeInfo->static_fields->I;
        if (pCVar3 != (CamMgr_o *)0x0) {
          fVar9 = CamMgr__GetMinY(pCVar3,(MethodInfo *)0x0);
          uVar1._0_4_ = (bObj->fields).LobTgtPos.fields.x;
          uVar1._4_4_ = (bObj->fields).LobTgtPos.fields.y;
          uVar2._0_4_ = (bObj->fields).LobStartPos.fields.x;
          uVar2._4_4_ = (bObj->fields).LobStartPos.fields.y;
          aUStack_38[0].fields.z =
               (bObj->fields).LobTgtPos.fields.z - (bObj->fields).LobStartPos.fields.z;
          aUStack_38[0].fields.y =
               (float)((ulonglong)uVar1 >> 0x20) - (float)((ulonglong)uVar2 >> 0x20);
          aUStack_38[0].fields.x = (float)uVar1 - (float)uVar2;
          fVar10 = (float)FUN_180392c80(aUStack_38,0);
          fVar8 = (fVar8 - fVar9) - 1.0;
          if ((fVar8 == 1.0) || (fVar8 = (fVar10 - 1.0) / (fVar8 - 1.0), fVar8 < 0.0)) {
            fVar8 = 0.0;
          }
          else if (1.0 < fVar8) {
            fVar8 = 1.0;
          }
          pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar4 != (UpgradeMgr_o *)0x0) {
            fVar9 = (pUVar4->fields).BaseSpeed;
            (bObj->fields).CurLobHeight = fVar8 * 5.0 + 1.0;
            (bObj->fields).CurLobLen = (fVar8 * 5.0 + 5.0) / fVar9;
            return;
          }
        }
      }
    }
  }
LAB_18059b59a:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BallMgr :: public BallObj CreatePassiveSideBall(PassiveInst p, Vector3 pos, Vector2 aimDir) { } | RVA 0x591A40 | VA 0x180591A40 | Ghidra 函数: BallMgr$$CreatePassiveSideBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallObj_o *
BallMgr__CreatePassiveSideBall
          (BallMgr_o *__this,PassiveInst_o *p,UnityEngine_Vector3_o *pos,
          UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  GameCompleteObj_o *pGVar1;
  UpgradeMgr_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  BallObj_o *pBVar6;
  UnityEngine_Vector2_o aimDir_00;
  ulonglong uVar7;
  float degrees;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_18344292d == '\0') {
    FUN_1802b54c0(&GameCompleteObj_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344292d = '\x01';
  }
  pGVar1 = GameCompleteObj_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pGVar1 = GameCompleteObj_TypeInfo->static_fields->I;
    if (pGVar1 == (GameCompleteObj_o *)0x0) goto LAB_180591c8c;
    if ((pGVar1->fields)._isRunning != false) {
      return (BallObj_o *)0x0;
    }
  }
  aUStack_58[0].fields.x = (pos->fields).x;
  aUStack_58[0].fields.y = (pos->fields).y;
  aUStack_58[0].fields.z = (pos->fields).z;
  pBVar6 = BallMgr__CreateSideBall(__this,(HeroInst_o *)0x0,aUStack_58,aimDir,2,(MethodInfo *)0x0);
  if (pBVar6 != (BallObj_o *)0x0) {
    (pBVar6->fields).PassiveSrc = p;
    thunk_FUN_180331db0(&(pBVar6->fields).PassiveSrc,p);
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar2 != (UpgradeMgr_o *)0x0) {
      if ((0 < (pUVar2->fields).MaxCornucopiaBabies) &&
         (uVar5 = UnityEngine_Random__Range__ICF2
                            ((pUVar2->fields).MinCornucopiaBabies,
                             (pUVar2->fields).MaxCornucopiaBabies,(MethodInfo *)0x0), 0 < (int)uVar5
         )) {
        uVar7 = (ulonglong)uVar5;
        do {
          degrees = UnityEngine_Random__Range(-10.0,10.0,(MethodInfo *)0x0);
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          aimDir_00 = Mathk__Rotate(aimDir,degrees,(MethodInfo *)0x0);
          aUStack_58[0].fields.x = (pos->fields).x;
          aUStack_58[0].fields.y = (pos->fields).y;
          aUStack_58[0].fields.z = (pos->fields).z;
          BallMgr__CreateSideBall(__this,(HeroInst_o *)0x0,aUStack_58,aimDir_00,2,(MethodInfo *)0x0)
          ;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      return pBVar6;
    }
  }
LAB_180591c8c:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pBVar6 = (BallObj_o *)(*pcVar3)();
  return pBVar6;
}

/* ==================== BallMgr :: public BallObj CreateSideBall(HeroInst parent, Vector3 pos, Vector2 aimDir, BallSourceType src) { } | RVA 0x591CA0 | VA 0x180591CA0 | Ghidra 函数: BallMgr$$CreateSideBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallObj_o *
BallMgr__CreateSideBall
          (BallMgr_o *__this,HeroInst_o *parent,UnityEngine_Vector3_o *pos,
          UnityEngine_Vector2_o aimDir,int32_t src,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  PoolMgr_o *pPVar3;
  FastPool_T__o *__this_00;
  TimeMgr_o *pTVar4;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  BallObj_array *pBVar6;
  CharBattleInst_o *__this_01;
  System_Collections_Generic_List_BallObj__o *pSVar7;
  GridMgr_o *pGVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  BattleSaveData_o *pBVar10;
  code *pcVar11;
  MethodInfo *pMVar12;
  int32_t iVar13;
  BallObj_o *pBVar14;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344292e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_Get__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344292e = '\x01';
  }
  pPVar3 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar3 != (PoolMgr_o *)0x0) &&
     (__this_00 = (FastPool_T__o *)(pPVar3->fields).BallPool, __this_00 != (FastPool_T__o *)0x0)) {
    pBVar14 = (BallObj_o *)
              FastPool<object>__Get
                        (__this_00,(UnityEngine_Transform_o *)0x0,
                         (MethodInfo_1223DE0 *)Method_FastPool<BallObj>_Get__);
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if ((pTVar4 != (TimeMgr_o *)0x0) && (pBVar14 != (BallObj_o *)0x0)) {
      aUStack_28[0].fields.x = (pos->fields).x;
      aUStack_28[0].fields.y = (pos->fields).y;
      (pBVar14->fields).SpawnTime = (pTVar4->fields)._gameTime;
      aUStack_28[0].fields.z = (pos->fields).z;
      BallObj__SetPos(pBVar14,aUStack_28,(MethodInfo *)0x0);
      BallObj__Init(pBVar14,parent,true,true,aimDir,src,(MethodInfo *)0x0);
      (pBVar14->fields).ParentInst = parent;
      thunk_FUN_180331db0(&(pBVar14->fields).ParentInst,parent);
      pMVar12 = Method_System_Collections_Generic_List<BallObj>_Add__;
      pSVar5 = (__this->fields).SideBalls;
      if (pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        pBVar6 = (pSVar5->fields)._items;
        if (pBVar6 != (BallObj_array *)0x0) {
          uVar2 = (pSVar5->fields)._size;
          if (uVar2 < *(uint *)&pBVar6->max_length) {
            (pSVar5->fields)._size = uVar2 + 1;
            if (*(uint *)&pBVar6->max_length <= uVar2) {
              FUN_1802b5700();
              pcVar11 = (code *)swi(3);
              pBVar14 = (BallObj_o *)(*pcVar11)();
              return pBVar14;
            }
            pBVar6->m_Items[(int)uVar2] = pBVar14;
            thunk_FUN_180331db0(pBVar6->m_Items + (int)uVar2);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pBVar14,
                       (MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
          }
          __this_01 = CharBattleInst_TypeInfo->static_fields->I;
          if (__this_01 != (CharBattleInst_o *)0x0) {
            iVar13 = CharBattleInst__GetTimeMode(__this_01,(MethodInfo *)0x0);
            if (iVar13 == 2) {
              pSVar5 = (__this->fields).ActiveBalls;
              if ((pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
                 (pSVar7 = (__this->fields).SideBalls,
                 pSVar7 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_180591f3c;
              if ((pSVar7->fields)._size + (pSVar5->fields)._size == 1) {
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar8 = GridMgr_TypeInfo->static_fields->I;
                if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180591f3c;
                pDVar9 = (pGVar8->fields).OnTacticsStateChanged;
                if (pDVar9 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (*(code *)(pDVar9->fields).super.super.invoke_impl)
                            ((pDVar9->fields).super.super.method_code,
                             (pDVar9->fields).super.super.method);
                }
              }
            }
            if (parent == (HeroInst_o *)0x0) {
              pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180591f3c;
              piVar1 = &(pBVar10->fields).BabyNumLaunched;
              *piVar1 = *piVar1 + 1;
            }
            return pBVar14;
          }
        }
      }
    }
  }
LAB_180591f3c:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  pBVar14 = (BallObj_o *)(*pcVar11)();
  return pBVar14;
}

/* ==================== BallMgr :: public BallObj CreateAdultSideBall(HeroInst parent, HeroInst hInst, Vector3 pos, Vector2 aimDir, BallSourceType src) { } | RVA 0x590630 | VA 0x180590630 | Ghidra 函数: BallMgr$$CreateAdultSideBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallObj_o *
BallMgr__CreateAdultSideBall
          (BallMgr_o *__this,HeroInst_o *parent,HeroInst_o *hInst,UnityEngine_Vector3_o *pos,
          UnityEngine_Vector2_o aimDir,int32_t src,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  PoolMgr_o *pPVar3;
  FastPool_T__o *__this_00;
  TimeMgr_o *pTVar4;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  BallObj_array *pBVar6;
  CharBattleInst_o *__this_01;
  System_Collections_Generic_List_BallObj__o *pSVar7;
  GridMgr_o *pGVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  code *pcVar10;
  MethodInfo *pMVar11;
  int32_t iVar12;
  BallObj_o *pBVar13;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_18344292f == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_Get__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344292f = '\x01';
  }
  pPVar3 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar3 != (PoolMgr_o *)0x0) &&
     (__this_00 = (FastPool_T__o *)(pPVar3->fields).BallPool, __this_00 != (FastPool_T__o *)0x0)) {
    pBVar13 = (BallObj_o *)
              FastPool<object>__Get
                        (__this_00,(UnityEngine_Transform_o *)0x0,
                         (MethodInfo_1223DE0 *)Method_FastPool<BallObj>_Get__);
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if ((pTVar4 == (TimeMgr_o *)0x0) || (pBVar13 == (BallObj_o *)0x0)) goto LAB_180590907;
    UStack_18.fields.x = (pos->fields).x;
    UStack_18.fields.y = (pos->fields).y;
    (pBVar13->fields).SpawnTime = (pTVar4->fields)._gameTime;
    UStack_18.fields.z = (pos->fields).z;
    BallObj__SetPos(pBVar13,&UStack_18,(MethodInfo *)0x0);
    BallObj__Init(pBVar13,hInst,true,false,aimDir,src,(MethodInfo *)0x0);
    (pBVar13->fields).ParentInst = parent;
    thunk_FUN_180331db0(&(pBVar13->fields).ParentInst,parent);
    pMVar11 = Method_System_Collections_Generic_List<BallObj>_Add__;
    pSVar5 = (__this->fields).SideBalls;
    if (pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180590907;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pBVar6 = (pSVar5->fields)._items;
    if (pBVar6 == (BallObj_array *)0x0) goto LAB_180590907;
    uVar2 = (pSVar5->fields)._size;
    if (uVar2 < *(uint *)&pBVar6->max_length) {
      (pSVar5->fields)._size = uVar2 + 1;
      if (*(uint *)&pBVar6->max_length <= uVar2) goto LAB_18059090d;
      pBVar6->m_Items[(int)uVar2] = pBVar13;
      thunk_FUN_180331db0(pBVar6->m_Items + (int)uVar2,pBVar13);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pBVar13,
                 (MethodInfo_13CF940 *)pMVar11->klass->rgctx_data[0xe].method);
    }
    pMVar11 = Method_System_Collections_Generic_List<BallObj>_Add__;
    pSVar5 = (__this->fields).AdultSideBalls;
    if (pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pBVar6 = (pSVar5->fields)._items;
      if (pBVar6 != (BallObj_array *)0x0) {
        uVar2 = (pSVar5->fields)._size;
        if (uVar2 < *(uint *)&pBVar6->max_length) {
          (pSVar5->fields)._size = uVar2 + 1;
          if (*(uint *)&pBVar6->max_length <= uVar2) {
LAB_18059090d:
            FUN_1802b5700();
            pcVar10 = (code *)swi(3);
            pBVar13 = (BallObj_o *)(*pcVar10)();
            return pBVar13;
          }
          pBVar6->m_Items[(int)uVar2] = pBVar13;
          thunk_FUN_180331db0(pBVar6->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pBVar13,
                     (MethodInfo_13CF940 *)pMVar11->klass->rgctx_data[0xe].method);
        }
        __this_01 = CharBattleInst_TypeInfo->static_fields->I;
        if (__this_01 != (CharBattleInst_o *)0x0) {
          iVar12 = CharBattleInst__GetTimeMode(__this_01,(MethodInfo *)0x0);
          if (iVar12 == 2) {
            pSVar5 = (__this->fields).ActiveBalls;
            if ((pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
               (pSVar7 = (__this->fields).SideBalls,
               pSVar7 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_180590907;
            if ((pSVar7->fields)._size + (pSVar5->fields)._size == 1) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar8 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180590907;
              pDVar9 = (pGVar8->fields).OnTacticsStateChanged;
              if (pDVar9 != (DelegateUtl_NoArgsEvent_o *)0x0) {
                (*(code *)(pDVar9->fields).super.super.invoke_impl)
                          ((pDVar9->fields).super.super.method_code,
                           (pDVar9->fields).super.super.method);
              }
            }
          }
          return pBVar13;
        }
      }
    }
  }
LAB_180590907:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  pBVar13 = (BallObj_o *)(*pcVar10)();
  return pBVar13;
}

/* ==================== BallMgr :: public void RemoveBall(BallObj b, bool isSide, BallReturnType retType) { } | RVA 0x59A2C0 | VA 0x18059A2C0 | Ghidra 函数: BallMgr$$RemoveBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__RemoveBall(BallMgr_o *__this,BallObj_o *b,bool isSide,int32_t retType,
                        MethodInfo *method)

{
  int32_t *piVar1;
  Player_o *__this_00;
  AudioMgr_o *__this_01;
  HeroInst_o *pHVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  HeroInst_o *pHVar4;
  InGameUI_o *__this_02;
  PoolMgr_o *pPVar5;
  FastPool_T__o *__this_03;
  CharBattleInst_o *pCVar6;
  BallObj_o *y;
  HeroStatData_o *pHVar7;
  System_Collections_Generic_List_HeroInst__o *pSVar8;
  GridMgr_o *pGVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  code *pcVar11;
  bool bVar12;
  int iVar13;
  int32_t iVar14;
  UnityEngine_GameObject_o *__this_04;
  HeroStatData_o *other;
  int64_t iVar15;
  BattleSaveData_o *pBVar16;
  int index;
  
  if (DAT_183442930 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_DisableObj__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10368);
    DAT_183442930 = '\x01';
  }
  index = 0;
  if ((retType & 0xfffffffdU) == 0) {
    if (b == (BallObj_o *)0x0) goto LAB_18059a9c9;
    if (((b->fields).Inst != (HeroInst_o *)0x0) &&
       (bVar12 = HeroInst__HasSpecial((b->fields).Inst,0x3a,(MethodInfo *)0x0), bVar12)) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pHVar2 = (b->fields).Inst;
      __this_00 = Player_TypeInfo->static_fields->I;
      if ((pHVar2 == (HeroInst_o *)0x0) ||
         (iVar13 = (*(pHVar2->klass->vtable)._6_GetProperty.methodPtr)
                             (pHVar2,0x69,0x6c,0xffffffff,
                              (pHVar2->klass->vtable)._6_GetProperty.method),
         __this_00 == (Player_o *)0x0)) goto LAB_18059a9c9;
      Player__Heal(__this_00,(float)iVar13,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_01 == (AudioMgr_o *)0x0) goto LAB_18059a9c9;
      AudioMgr__PlayEvent(__this_01,StringLiteral_10368,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
      retType = 1;
    }
  }
  else if (b == (BallObj_o *)0x0) goto LAB_18059a9c9;
  pHVar2 = (b->fields).Inst;
  BallObj__OnAboutToRemove(b,(MethodInfo *)0x0);
  (b->fields).IsActive = false;
  if (isSide) {
    pSVar3 = (__this->fields).SideBalls;
    if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18059a9c9;
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)b,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<BallObj>_Remove__);
    if ((b->fields)._isBaby == false) {
      pSVar3 = (__this->fields).AdultSideBalls;
      if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18059a9c9;
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)b,
                 (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<BallObj>_Remove__);
    }
LAB_18059a6ed:
    pPVar5 = PoolMgr_TypeInfo->static_fields->I;
    if ((pPVar5 == (PoolMgr_o *)0x0) ||
       (__this_03 = (FastPool_T__o *)(pPVar5->fields).BallPool, __this_03 == (FastPool_T__o *)0x0))
    goto LAB_18059a9c9;
    FastPool<object>__DisableObj
              (__this_03,(Il2CppObject *)b,
               (MethodInfo_1223AF0 *)Method_FastPool<BallObj>_DisableObj__);
  }
  else {
    if ((__this->fields)._curState != 1) {
      pSVar3 = (__this->fields).ActiveBalls;
      if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18059a9c9;
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)b,
                 (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<BallObj>_Remove__);
      if ((b->fields).Inst == (HeroInst_o *)0x0) {
        piVar1 = &(__this->fields)._numActiveFollowers;
        *piVar1 = *piVar1 + -1;
        if ((__this->fields).RechargingFollowers == (System_Collections_Generic_List_float__o *)0x0)
        goto LAB_18059a9c9;
        FUN_180003940();
      }
      else {
        if ((b->fields)._isBaby == false) {
          pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar16 == (BattleSaveData_o *)0x0) goto LAB_18059a9c9;
          (((b->fields).Inst)->fields).LastReturnTime = (pBVar16->fields).ElapsedTime;
          pHVar4 = (b->fields).Inst;
          if (pHVar4 == (HeroInst_o *)0x0) goto LAB_18059a9c9;
          (pHVar4->fields).LastReturnType = retType;
        }
        pHVar4 = (b->fields).Inst;
        if (pHVar4 == (HeroInst_o *)0x0) goto LAB_18059a9c9;
        (pHVar4->fields).Obj = (BallObj_o *)0x0;
        thunk_FUN_180331db0(&(pHVar4->fields).Obj);
        (b->fields).Inst = (HeroInst_o *)0x0;
        thunk_FUN_180331db0(&(b->fields).Inst);
        __this_02 = InGameUI_TypeInfo->static_fields->I;
        if (__this_02 == (InGameUI_o *)0x0) goto LAB_18059a9c9;
        InGameUI__RefreshAmmoDisplay(__this_02,(MethodInfo *)0x0);
      }
      goto LAB_18059a6ed;
    }
    if ((__this->fields).EarlyReturnedBalls == (System_Collections_Generic_List_BallObj__o *)0x0)
    goto LAB_18059a9c9;
    FUN_180001f30();
    __this_04 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
    if (__this_04 == (UnityEngine_GameObject_o *)0x0) goto LAB_18059a9c9;
    UnityEngine_GameObject__SetActive(__this_04,false,(MethodInfo *)0x0);
    if ((b->fields)._isBaby == false) {
      pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_18059a9c9;
      bVar12 = CharBattleInst__HasProp(pCVar6,0xb,(MethodInfo *)0x0);
      if (bVar12) {
        if ((__this->fields).RechargingFollowers == (System_Collections_Generic_List_float__o *)0x0)
        goto LAB_18059a9c9;
        FUN_180003940();
      }
      pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar16 == (BattleSaveData_o *)0x0) ||
         (pHVar4 = (b->fields).Inst, pHVar4 == (HeroInst_o *)0x0)) goto LAB_18059a9c9;
      (pHVar4->fields).LastReturnTime = (pBVar16->fields).ElapsedTime;
      pHVar4 = (b->fields).Inst;
      if (pHVar4 == (HeroInst_o *)0x0) goto LAB_18059a9c9;
      (pHVar4->fields).LastReturnType = retType;
    }
    else {
      piVar1 = &(__this->fields)._earlyReturnedFollowers;
      *piVar1 = *piVar1 + 1;
      if ((__this->fields).RechargingFollowers == (System_Collections_Generic_List_float__o *)0x0)
      goto LAB_18059a9c9;
      FUN_180003940();
    }
  }
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 != (CharBattleInst_o *)0x0) {
    bVar12 = CharBattleInst__HasProp(pCVar6,0x1a,(MethodInfo *)0x0);
    if (bVar12) {
      y = (__this->fields).AllInOneBall;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar12 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
      if (bVar12) {
        pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
        if (((pBVar16 != (BattleSaveData_o *)0x0) &&
            (pHVar7 = (pBVar16->fields).CombinedHeroStats, pHVar2 != (HeroInst_o *)0x0)) &&
           (other = HeroInst__GetStatData(pHVar2,(MethodInfo *)0x0), pHVar7 != (HeroStatData_o *)0x0
           )) {
          HeroStatData__Add(pHVar7,other,(MethodInfo *)0x0);
          pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
          if ((pBVar16 != (BattleSaveData_o *)0x0) &&
             (pHVar7 = (pBVar16->fields).CombinedHeroStats, pHVar7 != (HeroStatData_o *)0x0)) {
            piVar1 = &(pHVar7->fields).NumLaunches;
            *piVar1 = *piVar1 + 1;
            (__this->fields).AllInOneBall = (BallObj_o *)0x0;
            thunk_FUN_180331db0(&(__this->fields).AllInOneBall,0);
            pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar16 != (BattleSaveData_o *)0x0) {
              while (pSVar8 = (pBVar16->fields).Heroes,
                    pSVar8 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
                if ((pSVar8->fields)._size <= index) goto LAB_18059a906;
                pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar16 == (BattleSaveData_o *)0x0) ||
                   (pSVar8 = (pBVar16->fields).Heroes,
                   pSVar8 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
                iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar8,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<HeroInst>_get_Item__);
                pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar16 == (BattleSaveData_o *)0x0) || (iVar15 == 0)) break;
                *(float *)(iVar15 + 0x2c) = (pBVar16->fields).ElapsedTime;
                pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
                if (((pBVar16 == (BattleSaveData_o *)0x0) ||
                    (pSVar8 = (pBVar16->fields).Heroes,
                    pSVar8 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                   (iVar15 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar8,index,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<HeroInst>_get_Item__)
                   , iVar15 == 0)) break;
                *(int32_t *)(iVar15 + 0x34) = retType;
                index = index + 1;
                pBVar16 = BattleSaveData_TypeInfo->static_fields->I;
                if (pBVar16 == (BattleSaveData_o *)0x0) break;
              }
            }
          }
        }
        goto LAB_18059a9c9;
      }
    }
LAB_18059a906:
    pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar6 != (CharBattleInst_o *)0x0) {
      iVar14 = CharBattleInst__GetTimeMode(pCVar6,(MethodInfo *)0x0);
      if (iVar14 == 2) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar9 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar9 == (GridMgr_o *)0x0) goto LAB_18059a9c9;
        bVar12 = GridMgr__ShouldTimeMoveForward(pGVar9,(MethodInfo *)0x0);
        if (!bVar12) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar9 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar9 == (GridMgr_o *)0x0) goto LAB_18059a9c9;
          pDVar10 = (pGVar9->fields).OnTacticsStateChanged;
          if (pDVar10 != (DelegateUtl_NoArgsEvent_o *)0x0) {
            (*(code *)(pDVar10->fields).super.super.invoke_impl)
                      ((pDVar10->fields).super.super.method_code,
                       (pDVar10->fields).super.super.method);
          }
        }
      }
      return;
    }
  }
LAB_18059a9c9:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== BallMgr :: public bool DidAnyBallReturn() { } | RVA 0x5924D0 | VA 0x1805924D0 | Ghidra 函数: BallMgr$$DidAnyBallReturn__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallMgr__DidAnyBallReturn__ICF9(BallMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._didAnyBallReturn;
}

/* ==================== BallMgr :: public void RecallBalls() { } | RVA 0x59A090 | VA 0x18059A090 | Ghidra 函数: BallMgr$$RecallBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__RecallBalls(BallMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442931 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442931 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._ballAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183442932 == '\0') {
    FUN_1802b54c0(&BallMgr_<_RecallBalls>d__62_TypeInfo);
    DAT_183442932 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BallMgr_<_RecallBalls>d__62_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._ballAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallMgr :: private IEnumerator<float> _RecallBalls() { } | RVA 0x59B890 | VA 0x18059B890 | Ghidra 函数: BallMgr$$_RecallBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BallMgr___RecallBalls(BallMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183442932 == '\0') {
    FUN_1802b54c0(&BallMgr_<_RecallBalls>d__62_TypeInfo);
    DAT_183442932 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BallMgr_<_RecallBalls>d__62_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== BallMgr :: public int GetNumActiveNotReturningBalls() { } | RVA 0x592820 | VA 0x180592820 | Ghidra 函数: BallMgr$$GetNumActiveNotReturningBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallMgr__GetNumActiveNotReturningBalls(BallMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int32_t iVar5;
  int64_t iVar6;
  int index;
  
  if (DAT_183442933 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    DAT_183442933 = '\x01';
  }
  pSVar1 = (__this->fields).ActiveBalls;
  index = 0;
  iVar4 = 0;
  while (iVar3 = iVar4, pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return iVar3;
    }
    pSVar1 = (__this->fields).ActiveBalls;
    if ((pSVar1 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
       (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BallObj>_get_Item__), iVar6 == 0))
    break;
    pSVar1 = (__this->fields).ActiveBalls;
    index = index + 1;
    iVar4 = iVar3 + 1;
    if (*(int *)(iVar6 + 0x28) == 1) {
      iVar4 = iVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}

/* ==================== BallMgr :: public int GetNumRecalledBalls() { } | RVA 0x592950 | VA 0x180592950 | Ghidra 函数: BallMgr$$GetNumRecalledBalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallMgr__GetNumRecalledBalls(BallMgr_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  UpgradeMgr_o *pUVar3;
  System_Collections_Generic_List_BallObj__o *pSVar4;
  code *pcVar5;
  int32_t iVar6;
  
  if (DAT_183442934 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442934 = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (pSVar2 = (pBVar1->fields).Heroes, pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0
     )) {
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar3 != (UpgradeMgr_o *)0x0) &&
       (pSVar4 = (__this->fields).ActiveBalls,
       pSVar4 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
      return ((pUVar3->fields).NumFollowers - (pSVar4->fields)._size) + (pSVar2->fields)._size;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar6 = (*pcVar5)();
  return iVar6;
}

/* ==================== BallMgr :: public float GetRecalledBallPct() { } | RVA 0x5929F0 | VA 0x1805929F0 | Ghidra 函数: BallMgr$$GetRecalledBallPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BallMgr__GetRecalledBallPct(BallMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  BattleSaveData_o *pBVar2;
  System_Collections_Generic_List_HeroInst__o *pSVar3;
  UpgradeMgr_o *pUVar4;
  code *pcVar5;
  float fVar6;
  
  if (DAT_183442935 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442935 = '\x01';
  }
  pSVar1 = (__this->fields).ActiveBalls;
  if ((((pSVar1 != (System_Collections_Generic_List_BallObj__o *)0x0) &&
       (pBVar2 = BattleSaveData_TypeInfo->static_fields->I, pBVar2 != (BattleSaveData_o *)0x0)) &&
      (pSVar3 = (pBVar2->fields).Heroes,
      pSVar3 != (System_Collections_Generic_List_HeroInst__o *)0x0)) &&
     (pUVar4 = UpgradeMgr_TypeInfo->static_fields->I, pUVar4 != (UpgradeMgr_o *)0x0)) {
    return 1.0 - (float)(pSVar1->fields)._size /
                 (float)((pUVar4->fields).NumFollowers + (pSVar3->fields)._size);
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  fVar6 = (float)(*pcVar5)();
  return fVar6;
}

/* ==================== BallMgr :: public void SetBallState(BallState bs) { } | RVA 0x59B5B0 | VA 0x18059B5B0 | Ghidra 函数: BallMgr$$SetBallState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__SetBallState(BallMgr_o *__this,int32_t bs,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  (__this->fields)._curState = bs;
  if ((__this->fields).OnStateChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar1 = (__this->fields).OnStateChanged;
                    /* WARNING: Could not recover jumptable at 0x00018059b5ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== BallMgr :: public BallState GetBallState() { } | RVA 0x592550 | VA 0x180592550 | Ghidra 函数: BallMgr$$GetBallState__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallMgr__GetBallState__ICF15(BallMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._curState;
}

/* ==================== BallMgr :: private void OnGameSpeedChanged() { } | RVA 0x599F10 | VA 0x180599F10 | Ghidra 函数: BallMgr$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__OnGameSpeedChanged(BallMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int64_t iVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  int index;
  int index_00;
  
  if (DAT_183442936 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    DAT_183442936 = '\x01';
  }
  pSVar3 = (__this->fields).ActiveBalls;
  index = 0;
  index_00 = 0;
  if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    while (index_00 < (pSVar3->fields)._size) {
      pSVar3 = (__this->fields).ActiveBalls;
      if ((pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
         (iVar2 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar3,index_00,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BallObj>_get_Item__), iVar2 == 0
         )) goto LAB_18059a009;
      if (*(BallVFXController_o **)(iVar2 + 200) != (BallVFXController_o *)0x0) {
        BallVFXController__OnGameSpeedChanged
                  (*(BallVFXController_o **)(iVar2 + 200),(MethodInfo *)0x0);
      }
      pSVar3 = (__this->fields).ActiveBalls;
      index_00 = index_00 + 1;
      if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18059a009;
    }
    pSVar3 = (__this->fields).SideBalls;
    if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180599fb6;
  }
  goto LAB_18059a009;
  while( true ) {
    if (*(BallVFXController_o **)(iVar2 + 200) != (BallVFXController_o *)0x0) {
      BallVFXController__OnGameSpeedChanged
                (*(BallVFXController_o **)(iVar2 + 200),(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields).SideBalls;
    index = index + 1;
    if (pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
LAB_180599fb6:
    if ((pSVar3->fields)._size <= index) {
      return;
    }
    pSVar3 = (__this->fields).SideBalls;
    if ((pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
       (iVar2 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar3,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BallObj>_get_Item__), iVar2 == 0))
    break;
  }
LAB_18059a009:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallMgr :: public int GetNumReadyFollowers() { } | RVA 0x5928E0 | VA 0x1805928E0 | Ghidra 函数: BallMgr$$GetNumReadyFollowers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallMgr__GetNumReadyFollowers(BallMgr_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183442937 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Count__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442937 = '\x01';
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if ((pUVar1 != (UpgradeMgr_o *)0x0) &&
     (pSVar2 = (__this->fields).RechargingFollowers,
     pSVar2 != (System_Collections_Generic_List_float__o *)0x0)) {
    return ((pUVar1->fields).NumFollowers - (pSVar2->fields)._size) -
           (__this->fields)._numActiveFollowers;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== BallMgr :: public int GetNumActiveFollowers() { } | RVA 0x592810 | VA 0x180592810 | Ghidra 函数: BallMgr$$GetNumActiveFollowers__ICF16 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallMgr__GetNumActiveFollowers__ICF16(BallMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._numActiveFollowers;
}

/* ==================== BallMgr :: public int GetNumEarlyReturnedFollowers() { } | RVA 0x5928D0 | VA 0x1805928D0 | Ghidra 函数: Rewired.ActionElementMap$$get_id__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_ActionElementMap__get_id__ICF26
                  (Rewired_ActionElementMap_o *__this,MethodInfo *method)

{
  return (__this->fields).oETQtUYpoAHvrDdxockLYpfjFkywA;
}

/* ==================== BallMgr :: private void CycleToNextReadyBall(bool stayIfNone) { } | RVA 0x591F50 | VA 0x180591F50 | Ghidra 函数: BallMgr$$CycleToNextReadyBall ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__CycleToNextReadyBall(BallMgr_o *__this,bool stayIfNone,MethodInfo *method)

{
  System_Collections_Generic_List_HeroInst__o *pSVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  code *pcVar3;
  bool bVar4;
  HeroInst_o *__this_00;
  int index;
  BattleSaveData_o *pBVar5;
  int iVar6;
  
  if (DAT_183442938 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_183442938 = '\x01';
  }
  iVar6 = 1;
  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar5 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar5->fields).Heroes,
          pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
      if ((pSVar1->fields)._size < iVar6) {
        if (stayIfNone) goto LAB_180592088;
LAB_1805920a8:
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar5 != (BattleSaveData_o *)0x0) &&
           (pSVar1 = (pBVar5->fields).Heroes,
           pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
          (__this->fields)._curBallIdx = ((__this->fields)._curBallIdx + 1) % (pSVar1->fields)._size
          ;
          if ((__this->fields).OnCurBallChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
            pDVar2 = (__this->fields).OnCurBallChanged;
            (*(code *)(pDVar2->fields).super.super.invoke_impl)
                      ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method)
            ;
          }
          return;
        }
        break;
      }
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar5 == (BattleSaveData_o *)0x0) ||
         (pSVar1 = (pBVar5->fields).Heroes,
         pSVar1 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
      index = ((__this->fields)._curBallIdx + iVar6) % (pSVar1->fields)._size;
      __this_00 = (HeroInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)
                             (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<HeroInst>_get_Item__);
      if (__this_00 == (HeroInst_o *)0x0) break;
      bVar4 = HeroInst__IsReadyToShoot(__this_00,(MethodInfo *)0x0);
      if (bVar4) {
        (__this->fields)._curBallIdx = index;
        if ((__this->fields).OnCurBallChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
          pDVar2 = (__this->fields).OnCurBallChanged;
          (*(code *)(pDVar2->fields).super.super.invoke_impl)
                    ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
        }
LAB_180592088:
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar5 != (BattleSaveData_o *)0x0) &&
           (pSVar1 = (pBVar5->fields).Heroes,
           pSVar1 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
          if ((__this->fields)._curBallIdx < (pSVar1->fields)._size) {
            return;
          }
          goto LAB_1805920a8;
        }
        break;
      }
      iVar6 = iVar6 + 1;
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar5 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallMgr :: public void SetCurBallIdx(int idx) { } | RVA 0x59B5D0 | VA 0x18059B5D0 | Ghidra 函数: BallMgr$$SetCurBallIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__SetCurBallIdx(BallMgr_o *__this,int32_t idx,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  
  (__this->fields)._curBallIdx = idx;
  if ((__this->fields).OnCurBallChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar1 = (__this->fields).OnCurBallChanged;
                    /* WARNING: Could not recover jumptable at 0x00018059b5f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== BallMgr :: public int GetCurBallIdx() { } | RVA 0x592620 | VA 0x180592620 | Ghidra 函数: BallMgr$$GetCurBallIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BallMgr__GetCurBallIdx(BallMgr_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if (DAT_183442939 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    DAT_183442939 = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (pSVar2 = (pBVar1->fields).Heroes, pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0
     )) {
    if ((pSVar2->fields)._size <= (__this->fields)._curBallIdx) {
      BallMgr__CycleToNextReadyBall(__this,false,(MethodInfo *)0x0);
    }
    return (__this->fields)._curBallIdx;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== BallMgr :: private void OnHeroesChanged() { } | RVA 0x59A010 | VA 0x18059A010 | Ghidra 函数: BallMgr$$OnHeroesChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__OnHeroesChanged(BallMgr_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  code *pcVar3;
  
  if (DAT_18344293a == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    DAT_18344293a = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (pSVar2 = (pBVar1->fields).Heroes, pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0
     )) {
    if ((pSVar2->fields)._size <= (__this->fields)._curBallIdx) {
      BallMgr__CycleToNextReadyBall(__this,true,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallMgr :: public void SetAllowAutoChange(bool isOn) { } | RVA 0x59B5A0 | VA 0x18059B5A0 | Ghidra 函数: BallMgr$$SetAllowAutoChange__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__SetAllowAutoChange__ICF2(BallMgr_o *__this,bool isOn,MethodInfo *method)

{
  (__this->fields)._allowAutoChange = isOn;
  return;
}

/* ==================== BallMgr :: public HeroInst GetCurHero() { } | RVA 0x5926A0 | VA 0x1805926A0 | Ghidra 函数: BallMgr$$GetCurHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HeroInst_o * BallMgr__GetCurHero(BallMgr_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *__this_00;
  code *pcVar2;
  HeroInst_o *pHVar3;
  
  if (DAT_18344293b == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_18344293b = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (__this_00 = (pBVar1->fields).Heroes,
     __this_00 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
    pHVar3 = (HeroInst_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,
                        (__this->fields)._curBallIdx,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    return pHVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pHVar3 = (HeroInst_o *)(*pcVar2)();
  return pHVar3;
}

/* ==================== BallMgr :: public bool IsReadyToShoot() { } | RVA 0x592AB0 | VA 0x180592AB0 | Ghidra 函数: BallMgr$$IsReadyToShoot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallMgr__IsReadyToShoot(BallMgr_o *__this,MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  UpgradeMgr_o *pUVar2;
  System_Collections_Generic_List_float__o *pSVar3;
  System_Collections_Generic_List_HeroInst__o *pSVar4;
  System_Collections_Generic_List_BallObj__o *pSVar5;
  BallObj_o *x;
  code *pcVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  undefined uVar10;
  HeroInst_o *pHVar11;
  BattleSaveData_o *pBVar12;
  int iVar13;
  int iVar14;
  
  if (DAT_18344293c == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344293c = '\x01';
  }
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 != (CharBattleInst_o *)0x0) {
    bVar8 = CharBattleInst__HasProp(pCVar1,0x1a,(MethodInfo *)0x0);
    if (bVar8) {
      iVar13 = 0;
      pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar12 != (BattleSaveData_o *)0x0) {
        while (pSVar4 = (pBVar12->fields).Heroes,
              pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
          if ((pSVar4->fields)._size <= iVar13) {
            x = (__this->fields).AllInOneBall;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar8 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                               (MethodInfo *)0x0);
            return bVar8;
          }
          pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar12 == (BattleSaveData_o *)0x0) ||
              (pSVar4 = (pBVar12->fields).Heroes,
              pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
             (pHVar11 = (HeroInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,iVar13,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<HeroInst>_get_Item__),
             pHVar11 == (HeroInst_o *)0x0)) break;
          bVar8 = HeroInst__IsReadyToShoot(pHVar11,(MethodInfo *)0x0);
          if (!bVar8) {
            return false;
          }
          iVar13 = iVar13 + 1;
          pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar12 == (BattleSaveData_o *)0x0) break;
        }
      }
    }
    else {
      pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar1 != (CharBattleInst_o *)0x0) {
        bVar8 = CharBattleInst__HasProp(pCVar1,0xb,(MethodInfo *)0x0);
        if (bVar8) {
          pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar1 != (CharBattleInst_o *)0x0) {
            bVar8 = CharBattleInst__HasProp(pCVar1,6,(MethodInfo *)0x0);
            if (bVar8) {
              return true;
            }
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if (((pUVar2 != (UpgradeMgr_o *)0x0) &&
                (pSVar5 = (__this->fields).ActiveBalls,
                pSVar5 != (System_Collections_Generic_List_BallObj__o *)0x0)) &&
               (pSVar3 = (__this->fields).RechargingFollowers,
               pSVar3 != (System_Collections_Generic_List_float__o *)0x0)) {
              iVar14 = (pUVar2->fields).NumMultiHeroes + -1;
              iVar13 = 1;
              if (iVar14 < 2) {
                iVar13 = iVar14;
              }
              return iVar13 <= ((pUVar2->fields).NumMultiHeroes - (pSVar3->fields)._size) -
                               (pSVar5->fields)._size;
            }
          }
        }
        else {
          pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar1 != (CharBattleInst_o *)0x0) {
            bVar8 = CharBattleInst__HasProp(pCVar1,10,(MethodInfo *)0x0);
            if (DAT_183442937 == '\0') {
              FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Count__);
              FUN_1802b54c0(&UpgradeMgr_TypeInfo);
              DAT_183442937 = '\x01';
            }
            pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar2 != (UpgradeMgr_o *)0x0) &&
               (pSVar3 = (__this->fields).RechargingFollowers,
               pSVar3 != (System_Collections_Generic_List_float__o *)0x0)) {
              if ((0 < ((pUVar2->fields).NumFollowers - (pSVar3->fields)._size) -
                       (__this->fields)._numActiveFollowers) && (!bVar8)) {
                return true;
              }
              iVar13 = 0;
              iVar14 = 0;
              pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar12 != (BattleSaveData_o *)0x0) {
                while (pSVar4 = (pBVar12->fields).Heroes,
                      pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0) {
                  if ((pSVar4->fields)._size <= iVar14) {
                    if (!bVar8) {
                      return 0 < iVar13;
                    }
                    pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                    if ((pBVar12 != (BattleSaveData_o *)0x0) &&
                       (pSVar4 = (pBVar12->fields).Heroes,
                       pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
                      iVar14 = (pSVar4->fields)._size;
                      if (1 < iVar14) {
                        iVar14 = 1;
                      }
                      return iVar14 <= iVar13;
                    }
                    break;
                  }
                  pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                  if (((pBVar12 == (BattleSaveData_o *)0x0) ||
                      (pSVar4 = (pBVar12->fields).Heroes,
                      pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                     (pHVar11 = (HeroInst_o *)
                                System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar4,iVar14,
                                           (MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                          ), pHVar11 == (HeroInst_o *)0x0)) break;
                  bVar9 = HeroInst__IsReadyToShoot(pHVar11,(MethodInfo *)0x0);
                  iVar7 = iVar13 + 1;
                  if (!bVar9) {
                    iVar7 = iVar13;
                  }
                  iVar13 = iVar7;
                  iVar14 = iVar14 + 1;
                  pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar12 == (BattleSaveData_o *)0x0) break;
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
  uVar10 = (*pcVar6)();
  return (bool)uVar10;
}

/* ==================== BallMgr :: public float GetBounceRecencyThreshold() { } | RVA 0x592560 | VA 0x180592560 | Ghidra 函数: BallMgr$$GetBounceRecencyThreshold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BallMgr__GetBounceRecencyThreshold(BallMgr_o *__this,MethodInfo *method)

{
  return 0.5;
}

/* ==================== BallMgr :: public void DamageRandomPiece(BallObj b) { } | RVA 0x592110 | VA 0x180592110 | Ghidra 函数: BallMgr$$DamageRandomPiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr__DamageRandomPiece(BallMgr_o *__this,BallObj_o *b,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_GridPieceInst__o *pSVar2;
  GridMgr_o *__this_00;
  GridPieceObj_o *p;
  code *pcVar3;
  UnityEngine_Vector2_o hitNormal;
  bool bVar4;
  int32_t iVar5;
  GridPieceInst_o *__this_01;
  int iVar6;
  
  if (DAT_18344293d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomIdx<GridPieceInst>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    DAT_18344293d = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (pSVar2 = (pBVar1->fields).Pieces,
     pSVar2 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
    if ((pSVar2->fields)._size < 1) {
      return;
    }
    iVar5 = ListUtl__PickRandomIdx<object>
                      ((System_Collections_Generic_List_T__o *)
                       (BattleSaveData_TypeInfo->static_fields->I->fields).Pieces,
                       (System_Random_o *)0x0,
                       (MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<GridPieceInst>__);
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar1 != (BattleSaveData_o *)0x0) &&
       (pSVar2 = (pBVar1->fields).Pieces,
       pSVar2 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
      __this_01 = (GridPieceInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,iVar5,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
      iVar6 = 0;
      do {
        if (__this_01 == (GridPieceInst_o *)0x0) goto LAB_18059232f;
        bVar4 = GridPieceInst__CanBeDamaged(__this_01,(MethodInfo *)0x0);
        if (bVar4) break;
        pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_18059232f;
        iVar5 = ListUtl__PickRandomIdx<object>
                          ((System_Collections_Generic_List_T__o *)(pBVar1->fields).Pieces,
                           (System_Random_o *)0x0,
                           (MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<GridPieceInst>__);
        pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar1 == (BattleSaveData_o *)0x0) ||
           (pSVar2 = (pBVar1->fields).Pieces,
           pSVar2 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18059232f;
        __this_01 = (GridPieceInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,iVar5,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
        iVar6 = iVar6 + 1;
      } while (iVar6 < 5);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_00 = GridMgr_TypeInfo->static_fields->I;
      if (__this_01 != (GridPieceInst_o *)0x0) {
        p = (__this_01->fields).Obj;
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        if (__this_00 != (GridMgr_o *)0x0) {
          hitNormal.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          hitNormal.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          GridMgr__DamagePiece(__this_00,p,b,hitNormal,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18059232f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallMgr :: public bool DidShootRecently() { } | RVA 0x5924E0 | VA 0x1805924E0 | Ghidra 函数: BallMgr$$DidShootRecently ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallMgr__DidShootRecently(BallMgr_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_18344293e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_18344293e = '\x01';
  }
  if ((__this->fields)._curState == 1) {
    return true;
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    return (pBVar1->fields).ElapsedTime - (__this->fields).LastShootCompleteTime < 0.5;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== BallMgr :: public void .ctor() { } | RVA 0x59B970 | VA 0x18059B970 | Ghidra 函数: BallMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr___ctor(BallMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BallObj__o *pSVar1;
  System_Collections_Generic_List_float__o *__this_00;
  
  if (DAT_18344293f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
    DAT_18344293f = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).ActiveBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).ActiveBalls,pSVar1);
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).EarlyReturnedBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).EarlyReturnedBalls,pSVar1);
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).SideBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).SideBalls,pSVar1);
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields).AdultSideBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).AdultSideBalls,pSVar1);
  __this_00 = (System_Collections_Generic_List_float__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
  (__this->fields).RechargingFollowers = __this_00;
  thunk_FUN_180331db0(&(__this->fields).RechargingFollowers,__this_00);
  (__this->fields)._allowAutoChange = true;
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields)._justLaunchedBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._justLaunchedBalls,pSVar1);
  pSVar1 = (System_Collections_Generic_List_BallObj__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
  (__this->fields)._justLaunchedAltBalls = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._justLaunchedAltBalls);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BallMgr.<_RecallBalls>d__62 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BallMgr.<_RecallBalls>d__62 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BallMgr.<_RecallBalls>d__62 :: private bool MoveNext() { } | RVA 0x6C9410 | VA 0x1806C9410 | Ghidra 函数: BallMgr.<_RecallBalls>d__62$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallMgr_<_RecallBalls>d__62__MoveNext(BallMgr___RecallBalls_d__62_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_Vector2_o direction;
  undefined8 uVar7;
  BallMgr_o *__this_00;
  System_Collections_Generic_List_BallObj__o *pSVar8;
  TimeMgr_o *pTVar9;
  Player_o *__this_01;
  GridMgr_o *pGVar10;
  UnityEngine_Vector3_StaticFields *pUVar11;
  ColMgr_o *__this_02;
  CharBattleInst_o *__this_03;
  GameMgr_o *pGVar12;
  code *pcVar13;
  bool bVar14;
  undefined uVar15;
  int32_t iVar16;
  int32_t iVar17;
  BallObj_o *b;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_RaycastHit2D_o *pUVar20;
  UnityEngine_Vector2_o UVar21;
  UnityEngine_Component_o *__this_04;
  UnityEngine_GameObject_o *__this_05;
  UnityEngine_Collider2D_o *col;
  int iVar22;
  float fVar23;
  UnityEngine_Vector2_o origin;
  float fVar24;
  float fVar25;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1a8;
  float fStack_1a4;
  undefined8 uStack_198;
  float fStack_190;
  UnityEngine_Vector3_o UStack_188;
  undefined auStack_178 [16];
  undefined auStack_168 [16];
  int32_t iStack_158;
  undefined auStack_148 [32];
  int32_t iStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o aUStack_d8 [13];
  
  if (DAT_1834432a4 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834432a4 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  iStack_158 = 0;
  iVar22 = (__this->fields).__1__state;
  auStack_178 = ZEXT816(0);
  auStack_168 = ZEXT816(0);
  if (iVar22 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BallMgr_o *)0x0) goto LAB_1806c9c5c;
    BallMgr__SetBallState(__this_00,3,(MethodInfo *)0x0);
  }
  else {
    if (iVar22 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (BallMgr_o *)0x0) goto LAB_1806c9c5c;
  }
  pSVar8 = (__this_00->fields).ActiveBalls;
  if (pSVar8 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    if ((pSVar8->fields)._size < 1) {
      __this_03 = CharBattleInst_TypeInfo->static_fields->I;
      if (__this_03 != (CharBattleInst_o *)0x0) {
        iVar16 = CharBattleInst__GetTimeMode(__this_03,(MethodInfo *)0x0);
        if (iVar16 != 1) goto LAB_1806c9bc9;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar10 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar10 != (GridMgr_o *)0x0) {
          GridMgr__SetTacticsState(pGVar10,1,(MethodInfo *)0x0);
          pGVar12 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar12 != (GameMgr_o *)0x0) {
            if ((pGVar12->fields).CurState == 10) {
              pTVar9 = TimeMgr_TypeInfo->static_fields->I;
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              if (pTVar9 == (TimeMgr_o *)0x0) goto LAB_1806c9c5c;
              TimeMgr__SetGameSpeed
                        (pTVar9,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,(MethodInfo *)0x0
                        );
            }
LAB_1806c9bc9:
            BallMgr__SetBallState(__this_00,0,(MethodInfo *)0x0);
            return false;
          }
        }
      }
    }
    else {
      pTVar9 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar9 != (TimeMgr_o *)0x0) {
        fVar25 = (pTVar9->fields)._gameFixedDeltaTime;
        iVar22 = 0;
        fVar25 = fVar25 + fVar25;
        while (pSVar8 = (__this_00->fields).ActiveBalls,
              pSVar8 != (System_Collections_Generic_List_BallObj__o *)0x0) {
          if ((pSVar8->fields)._size <= iVar22) {
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
          b = (BallObj_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar8,iVar22,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BallObj>_get_Item__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar14 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar14) {
LAB_1806c9ad8:
            iVar22 = iVar22 + 1;
          }
          else {
            if ((b == (BallObj_o *)0x0) ||
               (pTVar9 = TimeMgr_TypeInfo->static_fields->I, pTVar9 == (TimeMgr_o *)0x0)) break;
            fVar24 = (b->fields).SpeedMult * (b->fields).Speed *
                     (pTVar9->fields)._gameFixedDeltaTime;
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            __this_01 = Player_TypeInfo->static_fields->I;
            if ((__this_01 == (Player_o *)0x0) ||
               (pUVar18 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
               pUVar18 == (UnityEngine_Transform_o *)0x0)) break;
            pUVar19 = UnityEngine_Transform__get_position(&UStack_118,pUVar18,(MethodInfo *)0x0);
            uVar2._0_4_ = (pUVar19->fields).x;
            uVar2._4_4_ = (pUVar19->fields).y;
            fVar23 = (pUVar19->fields).z;
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) break;
            pUVar19 = UnityEngine_Transform__get_position(&UStack_108,pUVar18,(MethodInfo *)0x0);
            fStack_1a8 = (float)uVar2;
            fStack_1a4 = (float)((ulonglong)uVar2 >> 0x20);
            uVar3._0_4_ = (pUVar19->fields).x;
            uVar3._4_4_ = (pUVar19->fields).y;
            fStack_1a8 = fStack_1a8 - (float)uVar3;
            fStack_1a4 = fStack_1a4 - (float)((ulonglong)uVar3 >> 0x20);
            fStack_190 = fVar23 - (pUVar19->fields).z;
            uStack_198 = CONCAT44(fStack_1a4,fStack_1a8);
            fVar23 = (float)FUN_180392c80(&uStack_198);
            if ((fVar23 <= fVar24) || (fVar23 < 0.5)) {
LAB_1806c9ac0:
              BallMgr__RemoveBall(__this_00,b,false,0,(MethodInfo *)0x0);
              iVar22 = iVar22 + -1;
              goto LAB_1806c9ad8;
            }
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) break;
            pUVar19 = UnityEngine_Transform__get_position(&UStack_f8,pUVar18,(MethodInfo *)0x0);
            fVar1 = (pUVar19->fields).y;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar10 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar10 == (GridMgr_o *)0x0) break;
            if (fVar1 < (pGVar10->fields).BottomBorderY) goto LAB_1806c9ac0;
            fStack_1a8 = fStack_1a8 / fVar23;
            fStack_1a4 = fStack_1a4 / fVar23;
            UVar21.fields.y = fStack_1a4;
            UVar21.fields.x = fStack_1a8;
            BallObj__SetAimDir(b,UVar21,(MethodInfo *)0x0);
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) break;
            pUVar19 = UnityEngine_Transform__get_position(&UStack_e8,pUVar18,(MethodInfo *)0x0);
            uVar4._0_4_ = (pUVar19->fields).x;
            uVar4._4_4_ = (pUVar19->fields).y;
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) break;
            pUVar19 = UnityEngine_Transform__get_position(aUStack_d8,pUVar18,(MethodInfo *)0x0);
            uVar5._0_4_ = (pUVar19->fields).x;
            uVar5._4_4_ = (pUVar19->fields).y;
            if (DAT_183441fc1 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441fc1 = '\x01';
            }
            pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
            uVar6._0_4_ = (pUVar11->upVector).fields.x;
            uVar6._4_4_ = (pUVar11->upVector).fields.y;
            fVar23 = (pUVar11->upVector).fields.y;
            fStack_1b8 = (float)uVar5;
            fStack_1b4 = (float)((ulonglong)uVar5 >> 0x20);
            direction.fields.x = (b->fields).AimDir.fields.x;
            direction.fields.y = (b->fields).AimDir.fields.y;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            iVar16 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            origin.fields.y = fStack_1b4 - fVar23 * fVar25;
            origin.fields.x = fStack_1b8 - (float)uVar6 * fVar25;
            pUVar20 = UnityEngine_Physics2D__Raycast
                                ((UnityEngine_RaycastHit2D_o *)auStack_148,origin,direction,
                                 fVar24 + fVar25,iVar16,(MethodInfo *)0x0);
            iStack_158 = (pUVar20->fields).m_Collider;
            auStack_148._0_4_ = (pUVar20->fields).m_Centroid.fields.x;
            auStack_148._4_4_ = (pUVar20->fields).m_Centroid.fields.y;
            auStack_148._8_4_ = (pUVar20->fields).m_Point.fields.x;
            auStack_148._12_4_ = (pUVar20->fields).m_Point.fields.y;
            auStack_178._0_8_ = (pUVar20->fields).m_Centroid;
            auStack_178._8_8_ = (pUVar20->fields).m_Point;
            auStack_168._0_8_ = (pUVar20->fields).m_Normal;
            auStack_168._8_4_ = (pUVar20->fields).m_Distance;
            auStack_168._12_4_ = (pUVar20->fields).m_Fraction;
            auStack_148._16_16_ = auStack_168;
            iStack_128 = iStack_158;
            bVar14 = UnityEngine_RaycastHit2D__op_Implicit
                               ((UnityEngine_RaycastHit2D_o *)auStack_148,(MethodInfo *)0x0);
            if ((bVar14) &&
               (UVar21 = UnityEngine_RaycastHit2D__get_normal__ICF3
                                   ((UnityEngine_RaycastHit2D_o *)auStack_178,(MethodInfo *)0x0),
               uVar7._0_4_ = (b->fields).AimDir.fields.x, uVar7._4_4_ = (b->fields).AimDir.fields.y,
               UVar21.fields.y * (float)((ulonglong)uVar7 >> 0x20) + UVar21.fields.x * (float)uVar7
               < 0.0)) {
              __this_04 = (UnityEngine_Component_o *)
                          UnityEngine_RaycastHit2D__get_collider
                                    ((UnityEngine_RaycastHit2D_o *)auStack_178,(MethodInfo *)0x0);
              if ((__this_04 == (UnityEngine_Component_o *)0x0) ||
                 (__this_05 = UnityEngine_Component__get_gameObject(__this_04,(MethodInfo *)0x0),
                 __this_05 == (UnityEngine_GameObject_o *)0x0)) break;
              iVar16 = UnityEngine_GameObject__get_layer(__this_05,(MethodInfo *)0x0);
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              __this_02 = ColMgr_TypeInfo->static_fields->I;
              if (__this_02 == (ColMgr_o *)0x0) break;
              iVar17 = ColMgr__GetGameLayer(__this_02,1,(MethodInfo *)0x0);
              if (iVar16 == iVar17) {
                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                }
                pGVar10 = GridMgr_TypeInfo->static_fields->I;
                col = UnityEngine_RaycastHit2D__get_collider
                                ((UnityEngine_RaycastHit2D_o *)auStack_178,(MethodInfo *)0x0);
                if (pGVar10 == (GridMgr_o *)0x0) break;
                GridMgr__DamageCollider(pGVar10,col,b,UVar21,true,(MethodInfo *)0x0);
                if (((b->fields).Inst != (HeroInst_o *)0x0) &&
                   (bVar14 = HeroInst__DoesDestroyOnHitEnemy
                                       ((b->fields).Inst,(b->fields)._isBaby,(MethodInfo *)0x0),
                   bVar14)) {
                  BallMgr__RemoveBall(__this_00,b,false,1,(MethodInfo *)0x0);
                  iVar22 = iVar22 + -1;
                }
              }
            }
            UStack_188.fields.z = 0.0;
            UStack_188.fields.y = fStack_1a4 * fVar24 + (float)((ulonglong)uVar4 >> 0x20);
            UStack_188.fields.x = fStack_1a8 * fVar24 + (float)uVar4;
            BallObj__SetPos(b,&UStack_188,(MethodInfo *)0x0);
            iVar22 = iVar22 + 1;
          }
        }
      }
    }
  }
LAB_1806c9c5c:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  uVar15 = (*pcVar13)();
  return (bool)uVar15;
}

/* ==================== BallMgr.<_RecallBalls>d__62 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BallMgr.<_RecallBalls>d__62 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6C9C70 | VA 0x1806C9C70 | Ghidra 函数: BallMgr.<_RecallBalls>d__62$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr_<_RecallBalls>d__62__System_Collections_IEnumerator_Reset
               (BallMgr___RecallBalls_d__62_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallMgr_<_RecallBalls>d__62_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallMgr.<_RecallBalls>d__62 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BallMgr.<_RunBalls>d__42 :: private bool MoveNext() { } | RVA 0x6C9CB0 | VA 0x1806C9CB0 | Ghidra 函数: BallMgr.<_RunBalls>d__42$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BallMgr_<_RunBalls>d__42__MoveNext(BallMgr___RunBalls_d__42_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BallMgr_o *__this_00;
  CharBattleInst_o *pCVar4;
  System_Collections_Generic_List_float__o *pSVar5;
  BattleSaveData_o *pBVar6;
  System_Collections_Generic_List_HeroInst__o *pSVar7;
  UpgradeMgr_o *pUVar8;
  System_Collections_Generic_List_HeroType__o *pSVar9;
  ThreadSafeRandom_o *pTVar10;
  Player_o *pPVar11;
  GameBallPreview_o *pGVar12;
  BallPreview_o *pBVar13;
  FXMgr_o *__this_01;
  PlayerCharController_array *pPVar14;
  System_Random_o *r;
  InGameUI_o *__this_02;
  TimeMgr_o *pTVar15;
  System_Collections_Generic_List_BallObj__o *pSVar16;
  InputMgr_o *__this_03;
  GameMgr_o *pGVar17;
  GridMgr_o *pGVar18;
  code *pcVar19;
  bool bVar20;
  bool bVar21;
  undefined uVar22;
  int32_t iVar23;
  uint uVar24;
  UnityEngine_Vector2_o UVar25;
  HeroInst_o *pHVar26;
  HeroInst_o *__this_04;
  HeroInfo_o *inf;
  HeroStatData_o *pHVar27;
  UnityEngine_Vector2_o UVar28;
  UnityEngine_Vector3_o *pUVar29;
  HeroInst_o *pHVar30;
  PartSys_o *__this_05;
  UnityEngine_Transform_o *pUVar31;
  PassiveInst_o *pPVar32;
  BallObj_o *pBVar33;
  UnityEngine_Component_o *pUVar34;
  UnityEngine_GameObject_o *pUVar35;
  int64_t iVar36;
  longlong *plVar37;
  System_String_o *pSVar38;
  BallObj_o *pBVar39;
  int32_t iVar40;
  int iVar41;
  uint uVar42;
  System_String_o *pSVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  UnityEngine_Vector2_o aimDir;
  UnityEngine_Vector2_o from;
  UnityEngine_Vector2_o from_00;
  undefined8 uVar48;
  float fStackX_18;
  float fStackX_1c;
  BallObj_o *pBStackX_20;
  UnityEngine_Vector2_Fields UStack_228;
  UnityEngine_Vector3_o UStack_218;
  undefined8 uStack_208;
  UnityEngine_Vector3_o UStack_1f8;
  UnityEngine_Vector3_o UStack_1e8;
  UnityEngine_Vector3_o UStack_1d8;
  UnityEngine_Vector3_o UStack_1c8;
  UnityEngine_Vector3_o UStack_1b8;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_Vector3_o UStack_198;
  UnityEngine_Vector3_o UStack_188;
  UnityEngine_Vector3_o UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [12];
  
  if (DAT_1834432a5 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5317);
    DAT_1834432a5 = '\x01';
  }
  iVar41 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  pSVar43 = (System_String_o *)0x0;
  UStack_228.x = 0.0;
  UStack_228.y = 0.0;
  if (iVar41 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._curTime_5__2 = 0.0;
    (__this->fields)._nextLaunchTime_5__3 = 0.0;
    if (__this_00 == (BallMgr_o *)0x0) goto LAB_1806cbf64;
    BallMgr__SetBallState(__this_00,1,(MethodInfo *)0x0);
    (__this->fields)._ballIdx_5__4 = 0;
    (__this->fields)._followerIdx_5__5 = 0;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar6->fields).Heroes,
       pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1806cbf64;
    (__this->fields)._maxBallIdx_5__6 = (pSVar7->fields)._size;
    pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
    (__this->fields)._maxFollowerIdx_5__7 = (pUVar8->fields).NumFollowers;
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    bVar21 = CharBattleInst__HasProp(pCVar4,0xb,(MethodInfo *)0x0);
    if (bVar21) {
      pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
      bVar21 = CharBattleInst__HasProp(pCVar4,6,(MethodInfo *)0x0);
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (bVar21) {
        if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
        iVar40 = (pUVar8->fields).NumMultiHeroes;
      }
      else {
        if (((pUVar8 == (UpgradeMgr_o *)0x0) ||
            (pSVar16 = (__this_00->fields).ActiveBalls,
            pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0)) ||
           (pSVar5 = (__this_00->fields).RechargingFollowers,
           pSVar5 == (System_Collections_Generic_List_float__o *)0x0)) goto LAB_1806cbf64;
        iVar40 = ((pUVar8->fields).NumMultiHeroes - (pSVar5->fields)._size) -
                 (pSVar16->fields)._size;
      }
      (__this->fields)._maxBallIdx_5__6 = iVar40;
      (__this->fields)._maxFollowerIdx_5__7 = 0;
    }
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    bVar21 = CharBattleInst__HasProp(pCVar4,0xf,(MethodInfo *)0x0);
    if (bVar21) {
LAB_1806ca04c:
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if (pPVar11 == (Player_o *)0x0) goto LAB_1806cbf64;
      pUVar29 = Player__GetMouseWorldPos(&UStack_1f8,pPVar11,(MethodInfo *)0x0);
      fVar47 = (pUVar29->fields).y;
      fVar44 = (pUVar29->fields).z;
      (__this_00->fields)._lobTgtPos.fields.x = (pUVar29->fields).x;
      (__this_00->fields)._lobTgtPos.fields.y = fVar47;
      (__this_00->fields)._lobTgtPos.fields.z = fVar44;
    }
    else {
      pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
      bVar21 = CharBattleInst__HasProp(pCVar4,0x18,(MethodInfo *)0x0);
      if (bVar21) goto LAB_1806ca04c;
    }
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    iVar40 = CharBattleInst__GetAimMode(pCVar4,(MethodInfo *)0x0);
    if (iVar40 == 2) {
      pGVar12 = GameBallPreview_TypeInfo->static_fields->I;
      if ((pGVar12 == (GameBallPreview_o *)0x0) ||
         (pBVar13 = (pGVar12->fields).AltPreview, pBVar13 == (BallPreview_o *)0x0))
      goto LAB_1806cbf64;
      fVar44 = (pBVar13->fields)._aimDir.fields.x;
      (__this_00->fields)._altAimDir.fields.y = (pBVar13->fields)._aimDir.fields.y;
      (__this_00->fields)._altAimDir.fields.x = fVar44;
    }
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    bVar21 = CharBattleInst__HasProp(pCVar4,0x1a,(MethodInfo *)0x0);
    if (bVar21) {
      (__this->fields)._maxBallIdx_5__6 = 1;
    }
  }
  else {
    if (iVar41 != 1) {
      if (iVar41 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
LAB_1806cbb19:
      if ((__this_00 == (BallMgr_o *)0x0) ||
         (pSVar16 = (__this_00->fields).ActiveBalls,
         pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1806cbf64;
      if ((pSVar16->fields)._size < 1) {
        pSVar16 = (__this_00->fields).SideBalls;
        if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
        if ((pSVar16->fields)._size < 1) {
LAB_1806cbf15:
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar18 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar18 != (GridMgr_o *)0x0) {
            GridMgr__SetTacticsState(pGVar18,1,(MethodInfo *)0x0);
LAB_1806cbf50:
            BallMgr__SetBallState(__this_00,0,(MethodInfo *)0x0);
            return false;
          }
          goto LAB_1806cbf64;
        }
      }
      bVar21 = true;
      pSVar38 = pSVar43;
      while( true ) {
        iVar41 = (int)pSVar38;
        pSVar16 = (__this_00->fields).ActiveBalls;
        if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
        pSVar38 = pSVar43;
        if ((pSVar16->fields)._size <= iVar41) goto LAB_1806cbc83;
        pUVar34 = (UnityEngine_Component_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BallObj>_get_Item__);
        if ((pUVar34 == (UnityEngine_Component_o *)0x0) ||
           (pUVar35 = UnityEngine_Component__get_gameObject(pUVar34,(MethodInfo *)0x0),
           pUVar35 == (UnityEngine_GameObject_o *)0x0)) break;
        bVar20 = UnityEngine_GameObject__get_activeSelf(pUVar35,(MethodInfo *)0x0);
        pSVar16 = (__this_00->fields).ActiveBalls;
        if (bVar20) {
          if ((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
             (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<BallObj>_get_Item__),
             iVar36 == 0)) break;
          if (*(int *)(iVar36 + 0x28) == 2) goto LAB_1806cbc74;
          bVar21 = false;
          pSVar38 = (System_String_o *)(ulonglong)(iVar41 + 1);
        }
        else {
          if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
          plVar37 = (longlong *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<BallObj>_get_Item__);
          if (plVar37 != (longlong *)0x0) {
            pSVar38 = (System_String_o *)
                      (**(code **)(*plVar37 + 0x168))(plVar37,*(undefined8 *)(*plVar37 + 0x170));
          }
          pSVar38 = System_String__Concat(pSVar38,StringLiteral_5317,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar38,(MethodInfo *)0x0);
          pSVar16 = (__this_00->fields).ActiveBalls;
          if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)pSVar16,iVar41,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
          iVar41 = iVar41 + -1;
LAB_1806cbc74:
          pSVar38 = (System_String_o *)(ulonglong)(iVar41 + 1);
        }
      }
      goto LAB_1806cbf64;
    }
    (__this->fields).__1__state = -1;
  }
LAB_1806ca170:
  if (((__this->fields)._maxBallIdx_5__6 <= (__this->fields)._ballIdx_5__4) &&
     ((__this->fields)._maxFollowerIdx_5__7 <= (__this->fields)._followerIdx_5__5)) {
LAB_1806cb68c:
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    bVar21 = CharBattleInst__HasProp(pCVar4,10,(MethodInfo *)0x0);
    if (!bVar21) goto LAB_1806cb966;
    if ((__this_00 == (BallMgr_o *)0x0) ||
       (pSVar16 = (__this_00->fields)._justLaunchedBalls,
       pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1806cbf64;
    if ((pSVar16->fields)._size < 2) goto LAB_1806cb966;
    fVar44 = ((float)(pSVar16->fields)._size * 3.141593) / 24.0;
    if (1.256637 <= fVar44) {
      fVar44 = 1.256637;
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar11 = Player_TypeInfo->static_fields->I;
    if (pPVar11 == (Player_o *)0x0) goto LAB_1806cbf64;
    UStack_218.fields.x = (pPVar11->fields)._mousePos.fields.x;
    UStack_218.fields.y = (pPVar11->fields)._mousePos.fields.y;
    UStack_218.fields.z = (pPVar11->fields)._mousePos.fields.z;
    UVar25 = BallMgr__MousePosToAimDir(__this_00,&UStack_218,0,(MethodInfo *)0x0);
    fVar47 = BallMgr__AimDirToTheta(__this_00,UVar25,(MethodInfo *)0x0);
    uVar42 = 1;
    goto LAB_1806cb774;
  }
  if (__this_00 == (BallMgr_o *)0x0) goto LAB_1806cbf64;
  if ((__this_00->fields)._isShootInterrupted != false) goto LAB_1806cb68c;
  if ((__this->fields)._curTime_5__2 < (__this->fields)._nextLaunchTime_5__3) goto LAB_1806cb51a;
  pBStackX_20 = (BallObj_o *)0x0;
  UVar25 = BallMgr__GetCurAimDir(__this_00,(MethodInfo *)0x0);
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
  bVar21 = CharBattleInst__HasProp(pCVar4,0xb,(MethodInfo *)0x0);
  fStackX_18 = UVar25.fields.x;
  fVar47 = fStackX_18;
  fStackX_1c = UVar25.fields.y;
  fVar44 = fStackX_1c;
  if (bVar21) {
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar6->fields).Heroes,
       pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1806cbf64;
    pHVar26 = (HeroInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar7,
                         (__this_00->fields)._curBallIdx,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    pBStackX_20 = BallMgr__CreateBall(__this_00,pHVar26,false,UVar25,0,(MethodInfo *)0x0);
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar6->fields).Heroes,
       pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1806cbf64;
    iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar7,
                        (__this_00->fields)._curBallIdx,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 == (BattleSaveData_o *)0x0) || (iVar36 == 0)) goto LAB_1806cbf64;
    *(float *)(iVar36 + 0x28) = (pBVar6->fields).ElapsedTime;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (((pSVar7 = (pBVar6->fields).Heroes,
         pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0 ||
         (pHVar26 = (HeroInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar7,
                               (__this_00->fields)._curBallIdx,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<HeroInst>_get_Item__),
         pHVar26 == (HeroInst_o *)0x0)) ||
        (pHVar27 = HeroInst__GetStatData(pHVar26,(MethodInfo *)0x0),
        pHVar27 == (HeroStatData_o *)0x0)))) goto LAB_1806cbf64;
    piVar1 = &(pHVar27->fields).NumLaunches;
    *piVar1 = *piVar1 + 1;
    pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
    iVar40 = UpgradeMgr__GetMiscBonus(pUVar8,9,(MethodInfo *)0x0);
    if (0 < iVar40) {
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
      pPVar32 = UpgradeMgr__GetPassive(pUVar8,0x50,(MethodInfo *)0x0);
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if (pPVar11 == (Player_o *)0x0) goto LAB_1806cbf64;
      pUVar29 = Player__GetAimStartPos(&UStack_138,pPVar11,0,(MethodInfo *)0x0);
      uVar3._0_4_ = (pUVar29->fields).x;
      uVar3._4_4_ = (pUVar29->fields).y;
      fVar46 = (pUVar29->fields).z;
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
      iVar23 = UpgradeMgr__GetMiscBonus(pUVar8,10,(MethodInfo *)0x0);
      UStack_1e8.fields._0_8_ = uVar3;
      UStack_1e8.fields.z = fVar46;
      BallMgr__LaunchRandomBabiesPassive
                (__this_00,pPVar32,&UStack_1e8,iVar40,iVar23,9999.0,9999.0,(MethodInfo *)0x0);
    }
    pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
    iVar40 = UpgradeMgr__GetMiscBonus(pUVar8,0x12,(MethodInfo *)0x0);
    if (0 < iVar40) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar18 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar18 == (GridMgr_o *)0x0) goto LAB_1806cbf64;
      pTVar10 = (pGVar18->fields).MiscRndThreadSafe;
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar8 == (UpgradeMgr_o *)0x0) ||
         (iVar23 = UpgradeMgr__GetMiscBonus(pUVar8,0x13,(MethodInfo *)0x0),
         pTVar10 == (ThreadSafeRandom_o *)0x0)) goto LAB_1806cbf64;
      iVar40 = ThreadSafeRandom__RandomRange(pTVar10,iVar40,iVar23 + 1,(MethodInfo *)0x0);
      pGVar18 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar18 == (GridMgr_o *)0x0) ||
         ((pUVar8 = UpgradeMgr_TypeInfo->static_fields->I, pUVar8 == (UpgradeMgr_o *)0x0 ||
          (pTVar10 = (pGVar18->fields).MiscRndThreadSafe, pTVar10 == (ThreadSafeRandom_o *)0x0))))
      goto LAB_1806cbf64;
      iVar23 = ThreadSafeRandom__RandomRange
                         (pTVar10,(pUVar8->fields).MinCornucopiaBabies,
                          (pUVar8->fields).MaxCornucopiaBabies + 1,(MethodInfo *)0x0);
      if (0 < iVar40 + iVar23) {
        pSVar38 = pSVar43;
        if (pBStackX_20 == (BallObj_o *)0x0) goto LAB_1806cbf64;
        do {
          UVar28.fields.x = (pBStackX_20->fields).AimDir.fields.x;
          UVar28.fields.y = (pBStackX_20->fields).AimDir.fields.y;
          fVar46 = UnityEngine_Random__Range(-30.0,30.0,(MethodInfo *)0x0);
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UVar28 = Mathk__Rotate(UVar28,fVar46,(MethodInfo *)0x0);
          fStackX_1c = UVar28.fields.y;
          fStackX_18 = UVar28.fields.x;
          UStack_228.x = fStackX_18;
          if ((float)((uint)fStackX_1c & 0x7fffffff) < 0.125) {
            if (fStackX_1c < 0.0) {
              fVar46 = -1.0;
            }
            else {
              fVar46 = 1.0;
            }
            fVar45 = UnityEngine_Random__Range(0.1,0.15,(MethodInfo *)0x0);
            UStack_228.y = fVar45 * fVar46;
            UVar28 = UnityEngine_Vector2__get_normalized
                               ((UnityEngine_Vector2_o)&UStack_228,(MethodInfo *)0x0);
            fStackX_18 = UVar28.fields.x;
            fStackX_1c = UVar28.fields.y;
          }
          pSVar16 = (__this_00->fields).SideBalls;
          if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
          if ((pSVar16->fields)._size < 1000) {
            pHVar26 = (pBStackX_20->fields).Inst;
            pUVar31 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pBStackX_20,(MethodInfo *)0x0);
            if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806cbf64;
            pUVar29 = UnityEngine_Transform__get_position(&UStack_128,pUVar31,(MethodInfo *)0x0);
            UStack_1d8.fields.x = (pUVar29->fields).x;
            UStack_1d8.fields.y = (pUVar29->fields).y;
            UStack_1d8.fields.z = (pUVar29->fields).z;
            UStack_228.y = fStackX_1c;
            UStack_228.x = fStackX_18;
            pBVar39 = BallMgr__CreateSideBall
                                (__this_00,pHVar26,&UStack_1d8,(UnityEngine_Vector2_o)UStack_228,2,
                                 (MethodInfo *)0x0);
            pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar8 == (UpgradeMgr_o *)0x0) ||
               (pPVar32 = UpgradeMgr__GetPassive(pUVar8,0x66,(MethodInfo *)0x0),
               pBVar39 == (BallObj_o *)0x0)) goto LAB_1806cbf64;
            (pBVar39->fields).PassiveSrc = pPVar32;
            thunk_FUN_180331db0(&(pBVar39->fields).PassiveSrc,pPVar32);
            (pBVar39->fields).ParentInst = (pBStackX_20->fields).ParentInst;
            thunk_FUN_180331db0(&(pBVar39->fields).ParentInst);
          }
          uVar42 = (int)pSVar38 + 1;
          pSVar38 = (System_String_o *)(ulonglong)uVar42;
        } while ((int)uVar42 < iVar40 + iVar23);
      }
    }
    piVar1 = &(__this->fields)._ballIdx_5__4;
    *piVar1 = *piVar1 + 1;
  }
  else {
    pSVar5 = (__this_00->fields).RechargingFollowers;
    if (pSVar5 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_1806cbf64;
    iVar40 = (__this_00->fields)._numActiveFollowers + (pSVar5->fields)._size;
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    bVar21 = CharBattleInst__HasProp(pCVar4,6,(MethodInfo *)0x0);
    if (bVar21) {
      iVar40 = (__this->fields)._followerIdx_5__5;
    }
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar6->fields).Heroes,
       pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1806cbf64;
    if ((__this->fields)._ballIdx_5__4 < (pSVar7->fields)._size) {
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar6 == (BattleSaveData_o *)0x0) ||
          (pSVar7 = (pBVar6->fields).Heroes,
          pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
         (pHVar26 = (HeroInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar7,
                               (__this->fields)._ballIdx_5__4,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<HeroInst>_get_Item__),
         pHVar26 == (HeroInst_o *)0x0)) goto LAB_1806cbf64;
      if ((__this->fields)._followerIdx_5__5 < (pHVar26->fields).FollowerOrder) {
        pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
        if (iVar40 < (pUVar8->fields).NumFollowers) {
          pBStackX_20 = BallMgr__CreateBall(__this_00,(HeroInst_o *)0x0,true,UVar25,0,
                                            (MethodInfo *)0x0);
          pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1806cbf64;
          piVar1 = &(pBVar6->fields).BabyNumLaunched;
          *piVar1 = *piVar1 + 1;
        }
        piVar1 = &(__this->fields)._followerIdx_5__5;
        *piVar1 = *piVar1 + 1;
      }
      else {
        bVar21 = HeroInst__IsReadyToShoot(pHVar26,(MethodInfo *)0x0);
        if (bVar21) {
          pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
          bVar21 = CharBattleInst__HasProp(pCVar4,0x1a,(MethodInfo *)0x0);
          if (bVar21) {
            bVar21 = BallMgr__IsReadyToShoot(__this_00,(MethodInfo *)0x0);
            if (bVar21) {
              pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
              if ((pBVar6 == (BattleSaveData_o *)0x0) ||
                 (pSVar7 = (pBVar6->fields).Heroes,
                 pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1806cbf64;
              pHVar30 = (HeroInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar7,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<HeroInst>_get_Item__);
              __this_04 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
              HeroInst___ctor(__this_04,pHVar30,true,(MethodInfo *)0x0);
              pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
              if ((pBVar6 == (BattleSaveData_o *)0x0) ||
                 (pSVar7 = (pBVar6->fields).Heroes,
                 pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto LAB_1806cbf64;
              if (1 < (pSVar7->fields)._size) {
                iVar41 = 1;
                while( true ) {
                  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                  if ((pBVar6 == (BattleSaveData_o *)0x0) ||
                     (pSVar7 = (pBVar6->fields).Heroes,
                     pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0))
                  goto LAB_1806cbf64;
                  if ((pSVar7->fields)._size <= iVar41) break;
                  if (__this_04 == (HeroInst_o *)0x0) goto LAB_1806cbf64;
                  pSVar9 = (__this_04->fields).super.CombinedHeroes;
                  iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)
                                      (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,
                                      iVar41,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                     );
                  if ((iVar36 == 0) ||
                     (pSVar9 == (System_Collections_Generic_List_HeroType__o *)0x0))
                  goto LAB_1806cbf64;
                  FUN_1800039a0(pSVar9,*(undefined4 *)(iVar36 + 0x20),
                                Method_System_Collections_Generic_List<HeroType>_Add__);
                  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                  if ((pBVar6 == (BattleSaveData_o *)0x0) ||
                     ((pSVar7 = (pBVar6->fields).Heroes,
                      pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0 ||
                      (plVar37 = (longlong *)
                                 System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar7,iVar41
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                           ), plVar37 == (longlong *)0x0)))) goto LAB_1806cbf64;
                  inf = (HeroInfo_o *)
                        (**(code **)(*plVar37 + 0x178))(plVar37,*(undefined8 *)(*plVar37 + 0x180));
                  HeroInst__PopulateArrays(__this_04,inf,(MethodInfo *)0x0);
                  iVar41 = iVar41 + 1;
                }
              }
              pBStackX_20 = BallMgr__CreateBall(__this_00,__this_04,false,UVar25,0,(MethodInfo *)0x0
                                               );
              pSVar38 = pSVar43;
              while( true ) {
                pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar6 == (BattleSaveData_o *)0x0) ||
                   (pSVar7 = (pBVar6->fields).Heroes,
                   pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0))
                goto LAB_1806cbf64;
                iVar41 = (int)pSVar38;
                if ((pSVar7->fields)._size <= iVar41) break;
                iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)
                                    (BattleSaveData_TypeInfo->static_fields->I->fields).Heroes,
                                    iVar41,(MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                   );
                pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar6 == (BattleSaveData_o *)0x0) || (iVar36 == 0)) goto LAB_1806cbf64;
                pSVar38 = (System_String_o *)(ulonglong)(iVar41 + 1);
                *(float *)(iVar36 + 0x28) = (pBVar6->fields).ElapsedTime;
              }
              (__this_00->fields).AllInOneBall = pBStackX_20;
              thunk_FUN_180331db0(&(__this_00->fields).AllInOneBall);
            }
          }
          else {
            pBStackX_20 = BallMgr__CreateBall(__this_00,pHVar26,false,UVar25,0,(MethodInfo *)0x0);
          }
          pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1806cbf64;
          (pHVar26->fields).LastLaunchTime = (pBVar6->fields).ElapsedTime;
          pHVar27 = HeroInst__GetStatData(pHVar26,(MethodInfo *)0x0);
          if (pHVar27 == (HeroStatData_o *)0x0) goto LAB_1806cbf64;
          piVar1 = &(pHVar27->fields).NumLaunches;
          *piVar1 = *piVar1 + 1;
        }
        piVar1 = &(__this->fields)._ballIdx_5__4;
        *piVar1 = *piVar1 + 1;
      }
    }
    else {
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
      if (iVar40 < (pUVar8->fields).NumFollowers) {
        pBStackX_20 = BallMgr__CreateBall(__this_00,(HeroInst_o *)0x0,true,UVar25,0,
                                          (MethodInfo *)0x0);
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1806cbf64;
        piVar1 = &(pBVar6->fields).BabyNumLaunched;
        *piVar1 = *piVar1 + 1;
      }
      piVar1 = &(__this->fields)._followerIdx_5__5;
      *piVar1 = *piVar1 + 1;
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar21 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pBStackX_20,(UnityEngine_Object_o *)0x0,
                      (MethodInfo *)0x0);
  if (!bVar21) goto LAB_1806cb51a;
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar11 = Player_TypeInfo->static_fields->I;
  if (pPVar11 == (Player_o *)0x0) goto LAB_1806cbf64;
  Player__RunBallKnockback(pPVar11,UVar25,(MethodInfo *)0x0);
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
  bVar21 = CharBattleInst__HasProp(pCVar4,2,(MethodInfo *)0x0);
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
  iVar40 = CharBattleInst__GetAimMode(pCVar4,(MethodInfo *)0x0);
  if (bVar21) {
    fVar46 = (float)((uint)fVar47 ^ 0x80000000);
LAB_1806cad3b:
    pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
    fStackX_1c = fVar44;
    if (0.0 < (pUVar8->fields).AimScatter) {
      UVar25.fields = (UnityEngine_Vector2_Fields)FUN_1803a7b30(0);
      from_00.fields.y = fVar44;
      from_00.fields.x = fVar46;
      fVar44 = UnityEngine_Vector2__SignedAngle(from_00,UVar25,(MethodInfo *)0x0);
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
      fVar46 = (pUVar8->fields).AimScatter;
      fVar45 = UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
      UVar25 = BallMgr__ThetaToAimDir
                         (__this_00,
                          fVar45 * fVar46 + (float)((uint)fVar44 ^ 0x80000000) * 0.01745329,
                          (MethodInfo *)0x0);
      fVar46 = UVar25.fields.x;
      fStackX_1c = UVar25.fields.y;
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar11 = Player_TypeInfo->static_fields->I;
    if (pPVar11 == (Player_o *)0x0) goto LAB_1806cbf64;
    pUVar29 = Player__GetAimStartPos(&UStack_118,pPVar11,1,(MethodInfo *)0x0);
    uVar48._0_4_ = (pUVar29->fields).x;
    uVar48._4_4_ = (pUVar29->fields).y;
    fVar44 = (pUVar29->fields).z;
    if (iVar40 == 2) {
      fVar44 = (pUVar29->fields).z + 0.0;
      fVar45 = SUB84(uVar48,4);
      uVar48._0_4_ = fVar46 * 0.4 + (float)uVar48;
      uVar48._4_4_ = fStackX_1c * 0.4 + fVar45;
    }
    if (pBStackX_20 == (BallObj_o *)0x0) goto LAB_1806cbf64;
    if ((pBStackX_20->fields).Inst == (HeroInst_o *)0x0) {
      aimDir.fields.y = fStackX_1c;
      aimDir.fields.x = fVar46;
      UStack_1c8.fields._0_8_ = uVar48;
      UStack_1c8.fields.z = fVar44;
      pBVar39 = BallMgr__CreateSideBall
                          (__this_00,(HeroInst_o *)0x0,&UStack_1c8,aimDir,0,(MethodInfo *)0x0);
    }
    else {
      pHVar26 = (pBStackX_20->fields).Inst;
      pHVar30 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
      HeroInst___ctor(pHVar30,pHVar26,false,(MethodInfo *)0x0);
      UVar25.fields.y = fStackX_1c;
      UVar25.fields.x = fVar46;
      UStack_1b8.fields._0_8_ = uVar48;
      UStack_1b8.fields.z = fVar44;
      pBVar39 = BallMgr__CreateAdultSideBall
                          (__this_00,pHVar26,pHVar30,&UStack_1b8,UVar25,0,(MethodInfo *)0x0);
    }
    if (pBVar39 == (BallObj_o *)0x0) goto LAB_1806cbf64;
    (pBVar39->fields).ShooterCharIdx = 1;
    if (iVar40 == 0) {
      __this_01 = FXMgr_TypeInfo->static_fields->I;
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if ((pPVar11 == (Player_o *)0x0) ||
         (pPVar14 = (pPVar11->fields).CharControllers, pPVar14 == (PlayerCharController_array *)0x0)
         ) goto LAB_1806cbf64;
      if (*(uint *)&pPVar14->max_length < 2) {
        FUN_1802b5700();
        pcVar19 = (code *)swi(3);
        uVar22 = (*pcVar19)();
        return (bool)uVar22;
      }
      if (((pPVar14->m_Items[1] == (PlayerCharController_o *)0x0) ||
          (pUVar31 = (pPVar14->m_Items[1]->fields).ShootXfm,
          pUVar31 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar29 = UnityEngine_Transform__get_position(&UStack_108,pUVar31,(MethodInfo *)0x0),
         __this_01 == (FXMgr_o *)0x0)) goto LAB_1806cbf64;
      UStack_1a8.fields.x = (pUVar29->fields).x;
      UStack_1a8.fields.y = (pUVar29->fields).y;
      UStack_1a8.fields.z = (pUVar29->fields).z;
      __this_05 = FXMgr__CreatePartSys(__this_01,0x17,&UStack_1a8,(MethodInfo *)0x0);
      if (__this_05 == (PartSys_o *)0x0) goto LAB_1806cbf64;
      pUVar31 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_05,(MethodInfo *)0x0);
      UVar25.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
      from.fields.y = fStackX_1c;
      from.fields.x = fVar46;
      fVar46 = UnityEngine_Vector2__SignedAngle(from,UVar25,(MethodInfo *)0x0);
      if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto LAB_1806cbf64;
      UStack_198.fields.x = 0.0;
      UStack_198.fields.y = 0.0;
      UStack_198.fields.z = (float)((uint)fVar46 ^ 0x80000000);
      UnityEngine_Transform__set_localEulerAngles(pUVar31,&UStack_198,(MethodInfo *)0x0);
    }
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    bVar21 = CharBattleInst__HasProp(pCVar4,0xf,(MethodInfo *)0x0);
    if (bVar21) {
      pUVar29 = &UStack_178;
      iVar40 = 0xf;
      UStack_178.fields._0_8_ = uVar48;
      UStack_178.fields.z = fVar44;
LAB_1806cb0c5:
      BallMgr__RunSpecialBallState(__this_00,iVar40,pBVar39,pUVar29,(MethodInfo *)0x0);
    }
    else {
      pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
      bVar21 = CharBattleInst__HasProp(pCVar4,0x18,(MethodInfo *)0x0);
      if (bVar21) {
        pUVar29 = &UStack_188;
        iVar40 = 0x18;
        UStack_188.fields._0_8_ = uVar48;
        UStack_188.fields.z = fVar44;
        goto LAB_1806cb0c5;
      }
    }
    pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
    if (0 < (pUVar8->fields).MaxCornucopiaBabies) {
      pPVar32 = UpgradeMgr__GetPassive(UpgradeMgr_TypeInfo->static_fields->I,0x38,(MethodInfo *)0x0)
      ;
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if (pPVar11 == (Player_o *)0x0) goto LAB_1806cbf64;
      pUVar29 = Player__GetAimStartPos(&UStack_f8,pPVar11,1,(MethodInfo *)0x0);
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
      UStack_168.fields.x = (pUVar29->fields).x;
      UStack_168.fields.y = (pUVar29->fields).y;
      UStack_168.fields.z = (pUVar29->fields).z;
      BallMgr__LaunchRandomBabiesPassive
                (__this_00,pPVar32,&UStack_168,(pUVar8->fields).MinCornucopiaBabies,
                 (pUVar8->fields).MaxCornucopiaBabies,9999.0,9999.0,(MethodInfo *)0x0);
    }
    if (0.0 < fVar47) {
      pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
      fVar44 = UpgradeMgr__GetMiscBonus(pUVar8,2,(MethodInfo *)0x0);
      if (0.0 < fVar44) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar18 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar18 == (GridMgr_o *)0x0) goto LAB_1806cbf64;
        r = (pGVar18->fields).MiscRnd;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar47 = Mathk__RandomValue(r,(MethodInfo *)0x0);
        if (fVar47 < fVar44) {
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar11 = Player_TypeInfo->static_fields->I;
          if ((pPVar11 == (Player_o *)0x0) ||
             (pUVar31 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0),
             pUVar31 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806cbf64;
          pUVar29 = UnityEngine_Transform__get_position(aUStack_e8,pUVar31,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar29->fields).x;
          uVar2._4_4_ = (pUVar29->fields).y;
          fVar44 = (pUVar29->fields).z;
          uStack_208._0_4_ = (float)uVar2;
          uStack_208._4_4_ = (float)((ulonglong)uVar2 >> 0x20) + 0.5;
          pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
          pPVar32 = UpgradeMgr__GetPassive(pUVar8,99,(MethodInfo *)0x0);
          uVar3 = uStack_208;
          if (pPVar32 == (PassiveInst_o *)0x0) {
            UVar25.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
            uVar3 = uStack_208;
            UStack_158.fields.x = (float)uStack_208;
            UStack_158.fields.y = uStack_208._4_4_;
            UStack_158.fields.z = fVar44;
            pBVar33 = BallMgr__CreateSideBall
                                (__this_00,(HeroInst_o *)0x0,&UStack_158,UVar25,2,(MethodInfo *)0x0)
            ;
            pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar8 == (UpgradeMgr_o *)0x0) ||
               (pPVar32 = UpgradeMgr__GetPassive(pUVar8,0x4c,(MethodInfo *)0x0),
               pBVar33 == (BallObj_o *)0x0)) goto LAB_1806cbf64;
            (pBVar33->fields).PassiveSrc = pPVar32;
            thunk_FUN_180331db0(&(pBVar33->fields).PassiveSrc,pPVar32);
          }
          else {
            UStack_148.fields.x = (float)uStack_208;
            UStack_148.fields.y = uStack_208._4_4_;
            UStack_148.fields.z = fVar44;
            BallMgr__LaunchRandomBabiesPassive
                      (__this_00,pPVar32,&UStack_148,1,1,9999.0,9999.0,(MethodInfo *)0x0);
          }
          pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
          if (0 < (pUVar8->fields).MaxCornucopiaBabies) {
            pPVar32 = UpgradeMgr__GetPassive(pUVar8,0x38,(MethodInfo *)0x0);
            pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
            UStack_218.fields._0_8_ = uVar3;
            UStack_218.fields.z = fVar44;
            BallMgr__LaunchRandomBabiesPassive
                      (__this_00,pPVar32,&UStack_218,(pUVar8->fields).MinCornucopiaBabies,
                       (pUVar8->fields).MaxCornucopiaBabies,9999.0,9999.0,(MethodInfo *)0x0);
          }
        }
      }
    }
    pSVar16 = (__this_00->fields)._justLaunchedAltBalls;
    if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
    FUN_180001f30(pSVar16,pBVar39);
  }
  else if (iVar40 == 2) {
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
    iVar23 = CharBattleInst__GetTimeMode(pCVar4,(MethodInfo *)0x0);
    if (iVar23 == 1) {
      fVar46 = (__this_00->fields)._altAimDir.fields.x;
      fVar44 = (__this_00->fields)._altAimDir.fields.y;
      goto LAB_1806cad3b;
    }
    pGVar12 = GameBallPreview_TypeInfo->static_fields->I;
    if ((pGVar12 == (GameBallPreview_o *)0x0) ||
       (pBVar13 = (pGVar12->fields).AltPreview, pBVar13 == (BallPreview_o *)0x0))
    goto LAB_1806cbf64;
    fVar46 = (pBVar13->fields)._aimDir.fields.x;
    fVar44 = (pBVar13->fields)._aimDir.fields.y;
    goto LAB_1806cad3b;
  }
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
  bVar21 = CharBattleInst__HasProp(pCVar4,10,(MethodInfo *)0x0);
  if (!bVar21) {
    pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1806cbf64;
    (__this->fields)._nextLaunchTime_5__3 =
         1.0 / (pUVar8->fields).FireRate + (__this->fields)._nextLaunchTime_5__3;
  }
  pSVar16 = (__this_00->fields)._justLaunchedBalls;
  if ((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
     (FUN_180001f30(pSVar16,pBStackX_20,Method_System_Collections_Generic_List<BallObj>_Add__),
     (__this_00->fields).ActiveBalls == (System_Collections_Generic_List_BallObj__o *)0x0))
  goto LAB_1806cbf64;
  FUN_180001f30();
  __this_02 = InGameUI_TypeInfo->static_fields->I;
  if (__this_02 == (InGameUI_o *)0x0) goto LAB_1806cbf64;
  InGameUI__RefreshAmmoDisplay(__this_02,(MethodInfo *)0x0);
LAB_1806cb51a:
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 == (CharBattleInst_o *)0x0) goto LAB_1806cbf64;
  bVar21 = CharBattleInst__HasProp(pCVar4,10,(MethodInfo *)0x0);
  if (!bVar21) goto LAB_1806cb551;
  goto LAB_1806ca170;
LAB_1806cb774:
  pSVar16 = (__this_00->fields)._justLaunchedBalls;
  if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
  if ((pSVar16->fields)._size <= (int)uVar42) {
    pSVar16 = (__this_00->fields)._justLaunchedAltBalls;
    if (pSVar16 != (System_Collections_Generic_List_BallObj__o *)0x0) {
      if ((pSVar16->fields)._size < 1) goto LAB_1806cb966;
      fVar47 = BallMgr__AimDirToTheta
                         (__this_00,(UnityEngine_Vector2_o)(__this_00->fields)._altAimDir.fields,
                          (MethodInfo *)0x0);
      uVar42 = 1;
      goto LAB_1806cb891;
    }
    goto LAB_1806cbf64;
  }
  uVar24 = uVar42 & 0x80000001;
  if ((int)uVar24 < 0) {
    uVar24 = (uVar24 - 1 | 0xfffffffe) + 1;
  }
  UVar25 = BallMgr__ThetaToAimDir
                     (__this_00,
                      ((float)((int)(uVar42 + 1) / 2) /
                      ((float)((((__this_00->fields)._justLaunchedBalls)->fields)._size + -1) * 0.5)
                      ) * fVar44 * (float)(uVar24 * 2 + -1) + fVar47,(MethodInfo *)0x0);
  pSVar16 = (__this_00->fields)._justLaunchedBalls;
  if ((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
     (pBVar39 = (BallObj_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar16,uVar42,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BallObj>_get_Item__),
     pBVar39 == (BallObj_o *)0x0)) goto LAB_1806cbf64;
  BallObj__SetAimDir(pBVar39,UVar25,(MethodInfo *)0x0);
  uVar42 = uVar42 + 1;
  goto LAB_1806cb774;
LAB_1806cb891:
  pSVar16 = (__this_00->fields)._justLaunchedBalls;
  if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
  if ((pSVar16->fields)._size <= (int)uVar42) goto LAB_1806cb966;
  pSVar16 = (__this_00->fields)._justLaunchedAltBalls;
  if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
  uVar24 = uVar42 & 0x80000001;
  if ((int)uVar24 < 0) {
    uVar24 = (uVar24 - 1 | 0xfffffffe) + 1;
  }
  UVar25 = BallMgr__ThetaToAimDir
                     (__this_00,
                      ((float)((int)(uVar42 + 1) / 2) /
                      ((float)((pSVar16->fields)._size + -1) * 0.5)) * fVar44 *
                      (float)(uVar24 * 2 + -1) + fVar47,(MethodInfo *)0x0);
  pSVar16 = (__this_00->fields)._justLaunchedAltBalls;
  if ((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
     (pBVar39 = (BallObj_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar16,uVar42,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BallObj>_get_Item__),
     pBVar39 == (BallObj_o *)0x0)) goto LAB_1806cbf64;
  BallObj__SetAimDir(pBVar39,UVar25,(MethodInfo *)0x0);
  uVar42 = uVar42 + 1;
  goto LAB_1806cb891;
LAB_1806cb966:
  pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar4 != (CharBattleInst_o *)0x0) {
    bVar21 = CharBattleInst__HasProp(pCVar4,0xb,(MethodInfo *)0x0);
    if (bVar21) {
      if (__this_00 == (BallMgr_o *)0x0) goto LAB_1806cbf64;
      BallMgr__CycleToNextReadyBall(__this_00,false,(MethodInfo *)0x0);
    }
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar6 != (BattleSaveData_o *)0x0) && (__this_00 != (BallMgr_o *)0x0)) {
      (__this_00->fields).LastShootCompleteTime = (pBVar6->fields).ElapsedTime;
      fVar44 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this_00->fields)._lastShootCompleteUnityTime = fVar44;
      BallMgr__SetBallState(__this_00,2,(MethodInfo *)0x0);
      pSVar38 = pSVar43;
      while (pSVar16 = (__this_00->fields).EarlyReturnedBalls,
            pSVar16 != (System_Collections_Generic_List_BallObj__o *)0x0) {
        iVar41 = (int)pSVar38;
        if ((pSVar16->fields)._size <= iVar41) {
          iVar41 = (pSVar16->fields)._size;
          piVar1 = &(pSVar16->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar16->fields)._size = 0;
          if (0 < iVar41) {
            System_Array__Clear((System_Array_o *)(pSVar16->fields)._items,0,iVar41,
                                (MethodInfo *)0x0);
          }
          pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar4 != (CharBattleInst_o *)0x0) {
            iVar40 = CharBattleInst__GetTimeMode(pCVar4,(MethodInfo *)0x0);
            if (iVar40 != 1) goto LAB_1806cbf50;
            goto LAB_1806cbb19;
          }
          break;
        }
        iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<BallObj>_get_Item__);
        if (iVar36 == 0) break;
        pSVar38 = pSVar43;
        if (*(char *)(iVar36 + 0x44) == '\0') {
          pSVar16 = (__this_00->fields).EarlyReturnedBalls;
          if ((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
             (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<BallObj>_get_Item__),
             iVar36 == 0)) break;
          pSVar38 = (System_String_o *)0x0;
          if (*(longlong *)(iVar36 + 0x38) != 0) {
            pSVar16 = (__this_00->fields).EarlyReturnedBalls;
            if (((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
                (iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<BallObj>_get_Item__),
                iVar36 == 0)) || (*(longlong *)(iVar36 + 0x38) == 0)) break;
            pSVar38 = (System_String_o *)(ulonglong)*(uint *)(*(longlong *)(iVar36 + 0x38) + 0x34);
          }
        }
        pSVar16 = (__this_00->fields).EarlyReturnedBalls;
        if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
        pBVar39 = (BallObj_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BallObj>_get_Item__);
        BallMgr__RemoveBall(__this_00,pBVar39,false,(int32_t)pSVar38,(MethodInfo *)0x0);
        pSVar38 = (System_String_o *)(ulonglong)(iVar41 + 1);
      }
    }
  }
  goto LAB_1806cbf64;
LAB_1806cbe40:
  pSVar16 = (__this_00->fields).ActiveBalls;
  if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
  iVar41 = (int)pSVar38;
  if ((pSVar16->fields)._size <= iVar41) goto LAB_1806cbeac;
  iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<BallObj>_get_Item__);
  if (iVar36 == 0) goto LAB_1806cbf64;
  if (*(int *)(iVar36 + 0x28) == 0) {
    pSVar16 = (__this_00->fields).ActiveBalls;
    if ((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
       (pBVar39 = (BallObj_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BallObj>_get_Item__),
       pBVar39 == (BallObj_o *)0x0)) goto LAB_1806cbf64;
    BallObj__SetState(pBVar39,1,(MethodInfo *)0x0);
  }
  pSVar38 = (System_String_o *)(ulonglong)(iVar41 + 1);
  goto LAB_1806cbe40;
LAB_1806cbeac:
  iVar41 = (int)pSVar43;
  pSVar16 = (__this_00->fields).SideBalls;
  if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
  if ((pSVar16->fields)._size <= iVar41) goto LAB_1806cbf15;
  iVar36 = System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<BallObj>_get_Item__);
  if (iVar36 == 0) goto LAB_1806cbf64;
  if (*(int *)(iVar36 + 0x28) != 2) {
    pSVar16 = (__this_00->fields).SideBalls;
    if ((pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) ||
       (pBVar39 = (BallObj_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BallObj>_get_Item__),
       pBVar39 == (BallObj_o *)0x0)) goto LAB_1806cbf64;
    BallObj__SetState(pBVar39,1,(MethodInfo *)0x0);
  }
  pSVar43 = (System_String_o *)(ulonglong)(iVar41 + 1);
  goto LAB_1806cbeac;
LAB_1806cb551:
  pTVar15 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar15 != (TimeMgr_o *)0x0) {
    (__this->fields)._curTime_5__2 =
         (pTVar15->fields)._gameDeltaTime + (__this->fields)._curTime_5__2;
    pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar4 != (CharBattleInst_o *)0x0) {
      bVar21 = CharBattleInst__HasProp(pCVar4,0xb,(MethodInfo *)0x0);
      if (bVar21) {
LAB_1806cb5fc:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar6 != (BattleSaveData_o *)0x0) &&
         (pSVar7 = (pBVar6->fields).Heroes,
         pSVar7 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
        (__this->fields)._maxBallIdx_5__6 = (pSVar7->fields)._size;
        pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar8 != (UpgradeMgr_o *)0x0) {
          (__this->fields)._maxFollowerIdx_5__7 = (pUVar8->fields).NumFollowers;
          goto LAB_1806cb5fc;
        }
      }
    }
  }
  goto LAB_1806cbf64;
LAB_1806cbc83:
  iVar41 = (int)pSVar38;
  pSVar16 = (__this_00->fields).SideBalls;
  if (pSVar16 != (System_Collections_Generic_List_BallObj__o *)0x0) {
    if ((pSVar16->fields)._size <= iVar41) {
      if (bVar21) goto LAB_1806cbf15;
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      __this_03 = InputMgr_TypeInfo->static_fields->I;
      if (__this_03 == (InputMgr_o *)0x0) goto LAB_1806cbf64;
      bVar21 = InputMgr__IsBtnDown(__this_03,7,(MethodInfo *)0x0);
      if ((bVar21) || (bVar21 = UnityEngine_Input__GetMouseButtonDown(1,(MethodInfo *)0x0), bVar21))
      {
        pGVar17 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar17 == (GameMgr_o *)0x0) goto LAB_1806cbf64;
        pSVar38 = pSVar43;
        if ((pGVar17->fields).CurState == 0) goto LAB_1806cbe40;
      }
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return (bool)1;
    }
    pUVar34 = (UnityEngine_Component_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BallObj>_get_Item__);
    if ((pUVar34 == (UnityEngine_Component_o *)0x0) ||
       (pUVar35 = UnityEngine_Component__get_gameObject(pUVar34,(MethodInfo *)0x0),
       pUVar35 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806cbf64;
    bVar20 = UnityEngine_GameObject__get_activeSelf(pUVar35,(MethodInfo *)0x0);
    if (bVar20) {
      if (*(int *)&pUVar34[1].fields.super.m_CachedPtr == 2) goto LAB_1806cbd99;
      bVar21 = false;
      pSVar38 = (System_String_o *)(ulonglong)(iVar41 + 1);
    }
    else {
      pSVar16 = (__this_00->fields).SideBalls;
      if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
      plVar37 = (longlong *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar16,iVar41,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BallObj>_get_Item__);
      pSVar38 = pSVar43;
      if (plVar37 != (longlong *)0x0) {
        pSVar38 = (System_String_o *)
                  (**(code **)(*plVar37 + 0x168))(plVar37,*(undefined8 *)(*plVar37 + 0x170));
      }
      pSVar38 = System_String__Concat(pSVar38,StringLiteral_5317,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar38,(MethodInfo *)0x0);
      if (*(char *)((longlong)&pUVar34[2].fields.super.m_CachedPtr + 4) == '\0') {
        pSVar16 = (__this_00->fields).AdultSideBalls;
        if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)pSVar16,(Il2CppObject *)pUVar34,
                   (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<BallObj>_Remove__);
      }
      pSVar16 = (__this_00->fields).SideBalls;
      if (pSVar16 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1806cbf64;
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar16,iVar41,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
      iVar41 = iVar41 + -1;
LAB_1806cbd99:
      pSVar38 = (System_String_o *)(ulonglong)(iVar41 + 1);
    }
    goto LAB_1806cbc83;
  }
LAB_1806cbf64:
  FUN_1802b5710();
  pcVar19 = (code *)swi(3);
  uVar22 = (*pcVar19)();
  return (bool)uVar22;
}

/* ==================== BallMgr.<_RunBalls>d__42 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6CBF70 | VA 0x1806CBF70 | Ghidra 函数: BallMgr.<_RunBalls>d__42$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMgr_<_RunBalls>d__42__System_Collections_IEnumerator_Reset
               (BallMgr___RunBalls_d__42_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BallMgr_<_RunBalls>d__42_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
