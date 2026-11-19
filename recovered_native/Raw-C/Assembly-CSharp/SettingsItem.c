/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SettingsItem :: private void Awake() { } | RVA 0x5763A0 | VA 0x1805763A0 | Ghidra 函数: SettingsItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__Awake(SettingsItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442869 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_SettingsItem_OnClicked__);
    FUN_1802b54c0(&Method_SettingsItem_OnHoverExit__);
    FUN_1802b54c0(&Method_SettingsItem_OnHover__);
    FUN_1802b54c0(&Method_SettingsItem_OnLeftClicked__);
    FUN_1802b54c0(&Method_SettingsItem_OnRightClicked__);
    DAT_183442869 = '\x01';
  }
  pCVar4 = (__this->fields).BtnBacking;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsItem_OnClicked__,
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
    pCVar4 = (__this->fields).BtnListLeft;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnClicked;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsItem_OnLeftClicked__,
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
      pCVar4 = (__this->fields).BtnListRight;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnClicked;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsItem_OnRightClicked__,
                   (MethodInfo *)0x0);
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
        pCVar4 = (__this->fields).BtnBacking;
        if (pCVar4 != (CoolButton_o *)0x0) {
          pDVar8 = (pCVar4->fields).OnHover;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsItem_OnHover__,
                     (MethodInfo *)0x0);
          pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                              (MethodInfo *)0x0);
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
          pCVar4 = (__this->fields).BtnBacking;
          if (pCVar4 != (CoolButton_o *)0x0) {
            pDVar8 = (pCVar4->fields).OnHoverExit;
            pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SettingsItem_OnHoverExit__,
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
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== SettingsItem :: public void Init(SettingsScreen scrn, OptionType ot) { } | RVA 0x5768B0 | VA 0x1805768B0 | Ghidra 函数: SettingsItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__Init(SettingsItem_o *__this,SettingsScreen_o *scrn,int32_t ot,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_Events_UnityEvent_T0__o *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  I2_Loc_Localize_o *__this_00;
  System_String_array *pSVar6;
  FontMgr_o *__this_01;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  bool bVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Events_UnityAction_T0__o *pUVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_Vector2_o UVar14;
  TMPro_TextMeshProUGUI_o *pTVar15;
  float fVar16;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344286a == '\0') {
    FUN_1802b54c0(&FontMgr_TypeInfo);
    FUN_1802b54c0(&Method_SettingsItem_OnSliderChanged__);
    FUN_1802b54c0(&SettingsItem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction<float>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<float>_AddListener__);
    FUN_1802b54c0(&Method_UnityEngine_Events_UnityEvent<float>_RemoveListener__);
    DAT_18344286a = '\x01';
  }
  (__this->fields).Owner = scrn;
  thunk_FUN_180331db0(&(__this->fields).Owner);
  (__this->fields).TgtOption = ot;
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180576f3c;
  pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar10,(MethodInfo *)0x0);
  fVar16 = (pUVar11->fields).x;
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180576f3c;
  pUVar11 = UnityEngine_Transform__get_position(aUStack_38,pUVar10,(MethodInfo *)0x0);
  if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_180576f3c;
  aUStack_38[0].fields.y = (pUVar11->fields).y;
  aUStack_38[0].fields.x = fVar16;
  aUStack_38[0].fields.z = 0.0;
  UnityEngine_Transform__set_localPosition(pUVar9,aUStack_38,(MethodInfo *)0x0);
  pUVar13 = (__this->fields).WrapperToggle;
  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
  UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
  pUVar13 = (__this->fields).WrapperList;
  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
  UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).Slider;
  if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
  pUVar4 = (UnityEngine_Events_UnityEvent_T0__o *)(pUVar3->fields).m_OnValueChanged;
  pUVar12 = (UnityEngine_Events_UnityAction_T0__o *)
            thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<float>_TypeInfo);
  System_Action<float>___ctor__ICF3();
  if (pUVar4 == (UnityEngine_Events_UnityEvent_T0__o *)0x0) goto LAB_180576f3c;
  UnityEngine_Events_UnityEvent<object>__RemoveListener
            (pUVar4,pUVar12,
             (MethodInfo_D05A10 *)Method_UnityEngine_Events_UnityEvent<float>_RemoveListener__);
  pUVar13 = (__this->fields).WrapperSlider;
  if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
  UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
  pTVar15 = (__this->fields).TxtSliderLabel;
  if ((pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) ||
     (pUVar13 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pTVar15,(MethodInfo *)0x0),
     pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180576f3c;
  UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
  iVar1 = (__this->fields).TgtOption;
  if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar5 = (__this->fields).XfmLabel;
  if (iVar1 - 0x15U < 6) {
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180576f3c;
    UVar14 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
    fStackX_c = UVar14.fields.y;
    UVar14.fields.y = fStackX_c;
    UVar14.fields.x = 50.0;
    UnityEngine_RectTransform__set_offsetMin(pUVar5,UVar14,(MethodInfo *)0x0);
    pTVar15 = (__this->fields).TxtLabel;
    if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
    fVar16 = 0.6;
  }
  else {
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180576f3c;
    UVar14 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
    fStackX_c = UVar14.fields.y;
    value.fields.y = fStackX_c;
    value.fields.x = 30.0;
    UnityEngine_RectTransform__set_offsetMin(pUVar5,value,(MethodInfo *)0x0);
    pTVar15 = (__this->fields).TxtLabel;
    if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
    fVar16 = 1.0;
  }
  TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar15,fVar16,(MethodInfo *)0x0);
  __this_00 = (__this->fields).LocLabel;
  if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(SettingsItem_TypeInfo);
  }
  pSVar6 = SettingsItem_TypeInfo->static_fields->kOptionLabels;
  if (pSVar6 == (System_String_array *)0x0) goto LAB_180576f3c;
  uVar2 = (__this->fields).TgtOption;
  if (*(uint *)&pSVar6->max_length <= uVar2) {
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180576f3c;
  I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar6->m_Items[(int)uVar2],(MethodInfo *)0x0);
  switch((__this->fields).TgtOption) {
  case 0:
  case 2:
  case 3:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
  case 0x1c:
  case 0x1d:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x35:
  case 0x36:
  case 0x39:
  case 0x3a:
  case 0x3d:
    pUVar13 = (__this->fields).WrapperToggle;
    (__this->fields).DisplayMode = 0;
    goto joined_r0x000180576e0d;
  case 1:
  case 0xb:
  case 0x19:
  case 0x1b:
    pUVar13 = (__this->fields).WrapperList;
    (__this->fields).DisplayMode = 1;
    goto joined_r0x000180576e0d;
  case 4:
  case 5:
    pUVar13 = (__this->fields).WrapperSlider;
    (__this->fields).DisplayMode = 3;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
    goto code_r0x000180576c01;
  case 7:
  case 0xc:
  case 0x3b:
  case 0x3c:
    pUVar13 = (__this->fields).WrapperToggle;
    (__this->fields).DisplayMode = 2;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
    pUVar13 = (__this->fields).WrapperList;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    bVar8 = false;
    goto code_r0x000180576e5d;
  case 0x13:
  case 0x34:
  case 0x37:
  case 0x38:
    pUVar13 = (__this->fields).WrapperSlider;
    (__this->fields).DisplayMode = 3;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_minValue(pUVar3,0.1,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_maxValue(pUVar3,4.0,(MethodInfo *)0x0);
    pTVar15 = (__this->fields).TxtSliderLabel;
    if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
    pUVar13 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pTVar15,(MethodInfo *)0x0);
joined_r0x000180576e0d:
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    bVar8 = true;
code_r0x000180576e5d:
    UnityEngine_GameObject__SetActive(pUVar13,bVar8,(MethodInfo *)0x0);
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    pUVar13 = (__this->fields).WrapperSlider;
    (__this->fields).DisplayMode = 3;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).XfmLabel;
    if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180576f3c;
    UVar14 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
    fStackX_c = UVar14.fields.y;
    value_00.fields.y = fStackX_c;
    value_00.fields.x = 50.0;
    UnityEngine_RectTransform__set_offsetMin(pUVar5,value_00,(MethodInfo *)0x0);
    pTVar15 = (__this->fields).TxtLabel;
    if (pTVar15 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180576f3c;
    TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar15,0.6,(MethodInfo *)0x0);
