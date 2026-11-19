/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FreeUpgradeItem :: private void Awake() { } | RVA 0x51B980 | VA 0x18051B980 | Ghidra 函数: FreeUpgradeItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__Awake(FreeUpgradeItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442642 == '\0') {
    FUN_1802b54c0(&Method_FreeUpgradeItem_OnClicked__);
    FUN_1802b54c0(&Method_FreeUpgradeItem_OnHoverExit__);
    FUN_1802b54c0(&Method_FreeUpgradeItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442642 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_FreeUpgradeItem_OnClicked__,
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
    pCVar4 = (__this->fields).Btn;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnHover;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_FreeUpgradeItem_OnHover__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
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
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_FreeUpgradeItem_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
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
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== FreeUpgradeItem :: public void InitFreeUpgrade(UpgradeChoice choice) { } | RVA 0x51C050 | VA 0x18051C050 | Ghidra 函数: FreeUpgradeItem$$InitFreeUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__InitFreeUpgrade
               (FreeUpgradeItem_o *__this,UpgradeChoice_o *choice,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  I2_Loc_Localize_o *pIVar2;
  UpgradeInfo_o *pUVar3;
  BattleSaveData_o *pBVar4;
  System_Collections_Generic_List_PassiveInst__o *__this_00;
  System_Collections_Generic_List_HeroInst__o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  int iVar6;
  UnityEngine_GameObject_o *pUVar7;
  longlong *plVar8;
  UnityEngine_RectTransform_o *__this_02;
  float fVar9;
  
  if (DAT_183442643 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&StringLiteral_4528);
    DAT_183442643 = '\x01';
  }
  (__this->fields).TgtInf = (choice->fields).Info;
  thunk_FUN_180331db0(&(__this->fields).TgtInf);
  pUVar1 = (__this->fields).ImgPetIcon;
  (__this->fields).Type = 0;
  if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
     (pUVar7 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
     pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
    pIVar2 = (__this->fields).LocTxt;
    if ((pIVar2 != (I2_Loc_Localize_o *)0x0) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
      pIVar2 = (__this->fields).LocTxt;
      if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar2,StringLiteral_4528,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).TgtInf;
        if (pUVar3 != (UpgradeInfo_o *)0x0) {
          iVar6 = (*(pUVar3->klass->vtable)._9_GetUpgradeType.methodPtr)
                            (pUVar3,(pUVar3->klass->vtable)._9_GetUpgradeType.method);
          if (iVar6 == 0) {
            pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18051c277;
            __this_01 = (pBVar4->fields).Heroes;
            if (__this_01 == (System_Collections_Generic_List_HeroInst__o *)0x0) goto LAB_18051c277;
            plVar8 = (longlong *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)__this_01,
                                (choice->fields).EquipmentIdx,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<HeroInst>_get_Item__);
            pUVar1 = (__this->fields).ImgIcon;
            if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051c277;
            __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                                  ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
            fVar9 = 50.0;
          }
          else {
            pUVar3 = (__this->fields).TgtInf;
            if (pUVar3 == (UpgradeInfo_o *)0x0) goto LAB_18051c277;
            iVar6 = (*(pUVar3->klass->vtable)._9_GetUpgradeType.methodPtr)
                              (pUVar3,(pUVar3->klass->vtable)._9_GetUpgradeType.method);
            if (iVar6 != 1) {
              return;
            }
            pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18051c277;
            __this_00 = (pBVar4->fields).Passives;
            if (__this_00 == (System_Collections_Generic_List_PassiveInst__o *)0x0)
            goto LAB_18051c277;
            plVar8 = (longlong *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)__this_00,
                                (choice->fields).EquipmentIdx,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
            pUVar1 = (__this->fields).ImgIcon;
            if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051c277;
            __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                                  ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
            fVar9 = 27.0;
          }
          if ((__this_02 != (UnityEngine_RectTransform_o *)0x0) &&
             (value.fields.y = fVar9, value.fields.x = fVar9,
             UnityEngine_RectTransform__set_sizeDelta(__this_02,value,(MethodInfo *)0x0),
             plVar8 != (longlong *)0x0)) {
            (**(code **)(*plVar8 + 0x208))
                      (plVar8,(__this->fields).ImgIcon,*(undefined8 *)(*plVar8 + 0x210));
            return;
          }
        }
      }
    }
  }
