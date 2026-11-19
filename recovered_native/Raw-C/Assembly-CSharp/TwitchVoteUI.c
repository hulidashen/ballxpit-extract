/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TwitchVoteUI :: private void Awake() { } | RVA 0x5849D0 | VA 0x1805849D0 | Ghidra 函数: TwitchVoteUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteUI__Awake(TwitchVoteUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TwitchVoteBtn_o *pTVar4;
  CoolButton_o *pCVar5;
  code *pcVar6;
  System_Action_o *pSVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  uint uVar12;
  
  if (DAT_1834428bb == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_TwitchVoteUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_TwitchVoteUI_OnVoteClicked__);
    DAT_1834428bb = '\x01';
  }
  pTVar4 = (__this->fields).BtnVote;
  if ((pTVar4 != (TwitchVoteBtn_o *)0x0) &&
     (pCVar5 = (pTVar4->fields).Btn, pCVar5 != (CoolButton_o *)0x0)) {
    pDVar9 = (pCVar5->fields).OnClicked;
    pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar7,(Il2CppObject *)__this,(intptr_t)Method_TwitchVoteUI_OnVoteClicked__,
               (MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar7,(MethodInfo *)0x0);
    pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar9 = pDVar11;
    if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar10 = pDVar11;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar10 = pDVar8;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      (pCVar5->fields).OnClicked = pDVar10;
      if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar8;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar5->fields).OnClicked,pDVar9);
    pCVar5 = (__this->fields).BtnClose;
    if (pCVar5 != (CoolButton_o *)0x0) {
      pDVar9 = (pCVar5->fields).OnClicked;
      pSVar7 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar7,(Il2CppObject *)__this,(intptr_t)Method_TwitchVoteUI_OnCloseClicked__,
                 (MethodInfo *)0x0);
      pDVar9 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar9,(System_Delegate_o *)pSVar7,(MethodInfo *)0x0)
      ;
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar5->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar8 = pDVar11;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar9;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        (pCVar5->fields).OnClicked = pDVar8;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar11 = pDVar9;
        }
        if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
      if (_DAT_183459b48 != 0) {
        uVar12 = (uint)((ulonglong)&(pCVar5->fields).OnClicked >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar12 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== TwitchVoteUI :: public override void Activate() { } | RVA 0x584550 | VA 0x180584550 | Ghidra 函数: TwitchVoteUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteUI__Activate(TwitchVoteUI_o *__this,MethodInfo *method)

{
  int nElements;
  TwitchVoteBtn_o *pTVar1;
  I2_Loc_Localize_o *__this_00;
  MetaSaveData_o *__this_01;
  CharInfo_array *pCVar2;
  UpgradeMgr_o *pUVar3;
  CharInfo_o *pCVar4;
  UnityEngine_Component_o *pUVar5;
  TwitchVoteCharItem_o *__this_02;
  code *pcVar6;
  bool bVar7;
  int32_t Seed;
  UnityEngine_GameObject_o *pUVar8;
  System_Collections_Generic_List_T__o *list;
  System_Random_o *__this_03;
  CharMetaInst_o *pCVar9;
  System_Collections_Generic_List_CharInfo__o *pSVar10;
  TwitchVoteCharItem_array *pTVar11;
  CharInfo_o *pCVar12;
  InfoDB_o *pIVar13;
  uint uVar14;
  uint index;
  longlong lVar15;
  longlong lVar16;
  
  if (DAT_1834428bc == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomElements<CharInfo>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<CharInfo>_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3472);
    DAT_1834428bc = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if ((__this->fields)._votedToday != false) {
    return;
  }
  index = 0;
  (__this->fields)._pollComplete = false;
  (__this->fields)._voteWinner = (CharInfo_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._voteWinner,0);
  pTVar1 = (__this->fields).BtnVote;
  if ((pTVar1 != (TwitchVoteBtn_o *)0x0) &&
     (__this_00 = (pTVar1->fields).LocBtn, __this_00 != (I2_Loc_Localize_o *)0x0)) {
    I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_3472,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).BtnVote;
    if ((pTVar1 != (TwitchVoteBtn_o *)0x0) &&
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
       pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).BtnVote;
      if (pTVar1 != (TwitchVoteBtn_o *)0x0) {
        TwitchVoteBtn__SetVoteInProgress(pTVar1,false,(MethodInfo *)0x0);
        list = (System_Collections_Generic_List_T__o *)
               thunk_FUN_1802f0450(System_Collections_Generic_List<CharInfo>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)list,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharInfo>__ctor__);
        __this_01 = MetaSaveData_TypeInfo->static_fields->I;
        if (__this_01 != (MetaSaveData_o *)0x0) {
          Seed = MetaSaveData__GetBaseSeed(__this_01,(MethodInfo *)0x0);
          __this_03 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
          System_Random___ctor(__this_03,Seed,(MethodInfo *)0x0);
          pIVar13 = InfoDB_TypeInfo->static_fields->I;
          if (pIVar13 != (InfoDB_o *)0x0) {
            lVar15 = 0x20;
            lVar16 = 0x20;
            uVar14 = index;
            while (pCVar2 = (pIVar13->fields).Chars, pCVar2 != (CharInfo_array *)0x0) {
              if (*(int *)&pCVar2->max_length <= (int)uVar14) {
                if (list != (System_Collections_Generic_List_T__o *)0x0) {
                  nElements = (list->fields)._size;
                  if (3 < nElements) {
                    nElements = 3;
                  }
                  pSVar10 = (System_Collections_Generic_List_CharInfo__o *)
                            ListUtl__PickRandomElements<object>
                                      (list,nElements,__this_03,
                                       (MethodInfo_948880 *)
                                       Method_ListUtl_PickRandomElements<CharInfo>__);
                  (__this->fields)._curOptions = pSVar10;
                  thunk_FUN_180331db0(&(__this->fields)._curOptions);
                  pTVar11 = (__this->fields).CharOptions;
                  if (pTVar11 != (TwitchVoteCharItem_array *)0x0) goto LAB_180584890;
                }
                break;
              }
              pIVar13 = InfoDB_TypeInfo->static_fields->I;
              if ((pIVar13 == (InfoDB_o *)0x0) ||
                 (pCVar2 = (pIVar13->fields).Chars, pCVar2 == (CharInfo_array *)0x0)) break;
              if (*(uint *)&pCVar2->max_length <= uVar14) goto LAB_1805849c1;
              pCVar12 = *(CharInfo_o **)((longlong)pCVar2->m_Items + lVar16 + -0x20);
              if (pCVar12 == (CharInfo_o *)0x0) break;
              bVar7 = CharInfo__IncludeInGame(pCVar12,(MethodInfo *)0x0);
              if (bVar7) {
                pCVar9 = CharInfo__GetInst(pCVar12,(MethodInfo *)0x0);
                if (pCVar9 == (CharMetaInst_o *)0x0) break;
                if ((pCVar9->fields).IsUnlocked != false) {
                  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
                  if ((pUVar3 == (UpgradeMgr_o *)0x0) ||
                     (pCVar4 = (pUVar3->fields).CurChar, pCVar4 == (CharInfo_o *)0x0)) break;
                  if ((pCVar12->fields).Type != (pCVar4->fields).Type) {
                    if (list == (System_Collections_Generic_List_T__o *)0x0) break;
                    FUN_180001f30(list,pCVar12,
                                  Method_System_Collections_Generic_List<CharInfo>_Add__);
                  }
                }
              }
              uVar14 = uVar14 + 1;
              lVar16 = lVar16 + 8;
              pIVar13 = InfoDB_TypeInfo->static_fields->I;
              if (pIVar13 == (InfoDB_o *)0x0) break;
            }
          }
        }
      }
    }
  }
  goto LAB_1805849bb;
  while( true ) {
    pTVar11 = (__this->fields).CharOptions;
    index = index + 1;
    lVar15 = lVar15 + 8;
    if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
LAB_180584890:
    if (*(int *)&pTVar11->max_length <= (int)index) {
      return;
    }
    pSVar10 = (__this->fields)._curOptions;
    if (pSVar10 == (System_Collections_Generic_List_CharInfo__o *)0x0) break;
    pTVar11 = (__this->fields).CharOptions;
    if ((int)index < (pSVar10->fields)._size) {
      if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
      if (*(uint *)&pTVar11->max_length <= index) {
LAB_1805849c1:
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pUVar5 = *(UnityEngine_Component_o **)((longlong)pTVar11->m_Items + lVar15 + -0x20);
      if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
      pTVar11 = (__this->fields).CharOptions;
      if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
      if (*(uint *)&pTVar11->max_length <= index) goto LAB_1805849c1;
      pSVar10 = (__this->fields)._curOptions;
      __this_02 = *(TwitchVoteCharItem_o **)((longlong)pTVar11->m_Items + lVar15 + -0x20);
      if ((pSVar10 == (System_Collections_Generic_List_CharInfo__o *)0x0) ||
         (pCVar12 = (CharInfo_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar10,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<CharInfo>_get_Item__),
         __this_02 == (TwitchVoteCharItem_o *)0x0)) break;
      TwitchVoteCharItem__Init(__this_02,pCVar12,(MethodInfo *)0x0);
    }
    else {
      if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
      if (*(uint *)&pTVar11->max_length <= index) goto LAB_1805849c1;
      pUVar5 = *(UnityEngine_Component_o **)((longlong)pTVar11->m_Items + lVar15 + -0x20);
      if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
         (pUVar8 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
    }
  }
LAB_1805849bb:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== TwitchVoteUI :: public override void Deactivate() { } | RVA 0x584BB0 | VA 0x180584BB0 | Ghidra 函数: TwitchVoteUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteUI__Deactivate(TwitchVoteUI_o *__this,MethodInfo *method)

{
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TwitchVoteUI :: public override void OnUnderlayClicked() { } | RVA 0x3AEA60 | VA 0x1803AEA60 | Ghidra 函数: LevelUpUI$$OnCloseClicked__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelUpUI__OnCloseClicked__ICF7(LevelUpUI_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803aea71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
            (__this,(__this->klass->vtable)._37_OnBPressed.method);
  return;
}

/* ==================== TwitchVoteUI :: public override bool OnBPressed() { } | RVA 0x584CB0 | VA 0x180584CB0 | Ghidra 函数: TwitchVoteUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchVoteUI__OnBPressed(TwitchVoteUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  char cVar2;
  undefined uVar3;
  
  if (DAT_1834428bd == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_1834428bd = '\x01';
  }
  cVar2 = (*(__this->klass->vtable)._35_IsAnimating.methodPtr)
                    (__this,(__this->klass->vtable)._35_IsAnimating.method);
  if (cVar2 != '\0') {
    return false;
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,7,false,(MethodInfo *)0x0);
    return true;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== TwitchVoteUI :: private void OnVoteClicked() { } | RVA 0x584FF0 | VA 0x180584FF0 | Ghidra 函数: TwitchVoteUI$$OnVoteClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteUI__OnVoteClicked(TwitchVoteUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int length;
  TwitchVoteBtn_o *pTVar3;
  I2_Loc_Localize_o *__this_00;
  UpgradeMgr_o *pUVar4;
  CoolButton_o *__this_01;
  TwitchMgr_o *__this_02;
  BaseMgr_o *__this_03;
  code *pcVar5;
  MEC_CoroutineHandle_o MVar6;
  TMPro_TMP_Text_o *__this_04;
  Il2CppObject *pIVar7;
  System_Object_array *inOptions;
  System_Collections_Generic_List_CharInfo__o *pSVar8;
  int64_t iVar9;
  longlong lVar10;
  UnityEngine_GameObject_o *__this_05;
  System_Action_List_PollResult___int__o *onCompleted;
  undefined8 uVar11;
  uint index;
  Il2CppObject **ppIVar12;
  
  if (DAT_1834428be == '\0') {
    FUN_1802b54c0(&System_Action<List<PollResult>,_int>_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&Method_TwitchVoteUI_OnPollClosed__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834428be = '\x01';
  }
  if ((__this->fields)._pollComplete == false) {
    pTVar3 = (__this->fields).BtnVote;
    if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
      TwitchVoteBtn__SetVoteInProgress(pTVar3,true,(MethodInfo *)0x0);
      pTVar3 = (__this->fields).BtnVote;
      (__this->fields)._isAwaitingPoll = true;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      fVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
      if (pTVar3 != (TwitchVoteBtn_o *)0x0) {
        if (DAT_1834428b6 == '\0') {
          FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_1834428b6 = '\x01';
        }
        MVar6.fields._id = (MEC_CoroutineHandle_Fields)(pTVar3->fields)._countdownAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar6,(MethodInfo *)0x0);
        __this_00 = (pTVar3->fields).LocTimerLabel;
        if ((__this_00 != (I2_Loc_Localize_o *)0x0) &&
           (__this_04 = (TMPro_TMP_Text_o *)
                        UnityEngine_Component__GetComponent<object>
                                  ((UnityEngine_Component_o *)__this_00,
                                   (MethodInfo_8B6A30 *)
                                   Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__),
           __this_04 != (TMPro_TMP_Text_o *)0x0)) {
          TMPro_TMP_Text__set_alignment(__this_04,0x102,(MethodInfo *)0x0);
          if (DAT_1834428b7 == '\0') {
            FUN_1802b54c0(&TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
            DAT_1834428b7 = '\x01';
          }
          pIVar7 = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteBtn_<_RunCountdown>d__10_TypeInfo);
          Mathk__Log__ICF1633(pIVar7,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar7[1].klass = 0;
          pIVar7[1].monitor = pTVar3;
          thunk_FUN_180331db0(&pIVar7[1].monitor);
          *(float *)&pIVar7[2].klass = fVar2;
          MVar6 = MEC_Timing__RunCoroutine
                            ((System_Collections_Generic_IEnumerator_float__o *)pIVar7,
                             (MethodInfo *)0x0);
          (pTVar3->fields)._countdownAnim.fields._id = (int32_t)MVar6.fields._id;
          if ((__this->fields)._curOptions != (System_Collections_Generic_List_CharInfo__o *)0x0) {
            inOptions = (System_Object_array *)FUN_1802b4870();
            index = 0;
            pSVar8 = (__this->fields)._curOptions;
            if (pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
              ppIVar12 = inOptions->m_Items;
              while ((int)index < (pSVar8->fields)._size) {
                pSVar8 = (__this->fields)._curOptions;
                if (((pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0) ||
                    (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar8,index,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<CharInfo>_get_Item__)
                    , iVar9 == 0)) ||
                   (pIVar7 = *(Il2CppObject **)(iVar9 + 0xb8),
                   inOptions == (System_Object_array *)0x0)) goto LAB_180585447;
                if ((pIVar7 != (Il2CppObject *)0x0) &&
                   (lVar10 = thunk_FUN_1802ef2d0(pIVar7,(((inOptions->obj).klass)->_1).element_class
                                                ), lVar10 == 0)) {
                  uVar11 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar11,0);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                if (*(uint *)&inOptions->max_length <= index) {
                  FUN_1802b5700();
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                *ppIVar12 = pIVar7;
                thunk_FUN_180331db0(inOptions->m_Items + (int)index);
                pSVar8 = (__this->fields)._curOptions;
                index = index + 1;
                ppIVar12 = ppIVar12 + 1;
                if (pSVar8 == (System_Collections_Generic_List_CharInfo__o *)0x0)
                goto LAB_180585447;
              }
              pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
              if ((pUVar4 != (UpgradeMgr_o *)0x0) &&
                 (pSVar8 = (pUVar4->fields).ComboChars,
                 pSVar8 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
                length = (pSVar8->fields)._size;
                piVar1 = &(pSVar8->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar8->fields)._size = 0;
                if (0 < length) {
                  System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,length,
                                      (MethodInfo *)0x0);
                }
                __this_01 = (__this->fields).BtnClose;
                if ((__this_01 != (CoolButton_o *)0x0) &&
                   (__this_05 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
                   __this_05 != (UnityEngine_GameObject_o *)0x0)) {
                  UnityEngine_GameObject__SetActive(__this_05,false,(MethodInfo *)0x0);
                  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
                  }
                  __this_02 = TwitchMgr_TypeInfo->static_fields->I;
                  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                  }
                  fVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
                  onCompleted = (System_Action_List_PollResult___int__o *)
                                thunk_FUN_1802f0450(System_Action<List<PollResult>,_int>_TypeInfo);
                  System_Action<object,_int>___ctor();
                  if (__this_02 != (TwitchMgr_o *)0x0) {
                    TwitchMgr__CreatePoll
                              (__this_02,0,inOptions,fVar2,1,onCompleted,(MethodInfo *)0x0);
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
  else {
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 != (UpgradeMgr_o *)0x0) {
      UpgradeMgr__SelectCharFusion(pUVar4,(__this->fields)._voteWinner,(MethodInfo *)0x0);
      __this_03 = BaseMgr_TypeInfo->static_fields->I;
      if (__this_03 != (BaseMgr_o *)0x0) {
        BaseMgr__SetState(__this_03,8,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180585447:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== TwitchVoteUI :: private void OnPollClosed(List<PollResult> results, int totalVotes) { } | RVA 0x584D30 | VA 0x180584D30 | Ghidra 函数: TwitchVoteUI$$OnPollClosed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteUI__OnPollClosed
               (TwitchVoteUI_o *__this,System_Collections_Generic_List_PollResult__o *results,
               int32_t totalVotes,MethodInfo *method)

{
  System_Collections_Generic_List_CharInfo__o *__this_00;
  DialogUI_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t index;
  UnityEngine_Object_o *x;
  System_String_o *message;
  CharInfo_o *pCVar3;
  Il2CppObject *msg;
  undefined auStack_28 [32];
  
  if (DAT_1834428bf == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4619);
    FUN_1802b54c0(&StringLiteral_12644);
    FUN_1802b54c0(&StringLiteral_5781);
    DAT_1834428bf = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      return;
    }
    (__this->fields)._isAwaitingPoll = bVar2;
    if ((results == (System_Collections_Generic_List_PollResult__o *)0x0) ||
       ((results->fields)._size < 1)) {
      message = StringLiteral_4619;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
        message = StringLiteral_4619;
      }
    }
    else {
      System_Collections_Generic_List<NamedValue>__get_Item
                ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_28,
                 (System_Collections_Generic_List_T__o *)results,0,
                 (MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__
                );
      index = TwitchVoteUI__GetOptionIdxFromSlug
                        (__this,(System_String_o *)auStack_28._8_8_,(MethodInfo *)0x0);
      if (-1 < index) {
        __this_00 = (__this->fields)._curOptions;
        if (__this_00 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
          pCVar3 = (CharInfo_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<CharInfo>_get_Item__);
          (__this->fields)._voteWinner = pCVar3;
          thunk_FUN_180331db0(&(__this->fields)._voteWinner);
          if (DAT_1834428c0 == '\0') {
            FUN_1802b54c0(&TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
            DAT_1834428c0 = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this;
          thunk_FUN_180331db0(&msg[1].monitor,__this);
          msg[2].klass = (Il2CppClass *)results;
          thunk_FUN_180331db0(msg + 2);
          *(int32_t *)&msg[2].monitor = totalVotes;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
          (__this->fields)._votedToday = true;
          (__this->fields)._pollComplete = true;
          return;
        }
        goto LAB_180584fe4;
      }
      message = System_String__Concat
                          (StringLiteral_5781,(System_String_o *)auStack_28._8_8_,(MethodInfo *)0x0)
      ;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
    }
    UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
              (__this,(__this->klass->vtable)._37_OnBPressed.method);
    __this_01 = DialogUI_TypeInfo->static_fields->I;
    if (__this_01 == (DialogUI_o *)0x0) {
LAB_180584fe4:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    DialogUI__Show(__this_01,StringLiteral_12644,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== TwitchVoteUI :: private IEnumerator<float> _RunPollComplete(List<PollResult> results, int totalVotes) { } | RVA 0x585470 | VA 0x180585470 | Ghidra 函数: TwitchVoteUI$$_RunPollComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TwitchVoteUI___RunPollComplete
          (TwitchVoteUI_o *__this,System_Collections_Generic_List_PollResult__o *results,
          int32_t totalVotes,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834428c0 == '\0') {
    FUN_1802b54c0(&TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
    DAT_1834428c0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TwitchVoteUI_<_RunPollComplete>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)results;
  thunk_FUN_180331db0(msg + 2,results);
  *(int32_t *)&msg[2].monitor = totalVotes;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TwitchVoteUI :: public override bool IsAnimating() { } | RVA 0x584C90 | VA 0x180584C90 | Ghidra 函数: TwitchVoteUI$$IsAnimating ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchVoteUI__IsAnimating(TwitchVoteUI_o *__this,MethodInfo *method)

{
  if (((__this->fields).super._isAnimating == false) && ((__this->fields)._isPollAnimating == false)
     ) {
    return (__this->fields)._isAwaitingPoll;
  }
  return true;
}

/* ==================== TwitchVoteUI :: private int GetOptionIdxFromSlug(string slug) { } | RVA 0x584BC0 | VA 0x180584BC0 | Ghidra 函数: TwitchVoteUI$$GetOptionIdxFromSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t TwitchVoteUI__GetOptionIdxFromSlug
                  (TwitchVoteUI_o *__this,System_String_o *slug,MethodInfo *method)

{
  System_Collections_Generic_List_CharInfo__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_1834428c1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    DAT_1834428c1 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields)._curOptions;
  while (pSVar1 != (System_Collections_Generic_List_CharInfo__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return -1;
    }
    pSVar1 = (__this->fields)._curOptions;
    if ((pSVar1 == (System_Collections_Generic_List_CharInfo__o *)0x0) ||
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<CharInfo>_get_Item__), iVar5 == 0)
       ) break;
    bVar3 = System_String__Equals__ICF2(*(System_String_o **)(iVar5 + 0xb8),slug,(MethodInfo *)0x0);
    if (bVar3) {
      return index;
    }
    index = index + 1;
    pSVar1 = (__this->fields)._curOptions;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== TwitchVoteUI :: public void .ctor() { } | RVA 0x585510 | VA 0x180585510 | Ghidra 函数: TwitchVoteUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteUI___ctor(TwitchVoteUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharInfo__o *__this_00;
  
  if (DAT_1834428c2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<CharInfo>_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834428c2 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_CharInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<CharInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharInfo>__ctor__);
  (__this->fields)._curOptions = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._curOptions);
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TwitchVoteUI.<_RunPollComplete>d__19 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== TwitchVoteUI.<_RunPollComplete>d__19 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== TwitchVoteUI.<_RunPollComplete>d__19 :: private bool MoveNext() { } | RVA 0x585F80 | VA 0x180585F80 | Ghidra 函数: TwitchVoteUI.<_RunPollComplete>d__19$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchVoteUI_<_RunPollComplete>d__19__MoveNext
               (TwitchVoteUI___RunPollComplete_d__19_o *__this,MethodInfo *method)

{
  TwitchVoteUI_o *__this_00;
  TwitchVoteBtn_o *pTVar1;
  CoolButton_o *__this_01;
  I2_Loc_Localize_o *pIVar2;
  CoolSelectable_o *pCVar3;
  TwitchVoteCharItem_array *pTVar4;
  longlong lVar5;
  UnityEngine_CanvasGroup_o *grp;
  TwitchVoteCharItem_o *__this_02;
  code *pcVar6;
  undefined uVar7;
  int32_t iVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  TMPro_TMP_Text_o *__this_03;
  System_Collections_Generic_List_PollResult__o *pSVar10;
  TwitchVoteCharItem_array *pTVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  float fVar16;
  undefined auStack_58 [16];
  int32_t iStack_48;
  
  if (DAT_1834428c3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10631);
    DAT_1834428c3 = '\x01';
  }
  iVar13 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar13 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (TwitchVoteUI_o *)0x0) {
      pTVar1 = (__this_00->fields).BtnVote;
      (__this_00->fields)._isPollAnimating = true;
      if (pTVar1 != (TwitchVoteBtn_o *)0x0) {
        if (DAT_1834428b8 == '\0') {
          FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
          FUN_1802b54c0(&StringLiteral_8659);
          DAT_1834428b8 = '\x01';
        }
        pIVar2 = (pTVar1->fields).LocTimerLabel;
        if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar2,StringLiteral_8659,(MethodInfo *)0x0);
          pIVar2 = (pTVar1->fields).LocTimerLabel;
          if ((pIVar2 != (I2_Loc_Localize_o *)0x0) &&
             (__this_03 = (TMPro_TMP_Text_o *)
                          UnityEngine_Component__GetComponent<object>
                                    ((UnityEngine_Component_o *)pIVar2,
                                     (MethodInfo_8B6A30 *)
                                     Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__),
             __this_03 != (TMPro_TMP_Text_o *)0x0)) {
            TMPro_TMP_Text__set_alignment(__this_03,0x202,(MethodInfo *)0x0);
            pSVar10 = (__this->fields).results;
            iVar13 = 0;
            if (pSVar10 != (System_Collections_Generic_List_PollResult__o *)0x0) {
              while( true ) {
                if ((pSVar10->fields)._size <= iVar13) {
                  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  fVar16 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar16;
                  (__this->fields).__1__state = 1;
                  return true;
                }
                pSVar10 = (__this->fields).results;
                if (pSVar10 == (System_Collections_Generic_List_PollResult__o *)0x0) break;
                System_Collections_Generic_List<NamedValue>__get_Item
                          ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_58,
                           (System_Collections_Generic_List_T__o *)pSVar10,iVar13,
                           (MethodInfo_13706A0 *)
                           Method_System_Collections_Generic_List<PollResult>_get_Item__);
                uVar12 = TwitchVoteUI__GetOptionIdxFromSlug
                                   (__this_00,(System_String_o *)auStack_58._8_8_,(MethodInfo *)0x0)
                ;
                pTVar11 = (__this_00->fields).CharOptions;
                if (pTVar11 == (TwitchVoteCharItem_array *)0x0) break;
                if (*(uint *)&pTVar11->max_length <= uVar12) {
LAB_1805863ec:
                  FUN_1802b5700(pTVar11);
                  pcVar6 = (code *)swi(3);
                  uVar7 = (*pcVar6)();
                  return (bool)uVar7;
                }
                pSVar10 = (__this->fields).results;
                __this_02 = pTVar11->m_Items[(int)uVar12];
                if ((pSVar10 == (System_Collections_Generic_List_PollResult__o *)0x0) ||
                   (System_Collections_Generic_List<NamedValue>__get_Item
                              ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_58,
                               (System_Collections_Generic_List_T__o *)pSVar10,iVar13,
                               (MethodInfo_13706A0 *)
                               Method_System_Collections_Generic_List<PollResult>_get_Item__),
                   __this_02 == (TwitchVoteCharItem_o *)0x0)) break;
                TwitchVoteCharItem__SetNumVotes
                          (__this_02,iStack_48,(__this->fields).totalVotes,(MethodInfo *)0x0);
                pSVar10 = (__this->fields).results;
                iVar13 = iVar13 + 1;
                if (pSVar10 == (System_Collections_Generic_List_PollResult__o *)0x0) break;
              }
            }
          }
        }
      }
    }
  }
  else if (iVar13 == 1) {
    pSVar10 = (__this->fields).results;
    (__this->fields).__1__state = -1;
    if ((pSVar10 != (System_Collections_Generic_List_PollResult__o *)0x0) &&
       (System_Collections_Generic_List<NamedValue>__get_Item
                  ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_58,
                   (System_Collections_Generic_List_T__o *)pSVar10,0,
                   (MethodInfo_13706A0 *)
                   Method_System_Collections_Generic_List<PollResult>_get_Item__),
       __this_00 != (TwitchVoteUI_o *)0x0)) {
      iVar8 = TwitchVoteUI__GetOptionIdxFromSlug
                        (__this_00,(System_String_o *)auStack_58._8_8_,(MethodInfo *)0x0);
      uVar12 = 0;
      lVar14 = 0;
      lVar15 = 0x20;
      while( true ) {
        pTVar11 = (TwitchVoteCharItem_array *)(ulonglong)uVar12;
        pTVar4 = (__this_00->fields).CharOptions;
        if (pTVar4 == (TwitchVoteCharItem_array *)0x0) break;
        if (*(int *)&pTVar4->max_length <= (int)uVar12) {
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar16 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar16;
          (__this->fields).__1__state = 2;
          return true;
        }
        if (lVar14 != iVar8) {
          if (*(uint *)&pTVar4->max_length <= uVar12) goto LAB_1805863ec;
          lVar5 = *(longlong *)((longlong)pTVar4->m_Items + lVar15 + -0x20);
          if (lVar5 == 0) break;
          grp = *(UnityEngine_CanvasGroup_o **)(lVar5 + 0x28);
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          coroutine = UIUtl___FadeGroup(grp,0.5,0.5,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        }
        uVar12 = uVar12 + 1;
        lVar14 = lVar14 + 1;
        lVar15 = lVar15 + 8;
      }
    }
  }
  else {
    if (iVar13 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 != (TwitchVoteUI_o *)0x0) {
      pTVar1 = (__this_00->fields).BtnVote;
      (__this_00->fields)._isPollAnimating = false;
      if ((pTVar1 != (TwitchVoteBtn_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0),
         pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
        pTVar1 = (__this_00->fields).BtnVote;
        if (pTVar1 != (TwitchVoteBtn_o *)0x0) {
          TwitchVoteBtn__SetVoteInProgress(pTVar1,false,(MethodInfo *)0x0);
          __this_01 = (__this_00->fields).BtnClose;
          if ((__this_01 != (CoolButton_o *)0x0) &&
             (pUVar9 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
             pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar9,true,(MethodInfo *)0x0);
            pTVar1 = (__this_00->fields).BtnVote;
            if ((pTVar1 != (TwitchVoteBtn_o *)0x0) &&
               (pIVar2 = (pTVar1->fields).LocBtn, pIVar2 != (I2_Loc_Localize_o *)0x0)) {
              I2_Loc_Localize__SetTerm__ICF2(pIVar2,StringLiteral_10631,(MethodInfo *)0x0);
              pCVar3 = (__this_00->fields).super.DefaultFocus;
              if (pCVar3 != (CoolSelectable_o *)0x0) {
                (*(pCVar3->klass->vtable)._15_Select.methodPtr)
                          (pCVar3,4,(pCVar3->klass->vtable)._15_Select.method);
                return false;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== TwitchVoteUI.<_RunPollComplete>d__19 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== TwitchVoteUI.<_RunPollComplete>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x586400 | VA 0x180586400 | Ghidra 函数: TwitchVoteUI.<_RunPollComplete>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteUI_<_RunPollComplete>d__19__System_Collections_IEnumerator_Reset
               (TwitchVoteUI___RunPollComplete_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TwitchVoteUI_<_RunPollComplete>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TwitchVoteUI.<_RunPollComplete>d__19 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