code_r0x000180576c01:
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_minValue(pUVar3,0.0,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_maxValue(pUVar3,1.0,(MethodInfo *)0x0);
    break;
  case 0x29:
    pUVar13 = (__this->fields).WrapperList;
    (__this->fields).DisplayMode = 1;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_minValue(pUVar3,10.0,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_maxValue(pUVar3,120.0,(MethodInfo *)0x0);
    break;
  case 0x2f:
    pUVar13 = (__this->fields).WrapperList;
    (__this->fields).DisplayMode = 1;
    if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
    UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_minValue(pUVar3,10.0,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_180576f3c;
    UnityEngine_UI_Slider__set_maxValue(pUVar3,240.0,(MethodInfo *)0x0);
  }
  SettingsItem__RefreshValues(__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).Slider;
  if (pUVar3 != (UnityEngine_UI_Slider_o *)0x0) {
    pUVar4 = (UnityEngine_Events_UnityEvent_T0__o *)(pUVar3->fields).m_OnValueChanged;
    pUVar12 = (UnityEngine_Events_UnityAction_T0__o *)
              thunk_FUN_1802f0450(UnityEngine_Events_UnityAction<float>_TypeInfo);
    System_Action<float>___ctor__ICF3();
    if (pUVar4 != (UnityEngine_Events_UnityEvent_T0__o *)0x0) {
      UnityEngine_Events_UnityEvent<object>__AddListener
                (pUVar4,pUVar12,
                 (MethodInfo_D036B0 *)Method_UnityEngine_Events_UnityEvent<float>_AddListener__);
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetAsLastSibling(pUVar9,(MethodInfo *)0x0);
        if ((__this->fields).TgtOption == 0xb) {
          __this_01 = FontMgr_TypeInfo->static_fields->I;
          if (__this_01 == (FontMgr_o *)0x0) goto LAB_180576f3c;
          bVar8 = FontMgr__DoesSupportFontSwitching(__this_01,(MethodInfo *)0x0);
          if (!bVar8) {
            pUVar13 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_180576f3c;
            UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
          }
        }
        return;
      }
    }
  }
LAB_180576f3c:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== SettingsItem :: public void RefreshValues() { } | RVA 0x578D70 | VA 0x180578D70 | Ghidra 函数: SettingsItem$$RefreshValues ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__RefreshValues(SettingsItem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  SettingsScreen_o *pSVar3;
  System_Collections_Generic_List_string__o *__this_00;
  TwitchMgr_o *pTVar4;
  System_Single_array *pSVar5;
  CoolButton_o *pCVar6;
  UnityEngine_UI_Slider_o *pUVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  UnityEngine_UI_Image_o *pUVar9;
  code *pcVar10;
  System_String_o *pSVar11;
  UnityEngine_GameObject_o *pUVar12;
  longlong lVar13;
  System_String_array *pSVar14;
  I2_Loc_Localize_o *pIVar15;
  float fVar16;
  undefined4 auStackX_8 [2];
  
  if (DAT_18344286b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SettingsItem_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11222);
    DAT_18344286b = '\x01';
  }
  auStackX_8[0] = 0;
  switch((__this->fields).TgtOption) {
  case 0:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake,(MethodInfo *)0x0
                  );
        return;
      }
    }
    break;
  case 1:
    pIVar15 = (__this->fields).LocListOption;
    if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar15,StringLiteral_11222,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).Owner;
      if (pSVar3 != (SettingsScreen_o *)0x0) {
        __this_00 = (pSVar3->fields).ResolutionStr;
        pTVar8 = (__this->fields).TxtListOption;
        if ((__this_00 != (System_Collections_Generic_List_string__o *)0x0) &&
           (System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)__this_00,
                       (pSVar3->fields)._curResolutionIdx,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<string>_get_Item__),
           pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0)) {
          (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
          pCVar6 = (__this->fields).BtnListLeft;
          if ((pCVar6 != (CoolButton_o *)0x0) &&
             (pUVar12 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0),
             pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
            pCVar6 = (__this->fields).BtnListRight;
            if ((pCVar6 != (CoolButton_o *)0x0) &&
               (pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0),
               pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    break;
  case 2:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 3:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sVSync == 1,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 4:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
      (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
                (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic,
                 (pUVar7->klass->vtable)._47_set_value.method);
      return;
    }
    break;
  case 5:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
      (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
                (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sVolSound,
                 (pUVar7->klass->vtable)._47_set_value.method);
      return;
    }
    break;
  case 6:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  default:
    return;
  case 8:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 9:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0xb:
    pIVar15 = (__this->fields).LocListOption;
    if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(SettingsItem_TypeInfo);
    }
    pSVar14 = SettingsItem_TypeInfo->static_fields->kFontLabels;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pSVar14 == (System_String_array *)0x0) break;
    lVar13 = (longlong)PlayerPrefsMgr_TypeInfo->static_fields->sFontType;
    goto code_r0x0001805797f1;
  case 0xd:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0xe:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing,(MethodInfo *)0x0
                  );
        return;
      }
    }
    break;
  case 0xf:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x10:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x11:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x12:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x13:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
    (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
              (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity,
               (pUVar7->klass->vtable)._47_set_value.method);
    fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity;
    goto code_r0x00018057a1f0;
  case 0x14:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x15:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x16:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x17:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr,(MethodInfo *)0x0)
        ;
        return;
      }
    }
    break;
  case 0x18:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x19:
    pIVar15 = (__this->fields).LocListOption;
    if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(SettingsItem_TypeInfo);
    }
    pSVar14 = SettingsItem_TypeInfo->static_fields->kAmbientOcclLabels;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pSVar14 == (System_String_array *)0x0) break;
    lVar13 = (longlong)PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl;
    goto code_r0x0001805797f1;
  case 0x1a:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sSimplifyGraphics,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x1b:
    pIVar15 = (__this->fields).LocListOption;
    if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(SettingsItem_TypeInfo);
    }
    pSVar14 = SettingsItem_TypeInfo->static_fields->kGraphicPresetLabels;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pSVar14 == (System_String_array *)0x0) break;
    lVar13 = (longlong)PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset;
