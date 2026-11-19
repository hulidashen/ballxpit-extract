/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LoadoutUI :: private void Awake() { } | RVA 0x55F470 | VA 0x18055F470 | Ghidra 函数: LoadoutUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadoutUI__Awake(LoadoutUI_o *__this,MethodInfo *method)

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
  
  if (DAT_1834427e4 == '\0') {
    FUN_1802b54c0(&Method_LoadoutUI_OnCloseClicked__);
    FUN_1802b54c0(&Method_LoadoutUI_OnConfirmClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834427e4 = '\x01';
  }
  pCVar4 = (__this->fields).BtnConfirm;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_LoadoutUI_OnConfirmClicked__,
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
    pCVar4 = (__this->fields).BtnClose;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_LoadoutUI_OnCloseClicked__,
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

/* ==================== LoadoutUI :: public override void Activate() { } | RVA 0x55F0B0 | VA 0x18055F0B0 | Ghidra 函数: LoadoutUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadoutUI__Activate(LoadoutUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int length;
  CharInfoPanel_o *pCVar2;
  UpgradeMgr_o *pUVar3;
  I2_Loc_Localize_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  System_Collections_Generic_List_CharInfo__o *pSVar5;
  UpgradeInfo_o *x;
  code *pcVar6;
  bool bVar7;
  CharMetaInst_o *pCVar8;
  CharInfo_o *pCVar9;
  EquippedCharBtn_array *pEVar10;
  uint uVar11;
  EquippedCharBtn_o *pEVar12;
  longlong lVar13;
  
  if (DAT_1834427e5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18401);
    DAT_1834427e5 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  pCVar2 = (__this->fields).CharPanel;
  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
  if (((pUVar3 != (UpgradeMgr_o *)0x0) &&
      (pCVar9 = (pUVar3->fields).CurChar, pCVar9 != (CharInfo_o *)0x0)) &&
     (pCVar8 = CharInfo__GetInst(pCVar9,(MethodInfo *)0x0), pCVar2 != (CharInfoPanel_o *)0x0)) {
    CharInfoPanel__SetChar(pCVar2,pCVar8,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).Char2Panel;
    if ((pCVar2 != (CharInfoPanel_o *)0x0) &&
       (__this_00 = (pCVar2->fields).LocName, __this_00 != (I2_Loc_Localize_o *)0x0)) {
      I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_18401,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).WrapperSecondStarter;
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
        pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar3 != (UpgradeMgr_o *)0x0) &&
           (pSVar5 = (pUVar3->fields).ComboChars,
           pSVar5 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
          if (0 < (pSVar5->fields)._size) {
            pCVar9 = (CharInfo_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)
                                (UpgradeMgr_TypeInfo->static_fields->I->fields).ComboChars,0,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<CharInfo>_get_Item__);
            if ((pCVar9 == (CharInfo_o *)0x0) ||
               (pCVar8 = CharInfo__GetInst(pCVar9,(MethodInfo *)0x0),
               pCVar8 == (CharMetaInst_o *)0x0)) goto LAB_18055f463;
            bVar7 = CharMetaInst__CanBeSentToBattle(pCVar8,(MethodInfo *)0x0);
            if (bVar7) {
              pCVar2 = (__this->fields).Char2Panel;
              pCVar8 = CharInfo__GetInst(pCVar9,(MethodInfo *)0x0);
              if (pCVar2 == (CharInfoPanel_o *)0x0) goto LAB_18055f463;
              CharInfoPanel__SetChar(pCVar2,pCVar8,(MethodInfo *)0x0);
              x = (pCVar9->fields).StarterUpgrade;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar7) {
                pUVar4 = (__this->fields).WrapperSecondStarter;
                if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18055f463;
                UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
              }
            }
            else {
              pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
              if ((pUVar3 == (UpgradeMgr_o *)0x0) ||
                 (pSVar5 = (pUVar3->fields).ComboChars,
                 pSVar5 == (System_Collections_Generic_List_CharInfo__o *)0x0)) goto LAB_18055f463;
              length = (pSVar5->fields)._size;
              piVar1 = &(pSVar5->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar5->fields)._size = 0;
              if (0 < length) {
                System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length,
                                    (MethodInfo *)0x0);
              }
            }
          }
          pEVar10 = (__this->fields).EquippedChars;
          if (pEVar10 != (EquippedCharBtn_array *)0x0) {
            if (*(int *)&pEVar10->max_length == 0) {
LAB_18055f469:
              FUN_1802b5700();
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
            }
            pEVar12 = pEVar10->m_Items[0];
            pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
            if (((pUVar3 != (UpgradeMgr_o *)0x0) &&
                (pCVar9 = (pUVar3->fields).CurChar, pCVar9 != (CharInfo_o *)0x0)) &&
               (pCVar8 = CharInfo__GetInst(pCVar9,(MethodInfo *)0x0),
               pEVar12 != (EquippedCharBtn_o *)0x0)) {
              EquippedCharBtn__Init(pEVar12,pCVar8,(MethodInfo *)0x0);
              pEVar10 = (__this->fields).EquippedChars;
              uVar11 = 1;
              if (pEVar10 != (EquippedCharBtn_array *)0x0) {
                lVar13 = 0x28;
                do {
                  if (*(int *)&pEVar10->max_length <= (int)uVar11) {
                    return;
                  }
                  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
                  if ((pUVar3 == (UpgradeMgr_o *)0x0) ||
                     (pSVar5 = (pUVar3->fields).ComboChars,
                     pSVar5 == (System_Collections_Generic_List_CharInfo__o *)0x0)) break;
                  pEVar10 = (__this->fields).EquippedChars;
                  if ((int)(uVar11 - 1) < (pSVar5->fields)._size) {
                    if (pEVar10 == (EquippedCharBtn_array *)0x0) break;
                    if (*(uint *)&pEVar10->max_length <= uVar11) goto LAB_18055f469;
                    pEVar12 = *(EquippedCharBtn_o **)((longlong)pEVar10->m_Items + lVar13 + -0x20);
                    pCVar9 = (CharInfo_o *)
                             System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)
                                        (UpgradeMgr_TypeInfo->static_fields->I->fields).ComboChars,
                                        uVar11 - 1,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<CharInfo>_get_Item__)
                    ;
                    if ((pCVar9 == (CharInfo_o *)0x0) ||
                       (pCVar8 = CharInfo__GetInst(pCVar9,(MethodInfo *)0x0),
                       pEVar12 == (EquippedCharBtn_o *)0x0)) break;
                  }
                  else {
                    if (pEVar10 == (EquippedCharBtn_array *)0x0) break;
                    if (*(uint *)&pEVar10->max_length <= uVar11) goto LAB_18055f469;
                    pEVar12 = *(EquippedCharBtn_o **)((longlong)pEVar10->m_Items + lVar13 + -0x20);
                    if (pEVar12 == (EquippedCharBtn_o *)0x0) break;
                    pCVar8 = (CharMetaInst_o *)0x0;
                  }
                  EquippedCharBtn__Init(pEVar12,pCVar8,(MethodInfo *)0x0);
                  pEVar10 = (__this->fields).EquippedChars;
                  uVar11 = uVar11 + 1;
                  lVar13 = lVar13 + 8;
                } while (pEVar10 != (EquippedCharBtn_array *)0x0);
              }
            }
          }
        }
      }
    }
  }
LAB_18055f463:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== LoadoutUI :: public void SelectEquippedCharSlot(EquippedCharBtn btn) { } | RVA 0x55F740 | VA 0x18055F740 | Ghidra 函数: LoadoutUI$$SelectEquippedCharSlot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadoutUI__SelectEquippedCharSlot
               (LoadoutUI_o *__this,EquippedCharBtn_o *btn,MethodInfo *method)

{
  CharSelectUI_o *pCVar1;
  BaseMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_1834427e6 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    DAT_1834427e6 = '\x01';
  }
  if (btn != (EquippedCharBtn_o *)0x0) {
    pCVar1 = CharSelectUI_TypeInfo->static_fields->I;
    if ((btn->fields).Idx == 0) {
      if (pCVar1 == (CharSelectUI_o *)0x0) goto LAB_18055f7d2;
      (pCVar1->fields).IsSelectingFusion = false;
    }
    else {
      if (pCVar1 == (CharSelectUI_o *)0x0) goto LAB_18055f7d2;
      (pCVar1->fields).IsSelectingFusion = true;
    }
    __this_00 = BaseMgr_TypeInfo->static_fields->I;
    if (__this_00 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_00,7,false,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18055f7d2:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LoadoutUI :: private void OnCloseClicked() { } | RVA 0x55F660 | VA 0x18055F660 | Ghidra 函数: LoadoutUI$$OnCloseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadoutUI__OnCloseClicked(LoadoutUI_o *__this,MethodInfo *method)

{
  CharSelectUI_o *pCVar1;
  BaseMgr_o *__this_00;
  code *pcVar2;
  
  if (DAT_1834427e7 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    DAT_1834427e7 = '\x01';
  }
  pCVar1 = CharSelectUI_TypeInfo->static_fields->I;
  if (pCVar1 != (CharSelectUI_o *)0x0) {
    (pCVar1->fields).IsSelectingFusion = false;
    __this_00 = BaseMgr_TypeInfo->static_fields->I;
    if (__this_00 != (BaseMgr_o *)0x0) {
      BaseMgr__SetState(__this_00,7,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LoadoutUI :: public override void OnUnderlayClicked() { } | RVA 0x55F730 | VA 0x18055F730 | Ghidra 函数: LoadoutUI$$OnUnderlayClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadoutUI__OnUnderlayClicked(LoadoutUI_o *__this,MethodInfo *method)

{
  LoadoutUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LoadoutUI :: public override bool OnBPressed() { } | RVA 0x55F640 | VA 0x18055F640 | Ghidra 函数: LoadoutUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoadoutUI__OnBPressed(LoadoutUI_o *__this,MethodInfo *method)

{
  LoadoutUI__OnCloseClicked(__this,(MethodInfo *)0x0);
  return true;
}

/* ==================== LoadoutUI :: private void OnConfirmClicked() { } | RVA 0x55F6E0 | VA 0x18055F6E0 | Ghidra 函数: LoadoutUI$$OnConfirmClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadoutUI__OnConfirmClicked(LoadoutUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834427e8 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_1834427e8 = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,8,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LoadoutUI :: public void .ctor() { } | RVA 0x55F7E0 | VA 0x18055F7E0 | Ghidra 函数: LoadoutUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoadoutUI___ctor(LoadoutUI_o *__this,MethodInfo *method)

{
  if (DAT_1834427e9 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834427e9 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