LAB_18051c277:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== FreeUpgradeItem :: public void InitEvolutionComponent(UpgradeInfo inf) { } | RVA 0x51BDA0 | VA 0x18051BDA0 | Ghidra 函数: FreeUpgradeItem$$InitEvolutionComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__InitEvolutionComponent
               (FreeUpgradeItem_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  I2_Loc_Localize_o *__this_00;
  Il2CppMethodPointer pIVar2;
  UpgradeMgr_o *__this_01;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  int iVar4;
  int32_t iVar5;
  UnityEngine_GameObject_o *pUVar6;
  HeroInst_o *pHVar7;
  UnityEngine_RectTransform_o *__this_02;
  float fVar8;
  
  if (DAT_183442644 == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442644 = '\x01';
  }
  (__this->fields).TgtInf = inf;
  thunk_FUN_180331db0(&(__this->fields).TgtInf);
  pUVar1 = (__this->fields).ImgPetIcon;
  (__this->fields).Type = 2;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
      __this_00 = (__this->fields).LocTxt;
      if (__this_00 != (I2_Loc_Localize_o *)0x0) {
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
          if (inf != (UpgradeInfo_o *)0x0) {
            iVar4 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)
                              (inf,(inf->klass->vtable)._9_GetUpgradeType.method);
            pIVar2 = (inf->klass->vtable)._10_GetIdx.methodPtr;
            __this_01 = UpgradeMgr_TypeInfo->static_fields->I;
            if (iVar4 == 0) {
              iVar5 = (*pIVar2)(inf,(inf->klass->vtable)._10_GetIdx.method);
              if (__this_01 == (UpgradeMgr_o *)0x0) goto LAB_18051bf36;
              pHVar7 = UpgradeMgr__GetHero(__this_01,iVar5,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).ImgIcon;
              if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051bf36;
              __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
              fVar8 = 50.0;
            }
            else {
              iVar5 = (*pIVar2)();
              if (__this_01 == (UpgradeMgr_o *)0x0) goto LAB_18051bf36;
              pHVar7 = (HeroInst_o *)UpgradeMgr__GetPassive(__this_01,iVar5,(MethodInfo *)0x0);
              pUVar1 = (__this->fields).ImgIcon;
              if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18051bf36;
              __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                                    ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
              fVar8 = 27.0;
            }
            if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
              value.fields.y = fVar8;
              value.fields.x = fVar8;
              UnityEngine_RectTransform__set_sizeDelta(__this_02,value,(MethodInfo *)0x0);
              if (pHVar7 != (HeroInst_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018051bf33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(((PassiveInst_c *)pHVar7->klass)->vtable)._13_ApplyIcon.methodPtr)
                          (pHVar7,(__this->fields).ImgIcon,
                           (((PassiveInst_c *)pHVar7->klass)->vtable)._13_ApplyIcon.method);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_18051bf36:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FreeUpgradeItem :: public void InitEvolution(UpgradeInfo inf) { } | RVA 0x51BF40 | VA 0x18051BF40 | Ghidra 函数: FreeUpgradeItem$$InitEvolution ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__InitEvolution(FreeUpgradeItem_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  I2_Loc_Localize_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  int iVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_RectTransform_o *__this_01;
  float fVar5;
  
  (__this->fields).TgtInf = inf;
  thunk_FUN_180331db0(&(__this->fields).TgtInf);
  pUVar1 = (__this->fields).ImgPetIcon;
  (__this->fields).Type = 2;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
      __this_00 = (__this->fields).LocTxt;
      if (__this_00 != (I2_Loc_Localize_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
          if (inf != (UpgradeInfo_o *)0x0) {
            iVar3 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)(inf);
            pUVar1 = (__this->fields).ImgIcon;
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              if (iVar3 == 0) {
                __this_01 = UnityEngine_UI_Graphic__get_rectTransform
                                      ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
                fVar5 = 50.0;
              }
              else {
                __this_01 = UnityEngine_UI_Graphic__get_rectTransform
                                      ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
                fVar5 = 27.0;
              }
              if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
                value.fields.y = fVar5;
                value.fields.x = fVar5;
                UnityEngine_RectTransform__set_sizeDelta(__this_01,value,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00018051c03f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(inf->klass->vtable)._14_ApplyIcon.methodPtr)
                          (inf,(__this->fields).ImgIcon,(inf->klass->vtable)._14_ApplyIcon.method);
                return;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FreeUpgradeItem :: public void InitMoney(int amt) { } | RVA 0x51C280 | VA 0x18051C280 | Ghidra 函数: FreeUpgradeItem$$InitMoney ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__InitMoney(FreeUpgradeItem_o *__this,int32_t amt,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  ImageAnimator_o *pIVar2;
  IconMgr_o *pIVar3;
  UnityEngine_Sprite_array *pUVar4;
  I2_Loc_Localize_o *pIVar5;
  TMPro_TextMeshProUGUI_o *pTVar6;
  code *pcVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_String_o *pSVar9;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = amt;
  if (DAT_183442645 == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10635);
    DAT_183442645 = '\x01';
  }
  (__this->fields).TgtInf = (UpgradeInfo_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).TgtInf);
  pUVar1 = (__this->fields).ImgPetIcon;
  (__this->fields).Type = 0;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar8 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
      pIVar2 = (__this->fields).ImgAnim;
      if (pIVar2 != (ImageAnimator_o *)0x0) {
        pUVar1 = (pIVar2->fields).Img;
        pIVar3 = IconMgr_TypeInfo->static_fields->I;
        if ((pIVar3 != (IconMgr_o *)0x0) &&
           (pUVar4 = (pIVar3->fields).BigResourceIcons, pUVar4 != (UnityEngine_Sprite_array *)0x0))
        {
          if (*(int *)&pUVar4->max_length == 0) {
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar1,pUVar4->m_Items[0],(MethodInfo *)0x0);
            pIVar5 = (__this->fields).LocTxt;
            if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
              pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pIVar5,(MethodInfo *)0x0);
              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
                pIVar5 = (__this->fields).LocTxt;
                if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
                  I2_Loc_Localize__SetTerm__ICF2(pIVar5,(System_String_o *)0x0,(MethodInfo *)0x0);
                  pTVar6 = (__this->fields).Txt;
                  pSVar9 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
                  pSVar9 = System_String__Concat(StringLiteral_10635,pSVar9,(MethodInfo *)0x0);
                  if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    (*(pTVar6->klass->vtable)._66_set_text.methodPtr)
                              (pTVar6,pSVar9,(pTVar6->klass->vtable)._66_set_text.method);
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
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== FreeUpgradeItem :: public void InitCombo(int idx1, int idx2) { } | RVA 0x51BC20 | VA 0x18051BC20 | Ghidra 函数: FreeUpgradeItem$$InitCombo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__InitCombo
               (FreeUpgradeItem_o *__this,int32_t idx1,int32_t idx2,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_HeroInst__o *pSVar2;
  UnityEngine_UI_Image_o *pUVar3;
  I2_Loc_Localize_o *__this_00;
  code *pcVar4;
  HeroInst_o *__this_01;
  HeroInst_o *h;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_Sprite_o *value;
  
  if (DAT_183442646 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    DAT_183442646 = '\x01';
  }
  (__this->fields).Type = 1;
  (__this->fields).Idx = idx1;
  (__this->fields).Idx2 = idx2;
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (pSVar2 = (pBVar1->fields).Heroes, pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0
     )) {
    __this_01 = (HeroInst_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,idx1,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar1 != (BattleSaveData_o *)0x0) &&
       (pSVar2 = (pBVar1->fields).Heroes,
       pSVar2 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
      h = (HeroInst_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)pSVar2,idx2,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<HeroInst>_get_Item__);
      pUVar3 = (__this->fields).ImgPetIcon;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
          __this_00 = (__this->fields).LocTxt;
          if (__this_00 != (I2_Loc_Localize_o *)0x0) {
            pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
              pUVar3 = (__this->fields).ImgIcon;
              if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                                      ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
                if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
                  UnityEngine_RectTransform__set_sizeDelta
                            (__this_02,(UnityEngine_Vector2_o)0x4248000042480000,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).ImgIcon;
                  if (__this_01 != (HeroInst_o *)0x0) {
                    value = HeroInst__GetPendingComboIcon(__this_01,h,(MethodInfo *)0x0);
                    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_UI_Image__set_sprite(pUVar3,value,(MethodInfo *)0x0);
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

/* ==================== FreeUpgradeItem :: public void OnHover() { } | RVA 0x51C430 | VA 0x18051C430 | Ghidra 函数: FreeUpgradeItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__OnHover(FreeUpgradeItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  UpgradeInfo_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183442647 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442647 = '\x01';
  }
  __this_00 = (__this->fields).ImgIcon;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
      if (bVar2) {
        x = (__this->fields).TgtInf;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__op_Inequality
                  ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FreeUpgradeItem :: private void OnClicked() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FreeUpgradeItem :: public void OnHoverExit() { } | RVA 0x51C3E0 | VA 0x18051C3E0 | Ghidra 函数: FreeUpgradeItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FreeUpgradeItem__OnHoverExit(FreeUpgradeItem_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442648 == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    DAT_183442648 = '\x01';
  }
  __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (GameHoverPopup_o *)0x0) {
    GameHoverPopup__HoverFreeUpgrade(__this_00,(FreeUpgradeItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FreeUpgradeItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
