/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HUDUpgradeItem :: private void Awake() { } | RVA 0x52D930 | VA 0x18052D930 | Ghidra 函数: HUDUpgradeItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__Awake(HUDUpgradeItem_o *__this,MethodInfo *method)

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
  
  if (DAT_1834426c1 == '\0') {
    FUN_1802b54c0(&Method_HUDUpgradeItem_OnHoverExit__);
    FUN_1802b54c0(&Method_HUDUpgradeItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834426c1 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_HUDUpgradeItem_OnHover__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_HUDUpgradeItem_OnHoverExit__,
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

/* ==================== HUDUpgradeItem :: private float GetDefaultSize() { } | RVA 0x52DB00 | VA 0x18052DB00 | Ghidra 函数: HUDUpgradeItem$$GetDefaultSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float HUDUpgradeItem__GetDefaultSize(HUDUpgradeItem_o *__this,MethodInfo *method)

{
  return 50.0;
}

/* ==================== HUDUpgradeItem :: private void SetCanUpgrade(bool canUpgrade) { } | RVA 0x52E340 | VA 0x18052E340 | Ghidra 函数: HUDUpgradeItem$$SetCanUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__SetCanUpgrade(HUDUpgradeItem_o *__this,bool canUpgrade,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  ColorMgr_o *__this_00;
  code *pcVar2;
  UnityEngine_Color_o *pUVar3;
  int32_t c;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834426c2 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    DAT_1834426c2 = '\x01';
  }
  pTVar1 = (__this->fields).TxtLvl;
  __this_00 = ColorMgr_TypeInfo->static_fields->I;
  if (canUpgrade) {
    if (__this_00 == (ColorMgr_o *)0x0) goto LAB_18052e3de;
    c = 0;
  }
  else {
    if (__this_00 == (ColorMgr_o *)0x0) goto LAB_18052e3de;
    c = 4;
  }
  pUVar3 = ColorMgr__GetColor(&UStack_18,__this_00,c,(MethodInfo *)0x0);
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    UStack_18.fields.r = (pUVar3->fields).r;
    UStack_18.fields.g = (pUVar3->fields).g;
    UStack_18.fields.b = (pUVar3->fields).b;
    UStack_18.fields.a = (pUVar3->fields).a;
    (*(pTVar1->klass->vtable)._23_set_color.methodPtr)
              (pTVar1,&UStack_18,(pTVar1->klass->vtable)._23_set_color.method);
    return;
  }
LAB_18052e3de:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== HUDUpgradeItem :: private void InitInternal() { } | RVA 0x52DCE0 | VA 0x18052DCE0 | Ghidra 函数: HUDUpgradeItem$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__InitInternal(HUDUpgradeItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = 0.0;
    UStack_18.fields.x = 0.0;
    UStack_18.fields.y = 0.0;
    UnityEngine_Transform__set_localPosition(__this_01,&UStack_18,(MethodInfo *)0x0);
    __this_00 = (__this->fields).ImgBacking;
    if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled
                ((UnityEngine_Behaviour_o *)__this_00,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HUDUpgradeItem :: public void Init(int idx, HeroInst h) { } | RVA 0x52DD40 | VA 0x18052DD40 | Ghidra 函数: HUDUpgradeItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__Init(HUDUpgradeItem_o *__this,int32_t idx,HeroInst_o *h,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  BallMgr_o *__this_00;
  code *pcVar3;
  bool canUpgrade;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_RectTransform_o *pUVar5;
  System_Action_o *__this_02;
  int aiStack_48 [4];
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834426c3 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_HUDUpgradeItem_MyUpdate__);
    DAT_1834426c3 = '\x01';
  }
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    aUStack_38[0].fields.z = 0.0;
    aUStack_38[0].fields.x = 0.0;
    aUStack_38[0].fields.y = 0.0;
    UnityEngine_Transform__set_localPosition(pUVar4,aUStack_38,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).ImgBacking;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgIcon;
      (__this->fields).Idx = idx;
      (__this->fields).IsHero = true;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
          if (h != (HeroInst_o *)0x0) {
            (*(h->klass->vtable)._13_ApplyIcon.methodPtr)
                      (h,(__this->fields).ImgIcon,(h->klass->vtable)._13_ApplyIcon.method);
            pTVar2 = (__this->fields).TxtLvl;
            aiStack_48[0] = (h->fields).super.Lvl + 1;
            System_Int32__ToString((int32_t)aiStack_48,(MethodInfo *)0x0);
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
              pUVar4 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                UnityEngine_Transform__SetAsLastSibling(pUVar4,(MethodInfo *)0x0);
                pUVar5 = (__this->fields).Xfm;
                if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
                  UnityEngine_RectTransform__set_sizeDelta
                            (pUVar5,(UnityEngine_Vector2_o)0x42480000,(MethodInfo *)0x0);
                  pUVar1 = (__this->fields).ImgIcon;
                  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                    pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                                       ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
                    if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
                      UnityEngine_RectTransform__set_sizeDelta
                                (pUVar5,(UnityEngine_Vector2_o)0x4248000042480000,(MethodInfo *)0x0)
                      ;
                      canUpgrade = (bool)(*(h->klass->vtable)._11_CanUpgrade.methodPtr)
                                                   (h,(h->klass->vtable)._11_CanUpgrade.method);
                      HUDUpgradeItem__SetCanUpgrade(__this,canUpgrade,(MethodInfo *)0x0);
                      if (DAT_1834426c8 == '\0') {
                        FUN_1802b54c0(&BallMgr_TypeInfo);
                        DAT_1834426c8 = '\x01';
                      }
                      if ((__this->fields).IsHero != false) {
                        __this_00 = BallMgr_TypeInfo->static_fields->I;
                        if (__this_00 == (BallMgr_o *)0x0) goto LAB_18052dfb2;
                        BallMgr__GetCurBallIdx(__this_00,(MethodInfo *)0x0);
                      }
                      pUVar1 = (__this->fields).ImgReadyMeter;
                      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                        UnityEngine_UI_Image__set_fillAmount(pUVar1,0.0,(MethodInfo *)0x0);
                        __this_02 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
                        System_Action___ctor__ICF34
                                  (__this_02,(Il2CppObject *)__this,
                                   (intptr_t)Method_HUDUpgradeItem_MyUpdate__,(MethodInfo *)0x0);
                        MECUtl__RunEmulateUpdate
                                  (__this_02,(UnityEngine_MonoBehaviour_o *)__this,
                                   &(__this->fields)._updateAnim,0,(MethodInfo *)0x0);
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
LAB_18052dfb2:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== HUDUpgradeItem :: private void MyUpdate() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== HUDUpgradeItem :: public void Init(int idx, PassiveInst p) { } | RVA 0x52DFC0 | VA 0x18052DFC0 | Ghidra 函数: HUDUpgradeItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__Init(HUDUpgradeItem_o *__this,int32_t idx,PassiveInst_o *p,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar3;
  bool canUpgrade;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_RectTransform_o *pUVar5;
  int aiStack_38 [4];
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834426c4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426c4 = '\x01';
  }
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.z = 0.0;
    aUStack_28[0].fields.x = 0.0;
    aUStack_28[0].fields.y = 0.0;
    UnityEngine_Transform__set_localPosition(pUVar4,aUStack_28,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).ImgBacking;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgIcon;
      (__this->fields).Idx = idx;
      (__this->fields).IsHero = false;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
          if (p != (PassiveInst_o *)0x0) {
            (*(p->klass->vtable)._13_ApplyIcon.methodPtr)
                      (p,(__this->fields).ImgIcon,(p->klass->vtable)._13_ApplyIcon.method);
            pTVar2 = (__this->fields).TxtLvl;
            aiStack_38[0] = (p->fields).super.Lvl + 1;
            System_Int32__ToString((int32_t)aiStack_38,(MethodInfo *)0x0);
            if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
              (*(pTVar2->klass->vtable)._66_set_text.methodPtr)(pTVar2);
              __this_00 = (__this->fields).CvsGrp;
              if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
                UnityEngine_CanvasGroup__set_alpha(__this_00,1.0,(MethodInfo *)0x0);
                pUVar4 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__SetAsLastSibling(pUVar4,(MethodInfo *)0x0);
                  canUpgrade = (bool)(*(p->klass->vtable)._11_CanUpgrade.methodPtr)
                                               (p,(p->klass->vtable)._11_CanUpgrade.method);
                  HUDUpgradeItem__SetCanUpgrade(__this,canUpgrade,(MethodInfo *)0x0);
                  pUVar5 = (__this->fields).Xfm;
                  if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
                    UnityEngine_RectTransform__set_sizeDelta
                              (pUVar5,(UnityEngine_Vector2_o)0x42480000,(MethodInfo *)0x0);
                    pUVar1 = (__this->fields).ImgIcon;
                    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                      pUVar5 = UnityEngine_UI_Graphic__get_rectTransform
                                         ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
                      if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
                        UnityEngine_RectTransform__set_sizeDelta
                                  (pUVar5,(UnityEngine_Vector2_o)0x41d8000041d80000,
                                   (MethodInfo *)0x0);
                        pUVar1 = (__this->fields).ImgReadyMeter;
                        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                          UnityEngine_UI_Image__set_fillAmount(pUVar1,0.0,(MethodInfo *)0x0);
                          handle.fields._id =
                               (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== HUDUpgradeItem :: public void InitEmpty() { } | RVA 0x52DB10 | VA 0x18052DB10 | Ghidra 函数: HUDUpgradeItem$$InitEmpty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__InitEmpty(HUDUpgradeItem_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  UnityEngine_UI_Image_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_RectTransform_o *__this_00;
  ColorMgr_o *__this_01;
  code *pcVar3;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Color_o *pUVar4;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_1834426c5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834426c5 = '\x01';
  }
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.b = 0.0;
    aUStack_28[0].fields.r = 0.0;
    aUStack_28[0].fields.g = 0.0;
    UnityEngine_Transform__set_localPosition
              (__this_02,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).ImgBacking;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar1,false,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).TxtLvl;
      (__this->fields).Idx = -1;
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
        pUVar1 = (__this->fields).ImgIcon;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          __this_03 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
          if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(__this_03,false,(MethodInfo *)0x0);
            pUVar1 = (__this->fields).ImgReadyMeter;
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_fillAmount(pUVar1,0.0,(MethodInfo *)0x0);
              __this_00 = (__this->fields).Xfm;
              if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
                UnityEngine_RectTransform__set_sizeDelta
                          (__this_00,(UnityEngine_Vector2_o)0x42480000,(MethodInfo *)0x0);
                if (DAT_1834426c2 == '\0') {
                  FUN_1802b54c0(&ColorMgr_TypeInfo);
                  DAT_1834426c2 = '\x01';
                }
                pTVar2 = (__this->fields).TxtLvl;
                __this_01 = ColorMgr_TypeInfo->static_fields->I;
                if (__this_01 != (ColorMgr_o *)0x0) {
                  pUVar4 = ColorMgr__GetColor(aUStack_28,__this_01,0,(MethodInfo *)0x0);
                  if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    aUStack_28[0].fields.r = (pUVar4->fields).r;
                    aUStack_28[0].fields.g = (pUVar4->fields).g;
                    aUStack_28[0].fields.b = (pUVar4->fields).b;
                    aUStack_28[0].fields.a = (pUVar4->fields).a;
                    (*(pTVar2->klass->vtable)._23_set_color.methodPtr)
                              (pTVar2,aUStack_28,(pTVar2->klass->vtable)._23_set_color.method);
                    handle.fields._id =
                         (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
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
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== HUDUpgradeItem :: private void OnHover() { } | RVA 0x52E230 | VA 0x18052E230 | Ghidra 函数: HUDUpgradeItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__OnHover(HUDUpgradeItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  GameMgr_o *pGVar1;
  GameHoverPopup_o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_02;
  
  if (DAT_1834426c6 == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_1834426c6 = '\x01';
  }
  __this_00 = (__this->fields).ImgIcon;
  if ((__this_00 != (UnityEngine_UI_Image_o *)0x0) &&
     (__this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     __this_02 != (UnityEngine_GameObject_o *)0x0)) {
    bVar3 = UnityEngine_GameObject__get_activeSelf(__this_02,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    pGVar1 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GameMgr_o *)0x0) {
      if ((pGVar1->fields).CurState != 4) {
        return;
      }
      __this_01 = GameHoverPopup_TypeInfo->static_fields->I;
      if (__this_01 != (GameHoverPopup_o *)0x0) {
        GameHoverPopup__HoverHUDEquipment(__this_01,__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== HUDUpgradeItem :: private void OnHoverExit() { } | RVA 0x52E1E0 | VA 0x18052E1E0 | Ghidra 函数: HUDUpgradeItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__OnHoverExit(HUDUpgradeItem_o *__this,MethodInfo *method)

{
  GameHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834426c7 == '\0') {
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    DAT_1834426c7 = '\x01';
  }
  __this_00 = GameHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (GameHoverPopup_o *)0x0) {
    GameHoverPopup__HoverHUDEquipment(__this_00,(HUDUpgradeItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HUDUpgradeItem :: public void RefreshBallState() { } | RVA 0x52E2E0 | VA 0x18052E2E0 | Ghidra 函数: HUDUpgradeItem$$RefreshBallState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HUDUpgradeItem__RefreshBallState(HUDUpgradeItem_o *__this,MethodInfo *method)

{
  BallMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834426c8 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    DAT_1834426c8 = '\x01';
  }
  if ((__this->fields).IsHero != false) {
    __this_00 = BallMgr_TypeInfo->static_fields->I;
    if (__this_00 != (BallMgr_o *)0x0) {
      BallMgr__GetCurBallIdx(__this_00,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== HUDUpgradeItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
