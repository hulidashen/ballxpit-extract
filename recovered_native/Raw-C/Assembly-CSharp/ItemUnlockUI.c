/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ItemUnlockUI :: private void Awake() { } | RVA 0x537640 | VA 0x180537640 | Ghidra 函数: ItemUnlockUI$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockUI__Awake(ItemUnlockUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183442712 == '\0') {
    FUN_1802b54c0(&Method_ItemUnlockUI_OnCloseClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442712 = '\x01';
  }
  pCVar4 = (__this->fields).BtnClose;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_ItemUnlockUI_OnCloseClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pCVar4->fields).OnClicked = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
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

/* ==================== ItemUnlockUI :: public void PopulateNewGameContent() { } | RVA 0x5377F0 | VA 0x1805377F0 | Ghidra 函数: ItemUnlockUI$$PopulateNewGameContent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockUI__PopulateNewGameContent(ItemUnlockUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  int length_00;
  I2_Loc_LocalizationParamsManager_o *pIVar2;
  HeroInfo_array *pHVar3;
  HeroInfo_o *__this_00;
  MetaSaveData_o *pMVar4;
  ItemUnlockItem_array *pIVar5;
  PassiveInfo_array *pPVar6;
  UpgradeInfo_o *__this_01;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  UnityEngine_GameObject_o *pUVar10;
  System_Collections_Generic_List_UpgradeInfo__o *pSVar11;
  System_Collections_Generic_List_UpgradeInfo__o *pSVar12;
  InfoDB_o *pIVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  
  if (DAT_183442713 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_183442713 = '\x01';
  }
  pSVar11 = (__this->fields).NewGameContentList;
  if (pSVar11 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
    length = (pSVar11->fields)._size;
    piVar1 = &(pSVar11->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar11->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar11->fields)._items,0,length,(MethodInfo *)0x0);
    }
    pSVar11 = (__this->fields).HiddenNewGameContentList;
    if (pSVar11 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
      length_00 = (pSVar11->fields)._size;
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar11->fields)._size = 0;
      if (0 < length_00) {
        System_Array__Clear((System_Array_o *)(pSVar11->fields)._items,0,length_00,(MethodInfo *)0x0
                           );
      }
      pIVar2 = (__this->fields).ParamsExtraNum;
      (__this->fields)._extraContentNum = 0;
      if ((pIVar2 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
        uVar14 = 0;
        pIVar13 = InfoDB_TypeInfo->static_fields->I;
        if (pIVar13 != (InfoDB_o *)0x0) {
          lVar16 = 0x20;
          lVar15 = 0x20;
          while (pHVar3 = (pIVar13->fields).Heroes, pHVar3 != (HeroInfo_array *)0x0) {
            if (*(int *)&pHVar3->max_length <= (int)uVar14) {
              pIVar13 = InfoDB_TypeInfo->static_fields->I;
              uVar14 = 0;
              if (pIVar13 != (InfoDB_o *)0x0) goto LAB_180537ab0;
              break;
            }
            pIVar13 = InfoDB_TypeInfo->static_fields->I;
            if ((pIVar13 == (InfoDB_o *)0x0) ||
               (pHVar3 = (pIVar13->fields).Heroes, pHVar3 == (HeroInfo_array *)0x0)) break;
            if (*(uint *)&pHVar3->max_length <= uVar14) goto LAB_180537c76;
            __this_00 = *(HeroInfo_o **)((longlong)pHVar3->m_Items + lVar15 + -0x20);
            if (__this_00 == (HeroInfo_o *)0x0) break;
            cVar8 = (*(__this_00->klass->vtable)._19_IncludeInGame.methodPtr)(__this_00);
            if (cVar8 != '\0') {
              pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar4 == (MetaSaveData_o *)0x0) break;
              if ((pMVar4->fields).VersionNum < (__this_00->fields).super.MinVersion) {
                pSVar11 = (__this->fields).NewGameContentList;
                if ((pSVar11 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) ||
                   (pIVar5 = (__this->fields).Items, pIVar5 == (ItemUnlockItem_array *)0x0)) break;
                if ((pSVar11->fields)._size < *(int *)&pIVar5->max_length) {
                  bVar9 = UpgradeInfo__IsMerged((UpgradeInfo_o *)__this_00,(MethodInfo *)0x0);
                  if ((bVar9) || (bVar9 = HeroInfo__IsUnlocked(__this_00,(MethodInfo *)0x0), !bVar9)
                     ) {
                    pSVar11 = (__this->fields).NewGameContentList;
                    if ((pSVar11 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) ||
                       ((pSVar12 = (__this->fields).HiddenNewGameContentList,
                        pSVar12 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0 ||
                        (pIVar5 = (__this->fields).Items, pIVar5 == (ItemUnlockItem_array *)0x0))))
                    break;
                    if (*(int *)&pIVar5->max_length <=
                        (pSVar12->fields)._size + (pSVar11->fields)._size) {
                      piVar1 = &(__this->fields)._extraContentNum;
                      *piVar1 = *piVar1 + 1;
                      goto LAB_180537a6f;
                    }
                    pSVar11 = (__this->fields).HiddenNewGameContentList;
                  }
                  else {
                    pSVar11 = (__this->fields).NewGameContentList;
                  }
                  if (pSVar11 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) break;
                  FUN_180001f30(pSVar11,__this_00,
                                Method_System_Collections_Generic_List<UpgradeInfo>_Add__);
                }
                else {
                  piVar1 = &(__this->fields)._extraContentNum;
                  *piVar1 = *piVar1 + 1;
                }
              }
            }
LAB_180537a6f:
            uVar14 = uVar14 + 1;
            lVar15 = lVar15 + 8;
            pIVar13 = InfoDB_TypeInfo->static_fields->I;
            if (pIVar13 == (InfoDB_o *)0x0) break;
          }
        }
      }
    }
  }
LAB_180537c70:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
LAB_180537ab0:
  pPVar6 = (pIVar13->fields).Passives;
  if (pPVar6 == (PassiveInfo_array *)0x0) goto LAB_180537c70;
  if (*(int *)&pPVar6->max_length <= (int)uVar14) {
    if (0 < (__this->fields)._extraContentNum) {
      pIVar2 = (__this->fields).ParamsExtraNum;
      if ((pIVar2 == (I2_Loc_LocalizationParamsManager_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
         pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180537c70;
      UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsExtraNum,StringLiteral_2347,
                 (__this->fields)._extraContentNum,(MethodInfo *)0x0);
    }
    return;
  }
  pIVar13 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar13 == (InfoDB_o *)0x0) ||
     (pPVar6 = (pIVar13->fields).Passives, pPVar6 == (PassiveInfo_array *)0x0)) goto LAB_180537c70;
  if (*(uint *)&pPVar6->max_length <= uVar14) {
LAB_180537c76:
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  __this_01 = *(UpgradeInfo_o **)((longlong)pPVar6->m_Items + lVar16 + -0x20);
  if (__this_01 == (UpgradeInfo_o *)0x0) goto LAB_180537c70;
  cVar8 = (*(__this_01->klass->vtable)._19_IncludeInGame.methodPtr)(__this_01);
  if (cVar8 != '\0') {
    pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180537c70;
    if ((pMVar4->fields).VersionNum < (__this_01->fields).MinVersion) {
      pSVar11 = (__this->fields).NewGameContentList;
      if ((pSVar11 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) ||
         (pIVar5 = (__this->fields).Items, pIVar5 == (ItemUnlockItem_array *)0x0))
      goto LAB_180537c70;
      if ((pSVar11->fields)._size < *(int *)&pIVar5->max_length) {
        bVar9 = UpgradeInfo__IsMerged(__this_01,(MethodInfo *)0x0);
        pSVar11 = (__this->fields).NewGameContentList;
        if (pSVar11 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) goto LAB_180537c70;
        pSVar12 = pSVar11;
        if (bVar9) {
          pSVar12 = (__this->fields).HiddenNewGameContentList;
          if ((pSVar12 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) ||
             (pIVar5 = (__this->fields).Items, pIVar5 == (ItemUnlockItem_array *)0x0))
          goto LAB_180537c70;
          if (*(int *)&pIVar5->max_length <= (pSVar11->fields)._size + (pSVar12->fields)._size) {
            piVar1 = &(__this->fields)._extraContentNum;
            *piVar1 = *piVar1 + 1;
            goto LAB_180537be1;
          }
          if (pSVar12 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) goto LAB_180537c70;
        }
        FUN_180001f30(pSVar12,__this_01,Method_System_Collections_Generic_List<UpgradeInfo>_Add__);
      }
      else {
        piVar1 = &(__this->fields)._extraContentNum;
        *piVar1 = *piVar1 + 1;
      }
    }
  }
LAB_180537be1:
  uVar14 = uVar14 + 1;
  lVar16 = lVar16 + 8;
  pIVar13 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar13 == (InfoDB_o *)0x0) goto LAB_180537c70;
  goto LAB_180537ab0;
}

/* ==================== ItemUnlockUI :: public override void Activate() { } | RVA 0x536F80 | VA 0x180536F80 | Ghidra 函数: ItemUnlockUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockUI__Activate(ItemUnlockUI_o *__this,MethodInfo *method)

{
  I2_Loc_LocalizationParamsManager_o *__this_00;
  I2_Loc_Localize_o *pIVar1;
  InfoDB_o *pIVar2;
  LevelInfo_o *pLVar3;
  System_Collections_Generic_List_UpgradeInfo__array *pSVar4;
  UnityEngine_Component_o *pUVar5;
  ItemUnlockItem_o *pIVar6;
  longlong lVar7;
  MatMgr_o *__this_01;
  UnityEngine_Sprite_o *__this_02;
  InputMgr_o *__this_03;
  AudioMgr_o *__this_04;
  code *pcVar8;
  UnityEngine_Vector2_o value;
  char cVar9;
  int iVar10;
  UnityEngine_GameObject_o *pUVar11;
  longlong *plVar12;
  UpgradeInfo_o *pUVar13;
  System_Collections_Generic_List_UpgradeInfo__o *pSVar14;
  UnityEngine_RectTransform_o *__this_05;
  UnityEngine_Rect_o *pUVar15;
  uint uVar16;
  ItemUnlockItem_array *pIVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  ulonglong uVar21;
  UnityEngine_Color_o UStack_58;
  UnityEngine_Rect_o aUStack_48 [2];
  
  if (DAT_183442714 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__);
    FUN_1802b54c0(&StringLiteral_12459);
    FUN_1802b54c0(&StringLiteral_18163);
    FUN_1802b54c0(&StringLiteral_1873);
    FUN_1802b54c0(&StringLiteral_2797);
    FUN_1802b54c0(&StringLiteral_10536);
    DAT_183442714 = '\x01';
  }
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  uVar18 = 0;
  if ((__this->fields).NewGameVersionNum < 1) {
    __this_00 = (__this->fields).ParamsExtraNum;
    if ((__this_00 != (I2_Loc_LocalizationParamsManager_o *)0x0) &&
       (pUVar11 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).LocTitle;
      if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_18163,(MethodInfo *)0x0);
        pIVar1 = (__this->fields).LocDesc;
        if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_1873,(MethodInfo *)0x0);
          pIVar2 = InfoDB_TypeInfo->static_fields->I;
          if (((pIVar2 != (InfoDB_o *)0x0) &&
              (pLVar3 = (__this->fields).TgtLvl, pLVar3 != (LevelInfo_o *)0x0)) &&
             (pSVar4 = (pIVar2->fields).UnlocksByLevel,
             pSVar4 != (System_Collections_Generic_List_UpgradeInfo__array *)0x0)) {
            uVar16 = (pLVar3->fields).Type;
            if (*(uint *)&pSVar4->max_length <= uVar16) {
LAB_180537633:
              FUN_1802b5700();
              pcVar8 = (code *)swi(3);
              (*pcVar8)();
              return;
            }
            pSVar14 = pSVar4->m_Items[(int)uVar16];
            if (pSVar14 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
              lVar20 = 0x20;
              uVar19 = uVar18;
              while (iVar10 = (int)uVar19, uVar19 = uVar18, iVar10 < (pSVar14->fields)._size) {
                plVar12 = (longlong *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar14,iVar10,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__)
                ;
                if (plVar12 == (longlong *)0x0) goto LAB_18053762d;
                cVar9 = (**(code **)(*plVar12 + 0x268))(plVar12);
                if (cVar9 != '\0') {
                  pIVar17 = (__this->fields).Items;
                  if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
                  uVar16 = (uint)uVar18;
                  if (*(uint *)&pIVar17->max_length <= uVar16) goto LAB_180537633;
                  pUVar5 = *(UnityEngine_Component_o **)
                            ((longlong)pIVar17->m_Items + lVar20 + -0x20);
                  if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar11 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
                     pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053762d;
                  UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
                  pIVar17 = (__this->fields).Items;
                  if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
                  if (*(uint *)&pIVar17->max_length <= uVar16) goto LAB_180537633;
                  pIVar6 = *(ItemUnlockItem_o **)((longlong)pIVar17->m_Items + lVar20 + -0x20);
                  pUVar13 = (UpgradeInfo_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar14,iVar10,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__
                                      );
                  if (pIVar6 == (ItemUnlockItem_o *)0x0) goto LAB_18053762d;
                  ItemUnlockItem__Init(pIVar6,pUVar13,(MethodInfo *)0x0);
                  uVar18 = (ulonglong)(uVar16 + 1);
                  lVar20 = lVar20 + 8;
                }
                uVar19 = (ulonglong)(iVar10 + 1);
              }
LAB_1805374ef:
              pIVar17 = (__this->fields).Items;
              if (pIVar17 != (ItemUnlockItem_array *)0x0) {
                lVar20 = (longlong)(int)uVar19 * 8 + 0x20;
                while (uVar16 = (uint)uVar19, (int)uVar16 < *(int *)&pIVar17->max_length) {
                  pIVar17 = (__this->fields).Items;
                  if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
                  if (*(uint *)&pIVar17->max_length <= uVar16) goto LAB_180537633;
                  pUVar5 = *(UnityEngine_Component_o **)
                            ((longlong)pIVar17->m_Items + lVar20 + -0x20);
                  if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
                     (pUVar11 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
                     pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053762d;
                  UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
                  pIVar17 = (__this->fields).Items;
                  uVar19 = (ulonglong)(uVar16 + 1);
                  lVar20 = lVar20 + 8;
                  if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
                }
                if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(InputMgr_TypeInfo);
                }
                __this_03 = InputMgr_TypeInfo->static_fields->I;
                if (__this_03 != (InputMgr_o *)0x0) {
                  InputMgr__RunHaptics(__this_03,0.6,(MethodInfo *)0x0);
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  __this_04 = AudioMgr_TypeInfo->static_fields->I;
                  if (__this_04 != (AudioMgr_o *)0x0) {
                    AudioMgr__PlayEvent(__this_04,StringLiteral_10536,(UnityEngine_Transform_o *)0x0
                                        ,1.0,(MethodInfo *)0x0);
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
    pIVar1 = (__this->fields).LocTitle;
    if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_2797,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).LocDesc;
      if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_12459,(MethodInfo *)0x0);
        pSVar14 = (__this->fields).NewGameContentList;
        if (pSVar14 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
          lVar20 = 0x20;
          uVar19 = uVar18;
          uVar21 = uVar18;
          while (uVar16 = (uint)uVar19, (int)uVar16 < (pSVar14->fields)._size) {
            pIVar17 = (__this->fields).Items;
            if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
            if (*(uint *)&pIVar17->max_length <= uVar16) goto LAB_180537633;
            pUVar5 = *(UnityEngine_Component_o **)((longlong)pIVar17->m_Items + lVar20 + -0x20);
            if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
               (pUVar11 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
               pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053762d;
            UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
            pIVar17 = (__this->fields).Items;
            if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
            if (*(uint *)&pIVar17->max_length <= uVar16) goto LAB_180537633;
            pSVar14 = (__this->fields).NewGameContentList;
            pIVar6 = *(ItemUnlockItem_o **)((longlong)pIVar17->m_Items + lVar20 + -0x20);
            if ((pSVar14 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) ||
               (pUVar13 = (UpgradeInfo_o *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar14,uVar16,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__)
               , pIVar6 == (ItemUnlockItem_o *)0x0)) goto LAB_18053762d;
            ItemUnlockItem__Init(pIVar6,pUVar13,(MethodInfo *)0x0);
            pSVar14 = (__this->fields).NewGameContentList;
            uVar19 = (ulonglong)(uVar16 + 1);
            uVar21 = uVar21 + 1;
            lVar20 = lVar20 + 8;
            if (pSVar14 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)
            goto LAB_18053762d;
          }
          pSVar14 = (__this->fields).HiddenNewGameContentList;
          if (pSVar14 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
            lVar20 = uVar21 * 8 + 0x20;
            goto LAB_180537340;
          }
        }
      }
    }
  }
LAB_18053762d:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
LAB_180537340:
  iVar10 = (int)uVar18;
  if ((pSVar14->fields)._size <= iVar10) goto LAB_1805374ef;
  pIVar17 = (__this->fields).Items;
  if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
  uVar16 = (uint)uVar19;
  if ((int)*(uint *)&pIVar17->max_length <= (int)uVar16) goto LAB_1805374ef;
  if (*(uint *)&pIVar17->max_length <= uVar16) goto LAB_180537633;
  pUVar5 = *(UnityEngine_Component_o **)((longlong)pIVar17->m_Items + lVar20 + -0x20);
  if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
     (pUVar11 = UnityEngine_Component__get_gameObject(pUVar5,(MethodInfo *)0x0),
     pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18053762d;
  UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
  pIVar17 = (__this->fields).Items;
  if (pIVar17 == (ItemUnlockItem_array *)0x0) goto LAB_18053762d;
  if (*(uint *)&pIVar17->max_length <= uVar16) goto LAB_180537633;
  pSVar14 = (__this->fields).HiddenNewGameContentList;
  lVar7 = *(longlong *)((longlong)pIVar17->m_Items + lVar20 + -0x20);
  if ((pSVar14 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) ||
     (plVar12 = (longlong *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar14,iVar10,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<UpgradeInfo>_get_Item__),
     lVar7 == 0)) goto LAB_18053762d;
  if (DAT_18344270f == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    DAT_18344270f = '\x01';
  }
  *(longlong **)(lVar7 + 0x30) = plVar12;
  thunk_FUN_180331db0(lVar7 + 0x30,plVar12);
  if (plVar12 == (longlong *)0x0) goto LAB_18053762d;
  (**(code **)(*plVar12 + 0x218))
            (plVar12,*(undefined8 *)(lVar7 + 0x20),*(undefined8 *)(*plVar12 + 0x220));
  *(undefined *)(lVar7 + 0x38) = 1;
  __this_01 = MatMgr_TypeInfo->static_fields->I;
  if (__this_01 == (MatMgr_o *)0x0) goto LAB_18053762d;
  UStack_58.fields.r = 1.0;
  UStack_58.fields.g = 1.0;
  UStack_58.fields.b = 1.0;
  UStack_58.fields.a = 1.0;
  MatMgr__ApplySilhouette
            (__this_01,*(UnityEngine_UI_Image_o **)(lVar7 + 0x20),true,&UStack_58,(MethodInfo *)0x0)
  ;
  if (*(UnityEngine_UI_Graphic_o **)(lVar7 + 0x20) == (UnityEngine_UI_Graphic_o *)0x0)
  goto LAB_18053762d;
  __this_05 = UnityEngine_UI_Graphic__get_rectTransform
                        (*(UnityEngine_UI_Graphic_o **)(lVar7 + 0x20),(MethodInfo *)0x0);
  if ((*(longlong *)(lVar7 + 0x20) == 0) ||
     (__this_02 = *(UnityEngine_Sprite_o **)(*(longlong *)(lVar7 + 0x20) + 0xe0),
     __this_02 == (UnityEngine_Sprite_o *)0x0)) goto LAB_18053762d;
  pUVar15 = UnityEngine_Sprite__get_rect(aUStack_48,__this_02,(MethodInfo *)0x0);
  value.fields.x = (pUVar15->fields).m_Width;
  value.fields.y = (pUVar15->fields).m_Height;
  if (__this_05 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18053762d;
  UnityEngine_RectTransform__set_sizeDelta(__this_05,value,(MethodInfo *)0x0);
  pSVar14 = (__this->fields).HiddenNewGameContentList;
  uVar18 = (ulonglong)(iVar10 + 1);
  uVar19 = (ulonglong)(uVar16 + 1);
  lVar20 = lVar20 + 8;
  if (pSVar14 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0) goto LAB_18053762d;
  goto LAB_180537340;
}

/* ==================== ItemUnlockUI :: public override void OnUnderlayClicked() { } | RVA 0x5377A0 | VA 0x1805377A0 | Ghidra 函数: ItemUnlockUI$$OnCloseClicked__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockUI__OnCloseClicked__ICF2(ItemUnlockUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442715 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442715 = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ItemUnlockUI :: public override bool OnBPressed() { } | RVA 0x537750 | VA 0x180537750 | Ghidra 函数: ItemUnlockUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ItemUnlockUI__OnBPressed(ItemUnlockUI_o *__this,MethodInfo *method)

{
  BaseMgr_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  
  if (DAT_183442715 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    DAT_183442715 = '\x01';
  }
  __this_00 = BaseMgr_TypeInfo->static_fields->I;
  if (__this_00 != (BaseMgr_o *)0x0) {
    BaseMgr__SetState(__this_00,0,false,(MethodInfo *)0x0);
    return true;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== ItemUnlockUI :: public void .ctor() { } | RVA 0x537C80 | VA 0x180537C80 | Ghidra 函数: ItemUnlockUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockUI___ctor(ItemUnlockUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UpgradeInfo__o *pSVar1;
  
  if (DAT_183442716 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442716 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_UpgradeInfo__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
  (__this->fields).NewGameContentList = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).NewGameContentList,pSVar1);
  pSVar1 = (System_Collections_Generic_List_UpgradeInfo__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
  (__this->fields).HiddenNewGameContentList = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).HiddenNewGameContentList);
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}