code_r0x0001805797f1:
    if (*(uint *)&pSVar14->max_length <= (uint)lVar13) {
code_r0x00018057a389:
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar15,pSVar14->m_Items[lVar13],(MethodInfo *)0x0);
      return;
    }
    break;
  case 0x1c:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pTVar4 = TwitchMgr_TypeInfo->static_fields->I;
      if ((pTVar4 != (TwitchMgr_o *)0x0) && (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar12,(pTVar4->fields).IsAuthed,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x1d:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    iVar2 = (__this->fields).TgtOption;
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    pSVar5 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
    if (pSVar5 == (System_Single_array *)0x0) break;
    if (iVar2 - 0x1eU < *(uint *)&pSVar5->max_length) {
      if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
        (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
                  (pUVar7,pSVar5->m_Items[(longlong)iVar2 + -0x1e],
                   (pUVar7->klass->vtable)._47_set_value.method);
        return;
      }
      break;
    }
    goto code_r0x00018057a389;
  case 0x29:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
      (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
                (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen);
      pIVar15 = (__this->fields).LocListOption;
      if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar15,StringLiteral_11222,(MethodInfo *)0x0);
        pTVar8 = (__this->fields).TxtListOption;
        auStackX_8[0] = FUN_1803925a0(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen);
        pSVar11 = System_Int32__ToString((int32_t)auStackX_8,(MethodInfo *)0x0);
        if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar8->klass->vtable)._66_set_text.methodPtr)
                    (pTVar8,pSVar11,(pTVar8->klass->vtable)._66_set_text.method);
          pCVar6 = (__this->fields).BtnListLeft;
          if (pCVar6 != (CoolButton_o *)0x0) {
            pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0);
            pUVar7 = (__this->fields).Slider;
            if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) &&
               (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
              fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
              pfVar1 = &(pUVar7->fields).m_MinValue;
              UnityEngine_GameObject__SetActive
                        (pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1,(MethodInfo *)0x0);
              pCVar6 = (__this->fields).BtnListRight;
              if (pCVar6 != (CoolButton_o *)0x0) {
                pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0);
                pUVar7 = (__this->fields).Slider;
                if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) &&
                   (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
                  fVar16 = (pUVar7->fields).m_MaxValue;
                  pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
                  UnityEngine_GameObject__SetActive
                            (pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x2a:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll,(MethodInfo *)0x0
                  );
        return;
      }
    }
    break;
  case 0x2b:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll,(MethodInfo *)0x0)
        ;
        return;
      }
    }
    break;
  case 0x2c:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x2d:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x2e:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x2f:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 != (UnityEngine_UI_Slider_o *)0x0) {
      (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
                (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown);
      pIVar15 = (__this->fields).LocListOption;
      if (pIVar15 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar15,StringLiteral_11222,(MethodInfo *)0x0);
        pTVar8 = (__this->fields).TxtListOption;
        auStackX_8[0] = FUN_1803925a0(PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown);
        pSVar11 = System_Int32__ToString((int32_t)auStackX_8,(MethodInfo *)0x0);
        if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
          (*(pTVar8->klass->vtable)._66_set_text.methodPtr)
                    (pTVar8,pSVar11,(pTVar8->klass->vtable)._66_set_text.method);
          pCVar6 = (__this->fields).BtnListLeft;
          if (pCVar6 != (CoolButton_o *)0x0) {
            pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0);
            pUVar7 = (__this->fields).Slider;
            if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) &&
               (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
              fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown;
              pfVar1 = &(pUVar7->fields).m_MinValue;
              UnityEngine_GameObject__SetActive
                        (pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1,(MethodInfo *)0x0);
              pCVar6 = (__this->fields).BtnListRight;
              if (pCVar6 != (CoolButton_o *)0x0) {
                pUVar12 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pCVar6,(MethodInfo *)0x0);
                pUVar7 = (__this->fields).Slider;
                if ((pUVar7 != (UnityEngine_UI_Slider_o *)0x0) &&
                   (pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
                  fVar16 = (pUVar7->fields).m_MaxValue;
                  pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown;
                  UnityEngine_GameObject__SetActive
                            (pUVar12,*pfVar1 <= fVar16 && fVar16 != *pfVar1,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0x30:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x31:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x32:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x33:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x34:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
    (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
              (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity,
               (pUVar7->klass->vtable)._47_set_value.method);
    fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
    goto code_r0x00018057a1f0;
  case 0x35:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver,(MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x36:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x37:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
    (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
              (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius,
               (pUVar7->klass->vtable)._47_set_value.method);
    fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius;
    goto code_r0x00018057a1f0;
  case 0x38:
    pUVar7 = (__this->fields).Slider;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pUVar7 == (UnityEngine_UI_Slider_o *)0x0) break;
    (*(pUVar7->klass->vtable)._47_set_value.methodPtr)
              (pUVar7,PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius,
               (pUVar7->klass->vtable)._47_set_value.method);
    fVar16 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius;
code_r0x00018057a1f0:
    pTVar8 = (__this->fields).TxtSliderLabel;
    auStackX_8[0] = FUN_1803925a0(fVar16 * 100.0);
    pSVar11 = System_Int32__ToString((int32_t)auStackX_8,(MethodInfo *)0x0);
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar11 = StatUtl__FormatPct(pSVar11,(MethodInfo *)0x0);
    if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar8->klass->vtable)._66_set_text.methodPtr)
                (pTVar8,pSVar11,(pTVar8->klass->vtable)._66_set_text.method);
      return;
    }
    break;
  case 0x39:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x3a:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos,
                   (MethodInfo *)0x0);
        return;
      }
    }
    break;
  case 0x3d:
    pUVar9 = (__this->fields).ImgToggleOn;
    if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar12,PlayerPrefsMgr_TypeInfo->static_fields->sCloudSavesEnabled,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== SettingsItem :: private void OnClicked() { } | RVA 0x576FC0 | VA 0x180576FC0 | Ghidra 函数: SettingsItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__OnClicked(SettingsItem_o *__this,MethodInfo *method)

{
  int iVar1;
  SettingsScreen_o *pSVar2;
  TwitchMgr_o *pTVar3;
  InputMgr_o *__this_00;
  code *pcVar4;
  PlayerPrefsMgr_c *pPVar5;
  
  if (DAT_18344286c == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18829);
    FUN_1802b54c0(&StringLiteral_14328);
    DAT_18344286c = '\x01';
  }
  iVar1 = (__this->fields).TgtOption;
  pPVar5 = (PlayerPrefsMgr_c *)
           ((ulonglong)*(uint *)(&UNK_180577954 + (longlong)iVar1 * 4) + 0x180000000);
  switch(iVar1) {
  case 0:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetUseScreenShake
              (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake == false,(MethodInfo *)0x0);
    break;
  case 2:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetFullScreen
              (PlayerPrefsMgr_TypeInfo->static_fields->sFullScreen == false,(MethodInfo *)0x0);
    break;
  case 3:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetVSync(1 - PlayerPrefsMgr_TypeInfo->static_fields->sVSync,(MethodInfo *)0x0);
    break;
  case 6:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetShowFPS
              (PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS == false,(MethodInfo *)0x0);
    break;
  case 7:
    pSVar2 = (__this->fields).Owner;
    if (pSVar2 == (SettingsScreen_o *)0x0) goto LAB_18057794c;
    SettingsScreen__SetLanguagesActive(pSVar2,true,(MethodInfo *)0x0);
    break;
  case 8:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetPoolLevelUps
              (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false,(MethodInfo *)0x0);
    break;
  case 9:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetDisableChanting
              (PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting == false,(MethodInfo *)0x0);
    break;
  case 0xc:
    pSVar2 = (__this->fields).Owner;
    if (pSVar2 == (SettingsScreen_o *)0x0) goto LAB_18057794c;
    SettingsScreen__SetRemapActive(pSVar2,true,(MethodInfo *)0x0);
    break;
  case 0xd:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetUseVibration
              (PlayerPrefsMgr_TypeInfo->static_fields->sUseVibration == false,(MethodInfo *)0x0);
    break;
  case 0xe:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetReduceFlashing
              (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false,(MethodInfo *)0x0);
    break;
  case 0xf:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetDisableDamageNumbers
              (PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers == false,
               (MethodInfo *)0x0);
    break;
  case 0x10:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetSlowerSpeedOptions
              (PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions == false,
               (MethodInfo *)0x0);
    break;
  case 0x11:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetUseSystemCursor
              (PlayerPrefsMgr_TypeInfo->static_fields->sUseSystemCursor == false,(MethodInfo *)0x0);
    break;
  case 0x12:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetMoveMouseCursorWithMovement
              (PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement == false,
               (MethodInfo *)0x0);
    break;
  case 0x14:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetShowVersion
              (PlayerPrefsMgr_TypeInfo->static_fields->sShowVersionText == false,(MethodInfo *)0x0);
    break;
  case 0x15:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetUseBloom
              (PlayerPrefsMgr_TypeInfo->static_fields->sUseBloom == false,true,(MethodInfo *)0x0);
    break;
  case 0x16:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetUseCRT
              (PlayerPrefsMgr_TypeInfo->static_fields->sUseCRT == false,true,(MethodInfo *)0x0);
    break;
  case 0x17:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetUseChromAberr
              (PlayerPrefsMgr_TypeInfo->static_fields->sUseChromAberr == false,true,
               (MethodInfo *)0x0);
    break;
  case 0x18:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetUseVignette
              (PlayerPrefsMgr_TypeInfo->static_fields->sUseVignette == false,true,(MethodInfo *)0x0)
    ;
    break;
  case 0x1a:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      pPVar5 = PlayerPrefsMgr_TypeInfo;
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    Mathk__Log__ICF1633((Il2CppObject *)
                        CONCAT71((int7)((ulonglong)pPVar5 >> 8),
                                 PlayerPrefsMgr_TypeInfo->static_fields->sSimplifyGraphics == false)
                        ,(MethodInfo *)0x0);
    break;
  case 0x1c:
    if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pTVar3 = TwitchMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TwitchMgr_o *)0x0) goto LAB_18057794c;
    if ((pTVar3->fields).IsAuthed == false) {
      if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pTVar3 = TwitchMgr_TypeInfo->static_fields->I;
      if (pTVar3 == (TwitchMgr_o *)0x0) goto LAB_18057794c;
      TwitchMgr__Authenticate(pTVar3,(MethodInfo *)0x0);
    }
    else {
      if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pTVar3 = TwitchMgr_TypeInfo->static_fields->I;
      if (pTVar3 == (TwitchMgr_o *)0x0) goto LAB_18057794c;
      TwitchMgr__Disconnect(pTVar3,(MethodInfo *)0x0);
    }
    break;
  case 0x1d:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetDisableSwirling
              (PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling == false,(MethodInfo *)0x0);
    break;
  case 0x2a:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetTwitchCharPoll
              (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchCharPoll == false,(MethodInfo *)0x0);
    break;
  case 0x2b:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetTwitchEvoPoll
              (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEvoPoll == false,(MethodInfo *)0x0);
    break;
  case 0x2c:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetTwitchFusionPoll
              (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchFusionPoll == false,(MethodInfo *)0x0)
    ;
    break;
  case 0x2d:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetTwitchPositiveEventPoll
              (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents == false,
               (MethodInfo *)0x0);
    break;
  case 0x2e:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetTwitchNegativeEventPoll
              (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents == false,
               (MethodInfo *)0x0);
    break;
  case 0x30:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetTwitchLvlUpPoll
              (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchLvlUpPoll == false,(MethodInfo *)0x0);
    break;
  case 0x31:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetSkipLevelUpStats
              (PlayerPrefsMgr_TypeInfo->static_fields->sSkipLevelUpStats == false,(MethodInfo *)0x0)
    ;
    break;
  case 0x32:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetHideBlood
              (PlayerPrefsMgr_TypeInfo->static_fields->sHideBlood == false,(MethodInfo *)0x0);
    break;
  case 0x33:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetVizColliders
              (PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders == false,(MethodInfo *)0x0);
    break;
  case 0x35:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetBatterySaver
              (PlayerPrefsMgr_TypeInfo->static_fields->sBatterySaver == false,(MethodInfo *)0x0);
    break;
  case 0x36:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetMuteAudioBackground
              (PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground == false,
               (MethodInfo *)0x0);
    break;
  case 0x39:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetLeftTouchStickFixed
              (PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos == false,
               (MethodInfo *)0x0);
    break;
  case 0x3a:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetRightTouchStickFixed
              (PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos == false,
               (MethodInfo *)0x0);
    break;
  case 0x3b:
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Application__OpenURL(StringLiteral_14328,(MethodInfo *)0x0);
    break;
  case 0x3c:
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Application__OpenURL(StringLiteral_18829,(MethodInfo *)0x0);
    break;
  case 0x3d:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    PlayerPrefsMgr__SetCloudSavesEnabled
              (PlayerPrefsMgr_TypeInfo->static_fields->sCloudSavesEnabled == false,(MethodInfo *)0x0
              );
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 != (InputMgr_o *)0x0) {
    InputMgr__RunHaptics(__this_00,0.0,(MethodInfo *)0x0);
    SettingsItem__CheckGraphicsSettingChanged(__this,(MethodInfo *)0x0);
    SettingsItem__RefreshValues(__this,(MethodInfo *)0x0);
    return;
  }
