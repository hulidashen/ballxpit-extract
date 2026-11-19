/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ReviveUI :: private void Awake() { } | RVA 0x574590 | VA 0x180574590 | Ghidra 函数: ReviveUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviveUI__Awake(ReviveUI_o *__this,MethodInfo *method)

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
  
  if (DAT_183442854 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_ReviveUI_OnNoClicked__);
    FUN_1802b54c0(&Method_ReviveUI_OnYesClicked__);
    DAT_183442854 = '\x01';
  }
  pCVar4 = (__this->fields).BtnYes;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_ReviveUI_OnYesClicked__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pCVar4->fields).OnClicked = pDVar9;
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
    thunk_FUN_180331db0(&(pCVar4->fields).OnClicked,pDVar8);
    pCVar4 = (__this->fields).BtnNo;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_ReviveUI_OnNoClicked__,
                 (MethodInfo *)0x0);
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
        (pCVar4->fields).OnClicked = pDVar7;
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
        uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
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

/* ==================== ReviveUI :: public override void Activate() { } | RVA 0x574360 | VA 0x180574360 | Ghidra 函数: ReviveUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviveUI__Activate(ReviveUI_o *__this,MethodInfo *method)

{
  BuildingMgr_o *pBVar1;
  BattleSaveData_o *pBVar2;
  UnityEngine_Sprite_array *pUVar3;
  UnityEngine_UI_Image_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  code *pcVar4;
  uint uVar5;
  int32_t iVar6;
  BuildingInst_o *pBVar7;
  BuildingInst_o *pBVar8;
  BuildingInfo_o *pBVar9;
  UnityEngine_Sprite_o *value;
  BuildingInst_o *__this_02;
  bool bVar10;
  
  if (DAT_183442855 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6327);
    FUN_1802b54c0(&StringLiteral_9335);
    DAT_183442855 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BuildingMgr_o *)0x0) {
    pBVar7 = BuildingMgr__GetBuildingOfType(pBVar1,0x16,(MethodInfo *)0x0);
    pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar1 == (BuildingMgr_o *)0x0) goto LAB_180574576;
    pBVar8 = BuildingMgr__GetBuildingOfType(pBVar1,0x7b,(MethodInfo *)0x0);
    pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar1 == (BuildingMgr_o *)0x0) goto LAB_180574576;
    if ((pBVar1->fields).NumRevives == 1) {
      __this_02 = pBVar8;
      if (pBVar7 != (BuildingInst_o *)0x0) {
        __this_02 = pBVar7;
      }
    }
    else {
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180574576;
      __this_02 = pBVar7;
      if ((pBVar2->fields).NumRevives != 0) {
        __this_02 = pBVar8;
      }
    }
    if (__this_02 == (BuildingInst_o *)0x0) {
      return;
    }
    pBVar9 = BuildingInst__GetInfo(__this_02,(MethodInfo *)0x0);
    if ((pBVar9 == (BuildingInfo_o *)0x0) ||
       (pUVar3 = (pBVar9->fields).LevelIcons, pUVar3 == (UnityEngine_Sprite_array *)0x0))
    goto LAB_180574576;
    __this_00 = (__this->fields).Img;
    if (pUVar3->max_length == 0) {
      if (__this_00 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180574576;
      value = (pBVar9->fields).Icon;
    }
    else {
      uVar5 = (__this_02->fields).UpgradeLvl;
      if ((int)uVar5 < 0) {
        uVar5 = 0;
        bVar10 = *(int *)&pUVar3->max_length != 0;
      }
      else {
        bVar10 = uVar5 < *(uint *)&pUVar3->max_length;
        if ((int)*(uint *)&pUVar3->max_length < (int)uVar5) goto LAB_18057457c;
      }
      if (!bVar10) {
LAB_18057457c:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (__this_00 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180574576;
      value = pUVar3->m_Items[(int)uVar5];
    }
    UnityEngine_UI_Image__set_sprite(__this_00,value,(MethodInfo *)0x0);
    __this_01 = (__this->fields).LocDesc;
    if (__this_01 != (I2_Loc_Localize_o *)0x0) {
      if ((pBVar9->fields).Type == 0x7b) {
        I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_9335,(MethodInfo *)0x0);
        iVar6 = BuildingInst__GetStatBonusAmt(__this_02,(MethodInfo *)0x0);
        (__this->fields)._revivePct = (float)iVar6 * 0.01;
        return;
      }
      I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_6327,(MethodInfo *)0x0);
      pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar1 != (BuildingMgr_o *)0x0) {
        (__this->fields)._revivePct = (pBVar1->fields).ReviveHealthPct;
        return;
      }
    }
  }
LAB_180574576:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== ReviveUI :: protected override void OnEntryComplete() { } | RVA 0x574760 | VA 0x180574760 | Ghidra 函数: ReviveUI$$OnEntryComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviveUI__OnEntryComplete(ReviveUI_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442856 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442856 = '\x01';
  }
  OverlayUI__OnEntryComplete((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 == (CharBattleInst_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = CharBattleInst__HasProp(__this_00,0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    if (GameCheatMgr_TypeInfo->static_fields->Autoplay == false) {
      return;
    }
  }
  if (DAT_183442857 == '\0') {
    FUN_1802b54c0(&ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
    DAT_183442857 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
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
  MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  return;
}

/* ==================== ReviveUI :: private IEnumerator<float> _WaitAndRevive() { } | RVA 0x574F60 | VA 0x180574F60 | Ghidra 函数: ReviveUI$$_WaitAndRevive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ReviveUI___WaitAndRevive(ReviveUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442857 == '\0') {
    FUN_1802b54c0(&ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
    DAT_183442857 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ReviveUI :: private void OnYesClicked() { } | RVA 0x5748F0 | VA 0x1805748F0 | Ghidra 函数: ReviveUI$$OnYesClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviveUI__OnYesClicked(ReviveUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int32_t p;
  FXMgr_o *__this_00;
  Player_o *pPVar6;
  UpgradeMgr_o *pUVar7;
  BattleSaveData_o *pBVar8;
  InGameUI_o *__this_01;
  GameMgr_o *__this_02;
  ColMgr_o *pCVar9;
  System_Collections_Generic_List_Collider2D____o *pSVar10;
  GridMgr_o *pGVar11;
  System_Collections_Generic_Dictionary_object__int__o *__this_03;
  System_Collections_Generic_Dictionary_object__object__o *__this_04;
  CharBattleInst_o *__this_05;
  code *pcVar12;
  UnityEngine_Vector2_o pointA;
  bool bVar13;
  int32_t iVar14;
  int32_t iVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_Collider2D_array *results;
  int64_t iVar18;
  Il2CppObject *pIVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  UnityEngine_Vector2_o pointB;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Color_o aUStack_68 [5];
  
  if (DAT_183442858 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7501);
    DAT_183442858 = '\x01';
  }
  __this_00 = FXMgr_TypeInfo->static_fields->I;
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar6 = Player_TypeInfo->static_fields->I;
  if (pPVar6 != (Player_o *)0x0) {
    pUVar16 = Player__GetTextPartPos__ICF2(&UStack_78,pPVar6,(MethodInfo *)0x0);
    if (__this_00 != (FXMgr_o *)0x0) {
      aUStack_68[0].fields.r = 0.0;
      aUStack_68[0].fields.g = 1.0;
      aUStack_68[0].fields.b = 0.0;
      aUStack_68[0].fields.a = 1.0;
      UStack_88.fields.x = (pUVar16->fields).x;
      UStack_88.fields.y = (pUVar16->fields).y;
      uVar20 = 0;
      UStack_88.fields.z = (pUVar16->fields).z;
      FXMgr__CreateTextPart
                (__this_00,&UStack_88,StringLiteral_7501,aUStack_68,false,(MethodInfo *)0x0);
      pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar7 != (UpgradeMgr_o *)0x0) &&
         (pBVar8 = BattleSaveData_TypeInfo->static_fields->I, pBVar8 != (BattleSaveData_o *)0x0)) {
        (pBVar8->fields).CurHealth = (float)(pUVar7->fields).MaxHealth * (__this->fields)._revivePct
        ;
        pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar8 != (BattleSaveData_o *)0x0) {
          piVar1 = &(pBVar8->fields).NumRevives;
          *piVar1 = *piVar1 + 1;
          __this_01 = InGameUI_TypeInfo->static_fields->I;
          if (__this_01 != (InGameUI_o *)0x0) {
            InGameUI__RefreshHealthBar(__this_01,true,(MethodInfo *)0x0);
            __this_02 = GameMgr_TypeInfo->static_fields->I;
            if (__this_02 != (GameMgr_o *)0x0) {
              GameMgr__SetState(__this_02,0,false,(MethodInfo *)0x0);
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar9 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar9 != (ColMgr_o *)0x0) {
                iVar14 = ColMgr__GetAvailColAlloc(pCVar9,(MethodInfo *)0x0);
                pPVar6 = Player_TypeInfo->static_fields->I;
                if (pPVar6 != (Player_o *)0x0) {
                  pUVar17 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0);
                  if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
                    pUVar16 = UnityEngine_Transform__get_position
                                        (&UStack_78,pUVar17,(MethodInfo *)0x0);
                    uVar4._0_4_ = (pUVar16->fields).x;
                    uVar4._4_4_ = (pUVar16->fields).y;
                    fVar2 = (pUVar16->fields).y;
                    pPVar6 = Player_TypeInfo->static_fields->I;
                    if (pPVar6 != (Player_o *)0x0) {
                      pUVar17 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0);
                      if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
                        pUVar16 = UnityEngine_Transform__get_position
                                            (&UStack_78,pUVar17,(MethodInfo *)0x0);
                        uVar5._0_4_ = (pUVar16->fields).x;
                        uVar5._4_4_ = (pUVar16->fields).y;
                        fVar3 = (pUVar16->fields).y;
                        pCVar9 = ColMgr_TypeInfo->static_fields->I;
                        if ((pCVar9 != (ColMgr_o *)0x0) &&
                           (pSVar10 = (pCVar9->fields).ColAlloc,
                           pSVar10 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
                          results = (UnityEngine_Collider2D_array *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar10,
                                               iVar14,(MethodInfo_1370710 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                              );
                          iVar15 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          pointB.fields.y = fVar3 + 5.0;
                          pointB.fields.x = (float)uVar5 + 100.0;
                          pointA.fields.y = fVar2 - 100.0;
                          pointA.fields.x = (float)uVar4 - 100.0;
                          iVar15 = UnityEngine_Physics2D__OverlapAreaNonAlloc
                                             (pointA,pointB,results,iVar15,(MethodInfo *)0x0);
                          if (0 < iVar15) {
                            lVar22 = 0x20;
                            uVar21 = uVar20;
                            do {
                              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(ColMgr_TypeInfo);
                              }
                              pCVar9 = ColMgr_TypeInfo->static_fields->I;
                              if ((pCVar9 == (ColMgr_o *)0x0) ||
                                 (pSVar10 = (pCVar9->fields).ColAlloc,
                                 pSVar10 == (System_Collections_Generic_List_Collider2D____o *)0x0))
                              goto LAB_180574f4e;
                              iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                 ((System_Collections_Generic_List_long__o *)pSVar10
                                                  ,iVar14,(MethodInfo_1370710 *)
                                                                                                                    
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                                 );
                              if (iVar18 == 0) goto LAB_180574f4e;
                              if (*(uint *)(iVar18 + 0x18) <= (uint)uVar21) {
                                FUN_1802b5700();
                                pcVar12 = (code *)swi(3);
                                (*pcVar12)();
                                return;
                              }
                              pIVar19 = *(Il2CppObject **)(lVar22 + iVar18);
                              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(GridMgr_TypeInfo);
                              }
                              pGVar11 = GridMgr_TypeInfo->static_fields->I;
                              if ((pGVar11 == (GridMgr_o *)0x0) ||
                                 (__this_03 = (System_Collections_Generic_Dictionary_object__int__o
                                               *)(pGVar11->fields).PieceColDict,
                                 __this_03 ==
                                 (System_Collections_Generic_Dictionary_object__int__o *)0x0))
                              goto LAB_180574f4e;
                              bVar13 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                                 (__this_03,pIVar19,
                                                  (MethodInfo_FF1420 *)
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                                 );
                              if (bVar13) {
                                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                }
                                pGVar11 = GridMgr_TypeInfo->static_fields->I;
                                if ((pGVar11 == (GridMgr_o *)0x0) ||
                                   (__this_04 = (System_Collections_Generic_Dictionary_object__object__o
                                                 *)(pGVar11->fields).PieceColDict,
                                   __this_04 ==
                                   (System_Collections_Generic_Dictionary_object__object__o *)0x0))
                                goto LAB_180574f4e;
                                pIVar19 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                    (__this_04,pIVar19,
                                                     (MethodInfo_10122E0 *)
                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                  );
                                if (pIVar19 == (Il2CppObject *)0x0) goto LAB_180574f4e;
                                if (pIVar19[6].monitor != (void *)0x0) {
                                  p = *(int32_t *)((longlong)pIVar19[6].monitor + 0x10);
                                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  bVar13 = StatUtl__IsBoss(p,(MethodInfo *)0x0);
                                  if (!bVar13) {
                                    if ((GridPieceInst_o *)pIVar19[6].monitor ==
                                        (GridPieceInst_o *)0x0) goto LAB_180574f4e;
                                    bVar13 = GridPieceInst__CanBeDamaged
                                                       ((GridPieceInst_o *)pIVar19[6].monitor,
                                                        (MethodInfo *)0x0);
                                    if (bVar13) {
                                      if ((GridPieceInst_o *)pIVar19[6].monitor ==
                                          (GridPieceInst_o *)0x0) goto LAB_180574f4e;
                                      GridPieceInst__InstantKill
                                                ((GridPieceInst_o *)pIVar19[6].monitor,false,
                                                 (MethodInfo *)0x0);
                                    }
                                  }
                                }
                              }
                              uVar21 = (ulonglong)((uint)uVar21 + 1);
                              uVar20 = uVar20 + 1;
                              lVar22 = lVar22 + 8;
                            } while ((longlong)uVar20 < (longlong)iVar15);
                          }
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar9 = ColMgr_TypeInfo->static_fields->I;
                          if (pCVar9 != (ColMgr_o *)0x0) {
                            ColMgr__ReleaseColAlloc(pCVar9,iVar14,(MethodInfo *)0x0);
                            __this_05 = CharBattleInst_TypeInfo->static_fields->I;
                            if (__this_05 != (CharBattleInst_o *)0x0) {
                              iVar14 = CharBattleInst__GetTimeMode(__this_05,(MethodInfo *)0x0);
                              if (iVar14 == 1) {
                                if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(GridMgr_TypeInfo);
                                }
                                pGVar11 = GridMgr_TypeInfo->static_fields->I;
                                if (pGVar11 == (GridMgr_o *)0x0) goto LAB_180574f4e;
                                GridMgr__SetTacticsState(pGVar11,0,(MethodInfo *)0x0);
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
LAB_180574f4e:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== ReviveUI :: private void OnNoClicked() { } | RVA 0x5748A0 | VA 0x1805748A0 | Ghidra 函数: ReviveUI$$OnNoClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviveUI__OnNoClicked(ReviveUI_o *__this,MethodInfo *method)

{
  GameMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442859 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_183442859 = '\x01';
  }
  __this_00 = GameMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GameMgr_o *)0x0) {
    GameMgr__LoseGame(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ReviveUI :: public void .ctor() { } | RVA 0x574FD0 | VA 0x180574FD0 | Ghidra 函数: ReviveUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviveUI___ctor(ReviveUI_o *__this,MethodInfo *method)

{
  if (DAT_18344285a == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344285a = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ReviveUI.<_WaitAndRevive>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ReviveUI.<_WaitAndRevive>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ReviveUI.<_WaitAndRevive>d__9 :: private bool MoveNext() { } | RVA 0x586580 | VA 0x180586580 | Ghidra 函数: ReviveUI.<_WaitAndRevive>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ReviveUI_<_WaitAndRevive>d__9__MoveNext
               (ReviveUI___WaitAndRevive_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  ReviveUI_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  float fVar5;
  
  if (DAT_18344285b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344285b = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar5 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar5;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (ReviveUI_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    if ((__this_00->fields).super._isAnimating == false) {
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
      if (bVar3) {
        ReviveUI__OnYesClicked(__this_00,(MethodInfo *)0x0);
      }
    }
  }
  return false;
}

/* ==================== ReviveUI.<_WaitAndRevive>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ReviveUI.<_WaitAndRevive>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x586640 | VA 0x180586640 | Ghidra 函数: ReviveUI.<_WaitAndRevive>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ReviveUI_<_WaitAndRevive>d__9__System_Collections_IEnumerator_Reset
               (ReviveUI___WaitAndRevive_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ReviveUI_<_WaitAndRevive>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ReviveUI.<_WaitAndRevive>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
