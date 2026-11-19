/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SettingsRemapItem :: private void Awake() { } | RVA 0x57B5E0 | VA 0x18057B5E0 | Ghidra 函数: SettingsRemapItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsRemapItem__Awake(SettingsRemapItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442875 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn1Clicked__);
    FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn1Pressed__);
    FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn2Clicked__);
    FUN_1802b54c0(&Method_SettingsRemapItem_OnBtn2Pressed__);
    FUN_1802b54c0(&Method_SettingsRemapItem_OnClicked__);
    FUN_1802b54c0(&Method_SettingsRemapItem_OnPressed__);
    DAT_183442875 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnPressed;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsRemapItem_OnPressed__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pCVar4->fields).OnPressed = pDVar9;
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
    thunk_FUN_180331db0(&(pCVar4->fields).OnPressed,pDVar8);
    pCVar4 = (__this->fields).Btn;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsRemapItem_OnClicked__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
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
      pCVar4 = (__this->fields).BtnMap1;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnPressed;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsRemapItem_OnBtn1Pressed__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar8 = pDVar10;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar4->fields).OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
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
          (pCVar4->fields).OnPressed = pDVar9;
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
        thunk_FUN_180331db0(&(pCVar4->fields).OnPressed,pDVar8);
        pCVar4 = (__this->fields).BtnMap1;
        if (pCVar4 != (CoolButton_o *)0x0) {
          pDVar8 = (pCVar4->fields).OnClicked;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,
                     (intptr_t)Method_SettingsRemapItem_OnBtn1Clicked__,(MethodInfo *)0x0);
          pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                              (MethodInfo *)0x0);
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
          pCVar4 = (__this->fields).BtnMap2;
          if (pCVar4 != (CoolButton_o *)0x0) {
            pDVar8 = (pCVar4->fields).OnPressed;
            pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar6,(Il2CppObject *)__this,
                       (intptr_t)Method_SettingsRemapItem_OnBtn2Pressed__,(MethodInfo *)0x0);
            pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                (MethodInfo *)0x0);
            pDVar8 = pDVar10;
            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pCVar4->fields).OnPressed = (DelegateUtl_NoArgsEvent_o *)0x0;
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
              (pCVar4->fields).OnPressed = pDVar9;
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
            thunk_FUN_180331db0(&(pCVar4->fields).OnPressed,pDVar8);
            pCVar4 = (__this->fields).BtnMap2;
            if (pCVar4 != (CoolButton_o *)0x0) {
              pDVar8 = (pCVar4->fields).OnClicked;
              pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar6,(Il2CppObject *)__this,
                         (intptr_t)Method_SettingsRemapItem_OnBtn2Clicked__,(MethodInfo *)0x0);
              pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                  (MethodInfo *)0x0);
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
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SettingsRemapItem :: public void Init(GameActionType action, Pole axisContrib) { } | RVA 0x57BAB0 | VA 0x18057BAB0 | Ghidra 函数: SettingsRemapItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsRemapItem__Init
               (SettingsRemapItem_o *__this,int32_t action,int32_t axisContrib,MethodInfo *method)

