/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LeaderboardUI :: private void Awake() { } | RVA 0x5395A0 | VA 0x1805395A0 | Ghidra 函数: LeaderboardUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__Awake(LeaderboardUI_o *__this,MethodInfo *method)

{
  MultiVizCoolButton_array *pMVar1;
  MultiVizCoolButton_o *pMVar2;
  CoolButton_o *pCVar3;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar4;
  System_Action_o *pSVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  
  if (DAT_183442724 == '\0') {
    FUN_1802b54c0(&Method_LeaderboardUI_OnFriendsClicked__);
    FUN_1802b54c0(&Method_LeaderboardUI_OnGlobalClicked__);
    FUN_1802b54c0(&Method_LeaderboardUI_OnNextClicked__);
    FUN_1802b54c0(&Method_LeaderboardUI_OnPrevClicked__);
    FUN_1802b54c0(&Method_LeaderboardUI_OnTopClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442724 = '\x01';
  }
  pMVar1 = (__this->fields).BtnFilter;
  if (pMVar1 != (MultiVizCoolButton_array *)0x0) {
    if (*(int *)&pMVar1->max_length == 0) {
LAB_180539aca:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pMVar2 = pMVar1->m_Items[0];
    if (pMVar2 != (MultiVizCoolButton_o *)0x0) {
      pDVar7 = (pMVar2->fields).super.OnClicked;
      pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_LeaderboardUI_OnFriendsClicked__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0)
      ;
      pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
      pDVar7 = pDVar9;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pMVar2->fields).super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar8 = pDVar9;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        (pMVar2->fields).super.OnClicked = pDVar8;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar6;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pMVar2->fields).super.OnClicked,pDVar7);
      pMVar1 = (__this->fields).BtnFilter;
      if (pMVar1 != (MultiVizCoolButton_array *)0x0) {
        if (*(uint *)&pMVar1->max_length < 2) goto LAB_180539aca;
        pMVar2 = pMVar1->m_Items[1];
        if (pMVar2 != (MultiVizCoolButton_o *)0x0) {
          pDVar7 = (pMVar2->fields).super.OnClicked;
          pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_LeaderboardUI_OnGlobalClicked__,
                     (MethodInfo *)0x0);
          pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                              (MethodInfo *)0x0);
          pDVar7 = pDVar9;
          if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pMVar2->fields).super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
          }
          else {
            pDVar8 = pDVar9;
            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar8 = pDVar6;
            }
            if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar6);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            (pMVar2->fields).super.OnClicked = pDVar8;
            if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
              pDVar7 = pDVar6;
            }
            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          thunk_FUN_180331db0(&(pMVar2->fields).super.OnClicked,pDVar7);
          pMVar1 = (__this->fields).BtnFilter;
          if (pMVar1 != (MultiVizCoolButton_array *)0x0) {
            if (*(uint *)&pMVar1->max_length < 3) goto LAB_180539aca;
            pMVar2 = pMVar1->m_Items[2];
            if (pMVar2 != (MultiVizCoolButton_o *)0x0) {
              pDVar7 = (pMVar2->fields).super.OnClicked;
              pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar5,(Il2CppObject *)__this,(intptr_t)Method_LeaderboardUI_OnTopClicked__
                         ,(MethodInfo *)0x0);
              pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                  (MethodInfo *)0x0);
              pDVar7 = pDVar9;
              if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pMVar2->fields).super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
              }
              else {
                pDVar8 = pDVar9;
                if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar8 = pDVar6;
                }
                if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar6);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
                (pMVar2->fields).super.OnClicked = pDVar8;
                if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                  pDVar7 = pDVar6;
                }
                if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
                  pcVar4 = (code *)swi(3);
                  (*pcVar4)();
                  return;
                }
              }
              thunk_FUN_180331db0(&(pMVar2->fields).super.OnClicked,pDVar7);
              pCVar3 = (__this->fields).BtnPrevPage;
              if (pCVar3 != (CoolButton_o *)0x0) {
                pDVar7 = (pCVar3->fields).OnClicked;
                pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                System_Action___ctor__ICF34
                          (pSVar5,(Il2CppObject *)__this,
                           (intptr_t)Method_LeaderboardUI_OnPrevClicked__,(MethodInfo *)0x0);
                pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                         System_Delegate__Combine
                                   ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                    (MethodInfo *)0x0);
                pDVar7 = pDVar9;
                if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                }
                else {
                  pDVar8 = pDVar9;
                  if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar8 = pDVar6;
                  }
                  if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar6);
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                  (pCVar3->fields).OnClicked = pDVar8;
                  if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                    pDVar7 = pDVar6;
                  }
                  if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
                    pcVar4 = (code *)swi(3);
                    (*pcVar4)();
                    return;
                  }
                }
                thunk_FUN_180331db0(&(pCVar3->fields).OnClicked,pDVar7);
                pCVar3 = (__this->fields).BtnNextPage;
                if (pCVar3 != (CoolButton_o *)0x0) {
                  pDVar7 = (pCVar3->fields).OnClicked;
                  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                  System_Action___ctor__ICF34
                            (pSVar5,(Il2CppObject *)__this,
                             (intptr_t)Method_LeaderboardUI_OnNextClicked__,(MethodInfo *)0x0);
                  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                           System_Delegate__Combine
                                     ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                      (MethodInfo *)0x0);
                  pDVar7 = pDVar9;
                  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                    (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                  }
                  else {
                    pDVar8 = pDVar9;
                    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar8 = pDVar6;
                    }
                    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar6);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                    (pCVar3->fields).OnClicked = pDVar8;
                    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                      pDVar7 = pDVar6;
                    }
                    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
                      pcVar4 = (code *)swi(3);
                      (*pcVar4)();
                      return;
                    }
                  }
                  thunk_FUN_180331db0(&(pCVar3->fields).OnClicked,pDVar7);
                  pCVar3 = (__this->fields).BtnClose;
                  if (pCVar3 != (CoolButton_o *)0x0) {
                    pDVar7 = (pCVar3->fields).OnClicked;
                    pSVar5 = (System_Action_o *)
                             thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                    System_Action___ctor__ICF34
                              (pSVar5,(Il2CppObject *)__this,
                               (intptr_t)(__this->klass->vtable)._26_OnUnderlayClicked.method,
                               (MethodInfo *)0x0);
                    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                             System_Delegate__Combine
                                       ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar5,
                                        (MethodInfo *)0x0);
                    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                    }
                    else {
                      pDVar6 = pDVar9;
                      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar6 = pDVar7;
                      }
                      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar7);
                        pcVar4 = (code *)swi(3);
                        (*pcVar4)();
                        return;
                      }
                      (pCVar3->fields).OnClicked = pDVar6;
                      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar9 = pDVar7;
                      }
                      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar7);
                        pcVar4 = (code *)swi(3);
                        (*pcVar4)();
                        return;
                      }
                    }
                    thunk_FUN_180331db0(&(pCVar3->fields).OnClicked);
                    __this_00 = (__this->fields).WrapperViewProfilePrompt;
                    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== LeaderboardUI :: public void Activate(LBType lb) { } | RVA 0x539390 | VA 0x180539390 | Ghidra 函数: LeaderboardUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__Activate(LeaderboardUI_o *__this,int32_t lb,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).WrapperDetails;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
    LeaderboardUI__SetPage(__this,0,(MethodInfo *)0x0);
    LeaderboardUI__SetLB(__this,lb,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001805393ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._24_Activate.methodPtr)
              (__this,(__this->klass->vtable)._24_Activate.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LeaderboardUI :: public void Activate(LevelType lvl, int ngPlus) { } | RVA 0x539280 | VA 0x180539280 | Ghidra 函数: LeaderboardUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__Activate(LeaderboardUI_o *__this,int32_t lvl,int32_t ngPlus,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  LevelInfo_array *pLVar2;
  I2_Loc_Localize_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_02;
  
  if (DAT_183442725 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12969);
    DAT_183442725 = '\x01';
  }
  (__this->fields).TgtLvl = lvl;
  (__this->fields).TgtChar = 0x1f;
  (__this->fields).TgtNGPlus = ngPlus;
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pLVar2 = (pIVar1->fields).Levels, pLVar2 != (LevelInfo_array *)0x0)) {
    if (*(uint *)&pLVar2->max_length <= (uint)lvl) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    __this_00 = (__this->fields).LocSelectLBTitle;
    if (__this_00 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_12969,(MethodInfo *)0x0);
      __this_01 = (__this->fields).ImgSelectLBIcon;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
          LeaderboardUI__SetPage(__this,2,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180539373. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(__this->klass->vtable)._24_Activate.methodPtr)
                    (__this,(__this->klass->vtable)._24_Activate.method);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== LeaderboardUI :: public void Activate(CharType c) { } | RVA 0x539400 | VA 0x180539400 | Ghidra 函数: LeaderboardUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__Activate(LeaderboardUI_o *__this,int32_t c,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  CharInfo_array *pCVar2;
  CharInfo_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  I2_Loc_LocalizationParamsManager_o *__this_02;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  System_String_o *ParamValue;
  UnityEngine_GameObject_o *pUVar5;
  
  if (DAT_183442726 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17457);
    FUN_1802b54c0(&StringLiteral_12693);
    DAT_183442726 = '\x01';
  }
  pUVar5 = (__this->fields).WrapperDetails;
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
    (__this->fields).TgtLB = 0x21;
    (__this->fields).TgtChar = c;
    (__this->fields).TgtLvl = 0xc;
    (__this->fields).TgtNGPlus = 0;
    pIVar1 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar1 != (InfoDB_o *)0x0) &&
       (pCVar2 = (pIVar1->fields).Chars, pCVar2 != (CharInfo_array *)0x0)) {
      if (*(uint *)&pCVar2->max_length <= (uint)c) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      __this_00 = pCVar2->m_Items[c];
      __this_01 = (__this->fields).LocSelectLBTitle;
      if (__this_01 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(__this_01,StringLiteral_17457,(MethodInfo *)0x0);
        __this_02 = (__this->fields).ParamsSelectLBTitle;
        if (__this_00 != (CharInfo_o *)0x0) {
          ParamValue = CharInfo__GetNameSlug(__this_00,(MethodInfo *)0x0);
          if (__this_02 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
            I2_Loc_LocalizationParamsManager__SetParameterValue
                      (__this_02,StringLiteral_12693,ParamValue,true,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).ImgSelectLBIcon;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar5 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
                pUVar3 = (__this->fields).ImgSelectLBIcon;
                if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_sprite
                            (pUVar3,(__this_00->fields).IconSmall,(MethodInfo *)0x0);
                  LeaderboardUI__SetPage(__this,1,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180539586. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(__this->klass->vtable)._24_Activate.methodPtr)
                            (__this,(__this->klass->vtable)._24_Activate.method);
                  return;
                }
              }
            }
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

/* ==================== LeaderboardUI :: private void SetPage(LBPage pg) { } | RVA 0x53D390 | VA 0x18053D390 | Ghidra 函数: LeaderboardUI$$SetPage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__SetPage(LeaderboardUI_o *__this,int32_t pg,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  longlong value;
  SerializedObjectPool_T__o *pSVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  BuildingMgr_o *pBVar4;
  LevelType_array *pLVar5;
  LevelData_array *pLVar6;
  LevelData_o *__this_00;
  CoolSelectable_o *pCVar7;
  code *pcVar8;
  LBParams_Fields LVar9;
  int32_t iVar10;
  undefined4 uVar11;
  int32_t iVar12;
  bool bVar13;
  int32_t iVar14;
  UnityEngine_GameObject_array *pUVar15;
  UnityEngine_GameObject_o *pUVar16;
  LeaderboardSelectItem_o *pLVar17;
  MetaSaveData_o *pMVar18;
  CoolSelectableWrapper_o *pCVar19;
  uint uVar20;
  uint ngPlus;
  longlong lVar21;
  longlong lVar22;
  undefined auStack_48 [12];
  int32_t iStack_3c;
  undefined auStack_38 [12];
  int32_t iStack_2c;
  
  if (DAT_183442727 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_DisableAll__);
    DAT_183442727 = '\x01';
  }
  pUVar15 = (__this->fields).WrapperPages;
  ngPlus = 0;
  (__this->fields).CurPage = pg;
  if (pUVar15 != (UnityEngine_GameObject_array *)0x0) {
    lVar22 = 0x20;
    lVar21 = 0x20;
    uVar20 = ngPlus;
    while (pUVar1 = (__this->fields).WrapperPages, (int)uVar20 < *(int *)&pUVar15->max_length) {
      if (pUVar1 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053da58;
      if (*(uint *)&pUVar1->max_length <= uVar20) goto LAB_18053da52;
      value = *(longlong *)((longlong)pUVar1->m_Items + lVar21 + -0x20);
      if ((value == 0) ||
         (pUVar16 = (UnityEngine_GameObject_o *)
                    System_IntPtr__op_Explicit__ICF9(value,(MethodInfo *)0x0),
         pUVar16 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053da58;
      UnityEngine_GameObject__SetActive(pUVar16,false,(MethodInfo *)0x0);
      pUVar15 = (__this->fields).WrapperPages;
      uVar20 = uVar20 + 1;
      lVar21 = lVar21 + 8;
      if (pUVar15 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053da58;
    }
    if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
      if (*(uint *)&pUVar1->max_length <= (uint)pg) goto LAB_18053da52;
      if ((pUVar1->m_Items[pg] != (UnityEngine_GameObject_o *)0x0) &&
         (pUVar16 = (UnityEngine_GameObject_o *)
                    System_IntPtr__op_Explicit__ICF9
                              ((intptr_t)pUVar1->m_Items[pg],(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar16,true,(MethodInfo *)0x0);
        pSVar2 = (SerializedObjectPool_T__o *)(__this->fields).SelectItemPool;
        if (pSVar2 != (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableAll
                    (pSVar2,(MethodInfo_BEAB70 *)
                            Method_SerializedObjectPool<LeaderboardSelectItem>_DisableAll__);
          if (pg == 0) {
            pUVar16 = (__this->fields).WrapperDetails;
            if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar16,false,(MethodInfo *)0x0);
              pCVar19 = (__this->fields).LBItemWrapper;
              goto LAB_18053d9e8;
            }
          }
          else {
            if (pg == 1) {
              if ((__this->fields).TgtChar == 0x1f) goto LAB_18053d67d;
              goto LAB_18053d8f0;
            }
            if (pg != 2) goto LAB_18053da1f;
            if ((__this->fields).TgtChar == 0x1f) {
              _auStack_48 = (LBParams_Fields)ZEXT816(0);
              LBParams___ctor((LBParams_o *)auStack_48,false,false,(__this->fields).TgtLvl,0x1f,
                              (__this->fields).TgtNGPlus,(MethodInfo *)0x0);
              iVar14 = auStack_48._0_4_;
              iVar10 = auStack_48._4_4_;
              uVar11 = auStack_48._8_4_;
              iVar12 = iStack_3c;
              if (DAT_183442739 == '\0') {
                FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
                DAT_183442739 = '\x01';
              }
              pUVar3 = (__this->fields).ScrlSelect;
              if (((pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
                  (pSVar2 = (SerializedObjectPool_T__o *)(__this->fields).SelectItemPool,
                  pSVar2 != (SerializedObjectPool_T__o *)0x0)) &&
                 (pLVar17 = (LeaderboardSelectItem_o *)
                            SerializedObjectPool<object>__Get
                                      (pSVar2,(UnityEngine_Transform_o *)(pUVar3->fields).m_Content,
                                       (MethodInfo_BEB120 *)
                                       Method_SerializedObjectPool<LeaderboardSelectItem>_Get__),
                 LVar9 = _auStack_48, pLVar17 != (LeaderboardSelectItem_o *)0x0)) {
                auStack_38._0_4_ = iVar14;
                auStack_38._4_4_ = iVar10;
                auStack_48[8] = SUB41(uVar11,0);
                auStack_48[9] = SUB41(uVar11,1);
                auStack_48._10_2_ = SUB42(uVar11,2);
                auStack_38[8] = auStack_48[8];
                auStack_38[9] = auStack_48[9];
                auStack_38._10_2_ = auStack_48._10_2_;
                iStack_2c = iVar12;
                _auStack_48 = LVar9;
                LeaderboardSelectItem__Init(pLVar17,(LBParams_o *)auStack_38,(MethodInfo *)0x0);
                pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
                if (pBVar4 != (BuildingMgr_o *)0x0) {
                  if ((pBVar4->fields).EndlessModeUnlocked != false) {
                    _auStack_48 = (LBParams_Fields)ZEXT816(0);
                    LBParams___ctor((LBParams_o *)auStack_48,true,false,(__this->fields).TgtLvl,0x1f
                                    ,(__this->fields).TgtNGPlus,(MethodInfo *)0x0);
                    iVar14 = auStack_48._0_4_;
                    iVar10 = auStack_48._4_4_;
                    uVar11 = auStack_48._8_4_;
                    iVar12 = iStack_3c;
                    if (DAT_183442739 == '\0') {
                      FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
                      DAT_183442739 = '\x01';
                    }
                    pUVar3 = (__this->fields).ScrlSelect;
                    if (((pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
                        (pSVar2 = (SerializedObjectPool_T__o *)(__this->fields).SelectItemPool,
                        pSVar2 == (SerializedObjectPool_T__o *)0x0)) ||
                       (pLVar17 = (LeaderboardSelectItem_o *)
                                  SerializedObjectPool<object>__Get
                                            (pSVar2,(UnityEngine_Transform_o *)
                                                    (pUVar3->fields).m_Content,
                                             (MethodInfo_BEB120 *)
                                             Method_SerializedObjectPool<LeaderboardSelectItem>_Get__
                                            ), LVar9 = _auStack_48,
                       pLVar17 == (LeaderboardSelectItem_o *)0x0)) {
                      FUN_1802b5710();
                      pcVar8 = (code *)swi(3);
                      (*pcVar8)();
                      return;
                    }
                    auStack_38._0_4_ = iVar14;
                    auStack_38._4_4_ = iVar10;
                    auStack_48[8] = SUB41(uVar11,0);
                    auStack_48[9] = SUB41(uVar11,1);
                    auStack_48._10_2_ = SUB42(uVar11,2);
                    auStack_38[8] = auStack_48[8];
                    auStack_38[9] = auStack_48[9];
                    auStack_38._10_2_ = auStack_48._10_2_;
                    iStack_2c = iVar12;
                    _auStack_48 = LVar9;
                    LeaderboardSelectItem__Init(pLVar17,(LBParams_o *)auStack_38,(MethodInfo *)0x0);
                  }
                  goto LAB_18053d67d;
                }
              }
              FUN_1802b5710();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar18 != (MetaSaveData_o *)0x0) goto LAB_18053d6b0;
          }
        }
      }
    }
  }
  goto LAB_18053da58;
LAB_18053d8f0:
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar5 == (LevelType_array *)0x0) goto LAB_18053da58;
  if (*(int *)&pLVar5->max_length <= (int)ngPlus) goto LAB_18053d67d;
  pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_18053da58;
  pLVar6 = (pMVar18->fields).LvlData;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar5 == (LevelType_array *)0x0) goto LAB_18053da58;
  if (*(uint *)&pLVar5->max_length <= ngPlus) {
LAB_18053da52:
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  if (pLVar6 == (LevelData_array *)0x0) goto LAB_18053da58;
  uVar20 = *(uint *)((longlong)pLVar5->m_Items + lVar22 + -0x20);
  if (*(uint *)&pLVar6->max_length <= uVar20) goto LAB_18053da52;
  __this_00 = pLVar6->m_Items[(int)uVar20];
  if (__this_00 == (LevelData_o *)0x0) goto LAB_18053da58;
  bVar13 = LevelData__IsUnlocked(__this_00,(MethodInfo *)0x0);
  if (bVar13) {
    LeaderboardUI__CreateItem(__this,(__this_00->fields).Type,(MethodInfo *)0x0);
  }
  ngPlus = ngPlus + 1;
  lVar22 = lVar22 + 4;
  goto LAB_18053d8f0;
LAB_18053d67d:
  pCVar19 = (__this->fields).SelectWrapper;
LAB_18053d9e8:
  (__this->fields).super.DefaultFocus = (CoolSelectable_o *)pCVar19;
  thunk_FUN_180331db0(&(__this->fields).super.DefaultFocus);
  pCVar7 = (__this->fields).super.DefaultFocus;
  if (pCVar7 != (CoolSelectable_o *)0x0) {
    (*(pCVar7->klass->vtable)._15_Select.methodPtr)
              (pCVar7,4,(pCVar7->klass->vtable)._15_Select.method);
LAB_18053da1f:
    LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
    return;
  }
  goto LAB_18053da58;
  while( true ) {
    bVar13 = BuildingMgr__IsBuildingBuilt(pBVar4,0x3e,(MethodInfo *)0x0);
    if ((bVar13) || ((__this->fields).TgtChar == 0x16)) {
      _auStack_48 = (LBParams_Fields)ZEXT816(0);
      LBParams___ctor((LBParams_o *)auStack_48,false,true,(__this->fields).TgtLvl,
                      (__this->fields).TgtChar,ngPlus,(MethodInfo *)0x0);
      LVar9 = _auStack_48;
      auStack_38._0_4_ = auStack_48._0_4_;
      auStack_38._4_4_ = auStack_48._4_4_;
      auStack_38[8] = auStack_48[8];
      auStack_38[9] = auStack_48[9];
      auStack_38._10_2_ = auStack_48._10_2_;
      iStack_2c = iStack_3c;
      _auStack_48 = LVar9;
      LeaderboardUI__CreateItem(__this,(LBParams_o *)auStack_38,(MethodInfo *)0x0);
      pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar4 == (BuildingMgr_o *)0x0) {
        FUN_1802b5710();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      if ((pBVar4->fields).EndlessModeUnlocked != false) {
        _auStack_48 = (LBParams_Fields)ZEXT816(0);
        LBParams___ctor((LBParams_o *)auStack_48,true,true,(__this->fields).TgtLvl,
                        (__this->fields).TgtChar,ngPlus,(MethodInfo *)0x0);
        LVar9 = _auStack_48;
        auStack_38._0_4_ = auStack_48._0_4_;
        auStack_38._4_4_ = auStack_48._4_4_;
        auStack_38[8] = auStack_48[8];
        auStack_38[9] = auStack_48[9];
        auStack_38._10_2_ = auStack_48._10_2_;
        iStack_2c = iStack_3c;
        _auStack_48 = LVar9;
        LeaderboardUI__CreateItem(__this,(LBParams_o *)auStack_38,(MethodInfo *)0x0);
      }
    }
    ngPlus = ngPlus + 1;
    pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar18 == (MetaSaveData_o *)0x0) break;
LAB_18053d6b0:
    iVar14 = MetaSaveData__GetLatestNGPlusLevel(pMVar18,false,(MethodInfo *)0x0);
    if (iVar14 < (int)ngPlus) goto LAB_18053d67d;
    _auStack_48 = (LBParams_Fields)ZEXT816(0);
    LBParams___ctor((LBParams_o *)auStack_48,false,false,(__this->fields).TgtLvl,
                    (__this->fields).TgtChar,ngPlus,(MethodInfo *)0x0);
    iVar14 = auStack_48._0_4_;
    iVar10 = auStack_48._4_4_;
    uVar11 = auStack_48._8_4_;
    iVar12 = iStack_3c;
    if (DAT_183442739 == '\0') {
      FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
      DAT_183442739 = '\x01';
    }
    pUVar3 = (__this->fields).ScrlSelect;
    if (((pUVar3 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
        (pSVar2 = (SerializedObjectPool_T__o *)(__this->fields).SelectItemPool,
        pSVar2 == (SerializedObjectPool_T__o *)0x0)) ||
       (pLVar17 = (LeaderboardSelectItem_o *)
                  SerializedObjectPool<object>__Get
                            (pSVar2,(UnityEngine_Transform_o *)(pUVar3->fields).m_Content,
                             (MethodInfo_BEB120 *)
                             Method_SerializedObjectPool<LeaderboardSelectItem>_Get__),
       LVar9 = _auStack_48, pLVar17 == (LeaderboardSelectItem_o *)0x0)) {
LAB_18053da70:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    auStack_38._0_4_ = iVar14;
    auStack_38._4_4_ = iVar10;
    auStack_48[8] = SUB41(uVar11,0);
    auStack_48[9] = SUB41(uVar11,1);
    auStack_48._10_2_ = SUB42(uVar11,2);
    auStack_38[8] = auStack_48[8];
    auStack_38[9] = auStack_48[9];
    auStack_38._10_2_ = auStack_48._10_2_;
    iStack_2c = iVar12;
    _auStack_48 = LVar9;
    LeaderboardSelectItem__Init(pLVar17,(LBParams_o *)auStack_38,(MethodInfo *)0x0);
    pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_18053da70;
    if ((pBVar4->fields).EndlessModeUnlocked != false) {
      _auStack_48 = (LBParams_Fields)ZEXT816(0);
      LBParams___ctor((LBParams_o *)auStack_48,true,false,(__this->fields).TgtLvl,
                      (__this->fields).TgtChar,ngPlus,(MethodInfo *)0x0);
      LVar9 = _auStack_48;
      auStack_38._0_4_ = auStack_48._0_4_;
      auStack_38._4_4_ = auStack_48._4_4_;
      auStack_38[8] = auStack_48[8];
      auStack_38[9] = auStack_48[9];
      auStack_38._10_2_ = auStack_48._10_2_;
      iStack_2c = iStack_3c;
      _auStack_48 = LVar9;
      LeaderboardUI__CreateItem(__this,(LBParams_o *)auStack_38,(MethodInfo *)0x0);
    }
    pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar4 == (BuildingMgr_o *)0x0) break;
  }
LAB_18053da58:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== LeaderboardUI :: public void SetLoadState(LBLoadState st) { } | RVA 0x53CEA0 | VA 0x18053CEA0 | Ghidra 函数: LeaderboardUI$$SetLoadState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__SetLoadState(LeaderboardUI_o *__this,int32_t st,MethodInfo *method)

{
  int iVar1;
  BtnPromptImg_o *pBVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Component_o *__this_00;
  longlong *plVar4;
  CoolButtonViz_o *pCVar5;
  CoolButton_o *pCVar6;
  System_Collections_Generic_List_LBEntry__o *pSVar7;
  CoolSelectable_o *pCVar8;
  int iVar9;
  code *pcVar10;
  LeaderboardUIItem_array *pLVar11;
  UnityEngine_GameObject_o *pUVar12;
  MultiVizCoolButton_array *pMVar13;
  undefined8 uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  
  if (DAT_183442728 == '\0') {
    FUN_1802b54c0();
    DAT_183442728 = '\x01';
  }
  (__this->fields).CurLoadState = st;
  fVar20 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  pUVar12 = (__this->fields).WrapperLoading;
  (__this->fields)._lbLoadStateChangeTime = fVar20;
  if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar12,st == 0,(MethodInfo *)0x0);
    pUVar12 = (__this->fields).WrapperNoResults;
    if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
      pUVar12 = (__this->fields).WrapperPrevPage;
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
        pUVar12 = (__this->fields).WrapperNextPage;
        if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
          pBVar2 = (__this->fields).BtnPromptLB;
          if ((pBVar2 != (BtnPromptImg_o *)0x0) &&
             (pUVar3 = (pBVar2->fields).TgtImg, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,st == 1,(MethodInfo *)0x0);
            pBVar2 = (__this->fields).BtnPromptRB;
            if ((pBVar2 != (BtnPromptImg_o *)0x0) &&
               (pUVar3 = (pBVar2->fields).TgtImg, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
              UnityEngine_Behaviour__set_enabled
                        ((UnityEngine_Behaviour_o *)pUVar3,st == 1,(MethodInfo *)0x0);
              if (st == 0) {
                pUVar12 = (__this->fields).WrapperDetails;
                if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
                  pLVar11 = (__this->fields).Items;
                  if (pLVar11 != (LeaderboardUIItem_array *)0x0) {
                    lVar16 = 0x20;
                    lVar17 = 0x20;
                    uVar15 = 0;
                    while( true ) {
                      if (*(int *)&pLVar11->max_length <= (int)uVar15) {
                        pMVar13 = (__this->fields).BtnFilter;
                        uVar15 = 0;
                        goto joined_r0x00018053d05e;
                      }
                      pLVar11 = (__this->fields).Items;
                      if (pLVar11 == (LeaderboardUIItem_array *)0x0) break;
                      if (*(uint *)&pLVar11->max_length <= uVar15) goto LAB_18053d37f;
                      __this_00 = *(UnityEngine_Component_o **)
                                   ((longlong)pLVar11->m_Items + lVar17 + -0x20);
                      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
                         (pUVar12 = UnityEngine_Component__get_gameObject
                                              (__this_00,(MethodInfo *)0x0),
                         pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
                      UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
                      pLVar11 = (__this->fields).Items;
                      uVar15 = uVar15 + 1;
                      lVar17 = lVar17 + 8;
                      if (pLVar11 == (LeaderboardUIItem_array *)0x0) break;
                    }
                  }
                }
              }
              else {
                if (st != 1) {
LAB_18053d336:
                  LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
                  return;
                }
                pSVar7 = (__this->fields)._scores;
                if ((pSVar7 != (System_Collections_Generic_List_LBEntry__o *)0x0) &&
                   (pUVar12 = (__this->fields).WrapperNoResults,
                   pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive
                            (pUVar12,(pSVar7->fields)._size == 0,(MethodInfo *)0x0);
                  pMVar13 = (__this->fields).BtnFilter;
                  uVar15 = 0;
                  if (pMVar13 != (MultiVizCoolButton_array *)0x0) {
                    lVar16 = 0x20;
                    do {
                      if (*(int *)&pMVar13->max_length <= (int)uVar15) {
                        pUVar12 = (__this->fields).WrapperPrevPage;
                        if (DAT_183442733 == '\0') {
                          FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__
                                       );
                          DAT_183442733 = '\x01';
                        }
                        if ((__this->fields)._scores ==
                            (System_Collections_Generic_List_LBEntry__o *)0x0) {
                          if ((__this->fields).TgtFilter != 2) goto LAB_18053d2c2;
LAB_18053d2c6:
                          iVar9 = (__this->fields).RangeStart;
                          bVar19 = false;
                          bVar18 = iVar9 == 0;
LAB_18053d2cd:
                          bVar18 = !bVar18 && bVar19 == iVar9 < 0;
                        }
                        else {
                          if ((((__this->fields)._scores)->fields)._size != 0) {
                            if ((__this->fields).TgtFilter == 0) goto LAB_18053d2c6;
                            iVar1 = (__this->fields)._rankStart;
                            bVar19 = SBORROW4(iVar1,1);
                            iVar9 = iVar1 + -1;
                            bVar18 = iVar1 == 1;
                            goto LAB_18053d2cd;
                          }
LAB_18053d2c2:
                          bVar18 = false;
                        }
                        if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar12,bVar18,(MethodInfo *)0x0);
                          pUVar12 = (__this->fields).WrapperNextPage;
                          bVar18 = LeaderboardUI__ShouldShowNext(__this,(MethodInfo *)0x0);
                          if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                            UnityEngine_GameObject__SetActive(pUVar12,bVar18,(MethodInfo *)0x0);
                            LeaderboardUI__FillLeaderboards(__this,(MethodInfo *)0x0);
                            pCVar8 = (__this->fields).super.DefaultFocus;
                            if (pCVar8 != (CoolSelectable_o *)0x0) {
                              (*(pCVar8->klass->vtable)._15_Select.methodPtr)
                                        (pCVar8,4,(pCVar8->klass->vtable)._15_Select.method);
                              goto LAB_18053d336;
                            }
                          }
                        }
                        break;
                      }
                      if ((__this->fields).TgtFilterVisible != uVar15) {
                        pMVar13 = (__this->fields).BtnFilter;
                        if (pMVar13 == (MultiVizCoolButton_array *)0x0) break;
                        if (*(uint *)&pMVar13->max_length <= uVar15) goto LAB_18053d37f;
                        lVar17 = *(longlong *)((longlong)pMVar13->m_Items + lVar16 + -0x20);
                        if (lVar17 == 0) break;
                        plVar4 = *(longlong **)(lVar17 + 0x110);
                        pCVar5 = (__this->fields).VizFilterTxtLoaded;
                        if (plVar4 == (longlong *)0x0) break;
                        if ((pCVar5 != (CoolButtonViz_o *)0x0) &&
                           (lVar17 = thunk_FUN_1802ef2d0(pCVar5,*(undefined8 *)(*plVar4 + 0x40)),
                           lVar17 == 0)) {
                          uVar14 = thunk_FUN_1802c9ca0();
                          FUN_1802b56d0(uVar14,0);
                          pcVar10 = (code *)swi(3);
                          (*pcVar10)();
                          return;
                        }
                        if (*(int *)(plVar4 + 3) == 0) goto LAB_18053d37f;
                        plVar4[4] = (longlong)pCVar5;
                        thunk_FUN_180331db0(plVar4 + 4,pCVar5);
                        pMVar13 = (__this->fields).BtnFilter;
                        if (pMVar13 == (MultiVizCoolButton_array *)0x0) break;
                        if (*(uint *)&pMVar13->max_length <= uVar15) goto LAB_18053d37f;
                        pCVar6 = *(CoolButton_o **)((longlong)pMVar13->m_Items + lVar16 + -0x20);
                        if (pCVar6 == (CoolButton_o *)0x0) break;
                        CoolButton__SetViz(pCVar6,(__this->fields).VizFilterLoaded,(MethodInfo *)0x0
                                          );
                      }
                      pMVar13 = (__this->fields).BtnFilter;
                      uVar15 = uVar15 + 1;
                      lVar16 = lVar16 + 8;
                    } while (pMVar13 != (MultiVizCoolButton_array *)0x0);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18053d359:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
joined_r0x00018053d05e:
  if (pMVar13 == (MultiVizCoolButton_array *)0x0) goto LAB_18053d359;
  if (*(int *)&pMVar13->max_length <= (int)uVar15) goto LAB_18053d336;
  if ((__this->fields).TgtFilterVisible != uVar15) {
    pMVar13 = (__this->fields).BtnFilter;
    if (pMVar13 == (MultiVizCoolButton_array *)0x0) goto LAB_18053d359;
    if (*(uint *)&pMVar13->max_length <= uVar15) {
LAB_18053d37f:
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    lVar17 = *(longlong *)((longlong)pMVar13->m_Items + lVar16 + -0x20);
    if (lVar17 == 0) goto LAB_18053d359;
    plVar4 = *(longlong **)(lVar17 + 0x110);
    pCVar5 = (__this->fields).VizFilterTxtLoading;
    if (plVar4 == (longlong *)0x0) goto LAB_18053d359;
    if ((pCVar5 != (CoolButtonViz_o *)0x0) &&
       (lVar17 = thunk_FUN_1802ef2d0(pCVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar17 == 0)) {
      uVar14 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar14,0);
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    if (*(int *)(plVar4 + 3) == 0) goto LAB_18053d37f;
    plVar4[4] = (longlong)pCVar5;
    thunk_FUN_180331db0(plVar4 + 4,pCVar5);
    pMVar13 = (__this->fields).BtnFilter;
    if (pMVar13 == (MultiVizCoolButton_array *)0x0) goto LAB_18053d359;
    if (*(uint *)&pMVar13->max_length <= uVar15) goto LAB_18053d37f;
    pCVar6 = *(CoolButton_o **)((longlong)pMVar13->m_Items + lVar16 + -0x20);
    if (pCVar6 == (CoolButton_o *)0x0) goto LAB_18053d359;
    CoolButton__SetViz(pCVar6,(__this->fields).VizFilterLoading,(MethodInfo *)0x0);
  }
  pMVar13 = (__this->fields).BtnFilter;
  uVar15 = uVar15 + 1;
  lVar16 = lVar16 + 8;
  goto joined_r0x00018053d05e;
}

/* ==================== LeaderboardUI :: protected override void MyUpdate() { } | RVA 0x53B6B0 | VA 0x18053B6B0 | Ghidra 函数: LeaderboardUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__MyUpdate(LeaderboardUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  InputMgr_o *pIVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  UnityEngine_RectTransform_o *__this_00;
  AudioMgr_o *pAVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Vector2_o UVar8;
  System_Collections_Generic_List_LBEntry__o *pSVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fStackX_1c;
  
  if (DAT_183442729 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442729 = '\x01';
  }
  bVar7 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (bVar7) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18053bc50;
    bVar7 = InputMgr__IsBtnDown(pIVar3,7,(MethodInfo *)0x0);
    if ((bVar7) || (bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x1b,(MethodInfo *)0x0), bVar7)) {
LAB_18053b79c:
      (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
                (__this,(__this->klass->vtable)._37_OnBPressed.method);
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar3 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18053bc50;
      bVar7 = InputMgr__IsBtnDown(pIVar3,2,(MethodInfo *)0x0);
      if ((bVar7) || (bVar7 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), bVar7))
      goto LAB_18053b79c;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18053bc50;
    fVar11 = InputMgr__GetAxis(pIVar3,0x17,(MethodInfo *)0x0);
    if (fVar11 != 0.0) {
      pUVar4 = (__this->fields).ScrlDetails;
      if ((pUVar4 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
         (__this_00 = (pUVar4->fields).m_Content, __this_00 == (UnityEngine_RectTransform_o *)0x0))
      goto LAB_18053bc50;
      UVar8 = UnityEngine_RectTransform__get_anchoredPosition(__this_00,(MethodInfo *)0x0);
      fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      fStackX_1c = UVar8.fields.y;
      UnityEngine_RectTransform__set_anchoredPosition
                (__this_00,
                 (UnityEngine_Vector2_o)
                 ((ulonglong)(uint)(fStackX_1c - fVar12 * fVar11 * 120.0) << 0x20),(MethodInfo *)0x0
                );
    }
  }
  if ((__this->fields).CurPage == 0) {
    if ((__this->fields).CurLoadState != 0) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar3 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar3 != (InputMgr_o *)0x0) {
        bVar7 = InputMgr__IsBtnDown(pIVar3,1,(MethodInfo *)0x0);
        if ((bVar7) && (0 < (__this->fields).TgtFilterVisible)) {
          LeaderboardUI__SetFilter(__this,(__this->fields).TgtFilterVisible + -1,(MethodInfo *)0x0);
        }
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar3 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar3 != (InputMgr_o *)0x0) {
          bVar7 = InputMgr__IsBtnDown(pIVar3,3,(MethodInfo *)0x0);
          if ((bVar7) && ((__this->fields).TgtFilterVisible < 2)) {
            LeaderboardUI__SetFilter(__this,(__this->fields).TgtFilterVisible + 1,(MethodInfo *)0x0)
            ;
          }
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar3 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar3 != (InputMgr_o *)0x0) {
            bVar7 = InputMgr__IsBtnDown(pIVar3,2,(MethodInfo *)0x0);
            if ((bVar7) && (bVar7 = LeaderboardUI__ShouldShowPrev(__this,(MethodInfo *)0x0), bVar7))
            {
              if (DAT_183442735 == '\0') {
                FUN_1802b54c0(&AudioMgr_TypeInfo);
                FUN_1802b54c0(&StringLiteral_10578);
                DAT_183442735 = '\x01';
              }
              iVar2 = (__this->fields).RangeStart;
              if ((__this->fields).TgtFilter == 0) {
                iVar10 = iVar2 + -8;
                if (iVar10 < 1) {
                  iVar10 = 1;
                }
                (__this->fields).RangeStart = iVar10;
                (__this->fields).RangeEnd = ((__this->fields).RangeEnd - iVar2) + iVar10;
                LeaderboardUI__FillLeaderboards(__this,(MethodInfo *)0x0);
              }
              else {
                piVar1 = &(__this->fields).RangeEnd;
                *piVar1 = *piVar1 + -8;
                (__this->fields).RangeStart = iVar2 + -8;
                LeaderboardUI__FetchLeaderboards(__this,(MethodInfo *)0x0);
              }
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar5 = AudioMgr_TypeInfo->static_fields->I;
              if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18053bc50;
              AudioMgr__PlayEvent(pAVar5,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                                  (MethodInfo *)0x0);
              LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
            }
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar3 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar3 != (InputMgr_o *)0x0) {
              bVar7 = InputMgr__IsBtnDown(pIVar3,4,(MethodInfo *)0x0);
              if (!bVar7) {
                return;
              }
              bVar7 = LeaderboardUI__ShouldShowNext(__this,(MethodInfo *)0x0);
              if (!bVar7) {
                return;
              }
              if (DAT_183442736 == '\0') {
                FUN_1802b54c0(&AudioMgr_TypeInfo);
                FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
                FUN_1802b54c0(&StringLiteral_10578);
                DAT_183442736 = '\x01';
              }
              iVar2 = (__this->fields).RangeEnd;
              if ((__this->fields).TgtFilter == 0) {
                pSVar9 = (__this->fields)._scores;
                if (pSVar9 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18053bc50;
                iVar10 = (pSVar9->fields)._size;
                if (iVar2 + 8 <= iVar10) {
                  iVar10 = iVar2 + 8;
                }
                (__this->fields).RangeEnd = iVar10;
                (__this->fields).RangeStart = ((__this->fields).RangeStart - iVar2) + iVar10;
                LeaderboardUI__FillLeaderboards(__this,(MethodInfo *)0x0);
              }
              else {
                piVar1 = &(__this->fields).RangeStart;
                *piVar1 = *piVar1 + 8;
                (__this->fields).RangeEnd = iVar2 + 8;
                LeaderboardUI__FetchLeaderboards(__this,(MethodInfo *)0x0);
              }
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar5 = AudioMgr_TypeInfo->static_fields->I;
              if (pAVar5 != (AudioMgr_o *)0x0) {
                AudioMgr__PlayEvent(pAVar5,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                                    (MethodInfo *)0x0);
                LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
LAB_18053bc50:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (30.0 <= fVar11 - (__this->fields)._lbLoadStateChangeTime) {
      if (DAT_18344272a == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>__ctor__);
        FUN_1802b54c0(&System_Collections_Generic_List<LBEntry>_TypeInfo);
        DAT_18344272a = '\x01';
      }
      pSVar9 = (System_Collections_Generic_List_LBEntry__o *)
               thunk_FUN_1802f0450(System_Collections_Generic_List<LBEntry>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)pSVar9,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LBEntry>__ctor__);
      (__this->fields)._scores = pSVar9;
      thunk_FUN_180331db0(&(__this->fields)._scores,pSVar9);
      LeaderboardUI__SetLoadState(__this,1,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== LeaderboardUI :: private void OnLoadTimeout() { } | RVA 0x53BF90 | VA 0x18053BF90 | Ghidra 函数: LeaderboardUI$$OnLoadTimeout ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnLoadTimeout(LeaderboardUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_LBEntry__o *__this_00;
  
  if (DAT_18344272a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<LBEntry>_TypeInfo);
    DAT_18344272a = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_LBEntry__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<LBEntry>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LBEntry>__ctor__);
  (__this->fields)._scores = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._scores,__this_00);
  LeaderboardUI__SetLoadState(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== LeaderboardUI :: public override void OnUnderlayClicked() { } | RVA 0x3AEA60 | VA 0x1803AEA60 | Ghidra 函数: LevelUpUI$$OnCloseClicked__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803aea71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
            (__this,(__this->klass->vtable)._37_OnBPressed.method);
  return;
}

/* ==================== LeaderboardUI :: public override bool OnBPressed() { } | RVA 0x53BC60 | VA 0x18053BC60 | Ghidra 函数: LeaderboardUI$$OnBPressed ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LeaderboardUI__OnBPressed(LeaderboardUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *pBVar1;
  Il2CppClass *pIVar2;
  void *pvVar3;
  UnityEngine_UI_ScrollRect_o *scrl;
  code *pcVar4;
  LeaderboardUI_Fields *pLVar5;
  bool bVar6;
  undefined uVar7;
  int32_t iVar8;
  Il2CppObject *pIVar9;
  SerializedObjectPool_LeaderboardSelectItem__o *pSVar10;
  int iVar11;
  LBParams_o LStack_18;
  
  if (DAT_18344272b == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_18344272b = '\x01';
  }
  if ((__this->fields).CurPage == 0) {
    if ((__this->fields).TgtLB == 0x21) {
      LeaderboardUI__SetPage(__this,2,(MethodInfo *)0x0);
      pSVar10 = (__this->fields).SelectItemPool;
      iVar11 = 0;
      if (pSVar10 != (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) {
        while( true ) {
          iVar8 = FastPool<object>__get_Count__ICF9
                            ((FastPool_T__o *)pSVar10,
                             (MethodInfo_AEC120 *)
                             Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
          pSVar10 = (__this->fields).SelectItemPool;
          if (iVar8 <= iVar11) break;
          if ((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) ||
             (pIVar9 = FastPool<object>__get_Item__ICF3
                                 ((FastPool_T__o *)pSVar10,iVar11,
                                  (MethodInfo_AEC140 *)
                                  Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),
             pIVar9 == (Il2CppObject *)0x0)) goto LAB_18053bf68;
          LStack_18.fields.TgtChar = (__this->fields).TgtParams.fields.TgtChar;
          LStack_18.fields.TgtLvl = (__this->fields).TgtParams.fields.TgtLvl;
          pLVar5 = &__this->fields;
          LStack_18.fields.ShowPairScores = (pLVar5->TgtParams).fields.ShowPairScores;
          LStack_18.fields.ShowEndlessScores = (pLVar5->TgtParams).fields.ShowEndlessScores;
          LStack_18.fields._10_2_ = *(undefined2 *)&(pLVar5->TgtParams).fields.field_0xa;
          LStack_18.fields.NGPlus = (__this->fields).TgtParams.fields.NGPlus;
          bVar6 = LBParams__Equals((LBParams_o *)&pIVar9[4].monitor,&LStack_18,(MethodInfo *)0x0);
          if (bVar6) {
            pSVar10 = (__this->fields).SelectItemPool;
            if (((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) ||
                (pIVar9 = FastPool<object>__get_Item__ICF3
                                    ((FastPool_T__o *)pSVar10,iVar11,
                                     (MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),
                pIVar9 == (Il2CppObject *)0x0)) ||
               (pIVar2 = pIVar9[2].klass, pIVar2 == (Il2CppClass *)0x0)) goto LAB_18053bf68;
            pvVar3 = (pIVar2->_1).image;
            (**(code **)((longlong)pvVar3 + 0x228))
                      (pIVar2,4,*(undefined8 *)((longlong)pvVar3 + 0x230));
          }
          pSVar10 = (__this->fields).SelectItemPool;
          iVar11 = iVar11 + 1;
          if (pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) goto LAB_18053bf68;
        }
        if (pSVar10 != (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) {
          iVar8 = FastPool<object>__get_Count__ICF9
                            ((FastPool_T__o *)pSVar10,
                             (MethodInfo_AEC120 *)
                             Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
          if (iVar8 != 1) {
            return true;
          }
          (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
                    (__this,(__this->klass->vtable)._37_OnBPressed.method);
          return true;
        }
      }
      goto LAB_18053bf68;
    }
  }
  else if ((__this->fields).CurPage == 2) {
    pBVar1 = BaseMgr_TypeInfo->static_fields->I;
    if (pBVar1 != (BaseMgr_o *)0x0) {
      if ((pBVar1->fields).CurState != 7) goto LAB_18053be30;
      LeaderboardUI__SetPage(__this,1,(MethodInfo *)0x0);
      iVar11 = 0;
      pSVar10 = (__this->fields).SelectItemPool;
      while (pSVar10 != (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) {
        iVar8 = FastPool<object>__get_Count__ICF9
                          ((FastPool_T__o *)pSVar10,
                           (MethodInfo_AEC120 *)
                           Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
        if (iVar8 <= iVar11) {
          return true;
        }
        pSVar10 = (__this->fields).SelectItemPool;
        if ((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) ||
           (pIVar9 = FastPool<object>__get_Item__ICF3
                               ((FastPool_T__o *)pSVar10,iVar11,
                                (MethodInfo_AEC140 *)
                                Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),
           pIVar9 == (Il2CppObject *)0x0)) break;
        if (*(int *)((longlong)&pIVar9[4].monitor + 4) == (__this->fields).TgtLvl) {
          pSVar10 = (__this->fields).SelectItemPool;
          if (((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) ||
              (pIVar9 = FastPool<object>__get_Item__ICF3
                                  ((FastPool_T__o *)pSVar10,iVar11,
                                   (MethodInfo_AEC140 *)
                                   Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),
              pIVar9 == (Il2CppObject *)0x0)) ||
             (pIVar2 = pIVar9[2].klass, pIVar2 == (Il2CppClass *)0x0)) break;
          pvVar3 = (pIVar2->_1).image;
          (**(code **)((longlong)pvVar3 + 0x228))
                    (pIVar2,4,*(undefined8 *)((longlong)pvVar3 + 0x230));
          pSVar10 = (__this->fields).SelectItemPool;
          scrl = (__this->fields).ScrlSelect;
          if ((pSVar10 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) ||
             (pIVar9 = FastPool<object>__get_Item__ICF3
                                 ((FastPool_T__o *)pSVar10,iVar11,
                                  (MethodInfo_AEC140 *)
                                  Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__),
             pIVar9 == (Il2CppObject *)0x0)) break;
          pIVar2 = pIVar9[2].klass;
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UIUtl__ScrollToSelection(scrl,(CoolSelectable_o *)pIVar2,(MethodInfo *)0x0);
        }
        iVar11 = iVar11 + 1;
        pSVar10 = (__this->fields).SelectItemPool;
      }
    }
LAB_18053bf68:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar7 = (*pcVar4)();
    return (bool)uVar7;
  }
LAB_18053be30:
  bVar6 = OverlayUI__OnBPressed((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return bVar6;
}

/* ==================== LeaderboardUI :: private void ResetRange() { } | RVA 0x53C550 | VA 0x18053C550 | Ghidra 函数: LeaderboardUI$$ResetRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__ResetRange(LeaderboardUI_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).TgtFilter;
  if (iVar1 == 0) {
    (__this->fields).RangeStart = 0;
    (__this->fields).RangeEnd = 100;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).RangeStart = -4;
      (__this->fields).RangeEnd = 3;
      return;
    }
    if (iVar1 == 2) {
      (__this->fields).RangeStart = 1;
      (__this->fields).RangeEnd = 8;
      return;
    }
  }
  return;
}

/* ==================== LeaderboardUI :: private void OnScoresRetrieved(List<LBEntry> scores, LBType lbType) { } | RVA 0x53C3C0 | VA 0x18053C3C0 | Ghidra 函数: LeaderboardUI$$OnScoresRetrieved ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnScoresRetrieved
               (LeaderboardUI_o *__this,System_Collections_Generic_List_LBEntry__o *scores,
               int32_t lbType,MethodInfo *method)

{
  if ((__this->fields).TgtLB == lbType) {
    LeaderboardUI__OnScoresRetrieved(__this,scores,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== LeaderboardUI :: private void OnScoresRetrieved(List<LBEntry> scores, string lbID) { } | RVA 0x53C3E0 | VA 0x18053C3E0 | Ghidra 函数: LeaderboardUI$$OnScoresRetrieved ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnScoresRetrieved
               (LeaderboardUI_o *__this,System_Collections_Generic_List_LBEntry__o *scores,
               System_String_o *lbID,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  undefined4 uVar3;
  int32_t iVar4;
  LeaderboardUI_Fields *pLVar5;
  bool bVar6;
  System_String_o *a;
  LBParams_o aLStack_28 [2];
  
  if (DAT_18344272c == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_18344272c = '\x01';
  }
  iVar1 = (__this->fields).TgtParams.fields.TgtChar;
  iVar2 = (__this->fields).TgtParams.fields.TgtLvl;
  pLVar5 = &__this->fields;
  uVar3._0_1_ = (pLVar5->TgtParams).fields.ShowPairScores;
  uVar3._1_1_ = (pLVar5->TgtParams).fields.ShowEndlessScores;
  uVar3._2_2_ = *(undefined2 *)&(pLVar5->TgtParams).fields.field_0xa;
  iVar4 = (__this->fields).TgtParams.fields.NGPlus;
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aLStack_28[0].fields.TgtChar = iVar1;
  aLStack_28[0].fields.TgtLvl = iVar2;
  aLStack_28[0].fields._8_4_ = uVar3;
  aLStack_28[0].fields.NGPlus = iVar4;
  a = Toybox_Port_PlatformLeaderboardManager__GetLBID(aLStack_28,(MethodInfo *)0x0);
  bVar6 = System_String__Equals__ICF2(a,lbID,(MethodInfo *)0x0);
  if (bVar6) {
    LeaderboardUI__OnScoresRetrieved(__this,scores,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== LeaderboardUI :: private void OnScoresRetrieved(List<LBEntry> scores) { } | RVA 0x53C220 | VA 0x18053C220 | Ghidra 函数: LeaderboardUI$$OnScoresRetrieved ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnScoresRetrieved
               (LeaderboardUI_o *__this,System_Collections_Generic_List_LBEntry__o *scores,
               MethodInfo *method)

{
  System_Collections_Generic_List_LBEntry__o *pSVar1;
  code *pcVar2;
  Joint2D_o *__this_00;
  LBEntry_o LStack_28;
  
  if (DAT_18344272d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344272d = '\x01';
  }
  if (scores == (System_Collections_Generic_List_LBEntry__o *)0x0) {
    (*(__this->klass->vtable)._25_Deactivate.methodPtr)
              (__this,(__this->klass->vtable)._25_Deactivate.method);
  }
  else if ((__this->fields).CurLoadState == 0) {
    if (((scores->fields)._size == 0) && ((__this->fields).TgtFilter == 1)) {
      if (DAT_18344272e == '\0') {
        FUN_1802b54c0(&LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
        DAT_18344272e = '\x01';
      }
      __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
      Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
      if (__this_00 != (Joint2D_o *)0x0) {
        (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
        thunk_FUN_180331db0(&(__this_00->fields).gameObject);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)__this_00,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      (__this->fields)._scores = scores;
      thunk_FUN_180331db0(&(__this->fields)._scores,scores);
      pSVar1 = (__this->fields)._scores;
      if (pSVar1 != (System_Collections_Generic_List_LBEntry__o *)0x0) {
        if (0 < (pSVar1->fields)._size) {
          System_Collections_Generic_List<LBEntry>__get_Item
                    (&LStack_28,pSVar1,0,
                     (MethodInfo_13517D0 *)
                     Method_System_Collections_Generic_List<LBEntry>_get_Item__);
          pSVar1 = (__this->fields)._scores;
          (__this->fields)._rankStart = LStack_28.fields.Rank;
          if (pSVar1 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18053c3b8;
          System_Collections_Generic_List<LBEntry>__get_Item
                    (&LStack_28,(__this->fields)._scores,(pSVar1->fields)._size + -1,
                     (MethodInfo_13517D0 *)
                     Method_System_Collections_Generic_List<LBEntry>_get_Item__);
          (__this->fields)._rankEnd = LStack_28.fields.Rank;
        }
        LeaderboardUI__SetLoadState(__this,1,(MethodInfo *)0x0);
        return;
      }
    }
LAB_18053c3b8:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}

/* ==================== LeaderboardUI :: private IEnumerator<float> _WaitAndFakeTop() { } | RVA 0x53DC20 | VA 0x18053DC20 | Ghidra 函数: LeaderboardUI$$_WaitAndFakeTop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
LeaderboardUI___WaitAndFakeTop(LeaderboardUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_18344272e == '\0') {
    FUN_1802b54c0(&LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
    DAT_18344272e = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(LeaderboardUI_<_WaitAndFakeTop>d__82_TypeInfo);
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

/* ==================== LeaderboardUI :: private void FillLeaderboards() { } | RVA 0x539DE0 | VA 0x180539DE0 | Ghidra 函数: LeaderboardUI$$FillLeaderboards ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__FillLeaderboards(LeaderboardUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_LBEntry__o *pSVar2;
  UnityEngine_Component_o *pUVar3;
  LeaderboardUIItem_o *pLVar4;
  code *pcVar5;
  int32_t iVar6;
  undefined4 uVar7;
  int32_t iVar8;
  LeaderboardUI_Fields *pLVar9;
  LeaderboardUIItem_array *pLVar10;
  UnityEngine_GameObject_o *pUVar11;
  uint uVar12;
  uint index;
  longlong lVar13;
  undefined auStack_58 [8];
  undefined4 uStack_50;
  int32_t iStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined auStack_38 [8];
  undefined4 uStack_30;
  int32_t iStack_2c;
  int32_t iStack_28;
  int32_t iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_18344272f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Item__);
    DAT_18344272f = '\x01';
  }
  pLVar10 = (__this->fields).Items;
  index = 0;
  if (pLVar10 != (LeaderboardUIItem_array *)0x0) {
    lVar13 = 0x20;
    do {
      if (*(int *)&pLVar10->max_length <= (int)index) {
        return;
      }
      uVar12 = index;
      if ((__this->fields).TgtFilter == 0) {
        uVar12 = (__this->fields).RangeStart + index;
      }
      pSVar2 = (__this->fields)._scores;
      if (pSVar2 == (System_Collections_Generic_List_LBEntry__o *)0x0) break;
      pLVar10 = (__this->fields).Items;
      if ((int)uVar12 < (pSVar2->fields)._size) {
        if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
        if (*(uint *)&pLVar10->max_length <= index) goto LAB_18053a047;
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
           pUVar11 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
        pLVar10 = (__this->fields).Items;
        if ((__this->fields).TgtLB < 0x21) {
          if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
          if (*(uint *)&pLVar10->max_length <= index) goto LAB_18053a047;
          pSVar2 = (__this->fields)._scores;
          pLVar4 = *(LeaderboardUIItem_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
          iVar1 = (__this->fields).TgtLB;
          if ((pSVar2 == (System_Collections_Generic_List_LBEntry__o *)0x0) ||
             (System_Collections_Generic_List<LBEntry>__get_Item
                        ((LBEntry_o *)auStack_38,pSVar2,index,
                         (MethodInfo_13517D0 *)
                         Method_System_Collections_Generic_List<LBEntry>_get_Item__),
             pLVar4 == (LeaderboardUIItem_o *)0x0)) break;
          auStack_58._0_4_ = auStack_38._0_4_;
          auStack_58._4_4_ = auStack_38._4_4_;
          uStack_50._0_1_ = uStack_30._0_1_;
          uStack_50._1_1_ = uStack_30._1_1_;
          uStack_50._2_2_ = uStack_30._2_2_;
          iStack_4c = iStack_2c;
          iStack_48 = iStack_28;
          iStack_44 = iStack_24;
          uStack_40 = uStack_20;
          uStack_3c = uStack_1c;
          LeaderboardUIItem__Init(pLVar4,iVar1,(LBEntry_o *)auStack_58,(MethodInfo *)0x0);
        }
        else {
          if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
          if (*(uint *)&pLVar10->max_length <= index) goto LAB_18053a047;
          pSVar2 = (__this->fields)._scores;
          pLVar4 = *(LeaderboardUIItem_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
          iVar1 = (__this->fields).TgtParams.fields.TgtChar;
          iVar6 = (__this->fields).TgtParams.fields.TgtLvl;
          pLVar9 = &__this->fields;
          uVar7._0_1_ = (pLVar9->TgtParams).fields.ShowPairScores;
          uVar7._1_1_ = (pLVar9->TgtParams).fields.ShowEndlessScores;
          uVar7._2_2_ = *(undefined2 *)&(pLVar9->TgtParams).fields.field_0xa;
          iVar8 = (__this->fields).TgtParams.fields.NGPlus;
          if ((pSVar2 == (System_Collections_Generic_List_LBEntry__o *)0x0) ||
             (System_Collections_Generic_List<LBEntry>__get_Item
                        ((LBEntry_o *)auStack_58,pSVar2,index,
                         (MethodInfo_13517D0 *)
                         Method_System_Collections_Generic_List<LBEntry>_get_Item__),
             pLVar4 == (LeaderboardUIItem_o *)0x0)) break;
          auStack_38._0_4_ = auStack_58._0_4_;
          auStack_38._4_4_ = auStack_58._4_4_;
          uStack_30._0_1_ = uStack_50._0_1_;
          uStack_30._1_1_ = uStack_50._1_1_;
          uStack_30._2_2_ = uStack_50._2_2_;
          iStack_2c = iStack_4c;
          iStack_28 = iStack_48;
          iStack_24 = iStack_44;
          uStack_20 = uStack_40;
          uStack_1c = uStack_3c;
          auStack_58._0_4_ = iVar1;
          auStack_58._4_4_ = iVar6;
          uStack_50 = uVar7;
          iStack_4c = iVar8;
          LeaderboardUIItem__Init
                    (pLVar4,(LBParams_o *)auStack_58,(LBEntry_o *)auStack_38,(MethodInfo *)0x0);
        }
      }
      else {
        if (pLVar10 == (LeaderboardUIItem_array *)0x0) break;
        if (*(uint *)&pLVar10->max_length <= index) {
LAB_18053a047:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        pUVar3 = *(UnityEngine_Component_o **)((longlong)pLVar10->m_Items + lVar13 + -0x20);
        if ((pUVar3 == (UnityEngine_Component_o *)0x0) ||
           (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3,(MethodInfo *)0x0),
           pUVar11 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
      }
      pLVar10 = (__this->fields).Items;
      index = index + 1;
      lVar13 = lVar13 + 8;
    } while (pLVar10 != (LeaderboardUIItem_array *)0x0);
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== LeaderboardUI :: public void SetLB(LBType lb) { } | RVA 0x53C7A0 | VA 0x18053C7A0 | Ghidra 函数: LeaderboardUI$$SetLB ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__SetLB(LeaderboardUI_o *__this,int32_t lb,MethodInfo *method)

{
  int iVar1;
  I2_Loc_Localize_o *__this_00;
  UnityEngine_UI_Image_o *pUVar2;
  InfoDB_o *pIVar3;
  LevelInfo_array *pLVar4;
  code *pcVar5;
  bool bVar6;
  uint uVar7;
  UnityEngine_GameObject_o *__this_01;
  System_String_o *primary;
  
  if (DAT_183442730 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16649);
    FUN_1802b54c0(&StringLiteral_1529);
    DAT_183442730 = '\x01';
  }
  (__this->fields).TgtLB = lb;
  (__this->fields).TgtChar = 0x1f;
  (__this->fields).TgtLvl = 0xc;
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = Toybox_Port_PlatformLeaderboardManager__IsFastestTimeLeaderboard(lb,(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocLBTitle;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    primary = StringLiteral_16649;
    if (bVar6) {
      primary = StringLiteral_1529;
    }
    I2_Loc_Localize__SetTerm__ICF2(__this_00,primary,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).ImgIcon;
    pIVar3 = InfoDB_TypeInfo->static_fields->I;
    if (pIVar3 != (InfoDB_o *)0x0) {
      pLVar4 = (pIVar3->fields).Levels;
      if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar7 = Toybox_Port_PlatformLeaderboardManager__GetLevelForLB(lb,(MethodInfo *)0x0);
      if (pLVar4 != (LevelInfo_array *)0x0) {
        if (*(uint *)&pLVar4->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if ((pLVar4->m_Items[(int)uVar7] != (LevelInfo_o *)0x0) &&
           (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite
                    (pUVar2,(pLVar4->m_Items[(int)uVar7]->fields).SprIcon,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).ImgLBCharIcon;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            __this_01 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
            if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
              iVar1 = (__this->fields).TgtFilter;
              if (iVar1 == 0) {
                (__this->fields).RangeStart = 0;
                (__this->fields).RangeEnd = 100;
              }
              else if (iVar1 == 1) {
                (__this->fields).RangeStart = -4;
                (__this->fields).RangeEnd = 3;
              }
              else if (iVar1 == 2) {
                (__this->fields).RangeStart = 1;
                (__this->fields).RangeEnd = 8;
              }
              LeaderboardUI__FetchLeaderboards(__this,(MethodInfo *)0x0);
              LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
              return;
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

/* ==================== LeaderboardUI :: public void SetLB(LBParams prams) { } | RVA 0x53C990 | VA 0x18053C990 | Ghidra 函数: LeaderboardUI$$SetLB ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__SetLB(LeaderboardUI_o *__this,LBParams_o *prams,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  UnityEngine_UI_Image_o *pUVar3;
  InfoDB_o *pIVar4;
  LevelInfo_array *pLVar5;
  CharInfo_array *pCVar6;
  BuildingMgr_o *__this_00;
  I2_Loc_Localize_o *pIVar7;
  I2_Loc_LocalizationParamsManager_o *pIVar8;
  code *pcVar9;
  int32_t iVar10;
  int32_t iVar11;
  int32_t iVar12;
  LeaderboardUI_Fields *pLVar13;
  bool bVar14;
  undefined2 uVar15;
  bool bVar16;
  UnityEngine_GameObject_o *__this_01;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  
  if (DAT_183442731 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16649);
    FUN_1802b54c0(&StringLiteral_1526);
    FUN_1802b54c0(&StringLiteral_1529);
    FUN_1802b54c0(&StringLiteral_5813);
    FUN_1802b54c0(&StringLiteral_1490);
    FUN_1802b54c0(&StringLiteral_3940);
    FUN_1802b54c0(&StringLiteral_2849);
    FUN_1802b54c0(&StringLiteral_17450);
    FUN_1802b54c0(&StringLiteral_1909);
    FUN_1802b54c0(&StringLiteral_1532);
    DAT_183442731 = '\x01';
  }
  iVar10 = (prams->fields).TgtChar;
  iVar11 = (prams->fields).TgtLvl;
  bVar16 = (prams->fields).ShowPairScores;
  bVar14 = (prams->fields).ShowEndlessScores;
  uVar15 = *(undefined2 *)&(prams->fields).field_0xa;
  iVar12 = (prams->fields).NGPlus;
  pUVar3 = (__this->fields).ImgIcon;
  (__this->fields).TgtLB = 0x21;
  (__this->fields).TgtParams.fields.TgtChar = iVar10;
  (__this->fields).TgtParams.fields.TgtLvl = iVar11;
  pLVar13 = &__this->fields;
  (pLVar13->TgtParams).fields.ShowPairScores = bVar16;
  (pLVar13->TgtParams).fields.ShowEndlessScores = bVar14;
  *(undefined2 *)&(pLVar13->TgtParams).fields.field_0xa = uVar15;
  (__this->fields).TgtParams.fields.NGPlus = iVar12;
  pIVar4 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar4 == (InfoDB_o *)0x0) ||
     (pLVar5 = (pIVar4->fields).Levels, pLVar5 == (LevelInfo_array *)0x0)) goto LAB_18053ce95;
  uVar1 = (prams->fields).TgtLvl;
  if (*(uint *)&pLVar5->max_length <= uVar1) {
LAB_18053ce8f:
    FUN_1802b5700();
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  if ((pLVar5->m_Items[(int)uVar1] == (LevelInfo_o *)0x0) ||
     (pUVar3 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053ce95;
  UnityEngine_UI_Image__set_sprite
            (pUVar3,(pLVar5->m_Items[(int)uVar1]->fields).SprIcon,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).ImgLBCharIcon;
  if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053ce95;
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
  if ((prams->fields).TgtChar < 0x1f) {
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053ce95;
    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
    pIVar4 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar4 == (InfoDB_o *)0x0) ||
       (pCVar6 = (pIVar4->fields).Chars, pCVar6 == (CharInfo_array *)0x0)) goto LAB_18053ce95;
    uVar1 = (prams->fields).TgtChar;
    if (*(uint *)&pCVar6->max_length <= uVar1) goto LAB_18053ce8f;
    if ((pCVar6->m_Items[(int)uVar1] == (CharInfo_o *)0x0) ||
       (pUVar3 = (__this->fields).ImgLBCharIcon, pUVar3 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_18053ce95;
    UnityEngine_UI_Image__set_sprite
              (pUVar3,(pCVar6->m_Items[(int)uVar1]->fields).IconSmall,(MethodInfo *)0x0);
  }
  else {
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053ce95;
    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
  }
  if ((prams->fields).TgtChar < 0x1f) {
    __this_00 = BuildingMgr_TypeInfo->static_fields->I;
    if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_18053ce95;
    bVar16 = BuildingMgr__IsBuildingBuilt(__this_00,0x3e,(MethodInfo *)0x0);
    if ((!bVar16) && ((prams->fields).TgtChar != 0x16)) goto LAB_18053ccfd;
    pIVar7 = (__this->fields).LocLBTitle;
    if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_18053ce95;
    if ((prams->fields).NGPlus < 1) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar7,StringLiteral_1526,(MethodInfo *)0x0);
    }
    else {
      I2_Loc_Localize__SetTerm__ICF2(pIVar7,StringLiteral_1532,(MethodInfo *)0x0);
      if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar17 = I2_Loc_LocalizationManager__GetTranslation
                          (StringLiteral_1909,true,0,true,false,(UnityEngine_GameObject_o *)0x0,
                           (System_String_o *)0x0,true,(MethodInfo *)0x0);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar18 = StatUtl__GetNGPlusStr((prams->fields).NGPlus,(MethodInfo *)0x0);
      pSVar17 = System_String__Concat(pSVar17,pSVar18,(MethodInfo *)0x0);
      pIVar8 = (__this->fields).ParamsLBTitle;
      if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053ce95;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (pIVar8,StringLiteral_5813,pSVar17,true,(MethodInfo *)0x0);
    }
    pSVar17 = StringLiteral_16649;
    if ((prams->fields).ShowEndlessScores == false) {
      pSVar17 = StringLiteral_1529;
    }
    pIVar8 = (__this->fields).ParamsLBTitle;
    if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053ce95;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar8,StringLiteral_1490,pSVar17,true,(MethodInfo *)0x0);
    pSVar17 = StringLiteral_2849;
    if ((prams->fields).ShowPairScores == false) {
      pSVar17 = StringLiteral_17450;
    }
    pIVar8 = (__this->fields).ParamsLBTitle;
  }
  else {
LAB_18053ccfd:
    pIVar7 = (__this->fields).LocLBTitle;
    if ((prams->fields).NGPlus < 1) {
      pSVar17 = StringLiteral_1529;
      if ((prams->fields).ShowEndlessScores != false) {
        pSVar17 = StringLiteral_16649;
      }
      if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_18053ce95;
      I2_Loc_Localize__SetTerm__ICF2(pIVar7,pSVar17,(MethodInfo *)0x0);
      goto LAB_18053ce1b;
    }
    if (pIVar7 == (I2_Loc_Localize_o *)0x0) goto LAB_18053ce95;
    I2_Loc_Localize__SetTerm__ICF2(pIVar7,StringLiteral_1526,(MethodInfo *)0x0);
    pSVar17 = StringLiteral_16649;
    if ((prams->fields).ShowEndlessScores == false) {
      pSVar17 = StringLiteral_1529;
    }
    pIVar8 = (__this->fields).ParamsLBTitle;
    if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053ce95;
    I2_Loc_LocalizationParamsManager__SetParameterValue
              (pIVar8,StringLiteral_1490,pSVar17,true,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar17 = I2_Loc_LocalizationManager__GetTranslation
                        (StringLiteral_1909,true,0,true,false,(UnityEngine_GameObject_o *)0x0,
                         (System_String_o *)0x0,true,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar18 = StatUtl__GetNGPlusStr((prams->fields).NGPlus,(MethodInfo *)0x0);
    pSVar17 = System_String__Concat(pSVar17,pSVar18,(MethodInfo *)0x0);
    pIVar8 = (__this->fields).ParamsLBTitle;
  }
  if (pIVar8 == (I2_Loc_LocalizationParamsManager_o *)0x0) {
LAB_18053ce95:
    FUN_1802b5710();
    pcVar9 = (code *)swi(3);
    (*pcVar9)();
    return;
  }
  I2_Loc_LocalizationParamsManager__SetParameterValue
            (pIVar8,StringLiteral_3940,pSVar17,true,(MethodInfo *)0x0);
LAB_18053ce1b:
  iVar2 = (__this->fields).TgtFilter;
  if (iVar2 == 0) {
    (__this->fields).RangeStart = 0;
    (__this->fields).RangeEnd = 100;
  }
  else if (iVar2 == 1) {
    (__this->fields).RangeStart = -4;
    (__this->fields).RangeEnd = 3;
  }
  else if (iVar2 == 2) {
    (__this->fields).RangeStart = 1;
    (__this->fields).RangeEnd = 8;
  }
  LeaderboardUI__FetchLeaderboards(__this,(MethodInfo *)0x0);
  LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LeaderboardUI :: public void SetFilter(LBFilter f) { } | RVA 0x53C690 | VA 0x18053C690 | Ghidra 函数: LeaderboardUI$$SetFilter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__SetFilter(LeaderboardUI_o *__this,int32_t f,MethodInfo *method)

{
  int iVar1;
  AudioMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442732 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10578);
    DAT_183442732 = '\x01';
  }
  (__this->fields).TgtFilter = f;
  (__this->fields).TgtFilterVisible = f;
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    iVar1 = (__this->fields).TgtFilter;
    if (iVar1 == 0) {
      (__this->fields).RangeStart = 0;
      (__this->fields).RangeEnd = 100;
    }
    else if (iVar1 == 1) {
      (__this->fields).RangeStart = -4;
      (__this->fields).RangeEnd = 3;
    }
    else if (iVar1 == 2) {
      (__this->fields).RangeStart = 1;
      (__this->fields).RangeEnd = 8;
    }
    LeaderboardUI__FetchLeaderboards(__this,(MethodInfo *)0x0);
    LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LeaderboardUI :: private void OnFriendsClicked() { } | RVA 0x53BF70 | VA 0x18053BF70 | Ghidra 函数: LeaderboardUI$$OnFriendsClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnFriendsClicked(LeaderboardUI_o *__this,MethodInfo *method)

{
  LeaderboardUI__SetFilter(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== LeaderboardUI :: private void OnGlobalClicked() { } | RVA 0x53BF80 | VA 0x18053BF80 | Ghidra 函数: LeaderboardUI$$OnGlobalClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnGlobalClicked(LeaderboardUI_o *__this,MethodInfo *method)

{
  LeaderboardUI__SetFilter(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== LeaderboardUI :: private void OnTopClicked() { } | RVA 0x53C480 | VA 0x18053C480 | Ghidra 函数: LeaderboardUI$$OnTopClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnTopClicked(LeaderboardUI_o *__this,MethodInfo *method)

{
  LeaderboardUI__SetFilter(__this,2,(MethodInfo *)0x0);
  return;
}

/* ==================== LeaderboardUI :: private bool ShouldShowPrev() { } | RVA 0x53DBA0 | VA 0x18053DBA0 | Ghidra 函数: LeaderboardUI$$ShouldShowPrev ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LeaderboardUI__ShouldShowPrev(LeaderboardUI_o *__this,MethodInfo *method)

{
  if (DAT_183442733 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
    DAT_183442733 = '\x01';
  }
  if ((__this->fields)._scores == (System_Collections_Generic_List_LBEntry__o *)0x0) {
    if ((__this->fields).TgtFilter != 2) {
      return false;
    }
  }
  else {
    if ((((__this->fields)._scores)->fields)._size == 0) {
      return false;
    }
    if ((__this->fields).TgtFilter != 0) {
      return 1 < (__this->fields)._rankStart;
    }
  }
  return 0 < (__this->fields).RangeStart;
}

/* ==================== LeaderboardUI :: private bool ShouldShowNext() { } | RVA 0x53DA80 | VA 0x18053DA80 | Ghidra 函数: LeaderboardUI$$ShouldShowNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LeaderboardUI__ShouldShowNext(LeaderboardUI_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_LBEntry__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  undefined4 uVar5;
  int32_t iVar6;
  LeaderboardUI_Fields *pLVar7;
  undefined uVar8;
  int32_t iVar9;
  System_String_o *lbId;
  LBParams_o aLStack_28 [2];
  
  if (DAT_183442734 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183442734 = '\x01';
  }
  if (((__this->fields)._scores == (System_Collections_Generic_List_LBEntry__o *)0x0) ||
     (pSVar2 = (__this->fields)._scores, (pSVar2->fields)._size == 0)) {
    return false;
  }
  if ((__this->fields).TgtFilter == 0) {
    if (pSVar2 != (System_Collections_Generic_List_LBEntry__o *)0x0) {
      return (__this->fields).RangeEnd < (pSVar2->fields)._size + -1;
    }
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar8 = (*pcVar3)();
    return (bool)uVar8;
  }
  if ((__this->fields).TgtLB == 0x21) {
    iVar9 = (__this->fields).TgtParams.fields.TgtChar;
    iVar4 = (__this->fields).TgtParams.fields.TgtLvl;
    pLVar7 = &__this->fields;
    uVar5._0_1_ = (pLVar7->TgtParams).fields.ShowPairScores;
    uVar5._1_1_ = (pLVar7->TgtParams).fields.ShowEndlessScores;
    uVar5._2_2_ = *(undefined2 *)&(pLVar7->TgtParams).fields.field_0xa;
    iVar6 = (__this->fields).TgtParams.fields.NGPlus;
    if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aLStack_28[0].fields.TgtChar = iVar9;
    aLStack_28[0].fields.TgtLvl = iVar4;
    aLStack_28[0].fields._8_4_ = uVar5;
    aLStack_28[0].fields.NGPlus = iVar6;
    lbId = Toybox_Port_PlatformLeaderboardManager__GetLBID(aLStack_28,(MethodInfo *)0x0);
    iVar9 = Toybox_Port_PlatformLeaderboardManager__GetNumLBEntries(lbId,(MethodInfo *)0x0);
    return (__this->fields)._rankStart + 8 <= iVar9;
  }
  iVar1 = (__this->fields)._rankStart;
  iVar9 = (__this->fields).TgtLB;
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar9 = Toybox_Port_PlatformLeaderboardManager__GetNumLBEntries(iVar9,(MethodInfo *)0x0);
  return iVar1 + 8 <= iVar9;
}

/* ==================== LeaderboardUI :: private void OnPrevClicked() { } | RVA 0x53C130 | VA 0x18053C130 | Ghidra 函数: LeaderboardUI$$OnPrevClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnPrevClicked(LeaderboardUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  AudioMgr_o *__this_00;
  code *pcVar3;
  int iVar4;
  
  if (DAT_183442735 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10578);
    DAT_183442735 = '\x01';
  }
  iVar2 = (__this->fields).RangeStart;
  if ((__this->fields).TgtFilter == 0) {
    iVar4 = iVar2 + -8;
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    (__this->fields).RangeStart = iVar4;
    (__this->fields).RangeEnd = ((__this->fields).RangeEnd - iVar2) + iVar4;
    LeaderboardUI__FillLeaderboards(__this,(MethodInfo *)0x0);
  }
  else {
    piVar1 = &(__this->fields).RangeEnd;
    *piVar1 = *piVar1 + -8;
    (__this->fields).RangeStart = iVar2 + -8;
    LeaderboardUI__FetchLeaderboards(__this,(MethodInfo *)0x0);
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== LeaderboardUI :: private void OnNextClicked() { } | RVA 0x53C020 | VA 0x18053C020 | Ghidra 函数: LeaderboardUI$$OnNextClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__OnNextClicked(LeaderboardUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  System_Collections_Generic_List_LBEntry__o *pSVar4;
  AudioMgr_o *__this_00;
  code *pcVar5;
  
  if (DAT_183442736 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_get_Count__);
    FUN_1802b54c0(&StringLiteral_10578);
    DAT_183442736 = '\x01';
  }
  iVar2 = (__this->fields).RangeEnd;
  if ((__this->fields).TgtFilter == 0) {
    pSVar4 = (__this->fields)._scores;
    if (pSVar4 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18053c120;
    iVar3 = (pSVar4->fields)._size;
    if (iVar2 + 8 <= iVar3) {
      iVar3 = iVar2 + 8;
    }
    (__this->fields).RangeEnd = iVar3;
    (__this->fields).RangeStart = ((__this->fields).RangeStart - iVar2) + iVar3;
    LeaderboardUI__FillLeaderboards(__this,(MethodInfo *)0x0);
  }
  else {
    piVar1 = &(__this->fields).RangeStart;
    *piVar1 = *piVar1 + 8;
    (__this->fields).RangeEnd = iVar2 + 8;
    LeaderboardUI__FetchLeaderboards(__this,(MethodInfo *)0x0);
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_10578,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    LeaderboardUI__RefreshBtns(__this,(MethodInfo *)0x0);
    return;
  }
LAB_18053c120:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== LeaderboardUI :: private void RefreshBtns() { } | RVA 0x53C490 | VA 0x18053C490 | Ghidra 函数: LeaderboardUI$$RefreshBtns ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__RefreshBtns(LeaderboardUI_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MultiVizCoolButton_array *pMVar2;
  CoolButton_o *__this_00;
  uint uVar3;
  longlong lVar4;
  bool isOn;
  
  uVar3 = 0;
  pMVar2 = (__this->fields).BtnFilter;
  if (pMVar2 != (MultiVizCoolButton_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pMVar2->max_length <= (int)uVar3) {
        return;
      }
      if ((__this->fields).CurLoadState == 0) {
        if (pMVar2 == (MultiVizCoolButton_array *)0x0) break;
        if (*(uint *)&pMVar2->max_length <= uVar3) goto LAB_18053c53b;
        __this_00 = *(CoolButton_o **)((longlong)pMVar2->m_Items + lVar4 + -0x20);
        if (__this_00 == (CoolButton_o *)0x0) break;
        isOn = false;
      }
      else {
        if (pMVar2 == (MultiVizCoolButton_array *)0x0) break;
        if (*(uint *)&pMVar2->max_length <= uVar3) {
LAB_18053c53b:
          FUN_1802b5700();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        __this_00 = *(CoolButton_o **)((longlong)pMVar2->m_Items + lVar4 + -0x20);
        if (__this_00 == (CoolButton_o *)0x0) break;
        isOn = (__this->fields).TgtFilterVisible != uVar3;
      }
      CoolButton__SetInteractable(__this_00,isOn,false,(MethodInfo *)0x0);
      pMVar2 = (__this->fields).BtnFilter;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pMVar2 != (MultiVizCoolButton_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LeaderboardUI :: public void FetchLeaderboards() { } | RVA 0x539BE0 | VA 0x180539BE0 | Ghidra 函数: LeaderboardUI$$FetchLeaderboards ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__FetchLeaderboards(LeaderboardUI_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  int32_t rangeEnd;
  code *pcVar4;
  undefined4 uVar5;
  LeaderboardUI_Fields *pLVar6;
  System_String_o *lbID;
  System_EventHandler_o *__this_00;
  System_Action_List_LBEntry___LBType__o *callback;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  LBParams_o aLStack_38 [2];
  
  if (DAT_183442737 == '\0') {
    FUN_1802b54c0(&System_Action<List<LBEntry>,_LBType>_TypeInfo);
    FUN_1802b54c0(&System_Action<List<LBEntry>,_string>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&Method_LeaderboardUI_OnScoresRetrieved__);
    FUN_1802b54c0(&Method_LeaderboardUI_OnScoresRetrieved__);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183442737 = '\x01';
  }
  LeaderboardUI__SetLoadState(__this,0,(MethodInfo *)0x0);
  if ((__this->fields).TgtLB == 0x21) {
    iVar1 = (__this->fields).TgtParams.fields.TgtChar;
    iVar2 = (__this->fields).TgtParams.fields.TgtLvl;
    pLVar6 = &__this->fields;
    uVar5._0_1_ = (pLVar6->TgtParams).fields.ShowPairScores;
    uVar5._1_1_ = (pLVar6->TgtParams).fields.ShowEndlessScores;
    uVar5._2_2_ = *(undefined2 *)&(pLVar6->TgtParams).fields.field_0xa;
    iVar3 = (__this->fields).TgtParams.fields.NGPlus;
    if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aLStack_38[0].fields.TgtChar = iVar1;
    aLStack_38[0].fields.TgtLvl = iVar2;
    aLStack_38[0].fields._8_4_ = uVar5;
    aLStack_38[0].fields.NGPlus = iVar3;
    lbID = Toybox_Port_PlatformLeaderboardManager__GetLBID(aLStack_38,(MethodInfo *)0x0);
    iVar1 = (__this->fields).TgtFilter;
    iVar2 = (__this->fields).RangeStart;
    iVar3 = (__this->fields).RangeEnd;
    __this_00 = (System_EventHandler_o *)
                thunk_FUN_1802f0450(System_Action<List<LBEntry>,_string>_TypeInfo);
    System_EventHandler___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_LeaderboardUI_OnScoresRetrieved__,
               (MethodInfo *)0x0);
    Toybox_Port_PlatformLeaderboardManager__FetchLBEntries
              (lbID,iVar1,iVar2,iVar3,(System_Action_List_LBEntry___string__o *)__this_00,
               (MethodInfo *)0x0);
  }
  else {
    iVar1 = (__this->fields).TgtLB;
    iVar2 = (__this->fields).TgtFilter;
    iVar3 = (__this->fields).RangeStart;
    rangeEnd = (__this->fields).RangeEnd;
    callback = (System_Action_List_LBEntry___LBType__o *)
               thunk_FUN_1802f0450(System_Action<List<LBEntry>,_LBType>_TypeInfo);
    System_Action<object,_int>___ctor();
    if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Toybox_Port_PlatformLeaderboardManager__FetchLBEntries
              (iVar1,iVar2,iVar3,rangeEnd,callback,(MethodInfo *)0x0);
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (__this_01,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== LeaderboardUI :: public void HoverItem(LeaderboardUIItem item) { } | RVA 0x53A050 | VA 0x18053A050 | Ghidra 函数: LeaderboardUI$$HoverItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__HoverItem(LeaderboardUI_o *__this,LeaderboardUIItem_o *item,MethodInfo *method)

{
  int32_t lBType;
  uint uVar1;
  int iVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  MetaSaveData_o *pMVar4;
  CharMetaInst_array *pCVar5;
  CharMetaInst_o *pCVar6;
  BuildingMgr_o *pBVar7;
  UnityEngine_UI_Image_o *pUVar8;
  InfoDB_o *pIVar9;
  CharInfo_array *pCVar10;
  MatMgr_o *pMVar11;
  LeaderboardEquipmentItem_array *pLVar12;
  UnityEngine_Component_o *pUVar13;
  LeaderboardEquipmentItem_o *pLVar14;
  System_Collections_Generic_List_HeroType__o *pSVar15;
  I2_Loc_Localize_o *pIVar16;
  I2_Loc_LocalizationParamsManager_o *pIVar17;
  TMPro_TextMeshProUGUI_array *pTVar18;
  longlong *plVar19;
  code *pcVar20;
  System_Int32_array *extraData;
  bool bVar21;
  UnityEngine_RectTransform_o *pUVar22;
  UnityEngine_GameObject_o *pUVar23;
  UnityEngine_Sprite_o *pUVar24;
  UnityEngine_GameObject_array *pUVar25;
  HeroInst_o *pHVar26;
  CharInfo_o *pCVar27;
  System_String_o *pSVar28;
  TMPro_TextMeshProUGUI_o *pTVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  longlong lVar33;
  uint uVar34;
  uint uVar35;
  int32_t *piVar36;
  TMPro_TextMeshProUGUI_c *pTVar37;
  ulonglong uVar38;
  longlong lVar39;
  int32_t iVar40;
  uint uStackX_8;
  ulonglong uStackX_20;
  longlong lStack_88;
  int32_t *piStack_78;
  System_String_o *pSStack_70;
  undefined8 uStack_68;
  System_Int32_array *pSStack_60;
  CharMetaInst_o *pCStack_58;
  
  if (DAT_183442738 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6751);
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_17519);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_17339);
    FUN_1802b54c0(&StringLiteral_6744);
    DAT_183442738 = '\x01';
  }
  pUVar23 = (__this->fields).WrapperDetails;
  if ((pUVar23 == (UnityEngine_GameObject_o *)0x0) ||
     (UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0),
     item == (LeaderboardUIItem_o *)0x0)) goto LAB_18053b6aa;
  piStack_78 = *(int32_t **)&(item->fields).Entry.fields;
  pSStack_70 = (item->fields).Entry.fields.Name;
  pTVar29 = (__this->fields).TxtDetailsName;
  uStack_68._0_4_ = (item->fields).Entry.fields.Score;
  uStack_68._4_4_ = (item->fields).Entry.fields.IconPtr;
  extraData = (item->fields).Entry.fields.ExtraData;
  iVar40 = (int32_t)uStack_68;
  pSStack_60 = extraData;
  if (pTVar29 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18053b6aa;
  (*(pTVar29->klass->vtable)._66_set_text.methodPtr)
            (pTVar29,pSStack_70,(pTVar29->klass->vtable)._66_set_text.method);
  if ((__this->fields).TgtParams.fields.ShowEndlessScores == false) {
    if ((__this->fields).TgtLB != 0x21) {
      lBType = (__this->fields).TgtLB;
      if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar21 = Toybox_Port_PlatformLeaderboardManager__IsFastestTimeLeaderboard
                         (lBType,(MethodInfo *)0x0);
      if (!bVar21) goto LAB_18053a237;
    }
    pTVar29 = (__this->fields).TxtDetailsScore;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Mathk__FormatMilliseconds(iVar40,(MethodInfo *)0x0);
    if (pTVar29 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18053b6aa;
    pTVar37 = pTVar29->klass;
  }
  else {
LAB_18053a237:
    pTVar3 = (item->fields).TxtScore;
    pTVar29 = (__this->fields).TxtDetailsScore;
    if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) ||
       ((*(pTVar3->klass->vtable)._65_get_text.methodPtr)
                  (pTVar3,(pTVar3->klass->vtable)._65_get_text.method),
       pTVar29 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_18053b6aa;
    pTVar37 = pTVar29->klass;
  }
  (*(pTVar37->vtable)._66_set_text.methodPtr)(pTVar29);
  if (extraData == (System_Int32_array *)0x0) goto LAB_18053b6aa;
  if (*(int *)&extraData->max_length == 0) goto LAB_18053b6a4;
  uVar34 = extraData->m_Items[0];
  if (*(uint *)&extraData->max_length < 2) goto LAB_18053b6a4;
  uVar1 = extraData->m_Items[1];
  (__this->fields)._detailsChar2 = uVar1;
  (__this->fields)._detailsChar1 = uVar34;
  pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar4 == (MetaSaveData_o *)0x0) ||
     (pCVar5 = (pMVar4->fields).Chars, pCVar5 == (CharMetaInst_array *)0x0)) goto LAB_18053b6aa;
  if (*(uint *)&pCVar5->max_length <= uVar34) goto LAB_18053b6a4;
  pCVar6 = pCVar5->m_Items[(int)uVar34];
  uVar35 = 0;
  pCStack_58 = pCVar6;
  if ((int)uVar1 < 0) {
LAB_18053a511:
    pUVar8 = (__this->fields).ImgDetailsChar1;
    if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar8,(MethodInfo *)0x0),
       pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_RectTransform__set_anchoredPosition
              (pUVar22,(UnityEngine_Vector2_o)0x0,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).ImgDetailsChar1;
    pIVar9 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar9 == (InfoDB_o *)0x0) ||
       (pCVar10 = (pIVar9->fields).Chars, pCVar10 == (CharInfo_array *)0x0)) goto LAB_18053b6aa;
    if (*(uint *)&pCVar10->max_length <= uVar34) {
LAB_18053b6a4:
      FUN_1802b5700();
      pcVar20 = (code *)swi(3);
      (*pcVar20)();
      return;
    }
    if ((pCVar10->m_Items[(int)uVar34] == (CharInfo_o *)0x0) ||
       (pUVar24 = CharInfo__GetIcon(pCVar10->m_Items[(int)uVar34],(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_UI_Image__set_sprite(pUVar8,pUVar24,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).ImgDetailsChar2;
    if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar23 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
       pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  }
  else {
    pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_18053b6aa;
    bVar21 = BuildingMgr__IsBuildingBuilt(pBVar7,0x3e,(MethodInfo *)0x0);
    if ((!bVar21) && ((__this->fields).TgtChar != 0x16)) goto LAB_18053a511;
    pUVar8 = (__this->fields).ImgDetailsChar1;
    if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar22 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar8,(MethodInfo *)0x0),
       pUVar22 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_RectTransform__set_anchoredPosition
              (pUVar22,(UnityEngine_Vector2_o)0xc1a00000,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).ImgDetailsChar2;
    if ((pUVar8 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar23 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
       pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).ImgDetailsChar1;
    pIVar9 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar9 == (InfoDB_o *)0x0) ||
       (pCVar10 = (pIVar9->fields).Chars, pCVar10 == (CharInfo_array *)0x0)) goto LAB_18053b6aa;
    if (*(uint *)&pCVar10->max_length <= uVar34) goto LAB_18053b6a4;
    if ((pCVar10->m_Items[(int)uVar34] == (CharInfo_o *)0x0) ||
       (pUVar24 = CharInfo__GetComboIcon(pCVar10->m_Items[(int)uVar34],0,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_UI_Image__set_sprite(pUVar8,pUVar24,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).ImgDetailsChar2;
    pIVar9 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar9 == (InfoDB_o *)0x0) ||
       (pCVar10 = (pIVar9->fields).Chars, pCVar10 == (CharInfo_array *)0x0)) goto LAB_18053b6aa;
    if (*(uint *)&pCVar10->max_length <= uVar1) goto LAB_18053b6a4;
    if ((pCVar10->m_Items[(int)uVar1] == (CharInfo_o *)0x0) ||
       (pUVar24 = CharInfo__GetComboIcon(pCVar10->m_Items[(int)uVar1],1,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_UI_Image__set_sprite(pUVar8,pUVar24,(MethodInfo *)0x0);
    pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar4 == (MetaSaveData_o *)0x0) ||
       (pCVar5 = (pMVar4->fields).Chars, pCVar5 == (CharMetaInst_array *)0x0)) goto LAB_18053b6aa;
    if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_18053b6a4;
    pMVar11 = MatMgr_TypeInfo->static_fields->I;
    if ((pCVar5->m_Items[(int)uVar1] == (CharMetaInst_o *)0x0) || (pMVar11 == (MatMgr_o *)0x0))
    goto LAB_18053b6aa;
    piStack_78 = (int32_t *)0x3f8000003f800000;
    pSStack_70 = (System_String_o *)0x3f8000003f800000;
    MatMgr__ApplySilhouette
              (pMVar11,(__this->fields).ImgDetailsChar2,
               (pCVar5->m_Items[(int)uVar1]->fields).IsUnlocked == false,
               (UnityEngine_Color_o *)&piStack_78,(MethodInfo *)0x0);
  }
  pMVar11 = MatMgr_TypeInfo->static_fields->I;
  if ((pCVar6 != (CharMetaInst_o *)0x0) && (pMVar11 != (MatMgr_o *)0x0)) {
    piStack_78 = (int32_t *)0x3f8000003f800000;
    pSStack_70 = (System_String_o *)0x3f8000003f800000;
    MatMgr__ApplySilhouette
              (pMVar11,(__this->fields).ImgDetailsChar1,(pCVar6->fields).IsUnlocked == false,
               (UnityEngine_Color_o *)&piStack_78,(MethodInfo *)0x0);
    pUVar25 = (__this->fields).BallRows;
    uStackX_8 = 0;
    if (pUVar25 != (UnityEngine_GameObject_array *)0x0) {
      lVar33 = 0x20;
      uVar34 = uVar35;
      do {
        if (*(int *)&pUVar25->max_length <= (int)uVar34) {
          lVar39 = 0x20;
          uStackX_20 = 0x20;
          uVar30 = 3;
          lVar33 = 0x20;
          piVar36 = extraData->m_Items;
          uVar34 = uVar35;
          goto LAB_18053a6d0;
        }
        pUVar25 = (__this->fields).BallRows;
        if (pUVar25 == (UnityEngine_GameObject_array *)0x0) break;
        if (*(uint *)&pUVar25->max_length <= uVar34) goto LAB_18053b6a4;
        pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
        if (pUVar23 == (UnityEngine_GameObject_o *)0x0) break;
        UnityEngine_GameObject__SetActive(pUVar23,uVar34 == 0,(MethodInfo *)0x0);
        pUVar25 = (__this->fields).BallRows;
        uVar34 = uVar34 + 1;
        lVar33 = lVar33 + 8;
      } while (pUVar25 != (UnityEngine_GameObject_array *)0x0);
    }
  }
LAB_18053b6aa:
  FUN_1802b5710();
  pcVar20 = (code *)swi(3);
  (*pcVar20)();
  return;
  while( true ) {
    iVar40 = *piVar36;
    if (-1 < iVar40) {
      if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) +
                    (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) & 0xffffffffU
                          ) >> 0x1f)) * 3) {
        pUVar25 = (__this->fields).BallRows;
        if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pUVar25->max_length <= uVar35) goto LAB_18053b6a4;
        pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
        if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
        pLVar12 = (__this->fields).ImgBalls;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
        pLVar12 = (__this->fields).ImgBalls;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar34 + 1) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
        pLVar12 = (__this->fields).ImgBalls;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar34 + 2) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
      }
      if (*(uint *)&extraData->max_length <= uVar30) goto LAB_18053b6a4;
      iVar32 = extraData->m_Items[(int)uVar30];
      if (iVar32 < 0) {
        pLVar12 = (__this->fields).ImgBalls;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
        pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
        if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
        LeaderboardEquipmentItem__InitHero(pLVar14,iVar40,(MethodInfo *)0x0);
      }
      else {
        pHVar26 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
        HeroInst___ctor(pHVar26,iVar40,(MethodInfo *)0x0);
        if ((pHVar26 == (HeroInst_o *)0x0) ||
           (pSVar15 = (pHVar26->fields).super.CombinedHeroes,
           pSVar15 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_18053b6aa;
        FUN_1800039a0(pSVar15,iVar32);
        pLVar12 = (__this->fields).ImgBalls;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
        pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
        if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
        LeaderboardEquipmentItem__InitCombo(pLVar14,pHVar26,(MethodInfo *)0x0);
        lVar33 = uStackX_20;
      }
      pLVar12 = (__this->fields).ImgBalls;
      if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
      if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
      pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
      if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
         (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
         pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
      UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
      uVar34 = uVar34 + 1;
      lVar39 = lVar39 + 8;
      uVar35 = uStackX_8;
      if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) +
                    (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) & 0xffffffffU
                          ) >> 0x1f)) * 3) {
        uStackX_8 = uStackX_8 + 1;
        lVar33 = lVar33 + 8;
        uStackX_20 = lVar33;
        uVar35 = uStackX_8;
      }
    }
    uVar30 = uVar30 + 2;
    if (0xc < (int)uVar30) break;
LAB_18053a6d0:
    piVar36 = piVar36 + 2;
    if (*(uint *)&extraData->max_length <= uVar30 - 1) goto LAB_18053b6a4;
  }
  pUVar25 = (__this->fields).PassiveRows;
  uVar30 = 0;
  uVar35 = 0;
  uStackX_20 = 0;
  if (pUVar25 != (UnityEngine_GameObject_array *)0x0) {
    lVar33 = 0x20;
    do {
      if (*(int *)&pUVar25->max_length <= (int)uVar35) {
        uVar31 = 0;
        lVar39 = 0x20;
        lVar33 = 0x20;
        piVar36 = extraData->m_Items + 0xc;
        uVar35 = uVar31;
        goto LAB_18053aa00;
      }
      pUVar25 = (__this->fields).PassiveRows;
      if (pUVar25 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar25->max_length <= uVar35) goto LAB_18053b6a4;
      pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
      if (pUVar23 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar23,uVar35 == 0,(MethodInfo *)0x0);
      pUVar25 = (__this->fields).PassiveRows;
      uVar35 = uVar35 + 1;
      lVar33 = lVar33 + 8;
    } while (pUVar25 != (UnityEngine_GameObject_array *)0x0);
  }
  goto LAB_18053b6aa;
  while( true ) {
    iVar40 = *piVar36;
    if (-1 < iVar40) {
      if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) +
                    (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) & 0xffffffffU
                          ) >> 0x1f)) * 3) {
        pUVar25 = (__this->fields).PassiveRows;
        if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pUVar25->max_length <= uVar35) goto LAB_18053b6a4;
        pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
        if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
        pLVar12 = (__this->fields).ImgPassives;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
        pLVar12 = (__this->fields).ImgPassives;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar30 + 1) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
        pLVar12 = (__this->fields).ImgPassives;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar30 + 2) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
      }
      pLVar12 = (__this->fields).ImgPassives;
      if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
      if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
      pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
      if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
         (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
         pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
      UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
      pLVar12 = (__this->fields).ImgPassives;
      if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
      if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
      pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
      if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
      LeaderboardEquipmentItem__InitPassive(pLVar14,iVar40,(MethodInfo *)0x0);
      uVar30 = uVar30 + 1;
      lVar39 = lVar39 + 8;
      uVar35 = (uint)uStackX_20;
      if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) +
                    (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) & 0xffffffffU
                          ) >> 0x1f)) * 3) {
        uVar35 = (uint)uStackX_20 + 1;
        uStackX_20 = (ulonglong)uVar35;
        lVar33 = lVar33 + 8;
      }
    }
    uVar31 = uVar31 + 1;
    piVar36 = piVar36 + 1;
    if (4 < (int)uVar31) break;
LAB_18053aa00:
    if (*(uint *)&extraData->max_length <= uVar31 + 0xc) goto LAB_18053b6a4;
  }
  if (uVar30 == 0) {
    pUVar25 = (__this->fields).PassiveRows;
    if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
    if (*(int *)&pUVar25->max_length == 0) goto LAB_18053b6a4;
    if ((pUVar25->m_Items[0] == (UnityEngine_GameObject_o *)0x0) ||
       (pUVar23 = (UnityEngine_GameObject_o *)
                  System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar25->m_Items[0],(MethodInfo *)0x0),
       pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
    UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  }
  if (4 < (int)uVar34) {
    uVar38 = (ulonglong)(int)uStackX_8;
    uVar35 = 0x12;
    lVar33 = uVar38 * 8 + 0x20;
    piVar36 = extraData->m_Items + 0x11;
    lVar39 = (longlong)(int)uVar34 * 8 + 0x20;
    lStack_88 = lVar33;
    do {
      piStack_78 = piVar36;
      if (*(uint *)&extraData->max_length <= uVar35 - 1) goto LAB_18053b6a4;
      iVar40 = *piVar36;
      if (-1 < iVar40) {
        if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) +
                      (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) &
                            0xffffffffU) >> 0x1f)) * 3) {
          pUVar25 = (__this->fields).BallRows;
          if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pUVar25->max_length <= (uint)uVar38) goto LAB_18053b6a4;
          pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
          if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
          pLVar12 = (__this->fields).ImgBalls;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
          pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
             pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
          pLVar12 = (__this->fields).ImgBalls;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar34 + 1) goto LAB_18053b6a4;
          pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
             pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
          pLVar12 = (__this->fields).ImgBalls;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar34 + 2) goto LAB_18053b6a4;
          pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
             pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
        }
        if (*(uint *)&extraData->max_length <= uVar35) goto LAB_18053b6a4;
        iVar32 = extraData->m_Items[(int)uVar35];
        if (iVar32 < 0) {
          pLVar12 = (__this->fields).ImgBalls;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
          pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
          if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
          LeaderboardEquipmentItem__InitHero(pLVar14,iVar40,(MethodInfo *)0x0);
        }
        else {
          pHVar26 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
          HeroInst___ctor(pHVar26,iVar40,(MethodInfo *)0x0);
          if ((pHVar26 == (HeroInst_o *)0x0) ||
             (pSVar15 = (pHVar26->fields).super.CombinedHeroes,
             pSVar15 == (System_Collections_Generic_List_HeroType__o *)0x0)) goto LAB_18053b6aa;
          FUN_1800039a0(pSVar15,iVar32);
          pLVar12 = (__this->fields).ImgBalls;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
          pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
          if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
          LeaderboardEquipmentItem__InitCombo(pLVar14,pHVar26,(MethodInfo *)0x0);
          piVar36 = piStack_78;
        }
        pLVar12 = (__this->fields).ImgBalls;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar34) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
        uVar38 = (ulonglong)uStackX_8;
        uVar34 = uVar34 + 1;
        lVar39 = lVar39 + 8;
        lVar33 = lStack_88;
        if (uVar34 == ((int)uVar34 / 3 + ((int)uVar34 >> 0x1f) +
                      (int)(((longlong)(int)uVar34 / 3 + ((longlong)(int)uVar34 >> 0x3f) &
                            0xffffffffU) >> 0x1f)) * 3) {
          uStackX_8 = uStackX_8 + 1;
          uVar38 = (ulonglong)uStackX_8;
          lVar33 = lStack_88 + 8;
          lStack_88 = lVar33;
        }
      }
      piVar36 = piVar36 + 2;
      uVar35 = uVar35 + 2;
      piStack_78 = piVar36;
    } while ((int)uVar35 < 0x1c);
  }
  if (4 < (int)uVar30) {
    uVar38 = (ulonglong)(int)(uint)uStackX_20;
    piVar36 = extraData->m_Items + 0x1b;
    iVar32 = 0;
    lVar33 = uVar38 * 8 + 0x20;
    lVar39 = (longlong)(int)uVar30 * 8 + 0x20;
    do {
      if (*(uint *)&extraData->max_length <= iVar32 + 0x1bU) goto LAB_18053b6a4;
      iVar40 = *piVar36;
      if (-1 < iVar40) {
        if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) +
                      (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) &
                            0xffffffffU) >> 0x1f)) * 3) {
          pUVar25 = (__this->fields).PassiveRows;
          if (pUVar25 == (UnityEngine_GameObject_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pUVar25->max_length <= (uint)uVar38) goto LAB_18053b6a4;
          pUVar23 = *(UnityEngine_GameObject_o **)((longlong)pUVar25->m_Items + lVar33 + -0x20);
          if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
          pLVar12 = (__this->fields).ImgPassives;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
          pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
             pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
          pLVar12 = (__this->fields).ImgPassives;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar30 + 1) goto LAB_18053b6a4;
          pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x18);
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
             pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
          pLVar12 = (__this->fields).ImgPassives;
          if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
          if (*(uint *)&pLVar12->max_length <= uVar30 + 2) goto LAB_18053b6a4;
          pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x10);
          if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
             (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
             pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
          UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
        }
        pLVar12 = (__this->fields).ImgPassives;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
        pUVar13 = *(UnityEngine_Component_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
        if ((pUVar13 == (UnityEngine_Component_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject(pUVar13,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
        UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
        pLVar12 = (__this->fields).ImgPassives;
        if (pLVar12 == (LeaderboardEquipmentItem_array *)0x0) goto LAB_18053b6aa;
        if (*(uint *)&pLVar12->max_length <= uVar30) goto LAB_18053b6a4;
        pLVar14 = *(LeaderboardEquipmentItem_o **)((longlong)pLVar12->m_Items + lVar39 + -0x20);
        if (pLVar14 == (LeaderboardEquipmentItem_o *)0x0) goto LAB_18053b6aa;
        LeaderboardEquipmentItem__InitPassive(pLVar14,iVar40,(MethodInfo *)0x0);
        uVar30 = uVar30 + 1;
        lVar39 = lVar39 + 8;
        uVar38 = uStackX_20;
        if (uVar30 == ((int)uVar30 / 3 + ((int)uVar30 >> 0x1f) +
                      (int)(((longlong)(int)uVar30 / 3 + ((longlong)(int)uVar30 >> 0x3f) &
                            0xffffffffU) >> 0x1f)) * 3) {
          uVar38 = (ulonglong)((uint)uStackX_20 + 1);
          uStackX_20 = (ulonglong)((uint)uStackX_20 + 1);
          lVar33 = lVar33 + 8;
        }
      }
      iVar32 = iVar32 + 1;
      piVar36 = piVar36 + 1;
    } while (iVar32 < 5);
  }
  pUVar23 = (__this->fields).DetailsStatsWrapper;
  if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
  UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  pIVar16 = (__this->fields).LocDetailsDifficulty;
  if ((pIVar16 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar23 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar16,(MethodInfo *)0x0),
     pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
  UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar40 = Toybox_Port_PlatformLeaderboardManager__GetExtDataIdxVersion(extraData,(MethodInfo *)0x0)
  ;
  pIVar16 = (__this->fields).LocDetailsChar1Name;
  (__this->fields)._hoverLBEntryVersion = iVar40;
  if ((pIVar16 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar23 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar16,(MethodInfo *)0x0),
     pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
  UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  pIVar16 = (__this->fields).LocDetailsChar2Name;
  if ((pIVar16 == (I2_Loc_Localize_o *)0x0) ||
     (pUVar23 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar16,(MethodInfo *)0x0),
     pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
  UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  pIVar17 = (__this->fields).ParamsDetailsChar1Lvl;
  if ((pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
     (pUVar23 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar17,(MethodInfo *)0x0),
     pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
  UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  pIVar17 = (__this->fields).ParamsDetailsChar2Lvl;
  if ((pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
     (pUVar23 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar17,(MethodInfo *)0x0),
     pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
  UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
  if ((__this->fields)._hoverLBEntryVersion < 1) {
    return;
  }
  pUVar23 = (__this->fields).DetailsStatsWrapper;
  if (pUVar23 == (UnityEngine_GameObject_o *)0x0) goto LAB_18053b6aa;
  UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
  if (0x26 < *(uint *)&extraData->max_length) {
    iVar32 = extraData->m_Items[0x26];
    if (1 < iVar32) {
      pIVar16 = (__this->fields).LocDetailsDifficulty;
      if ((pIVar16 == (I2_Loc_Localize_o *)0x0) ||
         (pUVar23 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pIVar16,(MethodInfo *)0x0),
         pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
      UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
      pIVar16 = (__this->fields).LocDetailsDifficulty;
      if (pIVar16 == (I2_Loc_Localize_o *)0x0) goto LAB_18053b6aa;
      if (iVar32 == 2) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar16,StringLiteral_6744,(MethodInfo *)0x0);
      }
      else {
        I2_Loc_Localize__SetTerm__ICF2(pIVar16,StringLiteral_6751,(MethodInfo *)0x0);
        if (iVar32 < 5) {
          uVar38 = (ulonglong)(iVar32 - 3U);
          pSVar28 = StringLiteral_2694;
          if (0 < (int)(iVar32 - 3U)) {
            do {
              pSVar28 = System_String__Concat(pSVar28,StringLiteral_10635,(MethodInfo *)0x0);
              uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
          }
          pIVar17 = (__this->fields).ParamsDetailsDifficulty;
          if (pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_18053b6aa;
          I2_Loc_LocalizationParamsManager__SetParameterValue
                    (pIVar17,StringLiteral_2347,pSVar28,true,(MethodInfo *)0x0);
        }
        else {
          I2_Loc_LocUtl__SetParameterValue
                    ((__this->fields).ParamsDetailsDifficulty,StringLiteral_2347,iVar32 + -2,
                     (MethodInfo *)0x0);
        }
      }
    }
    if ((0x27 < *(uint *)&extraData->max_length) &&
       (iVar32 = extraData->m_Items[0x27], 0x28 < *(uint *)&extraData->max_length)) {
      pIVar16 = (__this->fields).LocDetailsChar1Name;
      iVar2 = extraData->m_Items[0x28];
      if ((pIVar16 != (I2_Loc_Localize_o *)0x0) &&
         (pUVar23 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pIVar16,(MethodInfo *)0x0),
         pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
        pIVar16 = (__this->fields).LocDetailsChar1Name;
        pSVar28 = StringLiteral_17339;
        if ((pCStack_58->fields).IsUnlocked != false) {
          pCVar27 = CharMetaInst__GetInfo(pCStack_58,(MethodInfo *)0x0);
          if (pCVar27 == (CharInfo_o *)0x0) goto LAB_18053b6aa;
          pSVar28 = CharInfo__GetNameSlug(pCVar27,(MethodInfo *)0x0);
        }
        if (pIVar16 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar16,pSVar28,(MethodInfo *)0x0);
          pIVar17 = (__this->fields).ParamsDetailsChar1Lvl;
          if ((pIVar17 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
             (pUVar23 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pIVar17,(MethodInfo *)0x0),
             pUVar23 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
            I2_Loc_LocUtl__SetParameterValue
                      ((__this->fields).ParamsDetailsChar1Lvl,StringLiteral_17519,iVar32 + 1,
                       (MethodInfo *)0x0);
            if (-1 < (int)uVar1) {
              pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
              if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_18053b6aa;
              bVar21 = BuildingMgr__IsBuildingBuilt(pBVar7,0x3e,(MethodInfo *)0x0);
              if ((bVar21) || ((__this->fields).TgtChar == 0x16)) {
                pIVar16 = (__this->fields).LocDetailsChar2Name;
                if ((pIVar16 == (I2_Loc_Localize_o *)0x0) ||
                   (pUVar23 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pIVar16,(MethodInfo *)0x0),
                   pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
                UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
                pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
                if ((pMVar4 == (MetaSaveData_o *)0x0) ||
                   (pCVar5 = (pMVar4->fields).Chars, pCVar5 == (CharMetaInst_array *)0x0))
                goto LAB_18053b6aa;
                if (*(uint *)&pCVar5->max_length <= uVar1) goto LAB_18053b6a4;
                pCVar6 = pCVar5->m_Items[(int)uVar1];
                if (pCVar6 == (CharMetaInst_o *)0x0) goto LAB_18053b6aa;
                pIVar16 = (__this->fields).LocDetailsChar2Name;
                pSVar28 = StringLiteral_17339;
                if ((pCVar6->fields).IsUnlocked != false) {
                  pCVar27 = CharMetaInst__GetInfo(pCVar6,(MethodInfo *)0x0);
                  if (pCVar27 == (CharInfo_o *)0x0) goto LAB_18053b6aa;
                  pSVar28 = CharInfo__GetNameSlug(pCVar27,(MethodInfo *)0x0);
                }
                if (pIVar16 == (I2_Loc_Localize_o *)0x0) goto LAB_18053b6aa;
                I2_Loc_Localize__SetTerm__ICF2(pIVar16,pSVar28,(MethodInfo *)0x0);
                pIVar17 = (__this->fields).ParamsDetailsChar2Lvl;
                if ((pIVar17 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
                   (pUVar23 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)pIVar17,(MethodInfo *)0x0),
                   pUVar23 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053b6aa;
                UnityEngine_GameObject__SetActive(pUVar23,true,(MethodInfo *)0x0);
                I2_Loc_LocUtl__SetParameterValue
                          ((__this->fields).ParamsDetailsChar2Lvl,StringLiteral_17519,iVar2 + 1,
                           (MethodInfo *)0x0);
              }
            }
            uVar34 = 0x29;
            lVar33 = 0x20;
            do {
              pTVar18 = (__this->fields).TxtDetailsStats;
              if (pTVar18 == (TMPro_TextMeshProUGUI_array *)0x0) goto LAB_18053b6aa;
              if ((*(uint *)&pTVar18->max_length <= uVar34 - 0x29) ||
                 (plVar19 = *(longlong **)((longlong)pTVar18->m_Items + lVar33 + -0x20),
                 *(uint *)&extraData->max_length <= uVar34)) goto LAB_18053b6a4;
              pSVar28 = System_Int32__ToString(uVar34 * 4 + 0x20 + (int)extraData,(MethodInfo *)0x0)
              ;
              if (plVar19 == (longlong *)0x0) goto LAB_18053b6aa;
              (**(code **)(*plVar19 + 0x558))(plVar19,pSVar28,*(undefined8 *)(*plVar19 + 0x560));
              uVar34 = uVar34 + 1;
              lVar33 = lVar33 + 8;
            } while (lVar33 < 0x50);
            if (0x2f < *(uint *)&extraData->max_length) {
              I2_Loc_LocUtl__SetParameterValue
                        ((__this->fields).ParamsDetailsKills,StringLiteral_2347,
                         extraData->m_Items[0x2f],(MethodInfo *)0x0);
              return;
            }
            goto LAB_18053b6a4;
          }
        }
      }
      goto LAB_18053b6aa;
    }
  }
  goto LAB_18053b6a4;
}

/* ==================== LeaderboardUI :: public void CreateItem(LBParams prams) { } | RVA 0x539B50 | VA 0x180539B50 | Ghidra 函数: LeaderboardUI$$CreateItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__CreateItem(LeaderboardUI_o *__this,LBParams_o *prams,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar2;
  LeaderboardSelectItem_o *__this_01;
  LBParams_o LStack_18;
  
  if (DAT_183442739 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
    DAT_183442739 = '\x01';
  }
  pUVar1 = (__this->fields).ScrlSelect;
  if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (__this_00 = (SerializedObjectPool_T__o *)(__this->fields).SelectItemPool,
     __this_00 != (SerializedObjectPool_T__o *)0x0)) {
    __this_01 = (LeaderboardSelectItem_o *)
                SerializedObjectPool<object>__Get
                          (__this_00,(UnityEngine_Transform_o *)(pUVar1->fields).m_Content,
                           (MethodInfo_BEB120 *)
                           Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
    if (__this_01 != (LeaderboardSelectItem_o *)0x0) {
      LStack_18.fields.TgtChar = (prams->fields).TgtChar;
      LStack_18.fields.TgtLvl = (prams->fields).TgtLvl;
      LStack_18.fields.ShowPairScores = (prams->fields).ShowPairScores;
      LStack_18.fields.ShowEndlessScores = (prams->fields).ShowEndlessScores;
      LStack_18.fields._10_2_ = *(undefined2 *)&(prams->fields).field_0xa;
      LStack_18.fields.NGPlus = (prams->fields).NGPlus;
      LeaderboardSelectItem__Init(__this_01,&LStack_18,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LeaderboardUI :: public void CreateItem(LevelType lt) { } | RVA 0x539AD0 | VA 0x180539AD0 | Ghidra 函数: LeaderboardUI$$CreateItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__CreateItem(LeaderboardUI_o *__this,int32_t lt,MethodInfo *method)

{
  UnityEngine_UI_ScrollRect_o *pUVar1;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar2;
  LeaderboardSelectItem_o *__this_01;
  
  if (DAT_18344273a == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
    DAT_18344273a = '\x01';
  }
  pUVar1 = (__this->fields).ScrlSelect;
  if ((pUVar1 != (UnityEngine_UI_ScrollRect_o *)0x0) &&
     (__this_00 = (SerializedObjectPool_T__o *)(__this->fields).SelectItemPool,
     __this_00 != (SerializedObjectPool_T__o *)0x0)) {
    __this_01 = (LeaderboardSelectItem_o *)
                SerializedObjectPool<object>__Get
                          (__this_00,(UnityEngine_Transform_o *)(pUVar1->fields).m_Content,
                           (MethodInfo_BEB120 *)
                           Method_SerializedObjectPool<LeaderboardSelectItem>_Get__);
    if (__this_01 != (LeaderboardSelectItem_o *)0x0) {
      LeaderboardSelectItem__Init(__this_01,lt,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LeaderboardUI :: public void SelectItem(LeaderboardSelectItem item) { } | RVA 0x53C5A0 | VA 0x18053C5A0 | Ghidra 函数: LeaderboardUI$$SelectItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI__SelectItem
               (LeaderboardUI_o *__this,LeaderboardSelectItem_o *item,MethodInfo *method)

{
  SerializedObjectPool_LeaderboardSelectItem__o *pSVar1;
  code *pcVar2;
  LeaderboardSelectItem_Fields *pLVar3;
  int32_t iVar4;
  LBParams_o LStack_18;
  
  while( true ) {
    if (DAT_18344273b == '\0') {
      FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
      FUN_1802b54c0(&Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__);
      DAT_18344273b = '\x01';
    }
    if ((__this->fields).CurPage != 1) break;
    if (item == (LeaderboardSelectItem_o *)0x0) goto LAB_18053c681;
    (__this->fields).TgtLvl = (item->fields).TgtParams.fields.TgtLvl;
    LeaderboardUI__SetPage(__this,2,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).SelectItemPool;
    if (pSVar1 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) goto LAB_18053c681;
    iVar4 = FastPool<object>__get_Count__ICF9
                      ((FastPool_T__o *)pSVar1,
                       (MethodInfo_AEC120 *)
                       Method_SerializedObjectPool<LeaderboardSelectItem>_get_Count__);
    if (iVar4 != 1) {
      return;
    }
    pSVar1 = (__this->fields).SelectItemPool;
    if (pSVar1 == (SerializedObjectPool_LeaderboardSelectItem__o *)0x0) goto LAB_18053c681;
    item = (LeaderboardSelectItem_o *)
           FastPool<object>__get_Item__ICF3
                     ((FastPool_T__o *)pSVar1,0,
                      (MethodInfo_AEC140 *)
                      Method_SerializedObjectPool<LeaderboardSelectItem>_get_Item__);
  }
  if ((__this->fields).CurPage == 2) {
    if (item == (LeaderboardSelectItem_o *)0x0) {
LAB_18053c681:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    LStack_18.fields.TgtChar = (item->fields).TgtParams.fields.TgtChar;
    LStack_18.fields.TgtLvl = (item->fields).TgtParams.fields.TgtLvl;
    pLVar3 = &item->fields;
    LStack_18.fields.ShowPairScores = (pLVar3->TgtParams).fields.ShowPairScores;
    LStack_18.fields.ShowEndlessScores = (pLVar3->TgtParams).fields.ShowEndlessScores;
    LStack_18.fields._10_2_ = *(undefined2 *)&(pLVar3->TgtParams).fields.field_0xa;
    LStack_18.fields.NGPlus = (item->fields).TgtParams.fields.NGPlus;
    LeaderboardUI__SetLB(__this,&LStack_18,(MethodInfo *)0x0);
    LeaderboardUI__SetPage(__this,0,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== LeaderboardUI :: public void .ctor() { } | RVA 0x53DC90 | VA 0x18053DC90 | Ghidra 函数: LeaderboardUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI___ctor(LeaderboardUI_o *__this,MethodInfo *method)

{
  if (DAT_18344273c == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344273c = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LeaderboardUI.<_WaitAndFakeTop>d__82 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== LeaderboardUI.<_WaitAndFakeTop>d__82 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== LeaderboardUI.<_WaitAndFakeTop>d__82 :: private bool MoveNext() { } | RVA 0x55EA00 | VA 0x18055EA00 | Ghidra 函数: LeaderboardUI.<_WaitAndFakeTop>d__82$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LeaderboardUI_<_WaitAndFakeTop>d__82__MoveNext
               (LeaderboardUI___WaitAndFakeTop_d__82_o *__this,MethodInfo *method)

{
  int iVar1;
  LeaderboardUI_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (LeaderboardUI_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    (__this_00->fields).TgtFilter = 2;
    LeaderboardUI__ResetRange(__this_00,(MethodInfo *)0x0);
    LeaderboardUI__FetchLeaderboards(__this_00,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== LeaderboardUI.<_WaitAndFakeTop>d__82 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== LeaderboardUI.<_WaitAndFakeTop>d__82 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x55EA60 | VA 0x18055EA60 | Ghidra 函数: LeaderboardUI.<_WaitAndFakeTop>d__82$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUI_<_WaitAndFakeTop>d__82__System_Collections_IEnumerator_Reset
               (LeaderboardUI___WaitAndFakeTop_d__82_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_LeaderboardUI_<_WaitAndFakeTop>d__82_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LeaderboardUI.<_WaitAndFakeTop>d__82 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