LAB_18057794c:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SettingsItem :: public void OnLeftClicked() { } | RVA 0x577C80 | VA 0x180577C80 | Ghidra 函数: SettingsItem$$OnLeftClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__OnLeftClicked(SettingsItem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  System_Single_array *pSVar4;
  SettingsScreen_o *pSVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  SettingsScreen_o *__this_00;
  code *pcVar7;
  int32_t iVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_18344286d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344286d = '\x01';
  }
  iVar2 = (__this->fields).TgtOption;
  if (iVar2 < 0x2a) {
    if (iVar2 == 1) {
      pSVar5 = (__this->fields).Owner;
      if ((pSVar5 == (SettingsScreen_o *)0x0) ||
         (pSVar6 = (pSVar5->fields).ResolutionStr,
         pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1805782e0;
      __this_00 = (__this->fields).Owner;
      SettingsScreen__SetResolutionIdx
                (__this_00,
                 ((pSVar6->fields)._size + (pSVar5->fields)._curResolutionIdx + -1) %
                 (((__this_00->fields).ResolutionStr)->fields)._size,(MethodInfo *)0x0);
    }
    else if ((iVar2 != 2) && (iVar2 != 3)) {
      if (iVar2 == 4) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic - 0.1;
        fVar9 = 0.0;
        if (0.0 <= fVar10) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetVolMusic(fVar9,(MethodInfo *)0x0);
      }
      else if (iVar2 == 5) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSound - 0.1;
        fVar9 = 0.0;
        if (0.0 <= fVar10) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetVolSound(fVar9,(MethodInfo *)0x0);
      }
      else {
        switch(iVar2) {
        case 0xb:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sFontType;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar8 = Mathk__ModX(iVar2 + -1,2,(MethodInfo *)0x0);
          PlayerPrefsMgr__SetFontType(iVar8,(MethodInfo *)0x0);
          break;
        case 0x13:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar3 = (__this->fields).Slider;
          if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) {
LAB_1805782e0:
            FUN_1802b5710();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity;
          pfVar1 = &(pUVar3->fields).m_MinValue;
          if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
            fVar9 = (pUVar3->fields).m_MinValue;
            if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity - 0.1;
            if (fVar9 <= fVar10) {
              fVar9 = fVar10;
            }
            PlayerPrefsMgr__SetCursorSensitivity(fVar9,(MethodInfo *)0x0);
          }
          break;
        case 0x19:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar8 = Mathk__ModX(iVar2 + -1,3,(MethodInfo *)0x0);
          PlayerPrefsMgr__SetAmbientOcclusion(iVar8,true,(MethodInfo *)0x0);
          break;
        case 0x1b:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar8 = Mathk__ModX(iVar2 + -1,4,(MethodInfo *)0x0);
          PlayerPrefsMgr__SetGraphicsPreset(iVar8,(MethodInfo *)0x0);
          if (PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset != 3) {
            SettingsItem__OnGraphicsPresetChanged(__this,(MethodInfo *)0x0);
          }
          break;
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
          iVar2 = (__this->fields).TgtOption;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          pSVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
          if (pSVar4 == (System_Single_array *)0x0) goto LAB_1805782e0;
          if (*(uint *)&pSVar4->max_length <= iVar2 - 0x1eU) {
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          fVar10 = pSVar4->m_Items[(longlong)iVar2 + -0x1e] - 0.1;
          fVar9 = 0.0;
          if (0.0 <= fVar10) {
            fVar9 = fVar10;
          }
          PlayerPrefsMgr__SetVolSFXBus(iVar2 + -0x1e,fVar9,(MethodInfo *)0x0);
          break;
        case 0x29:
          pUVar3 = (__this->fields).Slider;
          if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
          fVar9 = (pUVar3->fields).m_MinValue;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen - 5.0;
          if (fVar9 <= fVar10) {
            fVar9 = fVar10;
          }
          PlayerPrefsMgr__SetTwitchPollLen(fVar9,(MethodInfo *)0x0);
        }
      }
    }
  }
  else if (iVar2 == 0x2f) {
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
    fVar9 = (pUVar3->fields).m_MinValue;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown - 5.0;
    if (fVar9 <= fVar10) {
      fVar9 = fVar10;
    }
    PlayerPrefsMgr__SetTwitchEventCooldown(fVar9,(MethodInfo *)0x0);
  }
  else if (iVar2 == 0x34) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
    fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
    pfVar1 = &(pUVar3->fields).m_MinValue;
    if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
      fVar9 = (pUVar3->fields).m_MinValue;
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity - 0.1;
      if (fVar9 <= fVar10) {
        fVar9 = fVar10;
      }
      PlayerPrefsMgr__SetControllerSensitivity(fVar9,(MethodInfo *)0x0);
    }
  }
  else if ((iVar2 != 0x35) && (iVar2 != 0x36)) {
    if (iVar2 == 0x37) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar3 = (__this->fields).Slider;
      if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
      fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius;
      pfVar1 = &(pUVar3->fields).m_MinValue;
      if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
        fVar9 = (pUVar3->fields).m_MinValue;
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius - 0.1;
        if (fVar9 <= fVar10) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetLeftTouchStickRadius(fVar9,(MethodInfo *)0x0);
      }
    }
    else if (iVar2 == 0x38) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar3 = (__this->fields).Slider;
      if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805782e0;
      fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius;
      pfVar1 = &(pUVar3->fields).m_MinValue;
      if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
        fVar9 = (pUVar3->fields).m_MinValue;
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius - 0.1;
        if (fVar9 <= fVar10) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetRightTouchStickRadius(fVar9,(MethodInfo *)0x0);
      }
    }
  }
  SettingsItem__CheckGraphicsSettingChanged(__this,(MethodInfo *)0x0);
  SettingsItem__RefreshValues(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsItem :: public void OnRightClicked() { } | RVA 0x578330 | VA 0x180578330 | Ghidra 函数: SettingsItem$$OnRightClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__OnRightClicked(SettingsItem_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  System_Single_array *pSVar4;
  SettingsScreen_o *pSVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  SettingsScreen_o *__this_00;
  code *pcVar7;
  int32_t iVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_18344286e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344286e = '\x01';
  }
  iVar2 = (__this->fields).TgtOption;
  if (iVar2 < 0x2a) {
    if (iVar2 == 1) {
      pSVar5 = (__this->fields).Owner;
      if ((pSVar5 == (SettingsScreen_o *)0x0) ||
         (pSVar6 = (pSVar5->fields).ResolutionStr,
         pSVar6 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_18057898b;
      __this_00 = (__this->fields).Owner;
      SettingsScreen__SetResolutionIdx
                (__this_00,
                 ((pSVar6->fields)._size + (pSVar5->fields)._curResolutionIdx + 1) %
                 (((__this_00->fields).ResolutionStr)->fields)._size,(MethodInfo *)0x0);
    }
    else if ((iVar2 != 2) && (iVar2 != 3)) {
      if (iVar2 == 4) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic + 0.1;
        fVar9 = 1.0;
        if (fVar10 <= 1.0) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetVolMusic(fVar9,(MethodInfo *)0x0);
      }
      else if (iVar2 == 5) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSound + 0.1;
        fVar9 = 1.0;
        if (fVar10 <= 1.0) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetVolSound(fVar9,(MethodInfo *)0x0);
      }
      else {
        switch(iVar2) {
        case 0xb:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sFontType;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar8 = Mathk__ModX(iVar2 + 1,2,(MethodInfo *)0x0);
          PlayerPrefsMgr__SetFontType(iVar8,(MethodInfo *)0x0);
          break;
        case 0x13:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar3 = (__this->fields).Slider;
          if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) {
LAB_18057898b:
            FUN_1802b5710();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          fVar9 = (pUVar3->fields).m_MaxValue;
          pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity;
          if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
            if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity + 0.1;
            if (fVar10 <= fVar9) {
              fVar9 = fVar10;
            }
            PlayerPrefsMgr__SetCursorSensitivity(fVar9,(MethodInfo *)0x0);
          }
          break;
        case 0x19:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sAmbientOccl;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar8 = Mathk__ModX(iVar2 + 1,3,(MethodInfo *)0x0);
          PlayerPrefsMgr__SetAmbientOcclusion(iVar8,true,(MethodInfo *)0x0);
          break;
        case 0x1b:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          iVar2 = PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar8 = Mathk__ModX(iVar2 + 1,4,(MethodInfo *)0x0);
          PlayerPrefsMgr__SetGraphicsPreset(iVar8,(MethodInfo *)0x0);
          if (PlayerPrefsMgr_TypeInfo->static_fields->sGraphicsPreset != 3) {
            SettingsItem__OnGraphicsPresetChanged(__this,(MethodInfo *)0x0);
          }
          break;
        case 0x1e:
        case 0x1f:
        case 0x20:
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
          iVar2 = (__this->fields).TgtOption;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          pSVar4 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
          if (pSVar4 == (System_Single_array *)0x0) goto LAB_18057898b;
          if (*(uint *)&pSVar4->max_length <= iVar2 - 0x1eU) {
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          fVar10 = pSVar4->m_Items[(longlong)iVar2 + -0x1e] + 0.1;
          fVar9 = 1.0;
          if (fVar10 <= 1.0) {
            fVar9 = fVar10;
          }
          PlayerPrefsMgr__SetVolSFXBus(iVar2 + -0x1e,fVar9,(MethodInfo *)0x0);
          break;
        case 0x29:
          pUVar3 = (__this->fields).Slider;
          if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
          fVar9 = (pUVar3->fields).m_MaxValue;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen + 5.0;
          if (fVar10 <= fVar9) {
            fVar9 = fVar10;
          }
          PlayerPrefsMgr__SetTwitchPollLen(fVar9,(MethodInfo *)0x0);
        }
      }
    }
  }
  else if (iVar2 == 0x2f) {
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
    fVar9 = (pUVar3->fields).m_MaxValue;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown + 5.0;
    if (fVar10 <= fVar9) {
      fVar9 = fVar10;
    }
    PlayerPrefsMgr__SetTwitchEventCooldown(fVar9,(MethodInfo *)0x0);
  }
  else if (iVar2 == 0x34) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = (__this->fields).Slider;
    if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
    fVar9 = (pUVar3->fields).m_MaxValue;
    pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
    if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity + 0.1;
      if (fVar10 <= fVar9) {
        fVar9 = fVar10;
      }
      PlayerPrefsMgr__SetControllerSensitivity(fVar9,(MethodInfo *)0x0);
    }
  }
  else if ((iVar2 != 0x35) && (iVar2 != 0x36)) {
    if (iVar2 == 0x37) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar3 = (__this->fields).Slider;
      if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
      fVar9 = (pUVar3->fields).m_MaxValue;
      pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius;
      if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius + 0.1;
        if (fVar10 <= fVar9) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetLeftTouchStickRadius(fVar9,(MethodInfo *)0x0);
      }
    }
    else if (iVar2 == 0x38) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar3 = (__this->fields).Slider;
      if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18057898b;
      fVar9 = (pUVar3->fields).m_MaxValue;
      pfVar1 = &PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius;
      if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar10 = PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius + 0.1;
        if (fVar10 <= fVar9) {
          fVar9 = fVar10;
        }
        PlayerPrefsMgr__SetRightTouchStickRadius(fVar9,(MethodInfo *)0x0);
      }
    }
  }
  SettingsItem__CheckGraphicsSettingChanged(__this,(MethodInfo *)0x0);
  SettingsItem__RefreshValues(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsItem :: private void OnSliderChanged(float val) { } | RVA 0x5789E0 | VA 0x1805789E0 | Ghidra 函数: SettingsItem$$OnSliderChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__OnSliderChanged(SettingsItem_o *__this,float val,MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  AudioMgr_o *__this_00;
  InputMgr_o *__this_01;
  code *pcVar3;
  System_String_o *pSVar4;
  undefined4 auStackX_8 [2];
  
  if (DAT_18344286f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10571);
    DAT_18344286f = '\x01';
  }
  iVar1 = (__this->fields).TgtOption;
  auStackX_8[0] = 0;
  if (iVar1 < 6) {
    if (iVar1 == 4) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetVolMusic(val,(MethodInfo *)0x0);
    }
    else if (iVar1 == 5) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetVolSound(val,(MethodInfo *)0x0);
    }
  }
  else {
    switch(iVar1) {
    case 0x13:
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetCursorSensitivity(val,(MethodInfo *)0x0);
LAB_180578aa9:
      pTVar2 = (__this->fields).TxtSliderLabel;
      auStackX_8[0] = FUN_1803925a0(val * 100.0);
      pSVar4 = System_Int32__ToString((int32_t)auStackX_8,(MethodInfo *)0x0);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar4 = StatUtl__FormatPct(pSVar4,(MethodInfo *)0x0);
      if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180578d34;
      (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2,pSVar4);
      break;
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
      break;
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetVolSFXBus(iVar1 + -0x1e,val,(MethodInfo *)0x0);
      break;
    case 0x29:
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetTwitchPollLen(val,(MethodInfo *)0x0);
      break;
    default:
      if (iVar1 != 0x2f) {
        if (iVar1 == 0x34) {
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          PlayerPrefsMgr__SetControllerSensitivity(val,(MethodInfo *)0x0);
        }
        else {
          if ((iVar1 == 0x35) || (iVar1 == 0x36)) break;
          if (iVar1 == 0x37) {
            if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            PlayerPrefsMgr__SetLeftTouchStickRadius(val,(MethodInfo *)0x0);
          }
          else {
            if (iVar1 != 0x38) break;
            if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            PlayerPrefsMgr__SetRightTouchStickRadius(val,(MethodInfo *)0x0);
          }
        }
        goto LAB_180578aa9;
      }
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      PlayerPrefsMgr__SetTwitchEventCooldown(val,(MethodInfo *)0x0);
    }
  }
  if ((float)((uint)((__this->fields)._lastSFXTickVal - val) & 0x7fffffff) < 0.05) {
    return;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_10571,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    (__this->fields)._lastSFXTickVal = val;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_01 = InputMgr_TypeInfo->static_fields->I;
    if (__this_01 != (InputMgr_o *)0x0) {
      InputMgr__RunHaptics(__this_01,0.0,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180578d34:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SettingsItem :: private void OnGraphicsPresetChanged() { } | RVA 0x577A50 | VA 0x180577A50 | Ghidra 函数: SettingsItem$$OnGraphicsPresetChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__OnGraphicsPresetChanged(SettingsItem_o *__this,MethodInfo *method)

{
  int iVar1;
  SerializedObjectPool_SettingsItem__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  SettingsScreen_o *pSVar5;
  Il2CppObject *pIVar6;
  SettingsItem_o *__this_00;
  int i;
  
  if (DAT_183442870 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SettingsItem>_get_Item__);
    FUN_1802b54c0(&SettingsItem_TypeInfo);
    DAT_183442870 = '\x01';
  }
  pSVar5 = (__this->fields).Owner;
  i = 0;
  if (pSVar5 != (SettingsScreen_o *)0x0) {
    while (pSVar2 = (pSVar5->fields).ItemPool, pSVar2 != (SerializedObjectPool_SettingsItem__o *)0x0
          ) {
      iVar4 = FastPool<object>__get_Count__ICF9
                        ((FastPool_T__o *)pSVar2,
                         (MethodInfo_AEC120 *)Method_SerializedObjectPool<SettingsItem>_get_Count__)
      ;
      if (iVar4 <= i) {
        return;
      }
      pSVar5 = (__this->fields).Owner;
      if (((pSVar5 == (SettingsScreen_o *)0x0) ||
          (pSVar2 = (pSVar5->fields).ItemPool, pSVar2 == (SerializedObjectPool_SettingsItem__o *)0x0
          )) || (pIVar6 = FastPool<object>__get_Item__ICF3
                                    ((FastPool_T__o *)pSVar2,i,
                                     (MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<SettingsItem>_get_Item__),
                pIVar6 == (Il2CppObject *)0x0)) break;
      iVar1 = *(int *)&pIVar6[2].klass;
      if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (iVar1 - 0x15U < 6) {
        pSVar5 = (__this->fields).Owner;
        if (((pSVar5 == (SettingsScreen_o *)0x0) ||
            (pSVar2 = (pSVar5->fields).ItemPool,
            pSVar2 == (SerializedObjectPool_SettingsItem__o *)0x0)) ||
           (__this_00 = (SettingsItem_o *)
                        FastPool<object>__get_Item__ICF3
                                  ((FastPool_T__o *)pSVar2,i,
                                   (MethodInfo_AEC140 *)
                                   Method_SerializedObjectPool<SettingsItem>_get_Item__),
           __this_00 == (SettingsItem_o *)0x0)) break;
        SettingsItem__RefreshValues(__this_00,(MethodInfo *)0x0);
      }
      pSVar5 = (__this->fields).Owner;
      i = i + 1;
      if (pSVar5 == (SettingsScreen_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SettingsItem :: private void CheckGraphicsSettingChanged() { } | RVA 0x5767B0 | VA 0x1805767B0 | Ghidra 函数: SettingsItem$$CheckGraphicsSettingChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__CheckGraphicsSettingChanged(SettingsItem_o *__this,MethodInfo *method)

{
  int iVar1;
  SettingsScreen_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  SettingsItem_o *pSVar5;
  
  if (DAT_183442871 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SettingsItem_TypeInfo);
    DAT_183442871 = '\x01';
  }
  iVar1 = (__this->fields).TgtOption;
  if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (5 < iVar1 - 0x15U) {
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__SetGraphicsPreset(3,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).Owner;
  if (pSVar2 != (SettingsScreen_o *)0x0) {
    pSVar5 = SettingsScreen__GetItem(pSVar2,0x1b,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pSVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    pSVar2 = (__this->fields).Owner;
    if ((pSVar2 != (SettingsScreen_o *)0x0) &&
       (pSVar5 = SettingsScreen__GetItem(pSVar2,0x1b,(MethodInfo *)0x0),
       pSVar5 != (SettingsItem_o *)0x0)) {
      SettingsItem__RefreshValues(pSVar5,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SettingsItem :: private void OnHover() { } | RVA 0x577BD0 | VA 0x180577BD0 | Ghidra 函数: SettingsItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__OnHover(SettingsItem_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_String_array *pSVar2;
  HoverPopup_o *__this_00;
  code *pcVar3;
  
  if (DAT_183442872 == '\0') {
    FUN_1802b54c0(&HoverPopup_TypeInfo);
    FUN_1802b54c0(&SettingsItem_TypeInfo);
    DAT_183442872 = '\x01';
  }
  if (*(int *)&(SettingsItem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(SettingsItem_TypeInfo);
  }
  pSVar2 = SettingsItem_TypeInfo->static_fields->kOptionDescs;
  if (pSVar2 != (System_String_array *)0x0) {
    uVar1 = (__this->fields).TgtOption;
    if (*(uint *)&pSVar2->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (pSVar2->m_Items[(int)uVar1] == (System_String_o *)0x0) {
      return;
    }
    __this_00 = HoverPopup_TypeInfo->static_fields->I;
    if (__this_00 != (HoverPopup_o *)0x0) {
      HoverPopup__HoverSettingsItem(__this_00,__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SettingsItem :: private void OnHoverExit() { } | RVA 0x577B80 | VA 0x180577B80 | Ghidra 函数: SettingsItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem__OnHoverExit(SettingsItem_o *__this,MethodInfo *method)

{
  HoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442873 == '\0') {
    FUN_1802b54c0(&HoverPopup_TypeInfo);
    DAT_183442873 = '\x01';
  }
  __this_00 = HoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (HoverPopup_o *)0x0) {
    HoverPopup__HoverSettingsItem(__this_00,(SettingsItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SettingsItem :: public static bool IsGraphicsOption(OptionType t) { } | RVA 0x576FB0 | VA 0x180576FB0 | Ghidra 函数: SettingsItem$$IsGraphicsOption ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SettingsItem__IsGraphicsOption(int32_t t,MethodInfo *method)

{
  return t - 0x15U < 6;
}

/* ==================== SettingsItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SettingsItem :: private static void .cctor() { } | RVA 0x57A490 | VA 0x18057A490 | Ghidra 函数: SettingsItem$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SettingsItem___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_183442874 == '\0') {
    FUN_1802b54c0(&SettingsItem_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_18470);
    FUN_1802b54c0(&StringLiteral_3373);
    FUN_1802b54c0(&StringLiteral_4440);
    FUN_1802b54c0(&StringLiteral_3226);
    FUN_1802b54c0(&StringLiteral_12528);
    FUN_1802b54c0(&StringLiteral_12004);
    FUN_1802b54c0(&StringLiteral_5326);
    FUN_1802b54c0(&StringLiteral_2440);
    FUN_1802b54c0(&StringLiteral_3757);
    FUN_1802b54c0(&StringLiteral_911);
    FUN_1802b54c0(&StringLiteral_3338);
    FUN_1802b54c0(&StringLiteral_5521);
    FUN_1802b54c0(&StringLiteral_5319);
    FUN_1802b54c0(&StringLiteral_3359);
    FUN_1802b54c0(&StringLiteral_8426);
    FUN_1802b54c0(&StringLiteral_5313);
    FUN_1802b54c0(&StringLiteral_11733);
    FUN_1802b54c0(&StringLiteral_4053);
    FUN_1802b54c0(&StringLiteral_8845);
    FUN_1802b54c0(&StringLiteral_3262);
    FUN_1802b54c0(&StringLiteral_1620);
    FUN_1802b54c0(&StringLiteral_3220);
    FUN_1802b54c0(&StringLiteral_8367);
    FUN_1802b54c0(&StringLiteral_12011);
    FUN_1802b54c0(&StringLiteral_166);
    FUN_1802b54c0(&StringLiteral_3240);
    FUN_1802b54c0(&StringLiteral_9369);
    FUN_1802b54c0(&StringLiteral_7271);
    FUN_1802b54c0(&StringLiteral_15032);
    FUN_1802b54c0(&StringLiteral_9455);
    FUN_1802b54c0(&StringLiteral_840);
    FUN_1802b54c0(&StringLiteral_3296);
    FUN_1802b54c0(&StringLiteral_3380);
    FUN_1802b54c0(&StringLiteral_2038);
    FUN_1802b54c0(&StringLiteral_16397);
    FUN_1802b54c0(&StringLiteral_7658);
    FUN_1802b54c0(&StringLiteral_3366);
    FUN_1802b54c0(&StringLiteral_3289);
    FUN_1802b54c0(&StringLiteral_15025);
    FUN_1802b54c0(&StringLiteral_4248);
    FUN_1802b54c0(&StringLiteral_13243);
    FUN_1802b54c0(&StringLiteral_11307);
    FUN_1802b54c0(&StringLiteral_3033);
    FUN_1802b54c0(&StringLiteral_3317);
    FUN_1802b54c0(&StringLiteral_3331);
    FUN_1802b54c0(&StringLiteral_10615);
    FUN_1802b54c0(&StringLiteral_6431);
    FUN_1802b54c0(&StringLiteral_8407);
    FUN_1802b54c0(&StringLiteral_8360);
    FUN_1802b54c0(&StringLiteral_16747);
    FUN_1802b54c0(&StringLiteral_3631);
    FUN_1802b54c0(&StringLiteral_3233);
    FUN_1802b54c0(&StringLiteral_1328);
    FUN_1802b54c0(&StringLiteral_15018);
    FUN_1802b54c0(&StringLiteral_10755);
    FUN_1802b54c0(&StringLiteral_743);
    FUN_1802b54c0(&StringLiteral_18477);
    FUN_1802b54c0(&StringLiteral_4285);
    FUN_1802b54c0(&StringLiteral_10897);
    FUN_1802b54c0(&StringLiteral_376);
    FUN_1802b54c0(&StringLiteral_3324);
    FUN_1802b54c0(&StringLiteral_5312);
    FUN_1802b54c0(&StringLiteral_3352);
    FUN_1802b54c0(&StringLiteral_3345);
    FUN_1802b54c0(&StringLiteral_3303);
    FUN_1802b54c0(&StringLiteral_3275);
    FUN_1802b54c0(&StringLiteral_4493);
    FUN_1802b54c0(&StringLiteral_3254);
    FUN_1802b54c0(&StringLiteral_17274);
    FUN_1802b54c0(&StringLiteral_14775);
    FUN_1802b54c0(&StringLiteral_18463);
    FUN_1802b54c0(&StringLiteral_4261);
    FUN_1802b54c0(&StringLiteral_16740);
    FUN_1802b54c0(&StringLiteral_3282);
    FUN_1802b54c0(&StringLiteral_12903);
    FUN_1802b54c0(&StringLiteral_5333);
    FUN_1802b54c0(&StringLiteral_3934);
    FUN_1802b54c0(&StringLiteral_16966);
    FUN_1802b54c0(&StringLiteral_3310);
    FUN_1802b54c0(&StringLiteral_4529);
    FUN_1802b54c0(&StringLiteral_7407);
    FUN_1802b54c0(&StringLiteral_3261);
    FUN_1802b54c0(&StringLiteral_3268);
    FUN_1802b54c0(&StringLiteral_3247);
    FUN_1802b54c0(&StringLiteral_1009);
    FUN_1802b54c0(&StringLiteral_9049);
    DAT_183442874 = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x3e);
  if (pSVar5 == (System_String_array *)0x0) goto LAB_18057b5c5;
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_9369;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_7271;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_2440;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_7658;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_17274;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_11307;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_840;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_12528;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  if (8 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[8] = StringLiteral_14775;
                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                    if (9 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[9] = StringLiteral_15025;
                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                      if (10 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[10] = StringLiteral_4261;
                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                        if (0xb < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[0xb] = StringLiteral_2038;
                          thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
                          if (0xc < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[0xc] = StringLiteral_4529;
                            thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
                            if (0xd < *(uint *)&pSVar5->max_length) {
                              pSVar5->m_Items[0xd] = StringLiteral_10897;
                              thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
                              if (0xe < *(uint *)&pSVar5->max_length) {
                                pSVar5->m_Items[0xe] = StringLiteral_6431;
                                thunk_FUN_180331db0(pSVar5->m_Items + 0xe);
                                if (0xf < *(uint *)&pSVar5->max_length) {
                                  pSVar5->m_Items[0xf] = StringLiteral_15018;
                                  thunk_FUN_180331db0(pSVar5->m_Items + 0xf);
                                  if (0x10 < *(uint *)&pSVar5->max_length) {
                                    pSVar5->m_Items[0x10] = StringLiteral_376;
                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x10);
                                    if (0x11 < *(uint *)&pSVar5->max_length) {
                                      pSVar5->m_Items[0x11] = StringLiteral_7407;
                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x11);
                                      if (0x12 < *(uint *)&pSVar5->max_length) {
                                        pSVar5->m_Items[0x12] = StringLiteral_16966;
                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
                                        if (0x13 < *(uint *)&pSVar5->max_length) {
                                          pSVar5->m_Items[0x13] = StringLiteral_166;
                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x13);
                                          if (0x14 < *(uint *)&pSVar5->max_length) {
                                            pSVar5->m_Items[0x14] = StringLiteral_10615;
                                            thunk_FUN_180331db0(pSVar5->m_Items + 0x14);
                                            if (0x15 < *(uint *)&pSVar5->max_length) {
                                              pSVar5->m_Items[0x15] = StringLiteral_3934;
                                              thunk_FUN_180331db0(pSVar5->m_Items + 0x15);
                                              if (0x16 < *(uint *)&pSVar5->max_length) {
                                                pSVar5->m_Items[0x16] = StringLiteral_5313;
                                                thunk_FUN_180331db0(pSVar5->m_Items + 0x16);
                                                if (0x17 < *(uint *)&pSVar5->max_length) {
                                                  pSVar5->m_Items[0x17] = StringLiteral_9455;
                                                  thunk_FUN_180331db0(pSVar5->m_Items + 0x17);
                                                  if (0x18 < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[0x18] = StringLiteral_8407;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x18);
                                                    if (0x19 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x19] = StringLiteral_8845;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x19);
                                                      if (0x1a < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x1a] = StringLiteral_10755;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x1a);
                                                        if (0x1b < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x1b] = StringLiteral_5521
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x1b
                                                                             );
                                                          if (0x1c < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x1c] =
                                                                 StringLiteral_16397;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x1c);
                                                            if (0x1d < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x1d] =
                                                                   StringLiteral_15032;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x1d);
                                                              if (0x1e < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x1e] = StringLiteral_4285;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x1e);
                                                    if (0x1f < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x1f] = StringLiteral_11733;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x1f);
                                                      if (0x20 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x20] = StringLiteral_3033;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x20);
                                                        if (0x21 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x21] = StringLiteral_4053
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x21
                                                                             );
                                                          if (0x22 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x22] =
                                                                 StringLiteral_16740;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x22);
                                                            if (0x23 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x23] =
                                                                   StringLiteral_16747;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x23);
                                                              if (0x24 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x24] = StringLiteral_3631;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x24);
                                                    if (0x25 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x25] = StringLiteral_3220;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x25);
                                                      if (0x26 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x26] = StringLiteral_3757;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x26);
                                                        if (0x27 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x27] = StringLiteral_4440
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x27
                                                                             );
                                                          if (0x28 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x28] =
                                                                 StringLiteral_3262;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x28);
                                                            if (0x29 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x29] =
                                                                   StringLiteral_3366;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x29);
                                                              if (0x2a < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x2a] = StringLiteral_3317;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x2a);
                                                    if (0x2b < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x2b] = StringLiteral_3331;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x2b);
                                                      if (0x2c < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x2c] = StringLiteral_3338;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x2c);
                                                        if (0x2d < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x2d] = StringLiteral_3359
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x2d
                                                                             );
                                                          if (0x2e < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x2e] =
                                                                 StringLiteral_3352;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x2e);
                                                            if (0x2f < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x2f] =
                                                                   StringLiteral_3324;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x2f);
                                                              if (0x30 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x30] = StringLiteral_3345;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x30);
                                                    if (0x31 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x31] = StringLiteral_3296;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x31);
                                                      if (0x32 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x32] = StringLiteral_3247;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x32);
                                                        if (0x33 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x33] = StringLiteral_3373
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x33
                                                                             );
                                                          if (0x34 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x34] =
                                                                 StringLiteral_3240;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x34);
                                                            if (0x35 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x35] =
                                                                   StringLiteral_3226;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x35);
                                                              if (0x36 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x36] = StringLiteral_3268;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x36);
                                                    if (0x37 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x37] = StringLiteral_3261;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x37);
                                                      if (0x38 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x38] = StringLiteral_3289;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x38);
                                                        if (0x39 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x39] = StringLiteral_3254
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x39
                                                                             );
                                                          if (0x3a < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x3a] =
                                                                 StringLiteral_3282;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x3a);
                                                            if (0x3b < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x3b] =
                                                                   StringLiteral_3275;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x3b);
                                                              if (0x3c < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x3c] = StringLiteral_3310;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x3c);
                                                    if (0x3d < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x3d] = StringLiteral_3233;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x3d);
                                                      SettingsItem_TypeInfo->static_fields->
                                                      kOptionLabels = pSVar5;
                                                      thunk_FUN_180331db0(SettingsItem_TypeInfo->
                                                                          static_fields,pSVar5);
                                                      pSVar5 = (System_String_array *)
                                                               FUN_1802b4870(string___TypeInfo,0x3e)
                                                      ;
                                                      if (pSVar5 == (System_String_array *)0x0)
                                                      goto LAB_18057b5c5;
                                                      if (0x12 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x12] = StringLiteral_1328;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
                                                        if (0x1a < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x1a] = StringLiteral_8426
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x1a
                                                                             );
                                                          if (0x1e < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x1e] =
                                                                 StringLiteral_12903;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x1e);
                                                            if (0x1f < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x1f] =
                                                                   StringLiteral_9049;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x1f);
                                                              if (0x20 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x20] = StringLiteral_743;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x20);
                                                    if (0x21 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x21] = StringLiteral_1620;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x21);
                                                      if (0x22 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x22] = StringLiteral_8360;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x22);
                                                        if (0x23 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x23] = StringLiteral_8367
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x23
                                                                             );
                                                          if (0x24 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x24] =
                                                                 StringLiteral_4248;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x24);
                                                            if (0x25 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x25] =
                                                                   StringLiteral_911;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x25);
                                                              if (0x26 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x26] = StringLiteral_4493;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x26);
                                                    if (0x27 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x27] = StringLiteral_13243;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x27);
                                                      if (0x28 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x28] = StringLiteral_1009;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x28);
                                                        if (0x31 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x31] = StringLiteral_3303
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x31
                                                                             );
                                                          if (0x33 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x33] =
                                                                 StringLiteral_3380;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x33);
                                                            SettingsItem_TypeInfo->static_fields->
                                                            kOptionDescs = pSVar5;
                                                            thunk_FUN_180331db0(&
                                                  SettingsItem_TypeInfo->static_fields->kOptionDescs
                                                  ,pSVar5);
                                                  pSVar5 = (System_String_array *)
                                                           FUN_1802b4870(string___TypeInfo,2);
                                                  if (pSVar5 == (System_String_array *)0x0) {
LAB_18057b5c5:
                                                    FUN_1802b5710();
                                                    pcVar4 = (code *)swi(3);
                                                    (*pcVar4)();
                                                    return;
                                                  }
                                                  if (*(int *)&pSVar5->max_length != 0) {
                                                    pSVar5->m_Items[0] = StringLiteral_12011;
                                                    thunk_FUN_180331db0(pSVar5->m_Items);
                                                    if (1 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[1] = StringLiteral_12004;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                      SettingsItem_TypeInfo->static_fields->
                                                      kFontLabels = pSVar5;
                                                      thunk_FUN_180331db0(&SettingsItem_TypeInfo->
                                                                           static_fields->
                                                                           kFontLabels,pSVar5);
                                                      pSVar5 = (System_String_array *)
                                                               FUN_1802b4870(string___TypeInfo,3);
                                                      if (pSVar5 == (System_String_array *)0x0)
                                                      goto LAB_18057b5c5;
                                                      if (*(int *)&pSVar5->max_length != 0) {
                                                        pSVar5->m_Items[0] = StringLiteral_18463;
                                                        thunk_FUN_180331db0(pSVar5->m_Items);
                                                        if (1 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[1] = StringLiteral_18470;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                          if (2 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[2] = StringLiteral_18477
                                                            ;
                                                            thunk_FUN_180331db0(pSVar5->m_Items + 2)
                                                            ;
                                                            SettingsItem_TypeInfo->static_fields->
                                                            kAmbientOcclLabels = pSVar5;
                                                            thunk_FUN_180331db0(&
                                                  SettingsItem_TypeInfo->static_fields->
                                                  kAmbientOcclLabels,pSVar5);
                                                  pSVar5 = (System_String_array *)
                                                           FUN_1802b4870(string___TypeInfo,4);
                                                  if (pSVar5 == (System_String_array *)0x0)
                                                  goto LAB_18057b5c5;
                                                  if (*(int *)&pSVar5->max_length != 0) {
                                                    pSVar5->m_Items[0] = StringLiteral_5319;
                                                    thunk_FUN_180331db0(pSVar5->m_Items);
                                                    if (1 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[1] = StringLiteral_5333;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 1);
                                                      if (2 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[2] = StringLiteral_5326;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 2);
                                                        if (3 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[3] = StringLiteral_5312;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 3);
                                                          SettingsItem_TypeInfo->static_fields->
                                                          kGraphicPresetLabels = pSVar5;
                                                          if (_DAT_183459b48 != 0) {
                                                            uVar6 = (uint)((ulonglong)
                                                                           &SettingsItem_TypeInfo->
                                                                            static_fields->
                                                                            kGraphicPresetLabels >>
                                                                          0xc);
                                                            puVar1 = (ulonglong *)
                                                                     ((ulonglong)
                                                                      ((uVar6 & 0x1fffff) >> 6) * 8
                                                                     + 0x1834a2320);
                                                            do {
                                                              uVar3 = *puVar1;
                                                              LOCK();
                                                              uVar2 = *puVar1;
                                                              if (uVar3 == uVar2) {
                                                                *puVar1 = uVar3 | 1L << (uVar6 & 
                                                  0x3f);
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