{
  float fVar1;
  I2_Loc_Localize_o *pIVar2;
  System_String_array *pSVar3;
  InputMgr_o *pIVar4;
  UnityEngine_RectTransform_o *__this_00;
  InputIconMgr_o *pIVar5;
  code *pcVar6;
  int32_t iVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Sprite_o *pUVar11;
  bool bVar12;
  System_String_o *primary;
  UnityEngine_UI_Image_o *pUVar13;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442876 == '\0') {
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16987);
    FUN_1802b54c0(&StringLiteral_16994);
    FUN_1802b54c0(&StringLiteral_16973);
    FUN_1802b54c0(&StringLiteral_17001);
    DAT_183442876 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18057bf5a;
  pUVar9 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar8,(MethodInfo *)0x0);
  fVar1 = (pUVar9->fields).x;
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18057bf5a;
  pUVar9 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar8,(MethodInfo *)0x0);
  if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_18057bf5a;
  aUStack_28[0].fields.y = (pUVar9->fields).y;
  aUStack_28[0].fields.x = fVar1;
  aUStack_28[0].fields.z = 0.0;
  UnityEngine_Transform__set_localPosition(__this_01,aUStack_28,(MethodInfo *)0x0);
  pIVar2 = (__this->fields).LocAction;
  (__this->fields).TgtAction = action;
  (__this->fields).AxisContribution = axisContrib;
  if (action == 3) {
    if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18057bf5a;
    primary = StringLiteral_16994;
    if (axisContrib != 0) {
      primary = StringLiteral_16987;
    }
  }
  else if (action == 5) {
    if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18057bf5a;
    primary = StringLiteral_17001;
    if (axisContrib != 0) {
      primary = StringLiteral_16973;
    }
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pSVar3 = InputMgr_TypeInfo->static_fields->kGameActionLabels;
    if (pSVar3 == (System_String_array *)0x0) goto LAB_18057bf5a;
    if (*(uint *)&pSVar3->max_length <= (uint)action) {
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_18057bf5a;
    primary = pSVar3->m_Items[action];
  }
  I2_Loc_Localize__SetTerm__ICF2(pIVar2,primary,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
  __this_00 = (__this->fields).WrapperMap;
  if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18057bf5a;
  if ((pIVar4->fields).LastControlType == 1) {
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057bf5a;
    UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
    iVar7 = InputMgr__GetControllerBtnForAction
                      (pIVar4,action,(__this->fields).AxisContribution,(MethodInfo *)0x0);
    pUVar13 = (__this->fields).ImgMappedBtn2;
    pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
    if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18057bf5a;
    pUVar11 = InputIconMgr__GetBtnSprite(pIVar5,iVar7,(MethodInfo *)0x0);
LAB_18057bee7:
    if (pUVar13 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18057bf5a;
    UnityEngine_UI_Image__set_sprite(pUVar13,pUVar11,(MethodInfo *)0x0);
    pUVar13 = (__this->fields).ImgMappedBtn2;
    if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
    bVar12 = true;
  }
  else {
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057bf5a;
    UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
    iVar7 = InputMgr__GetRemapperKeyboardBtnForAction
                      (pIVar4,action,(__this->fields).AxisContribution,(MethodInfo *)0x0);
    pUVar13 = (__this->fields).ImgMappedBtn;
    if (iVar7 == 0x35) {
      if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0),
         pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
      bVar12 = false;
    }
    else {
      pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
      if ((pIVar5 == (InputIconMgr_o *)0x0) ||
         (pUVar11 = InputIconMgr__GetBtnSprite(pIVar5,iVar7,(MethodInfo *)0x0),
         pUVar13 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_18057bf5a;
      UnityEngine_UI_Image__set_sprite(pUVar13,pUVar11,(MethodInfo *)0x0);
      pUVar13 = (__this->fields).ImgMappedBtn;
      if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar10 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0),
         pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
      bVar12 = true;
    }
    UnityEngine_GameObject__SetActive(pUVar10,bVar12,(MethodInfo *)0x0);
    pIVar2 = (__this->fields).LocMappedBtn;
    if ((pIVar2 == (I2_Loc_Localize_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
    UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 == (InputMgr_o *)0x0) goto LAB_18057bf5a;
    iVar7 = InputMgr__GetRemapper2ndKeyboardBtnForAction
                      (pIVar4,action,(__this->fields).AxisContribution,(MethodInfo *)0x0);
    pUVar13 = (__this->fields).ImgMappedBtn2;
    if (iVar7 != 0x35) {
      pIVar5 = InputIconMgr_TypeInfo->static_fields->I;
      if (pIVar5 == (InputIconMgr_o *)0x0) goto LAB_18057bf5a;
      pUVar11 = InputIconMgr__GetBtnSprite(pIVar5,iVar7,(MethodInfo *)0x0);
      goto LAB_18057bee7;
    }
    if ((pUVar13 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18057bf5a;
    bVar12 = false;
  }
  UnityEngine_GameObject__SetActive(pUVar10,bVar12,(MethodInfo *)0x0);
  pIVar2 = (__this->fields).LocMappedBtn2;
  if ((pIVar2 != (I2_Loc_Localize_o *)0x0) &&
     (pUVar10 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pIVar2,(MethodInfo *)0x0),
     pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
    return;
  }
LAB_18057bf5a:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== SettingsRemapItem :: private void OnPressed() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SettingsRemapItem :: private void OnClicked() { } | RVA 0x57C070 | VA 0x18057C070 | Ghidra 函数: SettingsRemapItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsRemapItem__OnClicked(SettingsRemapItem_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  SettingsScreen_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442877 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442877 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      return;
    }
    __this_00 = (__this->fields).Owner;
    if (__this_00 != (SettingsScreen_o *)0x0) {
      SettingsScreen__SelectRemapItem(__this_00,__this,1,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SettingsRemapItem :: private void OnBtn1Pressed() { } | RVA 0x57BFB0 | VA 0x18057BFB0 | Ghidra 函数: SettingsRemapItem$$OnBtn1Pressed__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsRemapItem__OnBtn1Pressed__ICF2(SettingsRemapItem_o *__this,MethodInfo *method)

{
  SettingsScreen_o *pSVar1;
  SettingsRemapItem_o *x;
  code *pcVar2;
  bool bVar3;
  
  pSVar1 = (__this->fields).Owner;
  if (pSVar1 != (SettingsScreen_o *)0x0) {
    if (DAT_183442886 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442886 = '\x01';
    }
    x = (pSVar1->fields)._selectedRemapItem;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._isPressValid = !bVar3;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SettingsRemapItem :: private void OnBtn1Clicked() { } | RVA 0x57BF70 | VA 0x18057BF70 | Ghidra 函数: SettingsRemapItem$$OnBtn1Clicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsRemapItem__OnBtn1Clicked(SettingsRemapItem_o *__this,MethodInfo *method)

{
  SettingsScreen_o *__this_00;
  code *pcVar1;
  
  if ((__this->fields)._isPressValid == false) {
    return;
  }
  __this_00 = (__this->fields).Owner;
  if (__this_00 != (SettingsScreen_o *)0x0) {
    SettingsScreen__SelectRemapItem(__this_00,__this,1,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsRemapItem :: private void OnBtn2Clicked() { } | RVA 0x57C030 | VA 0x18057C030 | Ghidra 函数: SettingsRemapItem$$OnBtn2Clicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsRemapItem__OnBtn2Clicked(SettingsRemapItem_o *__this,MethodInfo *method)

{
  SettingsScreen_o *__this_00;
  code *pcVar1;
  
  if ((__this->fields)._isPressValid == false) {
    return;
  }
  __this_00 = (__this->fields).Owner;
  if (__this_00 != (SettingsScreen_o *)0x0) {
    SettingsScreen__SelectRemapItem(__this_00,__this,2,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsRemapItem :: public void SetSelected(bool isSelected, int idx) { } | RVA 0x57C100 | VA 0x18057C100 | Ghidra 函数: SettingsRemapItem$$SetSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsRemapItem__SetSelected
               (SettingsRemapItem_o *__this,bool isSelected,int32_t idx,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  I2_Loc_Localize_o *pIVar5;
  
  if (DAT_183442878 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4485);
    DAT_183442878 = '\x01';
  }
  if (!isSelected) {
    SettingsRemapItem__Init
              (__this,(__this->fields).TgtAction,(__this->fields).AxisContribution,(MethodInfo *)0x0
              );
    return;
  }
  if (idx == 1) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar1 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar1 == (InputMgr_o *)0x0) goto LAB_18057c275;
    if ((pIVar1->fields).LastControlType == 1) goto LAB_18057c225;
    pUVar2 = (__this->fields).ImgMappedBtn;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18057c275;
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
    UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
    pIVar5 = (__this->fields).LocMappedBtn;
    if (pIVar5 == (I2_Loc_Localize_o *)0x0) goto LAB_18057c275;
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pIVar5,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
    UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
    pIVar5 = (__this->fields).LocMappedBtn;
  }
  else {
LAB_18057c225:
    pUVar2 = (__this->fields).ImgMappedBtn2;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18057c275;
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
    UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
    pIVar5 = (__this->fields).LocMappedBtn2;
    if (pIVar5 == (I2_Loc_Localize_o *)0x0) goto LAB_18057c275;
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pIVar5,(MethodInfo *)0x0);
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18057c275;
    UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
    pIVar5 = (__this->fields).LocMappedBtn2;
  }
  if (pIVar5 != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(pIVar5,StringLiteral_4485,(MethodInfo *)0x0);
    return;
  }
LAB_18057c275:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SettingsRemapItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
