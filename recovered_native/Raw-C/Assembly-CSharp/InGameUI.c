/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== InGameUI :: private void Awake() { } | RVA 0x52FD40 | VA 0x18052FD40 | Ghidra 函数: InGameUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__Awake(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  CoolButton_o *pCVar3;
  UnityEngine_UI_Image_o *pUVar4;
  BtnPrompt_o *__this_00;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_Action_o *pSVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  UnityEngine_Material_o *pUVar12;
  UnityEngine_Material_o *pUVar13;
  UnityEngine_Color_o *pUVar14;
  DelegateUtl_NoArgsEvent_o *pDVar15;
  DelegateUtl_NoArgsEvent_o *pDVar16;
  DelegateUtl_NoArgsEvent_o *pDVar17;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834426c9 == '\0') {
    FUN_1802b54c0(&Method_InGameUI_OnHealthHoverExit__);
    FUN_1802b54c0(&Method_InGameUI_OnHealthHover__);
    FUN_1802b54c0(&Method_InGameUI_OnLevelUpClicked__);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13857);
    FUN_1802b54c0(&StringLiteral_13899);
    DAT_1834426c9 = '\x01';
  }
  InGameUI_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(InGameUI_TypeInfo->static_fields);
  pUVar1 = (__this->fields).GrpLayerInfo;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).GrpClearBonus;
      if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
        if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
          pUVar2 = (__this->fields).WrapperLevelUpInd;
          if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
            pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
              pUVar2 = (__this->fields).WrapperTwitch;
              if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
                pUVar9 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
                if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
                  pCVar3 = (__this->fields).BtnLevelUp;
                  if (pCVar3 != (CoolButton_o *)0x0) {
                    pDVar17 = (pCVar3->fields).OnClicked;
                    pSVar10 = (System_Action_o *)
                              thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                    System_Action___ctor__ICF34
                              (pSVar10,(Il2CppObject *)__this,
                               (intptr_t)Method_InGameUI_OnLevelUpClicked__,(MethodInfo *)0x0);
                    pDVar11 = (DelegateUtl_NoArgsEvent_o *)
                              System_Delegate__Combine
                                        ((System_Delegate_o *)pDVar17,(System_Delegate_o *)pSVar10,
                                         (MethodInfo *)0x0);
                    pDVar17 = (DelegateUtl_NoArgsEvent_o *)0x0;
                    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                      (pCVar3->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
                    }
                    else {
                      pDVar15 = pDVar17;
                      if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar15 = pDVar11;
                      }
                      if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar11);
                        pcVar5 = (code *)swi(3);
                        (*pcVar5)();
                        return;
                      }
                      (pCVar3->fields).OnClicked = pDVar15;
                      pDVar15 = pDVar17;
                      if (pDVar11->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
                        pDVar15 = pDVar11;
                      }
                      if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                        FUN_1802b4830(pDVar11,DelegateUtl_NoArgsEvent_TypeInfo);
                        pcVar5 = (code *)swi(3);
                        (*pcVar5)();
                        return;
                      }
                    }
                    thunk_FUN_180331db0(&(pCVar3->fields).OnClicked);
                    pUVar4 = (__this->fields).DamageOverlay;
                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                      pUVar9 = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0);
                      if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                        UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
                        pUVar4 = (__this->fields).DamageOverlay;
                        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                          UStack_18.fields.r = 1.0;
                          UStack_18.fields.g = 1.0;
                          UStack_18.fields.b = 1.0;
                          UStack_18.fields.a = 0.0;
                          (*(pUVar4->klass->vtable)._23_set_color.methodPtr)();
                          pUVar4 = (__this->fields).TimeFreezeOverlay;
                          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                            pUVar9 = UnityEngine_Component__get_gameObject
                                               ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0)
                            ;
                            if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar9,false,(MethodInfo *)0x0);
                              pUVar4 = (__this->fields).BossBarFill;
                              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                pUVar12 = (UnityEngine_Material_o *)
                                          (*(pUVar4->klass->vtable)._32_get_material.methodPtr)
                                                    (pUVar4,(pUVar4->klass->vtable)._32_get_material
                                                            .method);
                                pUVar13 = (UnityEngine_Material_o *)
                                          thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                                UnityEngine_Material___ctor(pUVar13,pUVar12,(MethodInfo *)0x0);
                                (*(pUVar4->klass->vtable)._33_set_material.methodPtr)(pUVar4);
                                pUVar4 = (__this->fields).BossBarFill;
                                if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                  UnityEngine_Behaviour__set_enabled
                                            ((UnityEngine_Behaviour_o *)pUVar4,false,
                                             (MethodInfo *)0x0);
                                  pUVar1 = (__this->fields).GrpBossName;
                                  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
                                    UnityEngine_CanvasGroup__set_alpha(pUVar1,0.0,(MethodInfo *)0x0)
                                    ;
                                    pUVar4 = (__this->fields).XPFill;
                                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                      pUVar12 = (UnityEngine_Material_o *)
                                                (*(pUVar4->klass->vtable)._32_get_material.methodPtr
                                                )(pUVar4,(pUVar4->klass->vtable)._32_get_material.
                                                         method);
                                      pUVar13 = (UnityEngine_Material_o *)
                                                thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
                                      UnityEngine_Material___ctor(pUVar13,pUVar12,(MethodInfo *)0x0)
                                      ;
                                      (*(pUVar4->klass->vtable)._33_set_material.methodPtr)
                                                (pUVar4,pUVar13);
                                      pUVar4 = (__this->fields).HealthFill;
                                      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                        pUVar12 = (UnityEngine_Material_o *)
                                                  (*(pUVar4->klass->vtable)._32_get_material.
                                                    methodPtr)(pUVar4,(pUVar4->klass->vtable).
                                                                      _32_get_material.method);
                                        pUVar13 = (UnityEngine_Material_o *)
                                                  thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo)
                                        ;
                                        UnityEngine_Material___ctor
                                                  (pUVar13,pUVar12,(MethodInfo *)0x0);
                                        (*(pUVar4->klass->vtable)._33_set_material.methodPtr)
                                                  (pUVar4,pUVar13,
                                                   (pUVar4->klass->vtable)._33_set_material.method);
                                        pUVar4 = (__this->fields).HealthFill;
                                        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                          pUVar12 = (UnityEngine_Material_o *)
                                                    (*(pUVar4->klass->vtable)._32_get_material.
                                                      methodPtr)(pUVar4,(pUVar4->klass->vtable).
                                                                        _32_get_material.method);
                                          if (pUVar12 != (UnityEngine_Material_o *)0x0) {
                                            pUVar14 = UnityEngine_Material__GetColor
                                                                (&UStack_18,pUVar12,
                                                                 StringLiteral_13899,
                                                                 (MethodInfo *)0x0);
                                            pUVar4 = (__this->fields).HealthFill;
                                            fVar6 = (pUVar14->fields).g;
                                            fVar7 = (pUVar14->fields).b;
                                            fVar8 = (pUVar14->fields).a;
                                            (__this->fields)._defaultHPColor.fields.r =
                                                 (pUVar14->fields).r;
                                            (__this->fields)._defaultHPColor.fields.g = fVar6;
                                            (__this->fields)._defaultHPColor.fields.b = fVar7;
                                            (__this->fields)._defaultHPColor.fields.a = fVar8;
                                            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                              pUVar12 = (UnityEngine_Material_o *)
                                                        (*(pUVar4->klass->vtable)._32_get_material.
                                                          methodPtr)(pUVar4,(pUVar4->klass->vtable).
                                                                            _32_get_material.method)
                                              ;
                                              if (pUVar12 != (UnityEngine_Material_o *)0x0) {
                                                pUVar14 = UnityEngine_Material__GetColor
                                                                    (&UStack_18,pUVar12,
                                                                     StringLiteral_13857,
                                                                     (MethodInfo *)0x0);
                                                pUVar4 = (__this->fields).XPFill;
                                                fVar6 = (pUVar14->fields).g;
                                                fVar7 = (pUVar14->fields).b;
                                                fVar8 = (pUVar14->fields).a;
                                                (__this->fields)._defaultHPAura.fields.r =
                                                     (pUVar14->fields).r;
                                                (__this->fields)._defaultHPAura.fields.g = fVar6;
                                                (__this->fields)._defaultHPAura.fields.b = fVar7;
                                                (__this->fields)._defaultHPAura.fields.a = fVar8;
                                                if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                                  pUVar12 = (UnityEngine_Material_o *)
                                                            (*(pUVar4->klass->vtable).
                                                              _32_get_material.methodPtr)
                                                                      (pUVar4,(pUVar4->klass->vtable
                                                                              )._32_get_material.
                                                                              method);
                                                  if (pUVar12 != (UnityEngine_Material_o *)0x0) {
                                                    pUVar14 = UnityEngine_Material__GetColor
                                                                        (&UStack_18,pUVar12,
                                                                         StringLiteral_13899,
                                                                         (MethodInfo *)0x0);
                                                    pUVar4 = (__this->fields).XPFill;
                                                    fVar6 = (pUVar14->fields).g;
                                                    fVar7 = (pUVar14->fields).b;
                                                    fVar8 = (pUVar14->fields).a;
                                                    (__this->fields)._defaultXPColor.fields.r =
                                                         (pUVar14->fields).r;
                                                    (__this->fields)._defaultXPColor.fields.g =
                                                         fVar6;
                                                    (__this->fields)._defaultXPColor.fields.b =
                                                         fVar7;
                                                    (__this->fields)._defaultXPColor.fields.a =
                                                         fVar8;
                                                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar12 = (UnityEngine_Material_o *)
                                                                (*(pUVar4->klass->vtable).
                                                                  _32_get_material.methodPtr)
                                                                          (pUVar4,(pUVar4->klass->
                                                                                  vtable).
                                                  _32_get_material.method);
                                                  if (pUVar12 != (UnityEngine_Material_o *)0x0) {
                                                    pUVar14 = UnityEngine_Material__GetColor
                                                                        (&UStack_18,pUVar12,
                                                                         StringLiteral_13857,
                                                                         (MethodInfo *)0x0);
                                                    pUVar4 = (__this->fields).OverhealthFill;
                                                    fVar6 = (pUVar14->fields).g;
                                                    fVar7 = (pUVar14->fields).b;
                                                    fVar8 = (pUVar14->fields).a;
                                                    (__this->fields)._defaultXPAura.fields.r =
                                                         (pUVar14->fields).r;
                                                    (__this->fields)._defaultXPAura.fields.g = fVar6
                                                    ;
                                                    (__this->fields)._defaultXPAura.fields.b = fVar7
                                                    ;
                                                    (__this->fields)._defaultXPAura.fields.a = fVar8
                                                    ;
                                                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar12 = (UnityEngine_Material_o *)
                                                                (*(pUVar4->klass->vtable).
                                                                  _32_get_material.methodPtr)
                                                                          (pUVar4,(pUVar4->klass->
                                                                                  vtable).
                                                  _32_get_material.method);
                                                  if (pUVar12 != (UnityEngine_Material_o *)0x0) {
                                                    pUVar14 = UnityEngine_Material__GetColor
                                                                        (&UStack_18,pUVar12,
                                                                         StringLiteral_13857,
                                                                         (MethodInfo *)0x0);
                                                    pUVar4 = (__this->fields).LvlProgressFill;
                                                    fVar6 = (pUVar14->fields).g;
                                                    fVar7 = (pUVar14->fields).b;
                                                    fVar8 = (pUVar14->fields).a;
                                                    (__this->fields)._defaultOverhealAura.fields.r =
                                                         (pUVar14->fields).r;
                                                    (__this->fields)._defaultOverhealAura.fields.g =
                                                         fVar6;
                                                    (__this->fields)._defaultOverhealAura.fields.b =
                                                         fVar7;
                                                    (__this->fields)._defaultOverhealAura.fields.a =
                                                         fVar8;
                                                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                                      pUVar12 = (UnityEngine_Material_o *)
                                                                (*(pUVar4->klass->vtable).
                                                                  _32_get_material.methodPtr)
                                                                          (pUVar4,(pUVar4->klass->
                                                                                  vtable).
                                                  _32_get_material.method);
                                                  pUVar13 = (UnityEngine_Material_o *)
                                                            thunk_FUN_1802f0450(
                                                  UnityEngine_Material_TypeInfo);
                                                  UnityEngine_Material___ctor
                                                            (pUVar13,pUVar12,(MethodInfo *)0x0);
                                                  (*(pUVar4->klass->vtable)._33_set_material.
                                                    methodPtr)(pUVar4);
                                                  pUVar1 = (__this->fields).GrpHealthValues;
                                                  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
                                                    pUVar9 = UnityEngine_Component__get_gameObject
                                                                       ((UnityEngine_Component_o *)
                                                                        pUVar1,(MethodInfo *)0x0);
                                                    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                                      UnityEngine_GameObject__SetActive
                                                                (pUVar9,false,(MethodInfo *)0x0);
                                                      pCVar3 = (__this->fields).BtnHealthHover;
                                                      if (pCVar3 != (CoolButton_o *)0x0) {
                                                        pDVar11 = (pCVar3->fields).OnHover;
                                                        pSVar10 = (System_Action_o *)
                                                                  thunk_FUN_1802f0450(
                                                  DelegateUtl_NoArgsEvent_TypeInfo);
                                                  System_Action___ctor__ICF34
                                                            (pSVar10,(Il2CppObject *)__this,
                                                             (intptr_t)
                                                             Method_InGameUI_OnHealthHover__,
                                                             (MethodInfo *)0x0);
                                                  pDVar15 = (DelegateUtl_NoArgsEvent_o *)
                                                            System_Delegate__Combine
                                                                      ((System_Delegate_o *)pDVar11,
                                                                       (System_Delegate_o *)pSVar10,
                                                                       (MethodInfo *)0x0);
                                                  pDVar11 = pDVar17;
                                                  if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                                    (pCVar3->fields).OnHover =
                                                         (DelegateUtl_NoArgsEvent_o *)0x0;
                                                  }
                                                  else {
                                                    pDVar16 = pDVar17;
                                                    if (pDVar15->klass ==
                                                        DelegateUtl_NoArgsEvent_TypeInfo) {
                                                      pDVar16 = pDVar15;
                                                    }
                                                    if (pDVar16 == (DelegateUtl_NoArgsEvent_o *)0x0)
                                                    {
                                                      FUN_1802b4830(pDVar15);
                                                      pcVar5 = (code *)swi(3);
                                                      (*pcVar5)();
                                                      return;
                                                    }
                                                    (pCVar3->fields).OnHover = pDVar16;
                                                    if (pDVar15->klass ==
                                                        DelegateUtl_NoArgsEvent_TypeInfo) {
                                                      pDVar11 = pDVar15;
                                                    }
                                                    if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0)
                                                    {
                                                      FUN_1802b4830(pDVar15,
                                                  DelegateUtl_NoArgsEvent_TypeInfo);
                                                  pcVar5 = (code *)swi(3);
                                                  (*pcVar5)();
                                                  return;
                                                  }
                                                  }
                                                  thunk_FUN_180331db0(&(pCVar3->fields).OnHover,
                                                                      pDVar11);
                                                  pCVar3 = (__this->fields).BtnHealthHover;
                                                  if (pCVar3 != (CoolButton_o *)0x0) {
                                                    pDVar11 = (pCVar3->fields).OnHoverExit;
                                                    pSVar10 = (System_Action_o *)
                                                              thunk_FUN_1802f0450(
                                                  DelegateUtl_NoArgsEvent_TypeInfo);
                                                  System_Action___ctor__ICF34
                                                            (pSVar10,(Il2CppObject *)__this,
                                                             (intptr_t)
                                                             Method_InGameUI_OnHealthHoverExit__,
                                                             (MethodInfo *)0x0);
                                                  pDVar11 = (DelegateUtl_NoArgsEvent_o *)
                                                            System_Delegate__Combine
                                                                      ((System_Delegate_o *)pDVar11,
                                                                       (System_Delegate_o *)pSVar10,
                                                                       (MethodInfo *)0x0);
                                                  if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                                                    (pCVar3->fields).OnHoverExit =
                                                         (DelegateUtl_NoArgsEvent_o *)0x0;
                                                  }
                                                  else {
                                                    pDVar15 = pDVar17;
                                                    if (pDVar11->klass ==
                                                        DelegateUtl_NoArgsEvent_TypeInfo) {
                                                      pDVar15 = pDVar11;
                                                    }
                                                    if (pDVar15 == (DelegateUtl_NoArgsEvent_o *)0x0)
                                                    {
                                                      FUN_1802b4830(pDVar11);
                                                      pcVar5 = (code *)swi(3);
                                                      (*pcVar5)();
                                                      return;
                                                    }
                                                    (pCVar3->fields).OnHoverExit = pDVar15;
                                                    if (pDVar11->klass ==
                                                        DelegateUtl_NoArgsEvent_TypeInfo) {
                                                      pDVar17 = pDVar11;
                                                    }
                                                    if (pDVar17 == (DelegateUtl_NoArgsEvent_o *)0x0)
                                                    {
                                                      FUN_1802b4830(pDVar11);
                                                      pcVar5 = (code *)swi(3);
                                                      (*pcVar5)();
                                                      return;
                                                    }
                                                  }
                                                  thunk_FUN_180331db0(&(pCVar3->fields).OnHoverExit)
                                                  ;
                                                  __this_00 = (__this->fields).PromptRecall;
                                                  if (__this_00 != (BtnPrompt_o *)0x0) {
                                                    pUVar9 = UnityEngine_Component__get_gameObject
                                                                       ((UnityEngine_Component_o *)
                                                                        __this_00,(MethodInfo *)0x0)
                                                    ;
                                                    if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                                      UnityEngine_GameObject__SetActive
                                                                (pUVar9,false,(MethodInfo *)0x0);
                                                      pUVar2 = (__this->fields).WrapperBossBurst;
                                                      if (pUVar2 != (UnityEngine_RectTransform_o *)
                                                                    0x0) {
                                                        pUVar9 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pUVar2,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar9,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== InGameUI :: public Vector2 GetTgtHUDPos() { } | RVA 0x5312C0 | VA 0x1805312C0 | Ghidra 函数: InGameUI$$GetTgtHUDPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o InGameUI__GetTgtHUDPos(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  
  UVar1.x = 0.0;
  UVar1.y = -80.0;
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== InGameUI :: public float GetScaleFactor() { } | RVA 0x531290 | VA 0x180531290 | Ghidra 函数: InGameUI$$GetScaleFactor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float InGameUI__GetScaleFactor(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_CanvasScaler_o *pUVar1;
  UnityEngine_UI_CanvasScaler_o *pUVar2;
  code *pcVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).CvsScaler;
  if ((pUVar1 != (UnityEngine_UI_CanvasScaler_o *)0x0) &&
     (pUVar2 = (__this->fields).CvsNoScaleScaler, pUVar2 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
    return (pUVar1->fields).m_ScaleFactor / (pUVar2->fields).m_ScaleFactor;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}

/* ==================== InGameUI :: private void Start() { } | RVA 0x5357E0 | VA 0x1805357E0 | Ghidra 函数: InGameUI$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__Start(InGameUI_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  BallMgr_o *pBVar2;
  GameMgr_o *pGVar3;
  InputMgr_o *pIVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  
  if (DAT_1834426ca == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_InGameUI_OnBallStateChanged__);
    FUN_1802b54c0(&Method_InGameUI_OnCurBallChanged__);
    FUN_1802b54c0(&Method_InGameUI_OnGameStateChanged__);
    FUN_1802b54c0(&Method_InGameUI_OnInputChanged__);
    FUN_1802b54c0(&Method_InGameUI_OnSecondPassed__);
    FUN_1802b54c0(&Method_InGameUI_OnUpgradesChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834426ca = '\x01';
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    pDVar8 = (pUVar1->fields).OnHeroesChanged;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnUpgradesChanged__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pUVar1->fields).OnHeroesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pUVar1->fields).OnHeroesChanged = pDVar9;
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
    thunk_FUN_180331db0(&(pUVar1->fields).OnHeroesChanged,pDVar8);
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar1 != (UpgradeMgr_o *)0x0) {
      pDVar8 = (pUVar1->fields).OnPassivesChanged;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnUpgradesChanged__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      pDVar8 = pDVar10;
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pUVar1->fields).OnPassivesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
        (pUVar1->fields).OnPassivesChanged = pDVar9;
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
      thunk_FUN_180331db0(&(pUVar1->fields).OnPassivesChanged,pDVar8);
      pBVar2 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar2 != (BallMgr_o *)0x0) {
        pDVar8 = (pBVar2->fields).OnStateChanged;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnBallStateChanged__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        pDVar8 = pDVar10;
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pBVar2->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
          (pBVar2->fields).OnStateChanged = pDVar9;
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
        thunk_FUN_180331db0(&(pBVar2->fields).OnStateChanged,pDVar8);
        pBVar2 = BallMgr_TypeInfo->static_fields->I;
        if (pBVar2 != (BallMgr_o *)0x0) {
          pDVar8 = (pBVar2->fields).OnCurBallChanged;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnCurBallChanged__,
                     (MethodInfo *)0x0);
          pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                              (MethodInfo *)0x0);
          pDVar8 = pDVar10;
          if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pBVar2->fields).OnCurBallChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
            (pBVar2->fields).OnCurBallChanged = pDVar9;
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
          thunk_FUN_180331db0(&(pBVar2->fields).OnCurBallChanged,pDVar8);
          pGVar3 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar3 != (GameMgr_o *)0x0) {
            pDVar8 = (pGVar3->fields).OnSecondPassed;
            pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
            System_Action___ctor__ICF34
                      (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnSecondPassed__,
                       (MethodInfo *)0x0);
            pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                     System_Delegate__Combine
                               ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                (MethodInfo *)0x0);
            pDVar8 = pDVar10;
            if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
              (pGVar3->fields).OnSecondPassed = (DelegateUtl_NoArgsEvent_o *)0x0;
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
              (pGVar3->fields).OnSecondPassed = pDVar9;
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
            thunk_FUN_180331db0(&(pGVar3->fields).OnSecondPassed,pDVar8);
            pGVar3 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar3 != (GameMgr_o *)0x0) {
              pDVar8 = (pGVar3->fields).OnStateChanged;
              pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
              System_Action___ctor__ICF34
                        (pSVar6,(Il2CppObject *)__this,
                         (intptr_t)Method_InGameUI_OnGameStateChanged__,(MethodInfo *)0x0);
              pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                       System_Delegate__Combine
                                 ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                  (MethodInfo *)0x0);
              pDVar8 = pDVar10;
              if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                (pGVar3->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
                (pGVar3->fields).OnStateChanged = pDVar9;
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
              thunk_FUN_180331db0(&(pGVar3->fields).OnStateChanged,pDVar8);
              if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(InputMgr_TypeInfo);
              }
              pIVar4 = InputMgr_TypeInfo->static_fields->I;
              if (pIVar4 != (InputMgr_o *)0x0) {
                pDVar8 = (pIVar4->fields).OnInputTypeChanged;
                pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
                System_Action___ctor__ICF34
                          (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnInputChanged__,
                           (MethodInfo *)0x0);
                pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                         System_Delegate__Combine
                                   ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                                    (MethodInfo *)0x0);
                if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
                  (pIVar4->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
                  (pIVar4->fields).OnInputTypeChanged = pDVar7;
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
                thunk_FUN_180331db0(&(pIVar4->fields).OnInputTypeChanged);
                if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 0) {
                  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  PlayerPrefsMgr__SetHideUI
                            (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI,(MethodInfo *)0x0);
                }
                return;
              }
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

/* ==================== InGameUI :: private void OnDestroy() { } | RVA 0x532800 | VA 0x180532800 | Ghidra 函数: InGameUI$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnDestroy(InGameUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MEC_CoroutineHandle_o handle;
  ulonglong uVar3;
  UpgradeMgr_o *pUVar4;
  InputMgr_o *pIVar5;
  code *pcVar6;
  bool bVar7;
  System_Action_o *pSVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  DelegateUtl_NoArgsEvent_o *pDVar11;
  DelegateUtl_NoArgsEvent_o *pDVar12;
  uint uVar13;
  
  if (DAT_1834426cb == '\0') {
    FUN_1802b54c0(&Method_InGameUI_OnAutofireChanged__);
    FUN_1802b54c0(&Method_InGameUI_OnInputChanged__);
    FUN_1802b54c0(&Method_InGameUI_OnUpgradesChanged__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834426cb = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._aimAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._layerNameAnim.fields._id,(MethodInfo *)0x0);
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
  if (bVar7) {
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180532c97;
    pDVar10 = (pUVar4->fields).OnHeroesChanged;
    pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnUpgradesChanged__,
               (MethodInfo *)0x0);
    pDVar9 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0);
    pDVar10 = pDVar12;
    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pUVar4->fields).OnHeroesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar11 = pDVar12;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar11 = pDVar9;
      }
      if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      (pUVar4->fields).OnHeroesChanged = pDVar11;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar10 = pDVar9;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pUVar4->fields).OnHeroesChanged,pDVar10);
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180532c97;
    pDVar10 = (pUVar4->fields).OnPassivesChanged;
    pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnUpgradesChanged__,
               (MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)
              System_Delegate__Remove
                        ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0)
    ;
    if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pUVar4->fields).OnPassivesChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar12;
      if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar10;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar10);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      (pUVar4->fields).OnPassivesChanged = pDVar9;
      pDVar9 = pDVar12;
      if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar10;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pUVar4->fields).OnPassivesChanged);
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar5 = InputMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pIVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar7) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar5 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar5 == (InputMgr_o *)0x0) {
LAB_180532c97:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pDVar10 = (pIVar5->fields).OnInputTypeChanged;
    pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnInputChanged__,
               (MethodInfo *)0x0);
    pDVar9 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0);
    pDVar10 = pDVar12;
    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pIVar5->fields).OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar11 = pDVar12;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar11 = pDVar9;
      }
      if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      (pIVar5->fields).OnInputTypeChanged = pDVar11;
      if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar10 = pDVar9;
      }
      if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pIVar5->fields).OnInputTypeChanged,pDVar10);
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar10 = PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged;
  pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar8,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnAutofireChanged__,
             (MethodInfo *)0x0);
  pDVar10 = (DelegateUtl_NoArgsEvent_o *)
            System_Delegate__Remove
                      ((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8,(MethodInfo *)0x0);
  if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar9 = pDVar12;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar9 = pDVar10;
    }
    if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged = pDVar9;
    if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar12 = pDVar10;
    }
    if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar10);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar13 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar13 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== InGameUI :: public void OnInputChanged() { } | RVA 0x532F10 | VA 0x180532F10 | Ghidra 函数: InGameUI$$OnInputChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnInputChanged(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  InputMgr_o *pIVar1;
  Player_o *__this_01;
  CharBattleInst_o *__this_02;
  I2_Loc_LocalizationParamsManager_o *__this_03;
  code *pcVar2;
  UnityEngine_Vector2_o anchorMax;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  Il2CppObject *msg;
  UnityEngine_RectTransform_o *xfm;
  float fVar5;
  
  if (DAT_1834426cc == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834426cc = '\x01';
  }
  __this_00 = (__this->fields).WrapperTouchControls;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if ((pIVar1 == (InputMgr_o *)0x0) || (__this_00 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_1805331e8;
  UnityEngine_GameObject__SetActive
            (__this_00,(pIVar1->fields).LastControlType == 2,(MethodInfo *)0x0);
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 == (InputMgr_o *)0x0) goto LAB_1805331e8;
  if ((pIVar1->fields).LastControlType == 0) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if (__this_01 == (Player_o *)0x0) goto LAB_1805331e8;
    bVar3 = Player__IsAIActive(__this_01,(MethodInfo *)0x0);
    if (bVar3) goto LAB_180533030;
    bVar3 = true;
  }
  else {
LAB_180533030:
    __this_02 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_02 == (CharBattleInst_o *)0x0) goto LAB_1805331e8;
    bVar3 = CharBattleInst__UsesFreeCursor(__this_02,(MethodInfo *)0x0);
  }
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._aimAnim.fields._id;
  (__this->fields).IsRunningAimCursor = bVar3;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  if (bVar3 != false) {
    InGameUI__OnGameStateChanged(__this,(MethodInfo *)0x0);
    if (DAT_1834426cd == '\0') {
      FUN_1802b54c0(&InGameUI_<_RunAim>d__97_TypeInfo);
      DAT_1834426cd = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunAim>d__97_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar4 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._aimAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    __this_03 = (__this->fields).ParamsLevelUpInd;
    if (__this_03 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
      if ((pIVar1->fields).LastControlType == 2) {
        xfm = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this_03,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
        fVar5 = 1.0;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
      }
      else {
        xfm = (UnityEngine_RectTransform_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this_03,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<RectTransform>__);
        fVar5 = 0.7;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
      }
      anchorMax.fields.y = fVar5;
      anchorMax.fields.x = 1.0;
      UIUtl__SetAnchors(xfm,(UnityEngine_Vector2_o)0x0,anchorMax,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1805331e8:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunAim() { } | RVA 0x5360B0 | VA 0x1805360B0 | Ghidra 函数: InGameUI$$_RunAim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunAim(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426cd == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunAim>d__97_TypeInfo);
    DAT_1834426cd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunAim>d__97_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public float GetControllerCursorMoveSpeed() { } | RVA 0x531150 | VA 0x180531150 | Ghidra 函数: InGameUI$$GetControllerCursorMoveSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float InGameUI__GetControllerCursorMoveSpeed(InGameUI_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  
  if (DAT_1834426ce == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_1834426ce = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 2) {
      iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
      return (float)iVar3;
    }
    iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    return (float)iVar3 * 0.5;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== InGameUI :: public void MoveCursor(Vector2 amt) { } | RVA 0x5324E0 | VA 0x1805324E0 | Ghidra 函数: InGameUI$$MoveCursor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__MoveCursor(InGameUI_o *__this,UnityEngine_Vector2_o amt,MethodInfo *method)

{
  UnityEngine_Vector2_o pos;
  float fStackX_8;
  float fStackX_c;
  
  fStackX_8 = amt.fields.x;
  fStackX_c = amt.fields.y;
  pos.fields.y = fStackX_c + (__this->fields)._cursorPos.fields.y;
  pos.fields.x = fStackX_8 + (__this->fields)._cursorPos.fields.x;
  InGameUI__SetCursorPos(__this,pos,(MethodInfo *)0x0);
  return;
}

/* ==================== InGameUI :: public void SetCursorPos(Vector2 pos) { } | RVA 0x535210 | VA 0x180535210 | Ghidra 函数: InGameUI$$SetCursorPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__SetCursorPos(InGameUI_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  UnityEngine_UI_CanvasScaler_o *pUVar1;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  int32_t iVar3;
  float fVar4;
  
  fVar4 = pos.fields.x;
  (__this->fields)._cursorPos.fields = pos.fields;
  iVar3 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  else if ((float)iVar3 < fVar4) {
    fVar4 = (float)iVar3;
  }
  (__this->fields)._cursorPos.fields.x = fVar4;
  fVar4 = (__this->fields)._cursorPos.fields.y;
  iVar3 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  else if ((float)iVar3 < fVar4) {
    fVar4 = (float)iVar3;
  }
  (__this->fields)._cursorPos.fields.y = fVar4;
  pUVar1 = (__this->fields).CvsScaler;
  __this_00 = (__this->fields).XfmAimCursor;
  if (pUVar1 != (UnityEngine_UI_CanvasScaler_o *)0x0) {
    if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = fVar4 / (pUVar1->fields).m_ScaleFactor;
      value.fields.x = (__this->fields)._cursorPos.fields.x / (pUVar1->fields).m_ScaleFactor;
      UnityEngine_RectTransform__set_anchoredPosition(__this_00,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== InGameUI :: private void OnAutofireChanged() { } | RVA 0x532510 | VA 0x180532510 | Ghidra 函数: InGameUI$$OnAutofireChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnAutofireChanged(InGameUI_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834426cf == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_DisableAll__);
    DAT_1834426cf = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
    __this_00 = (SerializedObjectPool_T__o *)(__this->fields).AmmoPool;
    if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
      SerializedObjectPool<object>__DisableAll
                (__this_00,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<AmmoItem>_DisableAll__);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunAutofireAnim() { } | RVA 0x536120 | VA 0x180536120 | Ghidra 函数: InGameUI$$_RunAutofireAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunAutofireAnim(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426d0 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunAutofireAnim>d__103_TypeInfo);
    DAT_1834426d0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunAutofireAnim>d__103_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void OnGameStateChanged() { } | RVA 0x532CB0 | VA 0x180532CB0 | Ghidra 函数: InGameUI$$OnGameStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnGameStateChanged(InGameUI_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  GameMgr_o *pGVar1;
  UnityEngine_CanvasGroup_o *__this_00;
  InputMgr_o *pIVar2;
  GameTutUI_o *pGVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_1834426d1 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426d1 = '\x01';
  }
  pGVar1 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar1 == (GameMgr_o *)0x0) goto LAB_180532e80;
  if (((pGVar1->fields).CurState != 0) && ((pGVar1->fields).CurState != 0xb)) {
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._layerNameAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    __this_00 = (__this->fields).GrpLayerInfo;
    if (__this_00 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_180532e80;
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180532e80;
    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar2 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar2 != (InputMgr_o *)0x0) {
    if ((pIVar2->fields).LastControlType != 0) {
      return;
    }
    pGVar1 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar1 != (GameMgr_o *)0x0) {
      if ((pGVar1->fields).CurState != 0) {
        UnityEngine_Cursor__set_visible(true,(MethodInfo *)0x0);
        return;
      }
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar3 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar3 != (GameTutUI_o *)0x0) {
        bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pGVar3,(MethodInfo *)0x0);
        if (!bVar5) {
          UnityEngine_Cursor__set_visible(false,(MethodInfo *)0x0);
          return;
        }
        if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar3 = GameTutUI_TypeInfo->static_fields->I;
        if (pGVar3 != (GameTutUI_o *)0x0) {
          UnityEngine_Cursor__set_visible((pGVar3->fields).IsBtnPressed == false,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180532e80:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== InGameUI :: public Vector2 GetCursorPos() { } | RVA 0x5311E0 | VA 0x1805311E0 | Ghidra 函数: InGameUI$$GetCursorPos__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o InGameUI__GetCursorPos__ICF3(InGameUI_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._cursorPos.fields;
}

/* ==================== InGameUI :: public Vector3 GetCursorWorldPos() { } | RVA 0x531200 | VA 0x180531200 | Ghidra 函数: InGameUI$$GetCursorWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
InGameUI__GetCursorWorldPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,InGameUI_o *__this,MethodInfo *method)

{
  float fVar1;
  CamMgr_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o screenPos;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834426d2 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_1834426d2 = '\x01';
  }
  __this_00 = CamMgr_TypeInfo->static_fields->I;
  if (__this_00 != (CamMgr_o *)0x0) {
    screenPos.fields.y = (__this->fields)._cursorPos.fields.y;
    screenPos.fields.x = (__this->fields)._cursorPos.fields.x;
    pUVar4 = CamMgr__GetWorldPos(&UStack_18,__this_00,screenPos,(MethodInfo *)0x0);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}

/* ==================== InGameUI :: private void OnCurBallChanged() { } | RVA 0x532600 | VA 0x180532600 | Ghidra 函数: InGameUI$$OnCurBallChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnCurBallChanged(InGameUI_o *__this,MethodInfo *method)

{
  SerializedObjectPool_HUDUpgradeItem__o *pSVar1;
  BallMgr_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  int i;
  
  if (DAT_1834426d3 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__);
    DAT_1834426d3 = '\x01';
  }
  i = 0;
  pSVar1 = (__this->fields).UpgradeItemPool;
  while (pSVar1 != (SerializedObjectPool_HUDUpgradeItem__o *)0x0) {
    iVar3 = FastPool<object>__get_Count__ICF9
                      ((FastPool_T__o *)pSVar1,
                       (MethodInfo_AEC120 *)Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__)
    ;
    if (iVar3 <= i) {
      return;
    }
    pSVar1 = (__this->fields).UpgradeItemPool;
    if ((pSVar1 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) ||
       (pIVar4 = FastPool<object>__get_Item__ICF3
                           ((FastPool_T__o *)pSVar1,i,
                            (MethodInfo_AEC140 *)
                            Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__),
       pIVar4 == (Il2CppObject *)0x0)) break;
    if (DAT_1834426c8 == '\0') {
      FUN_1802b54c0(&BallMgr_TypeInfo);
      DAT_1834426c8 = '\x01';
    }
    if (*(char *)((longlong)&pIVar4[5].klass + 4) != '\0') {
      __this_00 = BallMgr_TypeInfo->static_fields->I;
      if (__this_00 == (BallMgr_o *)0x0) break;
      BallMgr__GetCurBallIdx(__this_00,(MethodInfo *)0x0);
    }
    i = i + 1;
    pSVar1 = (__this->fields).UpgradeItemPool;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunLevelIntro() { } | RVA 0x5364A0 | VA 0x1805364A0 | Ghidra 函数: InGameUI$$_RunLevelIntro ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunLevelIntro(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426d4 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunLevelIntro>d__108_TypeInfo);
    DAT_1834426d4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelIntro>d__108_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: private void OnBallStateChanged() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== InGameUI :: public void Init(bool isLoading) { } | RVA 0x5312E0 | VA 0x1805312E0 | Ghidra 函数: InGameUI$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__Init(InGameUI_o *__this,bool isLoading,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  BallMgr_o *__this_00;
  UnityEngine_Sprite_array *pUVar2;
  LevelMgr_o *pLVar3;
  LevelInfo_o *pLVar4;
  UpgradeMgr_o *pUVar5;
  CharInfo_o *pCVar6;
  UnityEngine_Object_o *x;
  UnityEngine_UI_Image_o *pUVar7;
  CharBattleInst_o *pCVar8;
  SerializedObjectPool_T__o *__this_01;
  UnityEngine_UI_HorizontalLayoutGroup_o *__this_02;
  code *pcVar9;
  bool bVar10;
  int32_t iVar11;
  MEC_CoroutineHandle_o MVar12;
  SerializedObjectPool_HUDUpgradeItem__o *pSVar13;
  Il2CppObject *pIVar14;
  UnityEngine_UI_Image_array *pUVar15;
  UnityEngine_RectTransform_o *pUVar16;
  UnityEngine_Rect_o *pUVar17;
  UnityEngine_Vector2_o UVar18;
  UnityEngine_Material_o *pUVar19;
  UnityEngine_RectTransform_o *pUVar20;
  UnityEngine_Material_o *__this_03;
  undefined8 uVar21;
  System_Action_o *__this_04;
  DelegateUtl_NoArgsEvent_o *pDVar22;
  UnityEngine_GameObject_o *pUVar23;
  UnityEngine_UI_Image_o *pUVar24;
  CoolButton_o *pCVar25;
  UnityEngine_Sprite_o *pUVar26;
  DelegateUtl_NoArgsEvent_o *pDVar27;
  int i;
  uint uVar28;
  longlong lVar29;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  UnityEngine_Vector2_o value_03;
  UnityEngine_Vector2_o value_04;
  UnityEngine_Vector2_o value_05;
  UnityEngine_Vector2_o value_06;
  UnityEngine_Vector2_o value_07;
  UnityEngine_Vector2_o value_08;
  UnityEngine_Vector2_o value_09;
  UnityEngine_Vector2_o value_10;
  float fVar30;
  float fVar31;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Rect_o aUStack_48 [3];
  
  if (DAT_1834426d5 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&Method_InGameUI_OnAutofireChanged__);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13857);
    FUN_1802b54c0(&StringLiteral_13899);
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834426d5 = '\x01';
  }
  if (DAT_1834426d7 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426d7 = '\x01';
  }
  MVar12.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curHealthAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    InGameUI__SetDisplayedHealth(__this,(pBVar1->fields).CurHealth,(MethodInfo *)0x0);
    InGameUI__OnUpgradesChanged(__this,(MethodInfo *)0x0);
    if (DAT_1834426d3 == '\0') {
      FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
      FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__);
      DAT_1834426d3 = '\x01';
    }
    pSVar13 = (__this->fields).UpgradeItemPool;
    i = 0;
    if (pSVar13 != (SerializedObjectPool_HUDUpgradeItem__o *)0x0) {
      while (iVar11 = FastPool<object>__get_Count__ICF9
                                ((FastPool_T__o *)pSVar13,
                                 (MethodInfo_AEC120 *)
                                 Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__),
            i < iVar11) {
        pSVar13 = (__this->fields).UpgradeItemPool;
        if ((pSVar13 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) ||
           (pIVar14 = FastPool<object>__get_Item__ICF3
                                ((FastPool_T__o *)pSVar13,i,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__),
           pIVar14 == (Il2CppObject *)0x0)) goto LAB_180532485;
        if (DAT_1834426c8 == '\0') {
          FUN_1802b54c0(&BallMgr_TypeInfo);
          DAT_1834426c8 = '\x01';
        }
        if (*(char *)((longlong)&pIVar14[5].klass + 4) != '\0') {
          __this_00 = BallMgr_TypeInfo->static_fields->I;
          if (__this_00 == (BallMgr_o *)0x0) goto LAB_180532485;
          BallMgr__GetCurBallIdx(__this_00,(MethodInfo *)0x0);
        }
        pSVar13 = (__this->fields).UpgradeItemPool;
        i = i + 1;
        if (pSVar13 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) goto LAB_180532485;
      }
      if (DAT_1834426ec == '\0') {
        FUN_1802b54c0();
        DAT_1834426ec = '\x01';
      }
      pUVar15 = (__this->fields).ImgProgressBosses;
      uVar28 = 0;
      if (pUVar15 != (UnityEngine_UI_Image_array *)0x0) {
        lVar29 = 0x20;
        goto LAB_180531562;
      }
    }
  }
  goto LAB_180532485;
  while( true ) {
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar1 == (BattleSaveData_o *)0x0) break;
    pUVar15 = (__this->fields).ImgProgressBosses;
    if ((int)uVar28 < (pBVar1->fields).NumBossTurnsElapsed) {
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar15->max_length <= uVar28) goto LAB_18053247f;
      pUVar2 = (__this->fields).SprMiniboss;
      if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
      if (*(uint *)&pUVar2->max_length < 2) goto LAB_18053247f;
      pUVar24 = *(UnityEngine_UI_Image_o **)((longlong)pUVar15->m_Items + lVar29 + -0x20);
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      pUVar26 = pUVar2->m_Items[1];
    }
    else {
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar15->max_length <= uVar28) goto LAB_18053247f;
      pUVar2 = (__this->fields).SprMiniboss;
      if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
      if (*(int *)&pUVar2->max_length == 0) goto LAB_18053247f;
      pUVar24 = *(UnityEngine_UI_Image_o **)((longlong)pUVar15->m_Items + lVar29 + -0x20);
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      pUVar26 = pUVar2->m_Items[0];
    }
    UnityEngine_UI_Image__set_sprite(pUVar24,pUVar26,(MethodInfo *)0x0);
    pUVar15 = (__this->fields).ImgProgressBosses;
    uVar28 = uVar28 + 1;
    lVar29 = lVar29 + 8;
    if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
LAB_180531562:
    if (*(int *)&pUVar15->max_length <= (int)uVar28) {
      pUVar24 = (__this->fields).OverlayBossInactive;
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)pUVar24,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar3 == (LevelMgr_o *)0x0) ||
          (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
         (pUVar26 = (pLVar4->fields).SprHUDInactive, pUVar26 == (UnityEngine_Sprite_o *)0x0)) break;
      pUVar17 = UnityEngine_Sprite__get_rect(aUStack_48,pUVar26,(MethodInfo *)0x0);
      UVar18.fields.x = (pUVar17->fields).m_Width;
      UVar18.fields.y = (pUVar17->fields).m_Height;
      if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
      UnityEngine_RectTransform__set_sizeDelta(pUVar16,UVar18,(MethodInfo *)0x0);
      pUVar24 = (__this->fields).OverlayBossInactive;
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)pUVar24,(MethodInfo *)0x0);
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar3 == (LevelMgr_o *)0x0) ||
          (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
         (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
      value.fields.y = (pLVar4->fields).HUDPlacement.fields.y;
      value.fields.x = (pLVar4->fields).HUDPlacement.fields.x;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value,(MethodInfo *)0x0);
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar3 == (LevelMgr_o *)0x0) ||
          (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
         (pUVar24 = (__this->fields).OverlayBossInactive, pUVar24 == (UnityEngine_UI_Image_o *)0x0))
      break;
      UnityEngine_UI_Image__set_sprite(pUVar24,(pLVar4->fields).SprHUDInactive,(MethodInfo *)0x0);
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar3 == (LevelMgr_o *)0x0) ||
          (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
         (pUVar24 = (__this->fields).OverlayBossActive, pUVar24 == (UnityEngine_UI_Image_o *)0x0))
      break;
      UnityEngine_UI_Image__set_sprite(pUVar24,(pLVar4->fields).SprHUDActive,(MethodInfo *)0x0);
      pUVar24 = (__this->fields).OverlayBossActive;
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      aUStack_48[0].fields.m_XMin = 1.0;
      aUStack_48[0].fields.m_YMin = 1.0;
      aUStack_48[0].fields.m_Width = 1.0;
      aUStack_48[0].fields.m_Height = 0.0;
      (*(pUVar24->klass->vtable)._23_set_color.methodPtr)();
      pUVar24 = (__this->fields).OverlayBossInactive;
      if (((pUVar24 == (UnityEngine_UI_Image_o *)0x0) ||
          (pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                               ((UnityEngine_UI_Graphic_o *)pUVar24,(MethodInfo *)0x0),
          pUVar16 == (UnityEngine_RectTransform_o *)0x0)) ||
         (pUVar16 = (UnityEngine_RectTransform_o *)
                    UnityEngine_Transform__GetParent__ICF3
                              ((UnityEngine_Transform_o *)pUVar16,(MethodInfo *)0x0),
         pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
      pUVar20 = (UnityEngine_RectTransform_o *)0x0;
      if (pUVar16->klass == UnityEngine_RectTransform_TypeInfo) {
        pUVar20 = pUVar16;
      }
      if (pUVar20 == (UnityEngine_RectTransform_o *)0x0) break;
      UVar18 = UnityEngine_RectTransform__get_anchoredPosition(pUVar20,(MethodInfo *)0x0);
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar3 == (LevelMgr_o *)0x0) ||
         (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) break;
      fStackX_8 = UVar18.fields.x;
      fStackX_c = UVar18.fields.y;
      value_00.fields.x = fStackX_8 + (pLVar4->fields).HUDOverallOffset.fields.x;
      value_00.fields.y = fStackX_c + (pLVar4->fields).HUDOverallOffset.fields.y;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar20,value_00,(MethodInfo *)0x0);
      InGameUI__OnInputChanged(__this,(MethodInfo *)0x0);
      InGameUI__RefreshAmmoDisplay(__this,(MethodInfo *)0x0);
      fVar31 = 17.0;
      fVar30 = 17.0;
      pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar5 == (UpgradeMgr_o *)0x0) ||
         (pCVar6 = (pUVar5->fields).CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
      x = (UnityEngine_Object_o *)(pCVar6->fields).SprWidgetOverlay;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar10) {
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (((pUVar5 == (UpgradeMgr_o *)0x0) ||
            (pCVar6 = (pUVar5->fields).CurChar, pCVar6 == (CharInfo_o *)0x0)) ||
           (pUVar24 = (__this->fields).ImgWidgetOverlay, pUVar24 == (UnityEngine_UI_Image_o *)0x0))
        break;
        UnityEngine_UI_Image__set_sprite
                  (pUVar24,(pCVar6->fields).SprWidgetOverlay,(MethodInfo *)0x0);
        pUVar24 = (__this->fields).ImgWidgetOverlay;
        if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar24,(MethodInfo *)0x0);
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (((pUVar5 == (UpgradeMgr_o *)0x0) ||
            (pCVar6 = (pUVar5->fields).CurChar, pCVar6 == (CharInfo_o *)0x0)) ||
           (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
        value_03.fields.y = (pCVar6->fields).WidgetOverlaySize.fields.y;
        value_03.fields.x = (pCVar6->fields).WidgetOverlaySize.fields.x;
        UnityEngine_RectTransform__set_sizeDelta(pUVar16,value_03,(MethodInfo *)0x0);
        pUVar24 = (__this->fields).ImgWidgetOverlay;
        if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar24,(MethodInfo *)0x0);
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (((pUVar5 == (UpgradeMgr_o *)0x0) ||
            (pCVar6 = (pUVar5->fields).CurChar, pCVar6 == (CharInfo_o *)0x0)) ||
           (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
        value_04.fields.y = (pCVar6->fields).WidgetOverlayPos.fields.y;
        value_04.fields.x = (pCVar6->fields).WidgetOverlayPos.fields.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_04,(MethodInfo *)0x0);
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar5 == (UpgradeMgr_o *)0x0) ||
           (pCVar6 = (pUVar5->fields).CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
        pUVar16 = (__this->fields).WrapperXP;
        if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
        value_05.fields.y = (pCVar6->fields).WidgetXPPos.fields.y;
        value_05.fields.x = (pCVar6->fields).WidgetXPPos.fields.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_05,(MethodInfo *)0x0);
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar5 == (UpgradeMgr_o *)0x0) ||
           (pCVar6 = (pUVar5->fields).CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
        pUVar16 = (__this->fields).WrapperXP;
        if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
        value_06.fields.y = (pCVar6->fields).WidgetXPSize.fields.y;
        value_06.fields.x = (pCVar6->fields).WidgetXPSize.fields.x;
        UnityEngine_RectTransform__set_sizeDelta(pUVar16,value_06,(MethodInfo *)0x0);
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar5 == (UpgradeMgr_o *)0x0) ||
           (pCVar6 = (pUVar5->fields).CurChar, pCVar6 == (CharInfo_o *)0x0)) break;
        fVar31 = (pCVar6->fields).WidgetOffset.fields.y + 17.0;
        fVar30 = (pCVar6->fields).WidgetOffset.fields.x + 17.0;
      }
      else {
        pUVar24 = (__this->fields).ImgWidgetOverlay;
        if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
        UnityEngine_UI_Image__set_sprite
                  (pUVar24,(__this->fields).DefaultWidgetOverlay,(MethodInfo *)0x0);
        pUVar24 = (__this->fields).ImgWidgetOverlay;
        if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar24,(MethodInfo *)0x0);
        if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
        value_01.fields.y = (__this->fields).DefaultWidgetSize.fields.y;
        value_01.fields.x = (__this->fields).DefaultWidgetSize.fields.x;
        UnityEngine_RectTransform__set_sizeDelta(pUVar16,value_01,(MethodInfo *)0x0);
        pUVar24 = (__this->fields).ImgWidgetOverlay;
        if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
        pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar24,(MethodInfo *)0x0);
        if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
        value_02.fields.y = (__this->fields).DefaultWidgetPos.fields.y;
        value_02.fields.x = (__this->fields).DefaultWidgetPos.fields.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_02,(MethodInfo *)0x0);
        pUVar16 = (__this->fields).WrapperXP;
        if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
        UnityEngine_RectTransform__set_anchoredPosition
                  (pUVar16,(UnityEngine_Vector2_o)0x4230000040000000,(MethodInfo *)0x0);
        pUVar16 = (__this->fields).WrapperXP;
        if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
        UnityEngine_RectTransform__set_sizeDelta
                  (pUVar16,(UnityEngine_Vector2_o)0x42e2000041300000,(MethodInfo *)0x0);
      }
      pUVar16 = (__this->fields).WrapperWidget;
      if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
      value_07.fields.y = fVar31;
      value_07.fields.x = fVar30;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_07,(MethodInfo *)0x0);
      pUVar24 = (__this->fields).LvlProgressFill;
      if ((pUVar24 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar19 = (UnityEngine_Material_o *)
                    (*(pUVar24->klass->vtable)._32_get_material.methodPtr)
                              (pUVar24,(pUVar24->klass->vtable)._32_get_material.method),
         pUVar19 == (UnityEngine_Material_o *)0x0)) break;
      UnityEngine_Material__SetFloat(pUVar19,StringLiteral_14578,1.0,(MethodInfo *)0x0);
      pUVar24 = (__this->fields).LvlProgressFill;
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar24,false,(MethodInfo *)0x0)
      ;
      pUVar24 = (__this->fields).LvlProgressFill;
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar24,true,(MethodInfo *)0x0);
      pUVar24 = (__this->fields).LvlProgressFill;
      if ((pUVar24 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar19 = (UnityEngine_Material_o *)
                    (*(pUVar24->klass->vtable)._32_get_material.methodPtr)
                              (pUVar24,(pUVar24->klass->vtable)._32_get_material.method),
         pUVar19 == (UnityEngine_Material_o *)0x0)) break;
      aUStack_48[0].fields.m_XMin = 3.0;
      aUStack_48[0].fields.m_YMin = 2.4;
      aUStack_48[0].fields.m_Width = 0.5;
      aUStack_48[0].fields.m_Height = 1.0;
      UnityEngine_Material__SetColor
                (pUVar19,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_48,(MethodInfo *)0x0);
      pUVar24 = (__this->fields).LvlProgressFill;
      if ((pUVar24 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar19 = (UnityEngine_Material_o *)
                    (*(pUVar24->klass->vtable)._32_get_material.methodPtr)
                              (pUVar24,(pUVar24->klass->vtable)._32_get_material.method),
         pUVar19 == (UnityEngine_Material_o *)0x0)) break;
      aUStack_48[0].fields.m_XMin = 0.8;
      aUStack_48[0].fields.m_YMin = 0.57;
      aUStack_48[0].fields.m_Width = 0.27;
      aUStack_48[0].fields.m_Height = 1.0;
      UnityEngine_Material__SetColor
                (pUVar19,StringLiteral_13899,(UnityEngine_Color_o *)aUStack_48,(MethodInfo *)0x0);
      pUVar16 = (__this->fields).WrapperBossBurst;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar3 == (LevelMgr_o *)0x0) ||
          (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
         (pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
      value_08.fields.y = (pLVar4->fields).HUDBurstPlacement.fields.y;
      value_08.fields.x = (pLVar4->fields).HUDBurstPlacement.fields.x;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_08,(MethodInfo *)0x0);
      pUVar15 = (__this->fields).ImgBossBurst;
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(int *)&pUVar15->max_length == 0) {
LAB_18053247f:
        FUN_1802b5700();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      if (pUVar15->m_Items[0] == (UnityEngine_UI_Image_o *)0x0) break;
      pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[0],(MethodInfo *)0x0);
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar3 == (LevelMgr_o *)0x0) ||
         (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) break;
      fVar31 = (pLVar4->fields).HUDBurstExtraSpacing;
      pUVar15 = (__this->fields).ImgBossBurst;
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(int *)&pUVar15->max_length == 0) goto LAB_18053247f;
      if ((pUVar15->m_Items[0] == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar20 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[0],(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_RectTransform_o *)0x0)) break;
      UVar18 = UnityEngine_RectTransform__get_anchoredPosition(pUVar20,(MethodInfo *)0x0);
      value_09.fields.x = -36.0 - fVar31;
      fStackX_c = UVar18.fields.y;
      if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
      value_09.fields.y = fStackX_c;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_09,(MethodInfo *)0x0);
      pUVar15 = (__this->fields).ImgBossBurst;
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar15->max_length < 2) goto LAB_18053247f;
      if (pUVar15->m_Items[1] == (UnityEngine_UI_Image_o *)0x0) break;
      pUVar16 = UnityEngine_UI_Graphic__get_rectTransform
                          ((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[1],(MethodInfo *)0x0);
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar3 == (LevelMgr_o *)0x0) ||
         (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) break;
      fVar31 = (pLVar4->fields).HUDBurstExtraSpacing;
      pUVar15 = (__this->fields).ImgBossBurst;
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar15->max_length < 2) goto LAB_18053247f;
      if ((pUVar15->m_Items[1] == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar20 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)pUVar15->m_Items[1],(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_RectTransform_o *)0x0)) break;
      UVar18 = UnityEngine_RectTransform__get_anchoredPosition(pUVar20,(MethodInfo *)0x0);
      fStackX_c = UVar18.fields.y;
      if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) break;
      value_10.fields.y = fStackX_c;
      value_10.fields.x = fVar31 + 36.0;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar16,value_10,(MethodInfo *)0x0);
      pUVar15 = (__this->fields).ImgBossBurst;
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(int *)&pUVar15->max_length == 0) goto LAB_18053247f;
      pUVar24 = pUVar15->m_Items[0];
      if (pUVar24 == (UnityEngine_UI_Image_o *)0x0) break;
      pUVar19 = (UnityEngine_Material_o *)
                (*(pUVar24->klass->vtable)._32_get_material.methodPtr)
                          (pUVar24,(pUVar24->klass->vtable)._32_get_material.method);
      __this_03 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
      UnityEngine_Material___ctor(__this_03,pUVar19,(MethodInfo *)0x0);
      (*(pUVar24->klass->vtable)._33_set_material.methodPtr)
                (pUVar24,__this_03,(pUVar24->klass->vtable)._33_set_material.method);
      pUVar15 = (__this->fields).ImgBossBurst;
      if (pUVar15 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar15->max_length < 2) goto LAB_18053247f;
      pUVar24 = pUVar15->m_Items[1];
      pUVar7 = ((__this->fields).ImgBossBurst)->m_Items[0];
      if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) ||
         (uVar21 = (*(pUVar7->klass->vtable)._32_get_material.methodPtr)
                             (pUVar7,(pUVar7->klass->vtable)._32_get_material.method),
         pUVar24 == (UnityEngine_UI_Image_o *)0x0)) break;
      (*(pUVar24->klass->vtable)._33_set_material.methodPtr)(pUVar24,uVar21);
      pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar8 == (CharBattleInst_o *)0x0) break;
      bVar10 = CharBattleInst__HasProp(pCVar8,9,(MethodInfo *)0x0);
      if (bVar10) {
LAB_180532255:
        pCVar25 = (__this->fields).BtnTouchAutofire;
        if ((pCVar25 == (CoolButton_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar25,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
        pCVar25 = (__this->fields).BtnTouchShoot;
LAB_180532289:
        if ((pCVar25 == (CoolButton_o *)0x0) ||
           (pUVar23 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pCVar25,(MethodInfo *)0x0),
           pUVar23 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar23,false,(MethodInfo *)0x0);
      }
      else {
        pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar8 == (CharBattleInst_o *)0x0) break;
        bVar10 = CharBattleInst__HasProp(pCVar8,0,(MethodInfo *)0x0);
        if (bVar10) goto LAB_180532255;
        pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar8 == (CharBattleInst_o *)0x0) break;
        iVar11 = CharBattleInst__GetTimeMode(pCVar8,(MethodInfo *)0x0);
        if (iVar11 == 1) {
          pCVar25 = (__this->fields).BtnTouchAutofire;
          goto LAB_180532289;
        }
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        pDVar22 = PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged;
        __this_04 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (__this_04,(Il2CppObject *)__this,(intptr_t)Method_InGameUI_OnAutofireChanged__,
                   (MethodInfo *)0x0);
        pDVar22 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Combine
                            ((System_Delegate_o *)pDVar22,(System_Delegate_o *)__this_04,
                             (MethodInfo *)0x0);
        if (pDVar22 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged =
               (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar27 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar27 = pDVar22;
          }
          if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar22,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged = pDVar27;
          pDVar27 = (DelegateUtl_NoArgsEvent_o *)0x0;
          if (pDVar22->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar27 = pDVar22;
          }
          if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar22,DelegateUtl_NoArgsEvent_TypeInfo);
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
        }
        thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnAutofireChanged);
        if (DAT_1834426cf == '\0') {
          FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
          FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_DisableAll__);
          DAT_1834426cf = '\x01';
        }
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
          __this_01 = (SerializedObjectPool_T__o *)(__this->fields).AmmoPool;
          if (__this_01 == (SerializedObjectPool_T__o *)0x0) break;
          SerializedObjectPool<object>__DisableAll
                    (__this_01,
                     (MethodInfo_BEAB70 *)Method_SerializedObjectPool<AmmoItem>_DisableAll__);
        }
      }
      pCVar8 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar8 == (CharBattleInst_o *)0x0) break;
      bVar10 = CharBattleInst__HasProp(pCVar8,0x16,(MethodInfo *)0x0);
      if (bVar10) {
        __this_02 = (__this->fields).GrpPassives;
        if ((__this_02 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) ||
           (pUVar16 = (UnityEngine_RectTransform_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)__this_02,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<RectTransform>__),
           pUVar16 == (UnityEngine_RectTransform_o *)0x0)) break;
        UnityEngine_RectTransform__set_sizeDelta
                  (pUVar16,(UnityEngine_Vector2_o)0x42b4000000000000,(MethodInfo *)0x0);
      }
      pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar5 != (UpgradeMgr_o *)0x0) {
        UpgradeMgr__CalculateTgtXP(pUVar5,(MethodInfo *)0x0);
        if (DAT_1834426da == '\0') {
          FUN_1802b54c0(&BattleSaveData_TypeInfo);
          FUN_1802b54c0(&GameMgr_TypeInfo);
          FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
          FUN_1802b54c0(&Player_TypeInfo);
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_1834426da = '\x01';
        }
        MVar12.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curXPAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
        pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar1 != (BattleSaveData_o *)0x0) {
          InGameUI__SetDisplayedXP(__this,(pBVar1->fields).CurXP,(MethodInfo *)0x0);
          if (isLoading) {
            InGameUI__OnSecondPassed(__this,(MethodInfo *)0x0);
          }
          else {
            if (DAT_1834426d4 == '\0') {
              FUN_1802b54c0(&InGameUI_<_RunLevelIntro>d__108_TypeInfo);
              DAT_1834426d4 = '\x01';
            }
            pIVar14 = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelIntro>d__108_TypeInfo);
            Mathk__Log__ICF1633(pIVar14,(MethodInfo *)0x0);
            *(undefined4 *)&pIVar14[1].klass = 0;
            pIVar14[1].monitor = __this;
            thunk_FUN_180331db0(&pIVar14[1].monitor);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar12 = MEC_Timing__RunCoroutine
                               ((System_Collections_Generic_IEnumerator_float__o *)pIVar14,
                                (MethodInfo *)0x0);
            (__this->fields)._layerNameAnim.fields._id = (int32_t)MVar12.fields._id;
          }
          return;
        }
      }
      break;
    }
  }
LAB_180532485:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== InGameUI :: private void OnSecondPassed() { } | RVA 0x5332D0 | VA 0x1805332D0 | Ghidra 函数: InGameUI$$OnSecondPassed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnSecondPassed(InGameUI_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BattleSaveData_o *pBVar4;
  LevelMgr_o *pLVar5;
  GridMgr_o *pGVar6;
  System_Collections_Generic_List_LevelWave__o *__this_00;
  LevelInfo_o *pLVar7;
  System_Int32_array *pSVar8;
  System_Int32_array *pSVar9;
  UnityEngine_UI_Image_o *pUVar10;
  code *pcVar11;
  int64_t iVar12;
  UnityEngine_Material_o *__this_01;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (DAT_1834426d6 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_get_Item__);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834426d6 = '\x01';
  }
  pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
  if ((pBVar4->fields).NumBossTurnsElapsed < 2) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar6 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18053393c;
    __this_00 = (pGVar6->fields)._curWaves;
    iVar13 = 0;
    iVar1 = (pGVar6->fields)._numWavesSpawning;
    iVar14 = 0;
    if (0 < iVar1) {
      if (__this_00 == (System_Collections_Generic_List_LevelWave__o *)0x0) goto LAB_18053393c;
      do {
        if ((__this_00->fields)._size <= iVar13) break;
        iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_00,iVar13,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LevelWave>_get_Item__);
        if (iVar12 == 0) goto LAB_18053393c;
        iVar14 = iVar14 + *(int *)(iVar12 + 0x14);
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar1);
    }
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
    iVar1 = (pBVar4->fields).CurTurn;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar5 = LevelMgr_TypeInfo->static_fields->I;
    if (((pLVar5 == (LevelMgr_o *)0x0) ||
        (pLVar7 = (pLVar5->fields).CurLevelInfo, pLVar7 == (LevelInfo_o *)0x0)) ||
       (pSVar8 = (pLVar7->fields).BossTurns, pSVar8 == (System_Int32_array *)0x0))
    goto LAB_18053393c;
    if (*(int *)&pSVar8->max_length == 0) goto LAB_180533942;
    if (pSVar8->m_Items[0] < iVar1) {
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
      iVar1 = (pBVar4->fields).CurTurn;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar5 == (LevelMgr_o *)0x0) ||
          (pLVar7 = (pLVar5->fields).CurLevelInfo, pLVar7 == (LevelInfo_o *)0x0)) ||
         (pSVar8 = (pLVar7->fields).BossTurns, pSVar8 == (System_Int32_array *)0x0))
      goto LAB_18053393c;
      if (*(int *)&pSVar8->max_length == 0) {
LAB_180533942:
        FUN_1802b5700();
        pcVar11 = (code *)swi(3);
        (*pcVar11)();
        return;
      }
      pSVar9 = (((LevelMgr_TypeInfo->static_fields->I->fields).CurLevelInfo)->fields).BossTurns;
      if (*(uint *)&pSVar9->max_length < 2) goto LAB_180533942;
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      fVar17 = (float)((iVar1 - pSVar8->m_Items[0]) - iVar14) /
               (float)(pSVar9->m_Items[1] -
                      ((((pLVar5->fields).CurLevelInfo)->fields).BossTurns)->m_Items[0]);
      if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
      iVar1 = (pBVar4->fields).CurTurn;
      iVar13 = ((((LevelMgr_TypeInfo->static_fields->I->fields).CurLevelInfo)->fields).BossTurns)->
               m_Items[0];
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
      iVar2 = ((((pLVar5->fields).CurLevelInfo)->fields).BossTurns)->m_Items[1];
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
      iVar3 = ((((pLVar5->fields).CurLevelInfo)->fields).BossTurns)->m_Items[0];
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      fVar18 = (pBVar4->fields).ElapsedTime;
      fVar15 = (pBVar4->fields).LastTurnTime;
      fVar16 = LevelMgr__GetTurnLen(LevelMgr_TypeInfo->static_fields->I,(MethodInfo *)0x0);
      fVar18 = (fVar18 - fVar15) / (fVar16 * (float)iVar14);
      if (fVar18 < 0.0) {
        fVar18 = 0.0;
      }
      else if (1.0 < fVar18) {
        fVar18 = 1.0;
      }
      fVar17 = (((float)(iVar1 - iVar13) / (float)(iVar2 - iVar3) - fVar17) * fVar18 + fVar17) *
               0.33 + 0.33;
    }
    else {
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
      iVar1 = (pBVar4->fields).CurTurn;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar5 == (LevelMgr_o *)0x0) ||
          (pLVar7 = (pLVar5->fields).CurLevelInfo, pLVar7 == (LevelInfo_o *)0x0)) ||
         (pSVar8 = (pLVar7->fields).BossTurns, pSVar8 == (System_Int32_array *)0x0))
      goto LAB_18053393c;
      if (*(int *)&pSVar8->max_length == 0) goto LAB_180533942;
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
      iVar13 = (pBVar4->fields).CurTurn;
      iVar2 = ((((LevelMgr_TypeInfo->static_fields->I->fields).CurLevelInfo)->fields).BossTurns)->
              m_Items[0];
      pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar4 == (BattleSaveData_o *)0x0) ||
         (pLVar5 = LevelMgr_TypeInfo->static_fields->I, pLVar5 == (LevelMgr_o *)0x0))
      goto LAB_18053393c;
      fVar17 = (pBVar4->fields).ElapsedTime;
      fVar18 = (pBVar4->fields).LastTurnTime;
      fVar16 = (float)(iVar1 - iVar14) / (float)pSVar8->m_Items[0];
      fVar15 = LevelMgr__GetTurnLen(pLVar5,(MethodInfo *)0x0);
      fVar17 = (fVar17 - fVar18) / (fVar15 * (float)iVar14);
      if (fVar17 < 0.0) {
        fVar17 = 0.0;
      }
      else if (1.0 < fVar17) {
        fVar17 = 1.0;
      }
      fVar17 = (((float)iVar13 / (float)iVar2 - fVar16) * fVar17 + fVar16) * 0.33;
    }
  }
  else if ((uint)(pBVar4->fields).NumBossTurnsElapsed < 3) {
    fVar17 = (pBVar4->fields).ElapsedTime;
    fVar18 = (pBVar4->fields).LastBossTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar5 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_18053393c;
    fVar15 = LevelMgr__GetEndGameTime(pLVar5,(MethodInfo *)0x0);
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_18053393c;
    fVar17 = ((fVar17 - fVar18) /
             ((fVar15 - (pBVar4->fields).LastBossTime) - (pBVar4->fields).SkippedTime)) * 0.34 +
             0.66;
  }
  else {
    fVar17 = 1.0;
  }
  pUVar10 = (__this->fields).LvlProgressFill;
  if ((pUVar10 != (UnityEngine_UI_Image_o *)0x0) &&
     (__this_01 = (UnityEngine_Material_o *)
                  (*(pUVar10->klass->vtable)._32_get_material.methodPtr)
                            (pUVar10,(pUVar10->klass->vtable)._32_get_material.method),
     __this_01 != (UnityEngine_Material_o *)0x0)) {
    UnityEngine_Material__SetFloat(__this_01,StringLiteral_14578,1.0 - fVar17,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).LvlProgressFill;
    if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar10,false,(MethodInfo *)0x0)
      ;
      pUVar10 = (__this->fields).LvlProgressFill;
      if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar10,true,(MethodInfo *)0x0);
        pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar4 != (BattleSaveData_o *)0x0) {
          if ((pBVar4->fields).IsEndless != false) {
            I2_Loc_LocUtl__SetParameterValue
                      ((__this->fields).ParamsBossName,StringLiteral_2347,
                       (pBVar4->fields).CurTurn - (pBVar4->fields).EndlessStartTurn,
                       (MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
LAB_18053393c:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== InGameUI :: public void RefreshHealthBar(bool animate = False) { } | RVA 0x534890 | VA 0x180534890 | Ghidra 函数: InGameUI$$RefreshHealthBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RefreshHealthBar(InGameUI_o *__this,bool animate,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  Il2CppObject *msg;
  
  if (DAT_1834426d7 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426d7 = '\x01';
  }
  MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curHealthAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
  if (!animate) {
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar1 != (BattleSaveData_o *)0x0) {
      InGameUI__SetDisplayedHealth(__this,(pBVar1->fields).CurHealth,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (DAT_1834426d9 == '\0') {
    FUN_1802b54c0(&InGameUI_<_AnimateHPChange>d__115_TypeInfo);
    DAT_1834426d9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHPChange>d__115_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar3 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curHealthAnim.fields._id = (int32_t)MVar3.fields._id;
  return;
}

/* ==================== InGameUI :: public void SetDisplayedHealth(float h) { } | RVA 0x5352D0 | VA 0x1805352D0 | Ghidra 函数: InGameUI$$SetDisplayedHealth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__SetDisplayedHealth(InGameUI_o *__this,float h,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  UnityEngine_Material_o *pUVar4;
  System_String_o *pSVar5;
  UnityEngine_UI_Image_o *pUVar6;
  bool value;
  double dVar7;
  int aiStackX_10 [6];
  
  if (DAT_1834426d8 == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834426d8 = '\x01';
  }
  (__this->fields)._curDisplayedHealth = h;
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_180535611;
  pUVar6 = (__this->fields).HealthFill;
  if ((float)(pUVar1->fields).MaxHealth < h) {
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
    pUVar4 = (UnityEngine_Material_o *)
             (*(pUVar6->klass->vtable)._32_get_material.methodPtr)
                       (pUVar6,(pUVar6->klass->vtable)._32_get_material.method);
    pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar1 == (UpgradeMgr_o *)0x0) || (pUVar4 == (UnityEngine_Material_o *)0x0))
    goto LAB_180535611;
    UnityEngine_Material__SetFloat
              (pUVar4,StringLiteral_14578,1.0 - (float)(pUVar1->fields).MaxHealth / h,
               (MethodInfo *)0x0);
    pUVar6 = (__this->fields).HealthFill;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).HealthFill;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).OverhealthFill;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
    value = true;
  }
  else {
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).HealthFill;
    if (h <= 0.0) {
      if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
      pUVar4 = (UnityEngine_Material_o *)
               (*(pUVar6->klass->vtable)._32_get_material.methodPtr)
                         (pUVar6,(pUVar6->klass->vtable)._32_get_material.method);
      if (pUVar4 == (UnityEngine_Material_o *)0x0) goto LAB_180535611;
      UnityEngine_Material__SetFloat(pUVar4,StringLiteral_14578,1.0,(MethodInfo *)0x0);
    }
    else {
      if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
      pUVar4 = (UnityEngine_Material_o *)
               (*(pUVar6->klass->vtable)._32_get_material.methodPtr)
                         (pUVar6,(pUVar6->klass->vtable)._32_get_material.method);
      pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar1 == (UpgradeMgr_o *)0x0) || (pUVar4 == (UnityEngine_Material_o *)0x0))
      goto LAB_180535611;
      UnityEngine_Material__SetFloat
                (pUVar4,StringLiteral_14578,1.0 - h / (float)(pUVar1->fields).MaxHealth,
                 (MethodInfo *)0x0);
      pUVar6 = (__this->fields).HealthFill;
      if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true,(MethodInfo *)0x0);
    }
    pUVar6 = (__this->fields).OverhealthFill;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180535611;
    value = false;
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,value,(MethodInfo *)0x0);
  pUVar6 = (__this->fields).HealthFill;
  if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,false,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).HealthFill;
    if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar6,true,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).TxtCurHealth;
      if (DAT_183441d8d == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441d8d = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar7 = (double)FUN_18034a5b0((double)h);
      aiStackX_10[0] = (int)dVar7;
      pSVar5 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
      if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
        (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                  (pTVar2,pSVar5,(pTVar2->klass->vtable)._66_set_text.method);
        pTVar2 = (__this->fields).TxtTotalHealth;
        pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar1 != (UpgradeMgr_o *)0x0) {
          pSVar5 = System_Int32__ToString((int)pUVar1 + 0xd8,(MethodInfo *)0x0);
          if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
            (*(pTVar2->klass->vtable)._66_set_text.methodPtr)
                      (pTVar2,pSVar5,(pTVar2->klass->vtable)._66_set_text.method);
            return;
          }
        }
      }
    }
  }
LAB_180535611:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _AnimateHPChange() { } | RVA 0x535F50 | VA 0x180535F50 | Ghidra 函数: InGameUI$$_AnimateHPChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___AnimateHPChange(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426d9 == '\0') {
    FUN_1802b54c0(&InGameUI_<_AnimateHPChange>d__115_TypeInfo);
    DAT_1834426d9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHPChange>d__115_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void RefreshXP(bool animate) { } | RVA 0x534A60 | VA 0x180534A60 | Ghidra 函数: InGameUI$$RefreshXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RefreshXP(InGameUI_o *__this,bool animate,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  Player_o *pPVar2;
  GameMgr_o *pGVar3;
  code *pcVar4;
  MEC_CoroutineHandle_o MVar5;
  Il2CppObject *msg;
  
  if (DAT_1834426da == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426da = '\x01';
  }
  if (animate) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar2 = Player_TypeInfo->static_fields->I;
    if (pPVar2 == (Player_o *)0x0) goto LAB_180534c3b;
    if ((pPVar2->fields).IsRunningLevelUp == false) {
      pGVar3 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar3 == (GameMgr_o *)0x0) goto LAB_180534c3b;
      if ((pGVar3->fields).CurState != 2) goto LAB_180534bb0;
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if ((PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) ||
       ((__this->fields)._isRunningXP == false)) {
LAB_180534bb0:
      MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curXPAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
      if (DAT_1834426dd == '\0') {
        FUN_1802b54c0(&InGameUI_<_AnimateXPChange>d__121_TypeInfo);
        DAT_1834426dd = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateXPChange>d__121_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      MVar5 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._curXPAnim.fields._id = (int32_t)MVar5.fields._id;
      return;
    }
  }
  else {
    MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curXPAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar1 == (BattleSaveData_o *)0x0) {
LAB_180534c3b:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    InGameUI__SetDisplayedXP(__this,(pBVar1->fields).CurXP,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== InGameUI :: public void SetDisplayedXP(float xp) { } | RVA 0x535620 | VA 0x180535620 | Ghidra 函数: InGameUI$$SetDisplayedXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__SetDisplayedXP(InGameUI_o *__this,float xp,MethodInfo *method)

{
  int iVar1;
  UpgradeMgr_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_1834426db == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834426db = '\x01';
  }
  (__this->fields)._displayedXP = xp;
  pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar2 != (UpgradeMgr_o *)0x0) {
    iVar1 = (pUVar2->fields).TgtXP;
    pUVar3 = (__this->fields).XPFill;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      __this_00 = (UnityEngine_Material_o *)
                  (*(pUVar3->klass->vtable)._32_get_material.methodPtr)
                            (pUVar3,(pUVar3->klass->vtable)._32_get_material.method);
      if (__this_00 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat
                  (__this_00,StringLiteral_14578,1.0 - xp / (float)iVar1,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).XPFill;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)pUVar3,false,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).XPFill;
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar3,true,(MethodInfo *)0x0);
            return;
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

/* ==================== InGameUI :: private void CheckDisplayedXPLevelUp() { } | RVA 0x530520 | VA 0x180530520 | Ghidra 函数: InGameUI$$CheckDisplayedXPLevelUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__CheckDisplayedXPLevelUp(InGameUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  UpgradeMgr_o *pUVar4;
  BattleSaveData_o *pBVar5;
  Player_o *pPVar6;
  UnityEngine_UI_Image_o *pUVar7;
  BuildingMgr_o *pBVar8;
  FXMgr_o *__this_00;
  GameTutMgr_o *pGVar9;
  GameMgr_o *__this_01;
  UnityEngine_RectTransform_o *pUVar10;
  code *pcVar11;
  bool bVar12;
  int32_t st;
  System_Random_o *__this_02;
  CharInfo_o *pCVar13;
  UnityEngine_Material_o *__this_03;
  UnityEngine_Transform_o *xfm;
  UnityEngine_GameObject_o *pUVar14;
  CharBattleInst_o *pCVar15;
  float fVar16;
  
  if (DAT_1834426dc == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTutMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14578);
    DAT_1834426dc = '\x01';
  }
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 != (UpgradeMgr_o *)0x0) {
    if ((__this->fields)._displayedXP < (float)(pUVar4->fields).TgtXP) {
      return;
    }
    pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar5 != (BattleSaveData_o *)0x0) {
      (pBVar5->fields).CurXP =
           (pBVar5->fields).CurXP - (float)(UpgradeMgr_TypeInfo->static_fields->I->fields).TgtXP;
      pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar4 != (UpgradeMgr_o *)0x0) {
        (__this->fields)._displayedXP =
             (__this->fields)._displayedXP - (float)(pUVar4->fields).TgtXP;
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar5 != (BattleSaveData_o *)0x0) {
          piVar1 = &(pBVar5->fields).UpgradeLvl;
          *piVar1 = *piVar1 + 1;
          pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar5 != (BattleSaveData_o *)0x0) {
            iVar2 = (pBVar5->fields).Seed;
            iVar3 = (BattleSaveData_TypeInfo->static_fields->I->fields).UpgradeLvl;
            __this_02 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
            System_Random___ctor(__this_02,iVar3 + iVar2,(MethodInfo *)0x0);
            pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
            if (((pBVar5 != (BattleSaveData_o *)0x0) &&
                (pCVar15 = (pBVar5->fields).CurChar, pCVar15 != (CharBattleInst_o *)0x0)) &&
               (pCVar13 = CharBattleInst__GetInfo(pCVar15,(MethodInfo *)0x0),
               pCVar13 != (CharInfo_o *)0x0)) {
              st = CharInfo__PickLvlUpStat(pCVar13,__this_02,(MethodInfo *)0x0);
              pCVar15 = CharBattleInst_TypeInfo->static_fields->I;
              if (pCVar15 != (CharBattleInst_o *)0x0) {
                while( true ) {
                  bVar12 = CharBattleInst__HasStat(pCVar15,st,(MethodInfo *)0x0);
                  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
                  if (bVar12) break;
                  if (((pBVar5 == (BattleSaveData_o *)0x0) ||
                      (pCVar15 = (pBVar5->fields).CurChar, pCVar15 == (CharBattleInst_o *)0x0)) ||
                     (pCVar13 = CharBattleInst__GetInfo(pCVar15,(MethodInfo *)0x0),
                     pCVar13 == (CharInfo_o *)0x0)) goto LAB_180530c18;
                  st = CharInfo__PickLvlUpStat(pCVar13,__this_02,(MethodInfo *)0x0);
                  pCVar15 = CharBattleInst_TypeInfo->static_fields->I;
                  if (pCVar15 == (CharBattleInst_o *)0x0) goto LAB_180530c18;
                }
                if ((pBVar5 != (BattleSaveData_o *)0x0) &&
                   (pCVar15 = (pBVar5->fields).CurChar, pCVar15 != (CharBattleInst_o *)0x0)) {
                  CharBattleInst__AddStat(pCVar15,st,1,(MethodInfo *)0x0);
                  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar5 != (BattleSaveData_o *)0x0) {
                    piVar1 = &(pBVar5->fields).NumLevelUpsAvail;
                    *piVar1 = *piVar1 + 1;
                    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                    }
                    if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false) {
                      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(Player_TypeInfo);
                      }
                      pPVar6 = Player_TypeInfo->static_fields->I;
                      if (pPVar6 == (Player_o *)0x0) goto LAB_180530c18;
                      Player__RunLevelUpFX(pPVar6,st,false,(MethodInfo *)0x0);
                      pUVar7 = (__this->fields).XPFill;
                      if ((pUVar7 == (UnityEngine_UI_Image_o *)0x0) ||
                         (__this_03 = (UnityEngine_Material_o *)
                                      (*(pUVar7->klass->vtable)._32_get_material.methodPtr)
                                                (pUVar7,(pUVar7->klass->vtable)._32_get_material.
                                                        method),
                         __this_03 == (UnityEngine_Material_o *)0x0)) goto LAB_180530c18;
                      UnityEngine_Material__SetFloat
                                (__this_03,StringLiteral_14578,0.0,(MethodInfo *)0x0);
                      pUVar7 = (__this->fields).XPFill;
                      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180530c18;
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar7,false,(MethodInfo *)0x0);
                      pUVar7 = (__this->fields).XPFill;
                      if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180530c18;
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar7,true,(MethodInfo *)0x0);
                    }
                    else {
                      bVar12 = false;
                      pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
                      if (pBVar8 == (BuildingMgr_o *)0x0) goto LAB_180530c18;
                      if (0.0 < (pBVar8->fields).SecondUpgradeChance) {
                        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        fVar16 = Mathk__RandomValue(__this_02,(MethodInfo *)0x0);
                        pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
                        if (pBVar8 == (BuildingMgr_o *)0x0) goto LAB_180530c18;
                        if (fVar16 < (pBVar8->fields).SecondUpgradeChance) {
                          pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
                          if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180530c18;
                          piVar1 = &(pBVar5->fields).NumLevelUpsAvail;
                          *piVar1 = *piVar1 + 1;
                          bVar12 = true;
                        }
                      }
                      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(Player_TypeInfo);
                      }
                      pPVar6 = Player_TypeInfo->static_fields->I;
                      if (pPVar6 == (Player_o *)0x0) goto LAB_180530c18;
                      Player__RunLevelUpFX(pPVar6,st,bVar12,(MethodInfo *)0x0);
                      __this_00 = FXMgr_TypeInfo->static_fields->I;
                      pPVar6 = Player_TypeInfo->static_fields->I;
                      if ((pPVar6 == (Player_o *)0x0) ||
                         (xfm = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
                         __this_00 == (FXMgr_o *)0x0)) goto LAB_180530c18;
                      FXMgr__AttachPartSys(__this_00,0xc,xfm,(MethodInfo *)0x0);
                      pGVar9 = GameTutMgr_TypeInfo->static_fields->I;
                      if (pGVar9 == (GameTutMgr_o *)0x0) goto LAB_180530c18;
                      bVar12 = GameTutMgr__IsSeen(pGVar9,8,(MethodInfo *)0x0);
                      if (bVar12) {
                        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(Player_TypeInfo);
                        }
                        pPVar6 = Player_TypeInfo->static_fields->I;
                        if (pPVar6 == (Player_o *)0x0) goto LAB_180530c18;
                        bVar12 = Player__IsAIActive(pPVar6,(MethodInfo *)0x0);
                        if (bVar12) {
                          __this_01 = GameMgr_TypeInfo->static_fields->I;
                          if (__this_01 == (GameMgr_o *)0x0) goto LAB_180530c18;
                          GameMgr__SetState(__this_01,2,false,(MethodInfo *)0x0);
                        }
                      }
                      else {
                        pGVar9 = GameTutMgr_TypeInfo->static_fields->I;
                        if (pGVar9 == (GameTutMgr_o *)0x0) goto LAB_180530c18;
                        GameTutMgr__Show(pGVar9,8,false,(MethodInfo *)0x0);
                      }
                      if (DAT_1834426e6 == '\0') {
                        FUN_1802b54c0(&BattleSaveData_TypeInfo);
                        FUN_1802b54c0(&StringLiteral_2347);
                        DAT_1834426e6 = '\x01';
                      }
                      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
                      if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180530c18;
                      if ((pBVar5->fields).NumLevelUpsAvail < 1) {
                        pUVar10 = (__this->fields).WrapperLevelUpInd;
                        if ((pUVar10 == (UnityEngine_RectTransform_o *)0x0) ||
                           (pUVar14 = UnityEngine_Component__get_gameObject
                                                ((UnityEngine_Component_o *)pUVar10,
                                                 (MethodInfo *)0x0),
                           pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180530c18;
                        bVar12 = UnityEngine_GameObject__get_activeInHierarchy
                                           (pUVar14,(MethodInfo *)0x0);
                        if (bVar12) {
                          pUVar10 = (__this->fields).WrapperLevelUpInd;
                          if ((pUVar10 == (UnityEngine_RectTransform_o *)0x0) ||
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar10,
                                                   (MethodInfo *)0x0),
                             pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180530c18;
                          bVar12 = false;
LAB_180530bdb:
                          UnityEngine_GameObject__SetActive(pUVar14,bVar12,(MethodInfo *)0x0);
                        }
                      }
                      else {
                        if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180530c18;
                        I2_Loc_LocUtl__SetParameterValue
                                  ((__this->fields).ParamsLevelUpInd,StringLiteral_2347,
                                   (pBVar5->fields).NumLevelUpsAvail,(MethodInfo *)0x0);
                        pUVar10 = (__this->fields).WrapperLevelUpInd;
                        if ((pUVar10 == (UnityEngine_RectTransform_o *)0x0) ||
                           (pUVar14 = UnityEngine_Component__get_gameObject
                                                ((UnityEngine_Component_o *)pUVar10,
                                                 (MethodInfo *)0x0),
                           pUVar14 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180530c18;
                        bVar12 = UnityEngine_GameObject__get_activeInHierarchy
                                           (pUVar14,(MethodInfo *)0x0);
                        if (!bVar12) {
                          pUVar10 = (__this->fields).WrapperLevelUpInd;
                          if ((pUVar10 != (UnityEngine_RectTransform_o *)0x0) &&
                             (pUVar14 = UnityEngine_Component__get_gameObject
                                                  ((UnityEngine_Component_o *)pUVar10,
                                                   (MethodInfo *)0x0),
                             pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                            bVar12 = true;
                            goto LAB_180530bdb;
                          }
                          goto LAB_180530c18;
                        }
                      }
                    }
                    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
                    if (pUVar4 != (UpgradeMgr_o *)0x0) {
                      UpgradeMgr__CalculateTgtXP(pUVar4,(MethodInfo *)0x0);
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
LAB_180530c18:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _AnimateXPChange() { } | RVA 0x536040 | VA 0x180536040 | Ghidra 函数: InGameUI$$_AnimateXPChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___AnimateXPChange(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426dd == '\0') {
    FUN_1802b54c0(&InGameUI_<_AnimateXPChange>d__121_TypeInfo);
    DAT_1834426dd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateXPChange>d__121_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void RefreshResources() { } | RVA 0x5349C0 | VA 0x1805349C0 | Ghidra 函数: InGameUI$$RefreshResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RefreshResources(InGameUI_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  BattleSaveData_o *pBVar2;
  Cost_o *__this_00;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar3;
  System_String_o *pSVar4;
  
  if (DAT_1834426de == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3532);
    DAT_1834426de = '\x01';
  }
  pTVar1 = (__this->fields).TxtGold;
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar2 != (BattleSaveData_o *)0x0) &&
     (__this_00 = (pBVar2->fields).NumResources, __this_00 != (Cost_o *)0x0)) {
    pSVar4 = Cost__ToString(__this_00,StringLiteral_3532,(MethodInfo *)0x0);
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180534a4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)
                (pTVar1,pSVar4,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InGameUI :: private void OnUpgradesChanged() { } | RVA 0x533A30 | VA 0x180533A30 | Ghidra 函数: InGameUI$$OnUpgradesChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnUpgradesChanged(InGameUI_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *pSVar1;
  BuildingMgr_o *pBVar2;
  BattleSaveData_o *pBVar3;
  System_Collections_Generic_List_HeroInst__o *pSVar4;
  CharBattleInst_o *__this_00;
  System_Collections_Generic_List_PassiveInst__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  UnityEngine_Transform_o *pUVar9;
  HUDUpgradeItem_o *pHVar10;
  HeroInst_o *h;
  PassiveInst_o *p;
  UnityEngine_UI_HorizontalLayoutGroup_o *pUVar11;
  int iVar12;
  int index;
  
  if (DAT_1834426df == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_Get__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834426df = '\x01';
  }
  pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).UpgradeItemPool;
  if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableAll
              (pSVar1,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<HUDUpgradeItem>_DisableAll__)
    ;
    index = 0;
    iVar12 = 0;
    while( true ) {
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar8 = StatUtl__GetMaxHeroes((MethodInfo *)0x0);
      if (iVar8 <= iVar12) goto LAB_180533c20;
      pUVar11 = (__this->fields).GrpHeroes;
      if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) break;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0);
      pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar2 == (BuildingMgr_o *)0x0) break;
      if ((pBVar2->fields).NumBallSlots <= iVar12) {
        pUVar11 = (__this->fields).GrpPassives;
        if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) break;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0);
      }
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).UpgradeItemPool;
      if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
      pHVar10 = (HUDUpgradeItem_o *)
                SerializedObjectPool<object>__Get
                          (pSVar1,pUVar9,
                           (MethodInfo_BEB120 *)Method_SerializedObjectPool<HUDUpgradeItem>_Get__);
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar3 == (BattleSaveData_o *)0x0) ||
         (pSVar4 = (pBVar3->fields).Heroes,
         pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
      if (iVar12 < (pSVar4->fields)._size) {
        pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar3 == (BattleSaveData_o *)0x0) ||
           (pSVar4 = (pBVar3->fields).Heroes,
           pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
        h = (HeroInst_o *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar4,iVar12,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<HeroInst>_get_Item__);
        if (pHVar10 == (HUDUpgradeItem_o *)0x0) break;
        HUDUpgradeItem__Init(pHVar10,iVar12,h,(MethodInfo *)0x0);
        iVar12 = iVar12 + 1;
      }
      else {
        if (pHVar10 == (HUDUpgradeItem_o *)0x0) break;
        HUDUpgradeItem__InitEmpty(pHVar10,(MethodInfo *)0x0);
        iVar12 = iVar12 + 1;
      }
    }
  }
LAB_180533d9a:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_180533c20:
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar8 = StatUtl__GetMaxPassives((MethodInfo *)0x0);
  if (iVar8 <= index) {
    return;
  }
  pUVar11 = (__this->fields).GrpPassives;
  if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) goto LAB_180533d9a;
  pUVar9 = UnityEngine_Component__get_transform
                     ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0);
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_180533d9a;
  bVar7 = CharBattleInst__HasProp(__this_00,0xe,(MethodInfo *)0x0);
  if (bVar7) {
    pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar2 == (BuildingMgr_o *)0x0) goto LAB_180533d9a;
    iVar12 = (pBVar2->fields).NumBallSlots;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar8 = StatUtl__GetMaxHeroes((MethodInfo *)0x0);
    if (index < iVar12 - iVar8) {
      pUVar11 = (__this->fields).GrpHeroes;
    }
    else {
      pUVar11 = (__this->fields).GrpPassives;
    }
    if (pUVar11 == (UnityEngine_UI_HorizontalLayoutGroup_o *)0x0) goto LAB_180533d9a;
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0);
  }
  pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).UpgradeItemPool;
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_180533d9a;
  pHVar10 = (HUDUpgradeItem_o *)
            SerializedObjectPool<object>__Get
                      (pSVar1,pUVar9,
                       (MethodInfo_BEB120 *)Method_SerializedObjectPool<HUDUpgradeItem>_Get__);
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar3 == (BattleSaveData_o *)0x0) ||
     (pSVar5 = (pBVar3->fields).Passives,
     pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180533d9a;
  if (index < (pSVar5->fields)._size) {
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar3 == (BattleSaveData_o *)0x0) ||
       (pSVar5 = (pBVar3->fields).Passives,
       pSVar5 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_180533d9a;
    p = (PassiveInst_o *)
        System_Collections_Generic_List<long>__get_Item__ICF2
                  ((System_Collections_Generic_List_long__o *)pSVar5,index,
                   (MethodInfo_1370710 *)
                   Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    if (pHVar10 == (HUDUpgradeItem_o *)0x0) goto LAB_180533d9a;
    HUDUpgradeItem__Init(pHVar10,index,p,(MethodInfo *)0x0);
    index = index + 1;
  }
  else {
    if (pHVar10 == (HUDUpgradeItem_o *)0x0) goto LAB_180533d9a;
    HUDUpgradeItem__InitEmpty(pHVar10,(MethodInfo *)0x0);
    index = index + 1;
  }
  goto LAB_180533c20;
}

/* ==================== InGameUI :: public void RunClearBonus() { } | RVA 0x534C50 | VA 0x180534C50 | Ghidra 函数: InGameUI$$RunClearBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RunClearBonus(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *msg;
  
  if (DAT_1834426e0 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426e0 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._layerNameAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  __this_00 = (__this->fields).GrpLayerInfo;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      MEC_Timing__KillCoroutines
                ((MEC_CoroutineHandle_o)(__this->fields)._curClearBonusAnim.fields._id,
                 (MethodInfo *)0x0);
      if (DAT_1834426e1 == '\0') {
        FUN_1802b54c0(&InGameUI_<_RunClearBonus>d__125_TypeInfo);
        DAT_1834426e1 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunClearBonus>d__125_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      MVar2 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._curClearBonusAnim.fields._id = (int32_t)MVar2.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunClearBonus() { } | RVA 0x536290 | VA 0x180536290 | Ghidra 函数: InGameUI$$_RunClearBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunClearBonus(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426e1 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunClearBonus>d__125_TypeInfo);
    DAT_1834426e1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunClearBonus>d__125_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void RunDeathBonus() { } | RVA 0x534D50 | VA 0x180534D50 | Ghidra 函数: InGameUI$$RunDeathBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RunDeathBonus(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *msg;
  
  if (DAT_1834426e2 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426e2 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._layerNameAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  __this_00 = (__this->fields).GrpLayerInfo;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      MEC_Timing__KillCoroutines
                ((MEC_CoroutineHandle_o)(__this->fields)._curClearBonusAnim.fields._id,
                 (MethodInfo *)0x0);
      if (DAT_1834426e3 == '\0') {
        FUN_1802b54c0(&InGameUI_<_RunDeathBonus>d__127_TypeInfo);
        DAT_1834426e3 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDeathBonus>d__127_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      MVar2 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._curClearBonusAnim.fields._id = (int32_t)MVar2.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunDeathBonus() { } | RVA 0x536380 | VA 0x180536380 | Ghidra 函数: InGameUI$$_RunDeathBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunDeathBonus(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426e3 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunDeathBonus>d__127_TypeInfo);
    DAT_1834426e3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDeathBonus>d__127_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void RunLevelCompleteBonus(bool isFirstComplete, bool isFirsCharComplete, bool isFirstComboComplete, int amt) { } | RVA 0x534E50 | VA 0x180534E50 | Ghidra 函数: InGameUI$$RunLevelCompleteBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RunLevelCompleteBonus
               (InGameUI_o *__this,bool isFirstComplete,bool isFirsCharComplete,
               bool isFirstComboComplete,int32_t amt,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *msg;
  
  if (DAT_1834426e4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426e4 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._layerNameAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  __this_00 = (__this->fields).GrpLayerInfo;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      MEC_Timing__KillCoroutines
                ((MEC_CoroutineHandle_o)(__this->fields)._curClearBonusAnim.fields._id,
                 (MethodInfo *)0x0);
      if (DAT_1834426e5 == '\0') {
        FUN_1802b54c0(&InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
        DAT_1834426e5 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(int32_t *)((longlong)&msg[2].klass + 4) = amt;
      *(bool *)&msg[2].klass = isFirstComplete;
      *(bool *)((longlong)&msg[2].klass + 1) = isFirsCharComplete;
      *(bool *)((longlong)&msg[2].klass + 2) = isFirstComboComplete;
      MVar2 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._curClearBonusAnim.fields._id = (int32_t)MVar2.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunLevelCompleteBonus(bool isFirstComplete, bool isFirsCharComplete, bool isFirstComboComplete, int amt) { } | RVA 0x5363F0 | VA 0x1805363F0 | Ghidra 函数: InGameUI$$_RunLevelCompleteBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunLevelCompleteBonus
          (InGameUI_o *__this,bool isFirstComplete,bool isFirsCharComplete,bool isFirstComboComplete
          ,int32_t amt,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426e5 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
    DAT_1834426e5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLevelCompleteBonus>d__129_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)((longlong)&msg[2].klass + 1) = isFirsCharComplete;
  *(bool *)((longlong)&msg[2].klass + 2) = isFirstComboComplete;
  *(int32_t *)((longlong)&msg[2].klass + 4) = amt;
  *(bool *)&msg[2].klass = isFirstComplete;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void RefreshAvailLevelUps() { } | RVA 0x534750 | VA 0x180534750 | Ghidra 函数: InGameUI$$RefreshAvailLevelUps ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RefreshAvailLevelUps(InGameUI_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  if (DAT_1834426e6 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_1834426e6 = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    if ((pBVar1->fields).NumLevelUpsAvail < 1) {
      pUVar2 = (__this->fields).WrapperLevelUpInd;
      if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5,(MethodInfo *)0x0);
        if (!bVar4) {
          return;
        }
        pUVar2 = (__this->fields).WrapperLevelUpInd;
        if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) &&
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
    else if (pBVar1 != (BattleSaveData_o *)0x0) {
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsLevelUpInd,StringLiteral_2347,
                 (pBVar1->fields).NumLevelUpsAvail,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).WrapperLevelUpInd;
      if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(pUVar5,(MethodInfo *)0x0);
        if (bVar4) {
          return;
        }
        pUVar2 = (__this->fields).WrapperLevelUpInd;
        if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) &&
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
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

/* ==================== InGameUI :: public void ActivateBossBar(GridPieceObj boss) { } | RVA 0x52FC70 | VA 0x18052FC70 | Ghidra 函数: InGameUI$$ActivateBossBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__ActivateBossBar(InGameUI_o *__this,GridPieceObj_o *boss,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426e7 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426e7 = '\x01';
  }
  if ((__this->fields)._activatedBossBar == false) {
    if (DAT_1834426e9 == '\0') {
      FUN_1802b54c0(&InGameUI_<_RunBossBar>d__135_TypeInfo);
      DAT_1834426e9 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunBossBar>d__135_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor,__this);
    msg[2].klass = (Il2CppClass *)boss;
    thunk_FUN_180331db0(msg + 2);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._activatedBossBar = true;
  }
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunLvlIconDisappear(Image img) { } | RVA 0x536510 | VA 0x180536510 | Ghidra 函数: InGameUI$$_RunLvlIconDisappear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunLvlIconDisappear(InGameUI_o *__this,UnityEngine_UI_Image_o *img,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426e8 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunLvlIconDisappear>d__133_TypeInfo);
    DAT_1834426e8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunLvlIconDisappear>d__133_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = img;
  thunk_FUN_180331db0(&msg[1].monitor,img);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunBossBar(GridPieceObj boss) { } | RVA 0x536190 | VA 0x180536190 | Ghidra 函数: InGameUI$$_RunBossBar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunBossBar(InGameUI_o *__this,GridPieceObj_o *boss,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426e9 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunBossBar>d__135_TypeInfo);
    DAT_1834426e9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunBossBar>d__135_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)boss;
  thunk_FUN_180331db0(msg + 2,boss);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunBossBurst() { } | RVA 0x536220 | VA 0x180536220 | Ghidra 函数: InGameUI$$_RunBossBurst ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunBossBurst(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426ea == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunBossBurst>d__136_TypeInfo);
    DAT_1834426ea = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunBossBurst>d__136_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: private void SetBossBurstPct(float intensity, float pct) { } | RVA 0x535060 | VA 0x180535060 | Ghidra 函数: InGameUI$$SetBossBurstPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__SetBossBurstPct(InGameUI_o *__this,float intensity,float pct,MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_Behaviour_o *pUVar2;
  code *pcVar3;
  UnityEngine_UI_Image_array *pUVar4;
  UnityEngine_Material_o *pUVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_1834426eb == '\0') {
    FUN_1802b54c0(&StringLiteral_14018);
    FUN_1802b54c0(&StringLiteral_14837);
    DAT_1834426eb = '\x01';
  }
  pUVar4 = (__this->fields).ImgBossBurst;
  uVar6 = 0;
  if (pUVar4 != (UnityEngine_UI_Image_array *)0x0) {
    lVar7 = 0x20;
    while( true ) {
      if (*(int *)&pUVar4->max_length <= (int)uVar6) {
        return;
      }
      pUVar4 = (__this->fields).ImgBossBurst;
      if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar6) {
LAB_1805351fb:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      plVar1 = *(longlong **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
      if ((plVar1 == (longlong *)0x0) ||
         (pUVar5 = (UnityEngine_Material_o *)
                   (**(code **)(*plVar1 + 0x338))(plVar1,*(undefined8 *)(*plVar1 + 0x340)),
         pUVar5 == (UnityEngine_Material_o *)0x0)) break;
      UnityEngine_Material__SetFloat(pUVar5,StringLiteral_14837,intensity,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).ImgBossBurst;
      if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar6) goto LAB_1805351fb;
      plVar1 = *(longlong **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
      if ((plVar1 == (longlong *)0x0) ||
         (pUVar5 = (UnityEngine_Material_o *)
                   (**(code **)(*plVar1 + 0x338))(plVar1,*(undefined8 *)(*plVar1 + 0x340)),
         pUVar5 == (UnityEngine_Material_o *)0x0)) break;
      UnityEngine_Material__SetFloat(pUVar5,StringLiteral_14018,pct,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).ImgBossBurst;
      if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar6) goto LAB_1805351fb;
      pUVar2 = *(UnityEngine_Behaviour_o **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
      if (pUVar2 == (UnityEngine_Behaviour_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled(pUVar2,false,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).ImgBossBurst;
      if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar6) goto LAB_1805351fb;
      pUVar2 = *(UnityEngine_Behaviour_o **)((longlong)pUVar4->m_Items + lVar7 + -0x20);
      if (pUVar2 == (UnityEngine_Behaviour_o *)0x0) break;
      UnityEngine_Behaviour__set_enabled(pUVar2,true,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).ImgBossBurst;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InGameUI :: public void UpdateBossProgress() { } | RVA 0x535E30 | VA 0x180535E30 | Ghidra 函数: InGameUI$$UpdateBossProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__UpdateBossProgress(InGameUI_o *__this,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  UnityEngine_UI_Image_array *pUVar4;
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Sprite_o *value;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834426ec == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_1834426ec = '\x01';
  }
  pUVar4 = (__this->fields).ImgProgressBosses;
  uVar5 = 0;
  if (pUVar4 != (UnityEngine_UI_Image_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pUVar4->max_length <= (int)uVar5) {
        return;
      }
      pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar1 == (BattleSaveData_o *)0x0) break;
      if ((int)uVar5 < (pBVar1->fields).NumBossTurnsElapsed) {
        if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
        if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_180535f44;
        pUVar2 = (__this->fields).SprMiniboss;
        if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
        if (*(uint *)&pUVar2->max_length < 2) goto LAB_180535f44;
        __this_00 = *(UnityEngine_UI_Image_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
        if (__this_00 == (UnityEngine_UI_Image_o *)0x0) break;
        value = pUVar2->m_Items[1];
      }
      else {
        if (pUVar4 == (UnityEngine_UI_Image_array *)0x0) break;
        if (*(uint *)&pUVar4->max_length <= uVar5) {
LAB_180535f44:
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        pUVar2 = (__this->fields).SprMiniboss;
        if (pUVar2 == (UnityEngine_Sprite_array *)0x0) break;
        if (*(int *)&pUVar2->max_length == 0) goto LAB_180535f44;
        __this_00 = *(UnityEngine_UI_Image_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
        if (__this_00 == (UnityEngine_UI_Image_o *)0x0) break;
        value = pUVar2->m_Items[0];
      }
      UnityEngine_UI_Image__set_sprite(__this_00,value,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).ImgProgressBosses;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pUVar4 != (UnityEngine_UI_Image_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InGameUI :: public void OnDamaged(float amt, PieceDmgType dmgType) { } | RVA 0x5326F0 | VA 0x1805326F0 | Ghidra 函数: InGameUI$$OnDamaged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnDamaged(InGameUI_o *__this,float amt,int32_t dmgType,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834426ed == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426ed = '\x01';
  }
  if (dmgType != 3) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
      MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._damageAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
      if (DAT_1834426ee == '\0') {
        FUN_1802b54c0(&InGameUI_<_RunDamaged>d__140_TypeInfo);
        DAT_1834426ee = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDamaged>d__140_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[2].klass = (Il2CppClass *)__this;
      thunk_FUN_180331db0(msg + 2);
      *(int32_t *)&msg[1].monitor = dmgType;
      MVar1 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._damageAnim.fields._id = (int32_t)MVar1.fields._id;
    }
  }
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunDamaged(float amt, PieceDmgType dmgType) { } | RVA 0x536300 | VA 0x180536300 | Ghidra 函数: InGameUI$$_RunDamaged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunDamaged(InGameUI_o *__this,float amt,int32_t dmgType,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426ee == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunDamaged>d__140_TypeInfo);
    DAT_1834426ee = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunDamaged>d__140_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(int32_t *)&msg[1].monitor = dmgType;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: private void OnHealthHover() { } | RVA 0x532ED0 | VA 0x180532ED0 | Ghidra 函数: InGameUI$$OnHealthHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnHealthHover(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = (__this->fields).GrpHealthValues;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI :: private void OnHealthHoverExit() { } | RVA 0x532E90 | VA 0x180532E90 | Ghidra 函数: InGameUI$$OnHealthHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnHealthHoverExit(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = (__this->fields).GrpHealthValues;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI :: private void OnPauseClicked() { } | RVA 0x533280 | VA 0x180533280 | Ghidra 函数: InGameUI$$OnPauseClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnPauseClicked(InGameUI_o *__this,MethodInfo *method)

{
  GameMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834426ef == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_1834426ef = '\x01';
  }
  __this_00 = GameMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GameMgr_o *)0x0) {
    GameMgr__SetState(__this_00,3,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI :: private void OnShootClicked() { } | RVA 0x533950 | VA 0x180533950 | Ghidra 函数: InGameUI$$OnShootClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnShootClicked(InGameUI_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  BallMgr_o *pBVar1;
  GridMgr_o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_1834426f0 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834426f0 = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_180533a29;
  iVar3 = CharBattleInst__GetTimeMode(__this_00,(MethodInfo *)0x0);
  if (iVar3 == 1) {
    pBVar1 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar1 == (BallMgr_o *)0x0) goto LAB_180533a29;
    if ((pBVar1->fields)._curState != 0) {
      return;
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    __this_01 = GridMgr_TypeInfo->static_fields->I;
    if (__this_01 == (GridMgr_o *)0x0) goto LAB_180533a29;
    iVar3 = GridMgr__GetTacticsState(__this_01,(MethodInfo *)0x0);
    if (iVar3 != 0) {
      return;
    }
  }
  pBVar1 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BallMgr_o *)0x0) {
    BallMgr__RunBalls(pBVar1,(MethodInfo *)0x0);
    return;
  }
LAB_180533a29:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== InGameUI :: private void OnAutofireClicked() { } | RVA 0x5325A0 | VA 0x1805325A0 | Ghidra 函数: InGameUI$$OnAutofireClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnAutofireClicked(InGameUI_o *__this,MethodInfo *method)

{
  if (DAT_1834426f1 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834426f1 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  PlayerPrefsMgr__SetAutofire
            (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false,(MethodInfo *)0x0);
  return;
}

/* ==================== InGameUI :: private void OnLevelUpClicked() { } | RVA 0x5331F0 | VA 0x1805331F0 | Ghidra 函数: InGameUI$$OnLevelUpClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__OnLevelUpClicked(InGameUI_o *__this,MethodInfo *method)

{
  GameMgr_o *pGVar1;
  BattleSaveData_o *pBVar2;
  code *pcVar3;
  
  if (DAT_1834426f2 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_1834426f2 = '\x01';
  }
  pGVar1 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GameMgr_o *)0x0) {
    if ((pGVar1->fields).CurState == 0) {
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18053327a;
      if (0 < (pBVar2->fields).NumLevelUpsAvail) {
        GameMgr__SetState(GameMgr_TypeInfo->static_fields->I,2,false,(MethodInfo *)0x0);
        return;
      }
    }
    return;
  }
LAB_18053327a:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== InGameUI :: private AmmoItem CreateAmmoItem(HeroInst h, float theta) { } | RVA 0x530F50 | VA 0x180530F50 | Ghidra 函数: InGameUI$$CreateAmmoItem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AmmoItem_o *
InGameUI__CreateAmmoItem(InGameUI_o *__this,HeroInst_o *h,float theta,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  AmmoItem_o *pAVar3;
  UnityEngine_Transform_o *pUVar4;
  float fVar5;
  float fVar6;
  undefined4 in_XMM2_Db;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834426f3 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_Get__);
    DAT_1834426f3 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).AmmoPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pAVar3 = (AmmoItem_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)(__this->fields).XfmAimCursor,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<AmmoItem>_Get__);
    if (pAVar3 != (AmmoItem_o *)0x0) {
      AmmoItem__Init(pAVar3,h,(MethodInfo *)0x0);
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pAVar3,(MethodInfo *)0x0);
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.x = (pUVar1->zeroVector).fields.x;
        aUStack_38[0].fields.y = (pUVar1->zeroVector).fields.y;
        aUStack_38[0].fields.z = (pUVar1->zeroVector).fields.z;
        UnityEngine_Transform__set_localEulerAngles(pUVar4,aUStack_38,(MethodInfo *)0x0);
        pUVar4 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pAVar3,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          aUStack_38[0].fields.x = (pUVar1->oneVector).fields.x;
          aUStack_38[0].fields.y = (pUVar1->oneVector).fields.y;
          aUStack_38[0].fields.z = (pUVar1->oneVector).fields.z;
          UnityEngine_Transform__set_localScale(pUVar4,aUStack_38,(MethodInfo *)0x0);
          pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pAVar3,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.x = (pUVar1->zeroVector).fields.x;
            aUStack_38[0].fields.y = (pUVar1->zeroVector).fields.y;
            aUStack_38[0].fields.z = (pUVar1->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition(pUVar4,aUStack_38,(MethodInfo *)0x0);
            __this_01 = (pAVar3->fields).Xfm;
            fVar5 = (float)FUN_18034bd60(CONCAT44(in_XMM2_Db,theta + 1.570796));
            fVar6 = (float)FUN_18034ca70(CONCAT44(in_XMM2_Db,theta + 1.570796));
            if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
              value.fields.y = fVar6 * 18.0;
              value.fields.x = fVar5 * 18.0;
              UnityEngine_RectTransform__set_anchoredPosition(__this_01,value,(MethodInfo *)0x0);
              return pAVar3;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pAVar3 = (AmmoItem_o *)(*pcVar2)();
  return pAVar3;
}

/* ==================== InGameUI :: public void RefreshAmmoDisplay() { } | RVA 0x533DA0 | VA 0x180533DA0 | Ghidra 函数: InGameUI$$RefreshAmmoDisplay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RefreshAmmoDisplay(InGameUI_o *__this,MethodInfo *method)

{
  int iVar1;
  undefined4 uVar2;
  CharBattleInst_o *__this_00;
  BattleSaveData_o *pBVar3;
  System_Collections_Generic_List_HeroInst__o *pSVar4;
  UpgradeMgr_o *pUVar5;
  Il2CppClass *h;
  BallMgr_o *pBVar6;
  System_Collections_Generic_List_BallObj__o *pSVar7;
  System_Collections_Generic_List_float__o *pSVar8;
  code *pcVar9;
  int i;
  bool bVar10;
  int32_t iVar11;
  AmmoItem_o *pAVar12;
  Il2CppObject *pIVar13;
  int64_t iVar14;
  HeroInst_o *pHVar15;
  AmmoItem_o *toCopy;
  SerializedObjectPool_AmmoItem__o *pSVar16;
  SerializedObjectPool_T__o *pSVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int i_00;
  int32_t iVar21;
  int iVar22;
  float fVar23;
  
  if (DAT_1834426f4 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_DisableAll__);
    FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_get_Item__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834426f4 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
    return;
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    bVar10 = CharBattleInst__HasProp(__this_00,0xb,(MethodInfo *)0x0);
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar3 != (BattleSaveData_o *)0x0) &&
       (pSVar4 = (pBVar3->fields).Heroes,
       pSVar4 != (System_Collections_Generic_List_HeroInst__o *)0x0)) {
      pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar5 != (UpgradeMgr_o *)0x0) {
        iVar21 = (pUVar5->fields).NumFollowers + (pSVar4->fields)._size;
        if (bVar10) {
          iVar21 = (UpgradeMgr_TypeInfo->static_fields->I->fields).NumMultiHeroes;
        }
        i_00 = 0;
        iVar18 = 0;
        iVar19 = 0;
        iVar20 = 0;
        fVar23 = 0.3926991;
        if (6.283185 / (float)iVar21 <= 0.3926991) {
          fVar23 = 6.283185 / (float)iVar21;
        }
        iVar22 = (((BattleSaveData_TypeInfo->static_fields->I->fields).Heroes)->fields)._size;
        iVar1 = (UpgradeMgr_TypeInfo->static_fields->I->fields).NumFollowers;
        pSVar16 = (__this->fields).AmmoPool;
        if (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
          if (bVar10) {
            iVar11 = FastPool<object>__get_Count__ICF9
                               ((FastPool_T__o *)pSVar16,
                                (MethodInfo_AEC120 *)
                                Method_SerializedObjectPool<AmmoItem>_get_Count__);
            pSVar17 = (SerializedObjectPool_T__o *)(__this->fields).AmmoPool;
            if (iVar11 == iVar21) {
              iVar18 = 0;
              if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
                while( true ) {
                  iVar11 = FastPool<object>__get_Count__ICF9
                                     ((FastPool_T__o *)pSVar17,
                                      (MethodInfo_AEC120 *)
                                      Method_SerializedObjectPool<AmmoItem>_get_Count__);
                  if (iVar11 <= iVar18) goto LAB_180534679;
                  pSVar16 = (__this->fields).AmmoPool;
                  if (pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) break;
                  pAVar12 = (AmmoItem_o *)
                            FastPool<object>__get_Item__ICF3
                                      ((FastPool_T__o *)pSVar16,iVar18,
                                       (MethodInfo_AEC140 *)
                                       Method_SerializedObjectPool<AmmoItem>_get_Item__);
                  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar3 == (BattleSaveData_o *)0x0) break;
                  pSVar4 = (pBVar3->fields).Heroes;
                  pBVar6 = BallMgr_TypeInfo->static_fields->I;
                  if (((pBVar6 == (BallMgr_o *)0x0) ||
                      (iVar11 = BallMgr__GetCurBallIdx(pBVar6,(MethodInfo *)0x0),
                      pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                     (pHVar15 = (HeroInst_o *)
                                System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar4,iVar11,
                                           (MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                          ), pAVar12 == (AmmoItem_o *)0x0)) break;
                  AmmoItem__Init(pAVar12,pHVar15,(MethodInfo *)0x0);
                  pSVar17 = (SerializedObjectPool_T__o *)(__this->fields).AmmoPool;
                  iVar18 = iVar18 + 1;
                  if (pSVar17 == (SerializedObjectPool_T__o *)0x0) break;
                }
              }
            }
            else if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
              SerializedObjectPool<object>__DisableAll
                        (pSVar17,(MethodInfo_BEAB70 *)
                                 Method_SerializedObjectPool<AmmoItem>_DisableAll__);
              iVar18 = 0;
              if (0 < iVar21) {
                do {
                  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180534745;
                  pSVar4 = (pBVar3->fields).Heroes;
                  pBVar6 = BallMgr_TypeInfo->static_fields->I;
                  if ((pBVar6 == (BallMgr_o *)0x0) ||
                     (iVar11 = BallMgr__GetCurBallIdx(pBVar6,(MethodInfo *)0x0),
                     pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0))
                  goto LAB_180534745;
                  pHVar15 = (HeroInst_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar4,iVar11,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<HeroInst>_get_Item__);
                  InGameUI__CreateAmmoItem(__this,pHVar15,(float)iVar18 * fVar23,(MethodInfo *)0x0);
                  iVar18 = iVar18 + 1;
                } while (iVar18 < iVar21);
              }
LAB_180534679:
              pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
              if (((pUVar5 != (UpgradeMgr_o *)0x0) &&
                  (pBVar6 = BallMgr_TypeInfo->static_fields->I, pBVar6 != (BallMgr_o *)0x0)) &&
                 ((pSVar7 = (pBVar6->fields).ActiveBalls,
                  pSVar7 != (System_Collections_Generic_List_BallObj__o *)0x0 &&
                  (pSVar8 = (pBVar6->fields).RechargingFollowers,
                  pSVar8 != (System_Collections_Generic_List_float__o *)0x0)))) {
                iVar18 = (pUVar5->fields).NumMultiHeroes;
                iVar19 = (pSVar8->fields)._size;
                iVar20 = (pSVar7->fields)._size;
                iVar22 = iVar21;
                if (iVar21 < 1) {
                  return;
                }
                while( true ) {
                  pSVar16 = (__this->fields).AmmoPool;
                  if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                     (pAVar12 = (AmmoItem_o *)
                                FastPool<object>__get_Item__ICF3
                                          ((FastPool_T__o *)pSVar16,i_00,
                                           (MethodInfo_AEC140 *)
                                           Method_SerializedObjectPool<AmmoItem>_get_Item__),
                     pAVar12 == (AmmoItem_o *)0x0)) break;
                  AmmoItem__SetLoaded(pAVar12,iVar22 + -1 < (iVar18 - iVar19) - iVar20,
                                      (MethodInfo *)0x0);
                  i_00 = i_00 + 1;
                  iVar22 = iVar22 + -1;
                  if (iVar21 <= i_00) {
                    return;
                  }
                }
              }
            }
          }
          else {
            iVar11 = FastPool<object>__get_Count__ICF9
                               ((FastPool_T__o *)pSVar16,
                                (MethodInfo_AEC120 *)
                                Method_SerializedObjectPool<AmmoItem>_get_Count__);
            if (iVar11 == iVar21) {
              while( true ) {
                if ((iVar22 <= iVar19) && (iVar1 <= iVar20)) goto LAB_180534297;
                pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar3 == (BattleSaveData_o *)0x0) ||
                   (pSVar4 = (pBVar3->fields).Heroes,
                   pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
                if (iVar19 < (pSVar4->fields)._size) {
                  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                  if ((((pBVar3 == (BattleSaveData_o *)0x0) ||
                       (pSVar4 = (pBVar3->fields).Heroes,
                       pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                      (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar4,iVar19,
                                           (MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                          ), iVar14 == 0)) ||
                     (pSVar16 = (__this->fields).AmmoPool,
                     pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0)) break;
                  if (iVar20 < *(int *)(iVar14 + 0x24)) goto LAB_180533ff1;
                  pAVar12 = (AmmoItem_o *)
                            FastPool<object>__get_Item__ICF3
                                      ((FastPool_T__o *)pSVar16,iVar18,
                                       (MethodInfo_AEC140 *)
                                       Method_SerializedObjectPool<AmmoItem>_get_Item__);
                  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                  if (((pBVar3 == (BattleSaveData_o *)0x0) ||
                      (pSVar4 = (pBVar3->fields).Heroes,
                      pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                     (pHVar15 = (HeroInst_o *)
                                System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar4,iVar19,
                                           (MethodInfo_1370710 *)
                                           Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                          ), pAVar12 == (AmmoItem_o *)0x0)) break;
                  AmmoItem__Init(pAVar12,pHVar15,(MethodInfo *)0x0);
                  pSVar16 = (__this->fields).AmmoPool;
                  if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                     (pIVar13 = FastPool<object>__get_Item__ICF3
                                          ((FastPool_T__o *)pSVar16,iVar18,
                                           (MethodInfo_AEC140 *)
                                           Method_SerializedObjectPool<AmmoItem>_get_Item__),
                     pIVar13 == (Il2CppObject *)0x0)) break;
                  *(int *)&pIVar13[3].monitor = iVar19;
                  iVar19 = iVar19 + 1;
                }
                else {
                  pSVar16 = (__this->fields).AmmoPool;
                  if (pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) break;
LAB_180533ff1:
                  pAVar12 = (AmmoItem_o *)
                            FastPool<object>__get_Item__ICF3
                                      ((FastPool_T__o *)pSVar16,iVar18,
                                       (MethodInfo_AEC140 *)
                                       Method_SerializedObjectPool<AmmoItem>_get_Item__);
                  if (pAVar12 == (AmmoItem_o *)0x0) break;
                  AmmoItem__Init(pAVar12,(HeroInst_o *)0x0,(MethodInfo *)0x0);
                  pSVar16 = (__this->fields).AmmoPool;
                  if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                     (pIVar13 = FastPool<object>__get_Item__ICF3
                                          ((FastPool_T__o *)pSVar16,iVar18,
                                           (MethodInfo_AEC140 *)
                                           Method_SerializedObjectPool<AmmoItem>_get_Item__),
                     pIVar13 == (Il2CppObject *)0x0)) break;
                  *(int *)&pIVar13[3].monitor = iVar20;
                  iVar20 = iVar20 + 1;
                }
                pSVar16 = (__this->fields).AmmoPool;
                if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                   (pAVar12 = (AmmoItem_o *)
                              FastPool<object>__get_Item__ICF3
                                        ((FastPool_T__o *)pSVar16,iVar18,
                                         (MethodInfo_AEC140 *)
                                         Method_SerializedObjectPool<AmmoItem>_get_Item__),
                   pAVar12 == (AmmoItem_o *)0x0)) break;
                AmmoItem__RefreshLoadedState(pAVar12,(MethodInfo *)0x0);
                iVar18 = iVar18 + 1;
              }
            }
            else {
              pSVar17 = (SerializedObjectPool_T__o *)(__this->fields).AmmoPool;
              if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
                SerializedObjectPool<object>__DisableAll
                          (pSVar17,(MethodInfo_BEAB70 *)
                                   Method_SerializedObjectPool<AmmoItem>_DisableAll__);
                do {
                  if ((iVar22 <= iVar19) && (iVar1 <= iVar20)) goto LAB_180534297;
                  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                  if ((pBVar3 == (BattleSaveData_o *)0x0) ||
                     (pSVar4 = (pBVar3->fields).Heroes,
                     pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
                  if (iVar19 < (pSVar4->fields)._size) {
                    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                    if (((pBVar3 == (BattleSaveData_o *)0x0) ||
                        (pSVar4 = (pBVar3->fields).Heroes,
                        pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                       (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar4,iVar19
                                            ,(MethodInfo_1370710 *)
                                             Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                           ), iVar14 == 0)) break;
                    if (iVar20 < *(int *)(iVar14 + 0x24)) goto LAB_18053423c;
                    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                    if ((pBVar3 == (BattleSaveData_o *)0x0) ||
                       (pSVar4 = (pBVar3->fields).Heroes,
                       pSVar4 == (System_Collections_Generic_List_HeroInst__o *)0x0)) break;
                    pHVar15 = (HeroInst_o *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar4,iVar19,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                        );
                    pAVar12 = InGameUI__CreateAmmoItem
                                        (__this,pHVar15,(float)iVar18 * fVar23,(MethodInfo *)0x0);
                    if (pAVar12 == (AmmoItem_o *)0x0) break;
                    (pAVar12->fields).Idx = iVar19;
                    iVar19 = iVar19 + 1;
                  }
                  else {
LAB_18053423c:
                    pAVar12 = InGameUI__CreateAmmoItem
                                        (__this,(HeroInst_o *)0x0,(float)iVar18 * fVar23,
                                         (MethodInfo *)0x0);
                    if (pAVar12 == (AmmoItem_o *)0x0) break;
                    (pAVar12->fields).Idx = iVar20;
                    iVar20 = iVar20 + 1;
                  }
                  pSVar16 = (__this->fields).AmmoPool;
                  if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                     (pAVar12 = (AmmoItem_o *)
                                FastPool<object>__get_Item__ICF3
                                          ((FastPool_T__o *)pSVar16,iVar18,
                                           (MethodInfo_AEC140 *)
                                           Method_SerializedObjectPool<AmmoItem>_get_Item__),
                     pAVar12 == (AmmoItem_o *)0x0)) break;
                  AmmoItem__RefreshLoadedState(pAVar12,(MethodInfo *)0x0);
                  iVar18 = iVar18 + 1;
                } while( true );
              }
            }
          }
        }
      }
    }
  }
LAB_180534745:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
LAB_180534297:
  pSVar16 = (__this->fields).AmmoPool;
  if (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
    iVar18 = FastPool<object>__get_Count__ICF9
                       ((FastPool_T__o *)pSVar16,
                        (MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
    pSVar16 = (__this->fields).AmmoPool;
    if (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
      iVar19 = FastPool<object>__get_Count__ICF9
                         ((FastPool_T__o *)pSVar16,
                          (MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
      iVar20 = iVar19 + -1;
      if (-1 < iVar20) {
        iVar22 = iVar18 + -1;
        do {
          pSVar16 = (__this->fields).AmmoPool;
          if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
             (pIVar13 = FastPool<object>__get_Item__ICF3
                                  ((FastPool_T__o *)pSVar16,iVar20,
                                   (MethodInfo_AEC140 *)
                                   Method_SerializedObjectPool<AmmoItem>_get_Item__),
             pIVar13 == (Il2CppObject *)0x0)) goto LAB_180534745;
          if (*(char *)((longlong)&pIVar13[4].monitor + 4) != '\0') {
            if (iVar18 != iVar19) {
              h = pIVar13[3].klass;
              uVar2 = *(undefined4 *)&pIVar13[3].monitor;
              iVar1 = iVar22;
              while (i = iVar1 + -1, iVar20 <= i) {
                pSVar16 = (__this->fields).AmmoPool;
                if (pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) goto LAB_180534745;
                pAVar12 = (AmmoItem_o *)
                          FastPool<object>__get_Item__ICF3
                                    ((FastPool_T__o *)pSVar16,i,
                                     (MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<AmmoItem>_get_Item__);
                pSVar16 = (__this->fields).AmmoPool;
                if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                   (toCopy = (AmmoItem_o *)
                             FastPool<object>__get_Item__ICF3
                                       ((FastPool_T__o *)pSVar16,iVar1,
                                        (MethodInfo_AEC140 *)
                                        Method_SerializedObjectPool<AmmoItem>_get_Item__),
                   pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
                AmmoItem__InitCopy(pAVar12,toCopy,(MethodInfo *)0x0);
                iVar1 = i;
              }
              pSVar16 = (__this->fields).AmmoPool;
              if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                 (pAVar12 = (AmmoItem_o *)
                            FastPool<object>__get_Item__ICF3
                                      ((FastPool_T__o *)pSVar16,iVar22,
                                       (MethodInfo_AEC140 *)
                                       Method_SerializedObjectPool<AmmoItem>_get_Item__),
                 pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
              AmmoItem__Init(pAVar12,(HeroInst_o *)h,(MethodInfo *)0x0);
              pSVar16 = (__this->fields).AmmoPool;
              if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
                 (pIVar13 = FastPool<object>__get_Item__ICF3
                                      ((FastPool_T__o *)pSVar16,iVar22,
                                       (MethodInfo_AEC140 *)
                                       Method_SerializedObjectPool<AmmoItem>_get_Item__),
                 pIVar13 == (Il2CppObject *)0x0)) goto LAB_180534745;
              *(undefined4 *)&pIVar13[3].monitor = uVar2;
            }
            iVar18 = iVar18 + -1;
            iVar22 = iVar22 + -1;
          }
          iVar19 = iVar19 + -1;
          iVar20 = iVar20 + -1;
        } while (-1 < iVar20);
      }
      if (0 < iVar18) {
        do {
          pSVar16 = (__this->fields).AmmoPool;
          if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
             (pAVar12 = (AmmoItem_o *)
                        FastPool<object>__get_Item__ICF3
                                  ((FastPool_T__o *)pSVar16,i_00,
                                   (MethodInfo_AEC140 *)
                                   Method_SerializedObjectPool<AmmoItem>_get_Item__),
             pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
          AmmoItem__Init(pAVar12,(HeroInst_o *)0x0,(MethodInfo *)0x0);
          pSVar16 = (__this->fields).AmmoPool;
          if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
             (pAVar12 = (AmmoItem_o *)
                        FastPool<object>__get_Item__ICF3
                                  ((FastPool_T__o *)pSVar16,i_00,
                                   (MethodInfo_AEC140 *)
                                   Method_SerializedObjectPool<AmmoItem>_get_Item__),
             pAVar12 == (AmmoItem_o *)0x0)) goto LAB_180534745;
          AmmoItem__SetLoaded(pAVar12,false,(MethodInfo *)0x0);
          i_00 = i_00 + 1;
        } while (i_00 < iVar18);
      }
      pSVar16 = (__this->fields).AmmoPool;
      while (pSVar16 != (SerializedObjectPool_AmmoItem__o *)0x0) {
        iVar21 = FastPool<object>__get_Count__ICF9
                           ((FastPool_T__o *)pSVar16,
                            (MethodInfo_AEC120 *)Method_SerializedObjectPool<AmmoItem>_get_Count__);
        if (iVar21 <= iVar18) {
          return;
        }
        pSVar16 = (__this->fields).AmmoPool;
        if ((pSVar16 == (SerializedObjectPool_AmmoItem__o *)0x0) ||
           (pAVar12 = (AmmoItem_o *)
                      FastPool<object>__get_Item__ICF3
                                ((FastPool_T__o *)pSVar16,iVar18,
                                 (MethodInfo_AEC140 *)
                                 Method_SerializedObjectPool<AmmoItem>_get_Item__),
           pAVar12 == (AmmoItem_o *)0x0)) break;
        AmmoItem__SetLoaded(pAVar12,true,(MethodInfo *)0x0);
        iVar18 = iVar18 + 1;
        pSVar16 = (__this->fields).AmmoPool;
      }
    }
  }
  goto LAB_180534745;
}

/* ==================== InGameUI :: public void SetHUDEquipmentFuserMode(bool isOn) { } | RVA 0x535710 | VA 0x180535710 | Ghidra 函数: InGameUI$$SetHUDEquipmentFuserMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__SetHUDEquipmentFuserMode(InGameUI_o *__this,bool isOn,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834426f5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426f5 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curHUDEquipAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834426f6 == '\0') {
    FUN_1802b54c0(&InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo);
    DAT_1834426f6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(bool *)&msg[2].klass = isOn;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curHUDEquipAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _AnimateHUDEquipmentFuserMode(bool isOn) { } | RVA 0x535FC0 | VA 0x180535FC0 | Ghidra 函数: InGameUI$$_AnimateHUDEquipmentFuserMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___AnimateHUDEquipmentFuserMode(InGameUI_o *__this,bool isOn,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426f6 == '\0') {
    FUN_1802b54c0(&InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo);
    DAT_1834426f6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(bool *)&msg[2].klass = isOn;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public bool IsHUDEquipmentInFuserMode() { } | RVA 0x5324B0 | VA 0x1805324B0 | Ghidra 函数: InGameUI$$IsHUDEquipmentInFuserMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI__IsHUDEquipmentInFuserMode(InGameUI_o *__this,MethodInfo *method)

{
  UnityEngine_Canvas_o *__this_00;
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  __this_00 = (__this->fields).CvsNoScale;
  if (__this_00 != (UnityEngine_Canvas_o *)0x0) {
    iVar3 = UnityEngine_Canvas__get_sortingOrder(__this_00,(MethodInfo *)0x0);
    return 0 < iVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== InGameUI :: public void RunTwitchTimer(float len) { } | RVA 0x534F90 | VA 0x180534F90 | Ghidra 函数: InGameUI$$RunTwitchTimer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__RunTwitchTimer(InGameUI_o *__this,float len,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834426f7 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426f7 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._twitchAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834426f8 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
    DAT_1834426f8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)&msg[2].klass = len;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._twitchAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== InGameUI :: private IEnumerator<float> _RunTwitchTimer(float len) { } | RVA 0x5365F0 | VA 0x1805365F0 | Ghidra 函数: InGameUI$$_RunTwitchTimer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunTwitchTimer(InGameUI_o *__this,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426f8 == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
    DAT_1834426f8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunTwitchTimer>d__156_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void CloseTwitchPoll(TwitchRandomEventType evType) { } | RVA 0x530C20 | VA 0x180530C20 | Ghidra 函数: InGameUI$$CloseTwitchPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__CloseTwitchPoll(InGameUI_o *__this,int32_t evType,MethodInfo *method)

{
  TwitchMgr_o *__this_00;
  I2_Loc_Localize_o *pIVar1;
  UnityEngine_UI_Slider_o *__this_01;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  System_String_o *primary;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_RectTransform_o *__this_03;
  Il2CppObject *msg;
  
  if (DAT_1834426f9 == '\0') {
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    DAT_1834426f9 = '\x01';
  }
  if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
  }
  __this_00 = TwitchMgr_TypeInfo->static_fields->I;
  if (__this_00 != (TwitchMgr_o *)0x0) {
    primary = TwitchMgr__GetDescSlug(__this_00,evType,(MethodInfo *)0x0);
    if (DAT_1834426fa == '\0') {
      FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_1834426fa = '\x01';
    }
    MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._twitchAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
    pIVar1 = (__this->fields).LocTwitchDesc;
    if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,primary,(MethodInfo *)0x0);
      __this_01 = (__this->fields).SldTwitchProgress;
      if (__this_01 != (UnityEngine_UI_Slider_o *)0x0) {
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
          pIVar1 = (__this->fields).LocTwitchDesc;
          if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
            __this_03 = (UnityEngine_RectTransform_o *)
                        UnityEngine_Component__GetComponent<object>
                                  ((UnityEngine_Component_o *)pIVar1,
                                   (MethodInfo_8B6A30 *)
                                   Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (__this_03 != (UnityEngine_RectTransform_o *)0x0) {
              UnityEngine_RectTransform__set_offsetMin
                        (__this_03,(UnityEngine_Vector2_o)0x4170000040a00000,(MethodInfo *)0x0);
              if (DAT_1834426fb == '\0') {
                FUN_1802b54c0(&InGameUI_<_RunPollClosed>d__159_TypeInfo);
                DAT_1834426fb = '\x01';
              }
              msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunPollClosed>d__159_TypeInfo);
              Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
              *(undefined4 *)&msg[1].klass = 0;
              msg[1].monitor = __this;
              thunk_FUN_180331db0(&msg[1].monitor);
              MVar3 = MEC_Timing__RunCoroutine
                                ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                 (MethodInfo *)0x0);
              (__this->fields)._twitchAnim.fields._id = (int32_t)MVar3.fields._id;
              return;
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

/* ==================== InGameUI :: public void CloseTwitchPoll(string msg) { } | RVA 0x530DE0 | VA 0x180530DE0 | Ghidra 函数: InGameUI$$CloseTwitchPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI__CloseTwitchPoll(InGameUI_o *__this,System_String_o *msg,MethodInfo *method)

{
  I2_Loc_Localize_o *pIVar1;
  UnityEngine_UI_Slider_o *__this_00;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_RectTransform_o *__this_02;
  Il2CppObject *msg_00;
  
  if (DAT_1834426fa == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834426fa = '\x01';
  }
  MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._twitchAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
  pIVar1 = (__this->fields).LocTwitchDesc;
  if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(pIVar1,msg,(MethodInfo *)0x0);
    __this_00 = (__this->fields).SldTwitchProgress;
    if (__this_00 != (UnityEngine_UI_Slider_o *)0x0) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        pIVar1 = (__this->fields).LocTwitchDesc;
        if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
          __this_02 = (UnityEngine_RectTransform_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)pIVar1,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
            UnityEngine_RectTransform__set_offsetMin
                      (__this_02,(UnityEngine_Vector2_o)0x4170000040a00000,(MethodInfo *)0x0);
            if (DAT_1834426fb == '\0') {
              FUN_1802b54c0(&InGameUI_<_RunPollClosed>d__159_TypeInfo);
              DAT_1834426fb = '\x01';
            }
            msg_00 = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunPollClosed>d__159_TypeInfo);
            Mathk__Log__ICF1633(msg_00,(MethodInfo *)0x0);
            *(undefined4 *)&msg_00[1].klass = 0;
            msg_00[1].monitor = __this;
            thunk_FUN_180331db0(&msg_00[1].monitor);
            MVar3 = MEC_Timing__RunCoroutine
                              ((System_Collections_Generic_IEnumerator_float__o *)msg_00,
                               (MethodInfo *)0x0);
            (__this->fields)._twitchAnim.fields._id = (int32_t)MVar3.fields._id;
            return;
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

/* ==================== InGameUI :: private IEnumerator<float> _RunPollClosed() { } | RVA 0x536580 | VA 0x180536580 | Ghidra 函数: InGameUI$$_RunPollClosed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
InGameUI___RunPollClosed(InGameUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834426fb == '\0') {
    FUN_1802b54c0(&InGameUI_<_RunPollClosed>d__159_TypeInfo);
    DAT_1834426fb = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(InGameUI_<_RunPollClosed>d__159_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== InGameUI :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== InGameUI.<_AnimateHPChange>d__115 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== InGameUI.<_AnimateHPChange>d__115 :: private bool MoveNext() { } | RVA 0x53DCE0 | VA 0x18053DCE0 | Ghidra 函数: InGameUI.<_AnimateHPChange>d__115$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_AnimateHPChange>d__115__MoveNext
               (InGameUI___AnimateHPChange_d__115_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *__this_00;
  BattleSaveData_o *pBVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  code *pcVar6;
  UnityEngine_Color_Fields UVar7;
  UnityEngine_Color_Fields UVar8;
  bool bVar9;
  undefined uVar10;
  UnityEngine_Material_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Color_Fields aUStack_68 [6];
  
  if (DAT_1834426fc == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_1834426fc = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar13 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    (__this->fields)._len_5__3 = 0.08;
    (__this->fields)._startTime_5__2 = fVar12 - fVar13;
    if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053e2ac;
    (__this->fields)._startVal_5__4 = (__this_00->fields)._curDisplayedHealth;
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18053e2ac;
    (__this->fields)._tgtVal_5__5 = (pBVar2->fields).CurHealth;
    fVar12 = (__this_00->fields)._defaultHPAura.fields.g;
    fVar13 = (__this_00->fields)._defaultHPAura.fields.b;
    fVar14 = (__this_00->fields)._defaultHPAura.fields.a;
    UVar7.g = fVar12 + fVar12;
    UVar7.r = (__this_00->fields)._defaultHPAura.fields.r * 2.0;
    UVar7.b = fVar13 + fVar13;
    UVar7.a = fVar14 + fVar14;
    (__this->fields)._tgtAura_5__6.fields = UVar7;
    fVar12 = (__this_00->fields)._defaultOverhealAura.fields.g;
    fVar13 = (__this_00->fields)._defaultOverhealAura.fields.b;
    fVar14 = (__this_00->fields)._defaultOverhealAura.fields.a;
    fVar15 = (__this_00->fields)._defaultOverhealAura.fields.r * 2.0;
    fVar12 = fVar12 + fVar12;
    fVar13 = fVar13 + fVar13;
    fVar14 = fVar14 + fVar14;
    aUStack_68[0].g = fVar12;
    aUStack_68[0].r = fVar15;
    aUStack_68[0].b = fVar13;
    aUStack_68[0].a = fVar14;
    UVar8.g = fVar12;
    UVar8.r = fVar15;
    UVar8.b = fVar13;
    UVar8.a = fVar14;
    (__this->fields)._tgtOverhealthAura_5__7.fields = UVar8;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields)._len_5__3 <= fVar12 - (__this->fields)._startTime_5__2) {
    if (((__this_00 != (InGameUI_o *)0x0) &&
        (pUVar5 = (__this_00->fields).HealthFill, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) &&
       (pUVar11 = (UnityEngine_Material_o *)
                  (*(pUVar5->klass->vtable)._32_get_material.methodPtr)
                            (pUVar5,(pUVar5->klass->vtable)._32_get_material.method),
       pUVar11 != (UnityEngine_Material_o *)0x0)) {
      aUStack_68[0] = (__this_00->fields)._defaultHPAura.fields;
      UnityEngine_Material__SetColor
                (pUVar11,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_68,(MethodInfo *)0x0);
      pUVar5 = (__this_00->fields).OverhealthFill;
      if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
        bVar9 = UnityEngine_Behaviour__get_enabled
                          ((UnityEngine_Behaviour_o *)pUVar5,(MethodInfo *)0x0);
        if (!bVar9) {
LAB_18053e26d:
          InGameUI__SetDisplayedHealth(__this_00,(__this->fields)._tgtVal_5__5,(MethodInfo *)0x0);
          return false;
        }
        pUVar5 = (__this_00->fields).OverhealthFill;
        if ((pUVar5 != (UnityEngine_UI_Image_o *)0x0) &&
           (pUVar11 = (UnityEngine_Material_o *)
                      (*(pUVar5->klass->vtable)._32_get_material.methodPtr)
                                (pUVar5,(pUVar5->klass->vtable)._32_get_material.method),
           pUVar11 != (UnityEngine_Material_o *)0x0)) {
          aUStack_68[0] = (__this_00->fields)._defaultOverhealAura.fields;
          UnityEngine_Material__SetColor
                    (pUVar11,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_68,(MethodInfo *)0x0
                    );
          pUVar5 = (__this_00->fields).OverhealthFill;
          if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_Behaviour__set_enabled
                      ((UnityEngine_Behaviour_o *)pUVar5,false,(MethodInfo *)0x0);
            goto LAB_18053e26d;
          }
        }
      }
    }
    goto LAB_18053e2ac;
  }
  fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  fVar12 = (fVar12 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
    pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (((pAVar3 == (AnimCurveMgr_o *)0x0) ||
        (pUVar4 = (pAVar3->fields).CrvPulse, pUVar4 == (UnityEngine_AnimationCurve_o *)0x0)) ||
       ((fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar12,(MethodInfo *)0x0),
        __this_00 == (InGameUI_o *)0x0 ||
        (pUVar5 = (__this_00->fields).HealthFill, pUVar5 == (UnityEngine_UI_Image_o *)0x0))))
    goto LAB_18053e2ac;
    pUVar11 = (UnityEngine_Material_o *)
              (*(pUVar5->klass->vtable)._32_get_material.methodPtr)
                        (pUVar5,(pUVar5->klass->vtable)._32_get_material.method);
    fVar14 = (__this_00->fields)._defaultHPAura.fields.r;
    fVar15 = (__this_00->fields)._defaultHPAura.fields.g;
    aUStack_68[0].b = (__this_00->fields)._defaultHPAura.fields.b;
    aUStack_68[0].a = (__this_00->fields)._defaultHPAura.fields.a;
    if (fVar13 < 0.0) {
      fVar16 = 0.0;
    }
    else {
      fVar16 = fVar13;
      if (1.0 < fVar13) {
        fVar16 = 1.0;
      }
    }
    aUStack_68[0].g = ((__this->fields)._tgtAura_5__6.fields.g - fVar15) * fVar16 + fVar15;
    aUStack_68[0].r = ((__this->fields)._tgtAura_5__6.fields.r - fVar14) * fVar16 + fVar14;
    aUStack_68[0].b =
         ((__this->fields)._tgtAura_5__6.fields.b - aUStack_68[0].b) * fVar16 + aUStack_68[0].b;
    aUStack_68[0].a =
         ((__this->fields)._tgtAura_5__6.fields.a - aUStack_68[0].a) * fVar16 + aUStack_68[0].a;
    if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_18053e2ac;
    UnityEngine_Material__SetColor
              (pUVar11,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_68,(MethodInfo *)0x0);
    pUVar5 = (__this_00->fields).OverhealthFill;
    if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053e2ac;
    bVar9 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)pUVar5,(MethodInfo *)0x0);
    if (bVar9) {
      pUVar5 = (__this_00->fields).OverhealthFill;
      if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053e2ac;
      pUVar11 = (UnityEngine_Material_o *)
                (*(pUVar5->klass->vtable)._32_get_material.methodPtr)
                          (pUVar5,(pUVar5->klass->vtable)._32_get_material.method);
      fVar14 = (__this_00->fields)._defaultOverhealAura.fields.r;
      fVar15 = (__this_00->fields)._defaultOverhealAura.fields.g;
      aUStack_68[0].b = (__this_00->fields)._defaultOverhealAura.fields.b;
      aUStack_68[0].a = (__this_00->fields)._defaultOverhealAura.fields.a;
      if (fVar13 < 0.0) {
        fVar13 = 0.0;
      }
      else if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
      aUStack_68[0].g =
           ((__this->fields)._tgtOverhealthAura_5__7.fields.g - fVar15) * fVar13 + fVar15;
      aUStack_68[0].r =
           ((__this->fields)._tgtOverhealthAura_5__7.fields.r - fVar14) * fVar13 + fVar14;
      aUStack_68[0].b =
           ((__this->fields)._tgtOverhealthAura_5__7.fields.b - aUStack_68[0].b) * fVar13 +
           aUStack_68[0].b;
      aUStack_68[0].a =
           ((__this->fields)._tgtOverhealthAura_5__7.fields.a - aUStack_68[0].a) * fVar13 +
           aUStack_68[0].a;
      if (pUVar11 == (UnityEngine_Material_o *)0x0) goto LAB_18053e2ac;
      UnityEngine_Material__SetColor
                (pUVar11,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_68,(MethodInfo *)0x0);
      pUVar5 = (__this_00->fields).OverhealthFill;
      if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053e2ac;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar5,false,(MethodInfo *)0x0);
    }
  }
  pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
  if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
     (pUVar4 = (pAVar3->fields).CrvEaseOut, pUVar4 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar13 = (__this->fields)._startVal_5__4;
    fVar14 = (__this->fields)._tgtVal_5__5;
    fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar12,(MethodInfo *)0x0);
    if (fVar12 < 0.0) {
      fVar12 = 0.0;
    }
    else if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
    if (__this_00 != (InGameUI_o *)0x0) {
      InGameUI__SetDisplayedHealth(__this_00,(fVar14 - fVar13) * fVar12 + fVar13,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_18053e2ac:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar10 = (*pcVar6)();
  return (bool)uVar10;
}

/* ==================== InGameUI.<_AnimateHPChange>d__115 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== InGameUI.<_AnimateHPChange>d__115 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x53E2C0 | VA 0x18053E2C0 | Ghidra 函数: InGameUI.<_AnimateHPChange>d__115$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_AnimateHPChange>d__115__System_Collections_IEnumerator_Reset
               (InGameUI___AnimateHPChange_d__115_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_AnimateHPChange>d__115_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_AnimateHPChange>d__115 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== InGameUI.<_AnimateHUDEquipmentFuserMode>d__152 :: private bool MoveNext() { } | RVA 0x53E300 | VA 0x18053E300 | Ghidra 函数: InGameUI.<_AnimateHUDEquipmentFuserMode>d__152$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_AnimateHUDEquipmentFuserMode>d__152__MoveNext
               (InGameUI___AnimateHUDEquipmentFuserMode_d__152_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  InGameUI_o *pIVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Canvas_o *pUVar5;
  SerializedObjectPool_HUDUpgradeItem__o *pSVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar8;
  UnityEngine_Vector2_o value;
  undefined uVar9;
  int32_t iVar10;
  UnityEngine_Vector2_o UVar11;
  Il2CppObject *pIVar12;
  UnityEngine_CanvasGroup_o *__this_01;
  int iVar13;
  float fVar14;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834426fd == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
    FUN_1802b54c0();
    DAT_1834426fd = '\x01';
  }
  iVar13 = (__this->fields).__1__state;
  pIVar3 = (__this->fields).__4__this;
  if (iVar13 == 0) {
    (__this->fields).__1__state = -1;
    fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar14;
    (__this->fields)._len_5__3 = 0.25;
    if ((pIVar3 != (InGameUI_o *)0x0) &&
       (pUVar4 = (pIVar3->fields).WrapperHUDEquipment, pUVar4 != (UnityEngine_RectTransform_o *)0x0)
       ) {
      UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar4,(MethodInfo *)0x0);
      fStackX_8 = UVar11.fields.x;
      fStackX_c = UVar11.fields.y;
      (__this->fields)._startPos_5__4.fields.x = fStackX_8;
      (__this->fields)._startPos_5__4.fields.y = fStackX_c;
      (__this->fields)._tgtPos_5__5.fields.y = -80.0;
      if ((__this->fields).isOn == false) {
        (__this->fields)._tgtPos_5__5.fields.x = 0.0;
        pUVar5 = (pIVar3->fields).CvsNoScale;
        if (pUVar5 == (UnityEngine_Canvas_o *)0x0) goto LAB_18053e5c9;
        UnityEngine_Canvas__set_sortingOrder(pUVar5,0,(MethodInfo *)0x0);
        __this_01 = (pIVar3->fields).CvsGrpHUDEquipment;
        if (__this_01 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18053e5c9;
        fVar14 = 1.0;
      }
      else {
        (__this->fields)._tgtPos_5__5.fields.x = 60.0;
        pUVar5 = (pIVar3->fields).CvsNoScale;
        if (pUVar5 == (UnityEngine_Canvas_o *)0x0) goto LAB_18053e5c9;
        UnityEngine_Canvas__set_sortingOrder(pUVar5,1000,(MethodInfo *)0x0);
        __this_01 = (pIVar3->fields).CvsGrpHUDEquipment;
        if (__this_01 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18053e5c9;
        fVar14 = 0.5;
      }
      UnityEngine_CanvasGroup__set_alpha(__this_01,fVar14,(MethodInfo *)0x0);
      iVar13 = 0;
      while (pSVar6 = (pIVar3->fields).UpgradeItemPool,
            pSVar6 != (SerializedObjectPool_HUDUpgradeItem__o *)0x0) {
        iVar10 = FastPool<object>__get_Count__ICF9
                           ((FastPool_T__o *)pSVar6,
                            (MethodInfo_AEC120 *)
                            Method_SerializedObjectPool<HUDUpgradeItem>_get_Count__);
        if (iVar10 <= iVar13) goto LAB_18053e4b6;
        pSVar6 = (pIVar3->fields).UpgradeItemPool;
        if (((pSVar6 == (SerializedObjectPool_HUDUpgradeItem__o *)0x0) ||
            (pIVar12 = FastPool<object>__get_Item__ICF3
                                 ((FastPool_T__o *)pSVar6,iVar13,
                                  (MethodInfo_AEC140 *)
                                  Method_SerializedObjectPool<HUDUpgradeItem>_get_Item__),
            pIVar12 == (Il2CppObject *)0x0)) || (pIVar12[3].klass == (Il2CppClass *)0x0)) break;
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pIVar12[3].klass,(__this->fields).isOn,
                   (MethodInfo *)0x0);
        iVar13 = iVar13 + 1;
      }
    }
  }
  else {
    if (iVar13 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
LAB_18053e4b6:
    fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar14 - (__this->fields)._startTime_5__2 < (__this->fields)._len_5__3) {
      pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar7 != (AnimCurveMgr_o *)0x0) {
        __this_00 = (pAVar7->fields).CrvEaseOut;
        fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if ((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar14 = UnityEngine_AnimationCurve__Evaluate
                               (__this_00,
                                (fVar14 - (__this->fields)._startTime_5__2) /
                                (__this->fields)._len_5__3,(MethodInfo *)0x0),
           pIVar3 != (InGameUI_o *)0x0)) {
          pUVar4 = (pIVar3->fields).WrapperHUDEquipment;
          fVar1 = (__this->fields)._startPos_5__4.fields.x;
          fVar2 = (__this->fields)._startPos_5__4.fields.y;
          if (fVar14 < 0.0) {
            fVar14 = 0.0;
          }
          else if (1.0 < fVar14) {
            fVar14 = 1.0;
          }
          if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
            UVar11.fields.y = ((__this->fields)._tgtPos_5__5.fields.y - fVar2) * fVar14 + fVar2;
            UVar11.fields.x = ((__this->fields)._tgtPos_5__5.fields.x - fVar1) * fVar14 + fVar1;
            UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar11,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (pIVar3 != (InGameUI_o *)0x0) {
      pUVar4 = (pIVar3->fields).WrapperHUDEquipment;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        value.fields.y = (__this->fields)._tgtPos_5__5.fields.y;
        value.fields.x = (__this->fields)._tgtPos_5__5.fields.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar4,value,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_18053e5c9:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== InGameUI.<_AnimateHUDEquipmentFuserMode>d__152 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x53E5D0 | VA 0x18053E5D0 | Ghidra 函数: InGameUI.<_AnimateHUDEquipmentFuserMode>d__152$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_AnimateHUDEquipmentFuserMode>d__152__System_Collections_IEnumerator_Reset
               (InGameUI___AnimateHUDEquipmentFuserMode_d__152_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_AnimateHUDEquipmentFuserMode>d__152_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_AnimateXPChange>d__121 :: private bool MoveNext() { } | RVA 0x53E610 | VA 0x18053E610 | Ghidra 函数: InGameUI.<_AnimateXPChange>d__121$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_AnimateXPChange>d__121__MoveNext
               (InGameUI___AnimateXPChange_d__121_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *__this_00;
  AnimCurveMgr_o *pAVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  GameMgr_o *pGVar5;
  Player_o *pPVar6;
  BattleSaveData_o *pBVar7;
  code *pcVar8;
  UnityEngine_Color_Fields UVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined uVar15;
  UnityEngine_Material_o *pUVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Color_Fields aUStack_98 [9];
  
  if (DAT_1834426fe == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13857);
    DAT_1834426fe = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053ee2b;
    (__this->fields)._startXP_5__2 = (__this_00->fields)._displayedXP;
    fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar19 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    (__this->fields)._len_5__4 = 0.2;
    (__this->fields)._startTime_5__3 = fVar18 - fVar19;
    fVar18 = (__this_00->fields)._defaultXPAura.fields.r;
    fVar19 = (__this_00->fields)._defaultXPAura.fields.g;
    fVar20 = (__this_00->fields)._defaultXPAura.fields.b;
    fVar21 = (__this_00->fields)._defaultXPAura.fields.a;
    (__this_00->fields)._isRunningXP = true;
    fVar19 = fVar19 + fVar19;
    fVar20 = fVar20 + fVar20;
    fVar21 = fVar21 + fVar21;
    fVar18 = fVar18 * 2.0;
    aUStack_98[0].g = fVar19;
    aUStack_98[0].r = fVar18;
    aUStack_98[0].b = fVar20;
    aUStack_98[0].a = fVar21;
    UVar9.g = fVar19;
    UVar9.r = fVar18;
    UVar9.b = fVar20;
    UVar9.a = fVar21;
    (__this->fields)._tgtAura_5__5.fields = UVar9;
LAB_18053e79a:
    fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar18 - (__this->fields)._startTime_5__3 < (__this->fields)._len_5__4) {
      pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar2 == (AnimCurveMgr_o *)0x0) goto LAB_18053ee2b;
      pUVar3 = (pAVar2->fields).CrvEaseOut;
      fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (pUVar3 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18053ee2b;
      fVar18 = UnityEngine_AnimationCurve__Evaluate
                         (pUVar3,(fVar18 - (__this->fields)._startTime_5__3) /
                                 (__this->fields)._len_5__4,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
        if ((__this_00 == (InGameUI_o *)0x0) ||
           (pUVar4 = (__this_00->fields).XPFill, pUVar4 == (UnityEngine_UI_Image_o *)0x0))
        goto LAB_18053ee2b;
        pUVar16 = (UnityEngine_Material_o *)
                  (*(pUVar4->klass->vtable)._32_get_material.methodPtr)
                            (pUVar4,(pUVar4->klass->vtable)._32_get_material.method);
        fVar19 = (__this_00->fields)._defaultXPAura.fields.r;
        fVar20 = (__this_00->fields)._defaultXPAura.fields.g;
        fVar21 = (__this_00->fields)._defaultXPAura.fields.b;
        fVar10 = (__this_00->fields)._defaultXPAura.fields.a;
        fVar11 = (__this->fields)._tgtAura_5__5.fields.r;
        fVar12 = (__this->fields)._tgtAura_5__5.fields.g;
        fVar13 = (__this->fields)._tgtAura_5__5.fields.b;
        fVar14 = (__this->fields)._tgtAura_5__5.fields.a;
        pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar2 == (AnimCurveMgr_o *)0x0) ||
           (pUVar3 = (pAVar2->fields).CrvPulse, pUVar3 == (UnityEngine_AnimationCurve_o *)0x0))
        goto LAB_18053ee2b;
        fVar17 = UnityEngine_AnimationCurve__Evaluate(pUVar3,fVar18,(MethodInfo *)0x0);
        if (fVar17 < 0.0) {
          fVar17 = 0.0;
        }
        else if (1.0 < fVar17) {
          fVar17 = 1.0;
        }
        aUStack_98[0].g = (fVar12 - fVar20) * fVar17 + fVar20;
        aUStack_98[0].r = (fVar11 - fVar19) * fVar17 + fVar19;
        aUStack_98[0].b = (fVar13 - fVar21) * fVar17 + fVar21;
        aUStack_98[0].a = (fVar14 - fVar10) * fVar17 + fVar10;
        if (pUVar16 == (UnityEngine_Material_o *)0x0) goto LAB_18053ee2b;
        UnityEngine_Material__SetColor
                  (pUVar16,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_98,(MethodInfo *)0x0);
      }
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18053ee2b;
      fVar19 = (__this->fields)._startXP_5__2;
      if (fVar18 < 0.0) {
        fVar18 = 0.0;
      }
      else if (1.0 < fVar18) {
        fVar18 = 1.0;
      }
      if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053ee2b;
      InGameUI__SetDisplayedXP
                (__this_00,((pBVar7->fields).CurXP - fVar19) * fVar18 + fVar19,(MethodInfo *)0x0);
      InGameUI__CheckDisplayedXPLevelUp(__this_00,(MethodInfo *)0x0);
      fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._lvlUpTime_5__6 = fVar18;
LAB_18053e9cc:
      pGVar5 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar5 != (GameMgr_o *)0x0) {
        if ((pGVar5->fields).CurState != 2) {
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar6 = Player_TypeInfo->static_fields->I;
          if (pPVar6 == (Player_o *)0x0) goto LAB_18053ee2b;
          if ((pPVar6->fields).IsRunningLevelUp == false) goto LAB_18053eca8;
        }
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps != false) {
LAB_18053eca8:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar19 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        (__this->fields)._startTime_5__3 = fVar18 - fVar19;
        fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if (fVar18 - (__this->fields)._lvlUpTime_5__6 < 0.5) {
          fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          fVar18 = fVar18 - (__this->fields)._lvlUpTime_5__6;
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          if (PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) {
            if ((__this_00 != (InGameUI_o *)0x0) &&
               (pUVar4 = (__this_00->fields).XPFill, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
              pUVar16 = (UnityEngine_Material_o *)
                        (*(pUVar4->klass->vtable)._32_get_material.methodPtr)
                                  (pUVar4,(pUVar4->klass->vtable)._32_get_material.method);
              fVar19 = (__this->fields)._tgtAura_5__5.fields.r;
              fVar20 = (__this->fields)._tgtAura_5__5.fields.g;
              fVar21 = (__this->fields)._tgtAura_5__5.fields.b;
              fVar10 = (__this->fields)._tgtAura_5__5.fields.a;
              fVar11 = (__this_00->fields)._defaultXPAura.fields.r;
              fVar12 = (__this_00->fields)._defaultXPAura.fields.g;
              fVar13 = (__this_00->fields)._defaultXPAura.fields.b;
              fVar14 = (__this_00->fields)._defaultXPAura.fields.a;
              pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
              if ((pAVar2 != (AnimCurveMgr_o *)0x0) &&
                 (pUVar3 = (pAVar2->fields).CrvPulse, pUVar3 != (UnityEngine_AnimationCurve_o *)0x0)
                 ) {
                fVar18 = UnityEngine_AnimationCurve__Evaluate
                                   (pUVar3,fVar18 + fVar18,(MethodInfo *)0x0);
                if (fVar18 < 0.0) {
                  fVar18 = 0.0;
                }
                else if (1.0 < fVar18) {
                  fVar18 = 1.0;
                }
                aUStack_98[0].g = ((fVar20 + fVar20) - fVar12) * fVar18 + fVar12;
                aUStack_98[0].r = (fVar19 * 2.0 - fVar11) * fVar18 + fVar11;
                aUStack_98[0].b = ((fVar21 + fVar21) - fVar13) * fVar18 + fVar13;
                aUStack_98[0].a = ((fVar10 + fVar10) - fVar14) * fVar18 + fVar14;
                if (pUVar16 != (UnityEngine_Material_o *)0x0) {
                  UnityEngine_Material__SetColor
                            (pUVar16,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_98,
                             (MethodInfo *)0x0);
                  pUVar4 = (__this_00->fields).XPFill;
                  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                    UnityEngine_Behaviour__set_enabled
                              ((UnityEngine_Behaviour_o *)pUVar4,false,(MethodInfo *)0x0);
                    pUVar4 = (__this_00->fields).XPFill;
                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled
                                ((UnityEngine_Behaviour_o *)pUVar4,true,(MethodInfo *)0x0);
                      goto LAB_18053ec56;
                    }
                  }
                }
              }
            }
            goto LAB_18053ee2b;
          }
        }
LAB_18053ec56:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      goto LAB_18053ee2b;
    }
    if (((__this_00 == (InGameUI_o *)0x0) ||
        (pUVar4 = (__this_00->fields).XPFill, pUVar4 == (UnityEngine_UI_Image_o *)0x0)) ||
       (pUVar16 = (UnityEngine_Material_o *)
                  (*(pUVar4->klass->vtable)._32_get_material.methodPtr)
                            (pUVar4,(pUVar4->klass->vtable)._32_get_material.method),
       pUVar16 == (UnityEngine_Material_o *)0x0)) goto LAB_18053ee2b;
    aUStack_98[0] = (__this_00->fields)._defaultXPAura.fields;
    UnityEngine_Material__SetColor
              (pUVar16,StringLiteral_13857,(UnityEngine_Color_o *)aUStack_98,(MethodInfo *)0x0);
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_18053ee2b;
    InGameUI__SetDisplayedXP(__this_00,(pBVar7->fields).CurXP,(MethodInfo *)0x0);
    InGameUI__CheckDisplayedXPLevelUp(__this_00,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18053e9cc;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_18053e79a;
    }
    if (iVar1 != 3) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pGVar5 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar5 == (GameMgr_o *)0x0) goto LAB_18053ee2b;
  if ((pGVar5->fields).CurState == 2) {
LAB_18053ed9c:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false) {
      fVar18 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar19 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
      (__this->fields)._startTime_5__3 = fVar18 - fVar19;
      return true;
    }
  }
  else {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar6 = Player_TypeInfo->static_fields->I;
    if (pPVar6 == (Player_o *)0x0) goto LAB_18053ee2b;
    if ((pPVar6->fields).IsRunningLevelUp != false) goto LAB_18053ed9c;
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar7 != (BattleSaveData_o *)0x0) && (__this_00 != (InGameUI_o *)0x0)) {
    InGameUI__SetDisplayedXP(__this_00,(pBVar7->fields).CurXP,(MethodInfo *)0x0);
    (__this_00->fields)._isRunningXP = false;
    return false;
  }
LAB_18053ee2b:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar15 = (*pcVar8)();
  return (bool)uVar15;
}

/* ==================== InGameUI.<_AnimateXPChange>d__121 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x53EE40 | VA 0x18053EE40 | Ghidra 函数: InGameUI.<_AnimateXPChange>d__121$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_AnimateXPChange>d__121__System_Collections_IEnumerator_Reset
               (InGameUI___AnimateXPChange_d__121_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_AnimateXPChange>d__121_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunAim>d__97 :: private bool MoveNext() { } | RVA 0x53EE80 | VA 0x18053EE80 | Ghidra 函数: InGameUI.<_RunAim>d__97$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunAim>d__97__MoveNext(InGameUI___RunAim_d__97_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  InGameUI_o *__this_00;
  CharBattleInst_o *__this_01;
  GameMgr_o *pGVar3;
  Player_o *pPVar4;
  GameTutUI_o *pGVar5;
  InputMgr_o *pIVar6;
  CamMgr_o *pCVar7;
  GridMgr_o *pGVar8;
  UnityEngine_Camera_o *__this_02;
  BallMgr_o *pBVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  int32_t iVar13;
  int32_t iVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_UI_Image_o *pUVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Vector2_o screenPos;
  float fVar21;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  undefined auStack_38 [48];
  
  if (DAT_1834426ff == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_1834426ff = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053f496;
    fVar21 = (__this_00->fields)._cursorPos.fields.x;
    fVar20 = (__this_00->fields)._cursorPos.fields.y;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    fVar21 = fVar21 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar20 = fVar20 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    if (fVar20 * fVar20 + fVar21 * fVar21 < 9.999999e-11) {
      iVar13 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
      iVar14 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
      (__this_00->fields)._cursorPos.fields.y = (float)iVar14 * 0.5;
      (__this_00->fields)._cursorPos.fields.x = (float)iVar13 * 0.5;
    }
LAB_18053efe8:
    if (CharBattleInst_TypeInfo->static_fields->I == (CharBattleInst_o *)0x0) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    __this_01 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_18053f496;
    bVar11 = CharBattleInst__UsesFreeCursor(__this_01,(MethodInfo *)0x0);
    (__this->fields)._shouldClampPos_5__2 = bVar11;
    (__this->fields)._shouldSpinCursor_5__3 = bVar11;
    (__this->fields)._rot_5__4 = 0.0;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18053efe8;
    }
    if (iVar2 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pGVar3 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18053f496;
  if ((pGVar3->fields).CurState != 0) goto LAB_18053f489;
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar4 = Player_TypeInfo->static_fields->I;
  if (pPVar4 == (Player_o *)0x0) goto LAB_18053f496;
  bVar11 = Player__IsAIActive(pPVar4,(MethodInfo *)0x0);
  if (bVar11) goto LAB_18053f489;
  if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameTutUI_TypeInfo);
  }
  pGVar5 = GameTutUI_TypeInfo->static_fields->I;
  if (pGVar5 == (GameTutUI_o *)0x0) goto LAB_18053f496;
  bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled
                     ((UnityEngine_Behaviour_o *)pGVar5,(MethodInfo *)0x0);
  if (bVar11) {
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar5 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar5 == (GameTutUI_o *)0x0) goto LAB_18053f496;
    if ((pGVar5->fields).IsBtnPressed == false) goto LAB_18053f489;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar6 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar6 == (InputMgr_o *)0x0) goto LAB_18053f496;
  if ((pIVar6->fields).LastControlType == 0) {
    pUVar15 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Input__get_mousePosition
                        ((UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
    UStack_48 = *pUVar15;
    fStack_40 = pUVar15[1].x;
    if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053f496;
    InGameUI__SetCursorPos(__this_00,(UnityEngine_Vector2_o)UStack_48,(MethodInfo *)0x0);
  }
  if ((__this->fields)._shouldClampPos_5__2 != false) {
    if (__this_00 == (InGameUI_o *)0x0) goto LAB_18053f496;
    if (DAT_1834426d2 == '\0') {
      FUN_1802b54c0(&CamMgr_TypeInfo);
      DAT_1834426d2 = '\x01';
    }
    pCVar7 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar7 == (CamMgr_o *)0x0) goto LAB_18053f496;
    screenPos.fields.y = (__this_00->fields)._cursorPos.fields.y;
    screenPos.fields.x = (__this_00->fields)._cursorPos.fields.x;
    pUVar15 = (UnityEngine_Vector2_Fields *)
              CamMgr__GetWorldPos((UnityEngine_Vector3_o *)auStack_38,pCVar7,screenPos,
                                  (MethodInfo *)0x0);
    UStack_48 = *pUVar15;
    fVar21 = pUVar15[1].x;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar8 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar8 == (GridMgr_o *)0x0) goto LAB_18053f496;
    fVar20 = (pGVar8->fields).LeftBorderX;
    if ((UStack_48.x < fVar20) ||
       (fVar20 = (pGVar8->fields).RightBorderX, fVar1 = UStack_48.x, fVar20 < UStack_48.x)) {
      fVar1 = fVar20;
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar4 = Player_TypeInfo->static_fields->I;
    if ((pPVar4 == (Player_o *)0x0) ||
       (pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar4,(MethodInfo *)0x0),
       pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_18053f496;
    pUVar17 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_38,pUVar16,(MethodInfo *)0x0);
    fVar20 = (pUVar17->fields).y;
    pCVar7 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar7 == (CamMgr_o *)0x0) goto LAB_18053f496;
    fVar19 = CamMgr__GetMaxY(pCVar7,(MethodInfo *)0x0);
    if ((fVar20 <= UStack_48.y) && (fVar20 = UStack_48.y, fVar19 < UStack_48.y)) {
      fVar20 = fVar19;
    }
    pCVar7 = CamMgr_TypeInfo->static_fields->I;
    if ((pCVar7 == (CamMgr_o *)0x0) ||
       (__this_02 = (pCVar7->fields).Cam, __this_02 == (UnityEngine_Camera_o *)0x0))
    goto LAB_18053f496;
    UStack_48.y = fVar20;
    UStack_48.x = fVar1;
    fStack_40 = fVar21;
    pUVar15 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Camera__WorldToScreenPoint
                        ((UnityEngine_Vector3_o *)auStack_38,__this_02,
                         (UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
    UStack_48 = *pUVar15;
    fStack_40 = pUVar15[1].x;
    (__this_00->fields)._cursorPos.fields.x = UStack_48.x;
    (__this_00->fields)._cursorPos.fields.y = UStack_48.y;
  }
  if ((__this->fields)._shouldSpinCursor_5__3 == false) goto LAB_18053f489;
  fVar21 = (__this->fields)._rot_5__4;
  fVar20 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  (__this->fields)._rot_5__4 = fVar20 * 130.0 + fVar21;
  if ((__this_00 == (InGameUI_o *)0x0) ||
     (pUVar18 = (__this_00->fields).ImgAimCursor, pUVar18 == (UnityEngine_UI_Image_o *)0x0))
  goto LAB_18053f496;
  pUVar16 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar18,(MethodInfo *)0x0);
  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18053f496;
  UStack_48.x = 0.0;
  UStack_48.y = 0.0;
  fStack_40 = (float)((uint)(__this->fields)._rot_5__4 ^ 0x80000000);
  UnityEngine_Transform__set_localEulerAngles
            (pUVar16,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
  pBVar9 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar9 == (BallMgr_o *)0x0) goto LAB_18053f496;
  bVar11 = BallMgr__IsReadyToShoot(pBVar9,(MethodInfo *)0x0);
  if (bVar11) {
    pBVar9 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar9 == (BallMgr_o *)0x0) goto LAB_18053f496;
    if ((pBVar9->fields)._curState == 1) goto LAB_18053f41b;
LAB_18053f45a:
    pUVar18 = (__this_00->fields).ImgAimCursor;
    if (pUVar18 == (UnityEngine_UI_Image_o *)0x0) {
LAB_18053f496:
      FUN_1802b5710();
      pcVar10 = (code *)swi(3);
      uVar12 = (*pcVar10)();
      return (bool)uVar12;
    }
    auStack_38._0_4_ = 1.0;
    auStack_38._4_4_ = 1.0;
    auStack_38._8_8_ = 0x3f8000003f800000;
  }
  else {
LAB_18053f41b:
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) goto LAB_18053f45a;
    pUVar18 = (__this_00->fields).ImgAimCursor;
    if (pUVar18 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18053f496;
    auStack_38._0_4_ = 1.0;
    auStack_38._4_4_ = 0.0;
    auStack_38._8_8_ = 0x3f80000000000000;
  }
  (*(pUVar18->klass->vtable)._23_set_color.methodPtr)
            (pUVar18,auStack_38,(pUVar18->klass->vtable)._23_set_color.method);
LAB_18053f489:
  (__this->fields).__1__state = 2;
  (__this->fields).__2__current = 0.0;
  return true;
}

/* ==================== InGameUI.<_RunAim>d__97 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x53F4A0 | VA 0x18053F4A0 | Ghidra 函数: InGameUI.<_RunAim>d__97$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunAim>d__97__System_Collections_IEnumerator_Reset
               (InGameUI___RunAim_d__97_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_InGameUI_<_RunAim>d__97_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunAutofireAnim>d__103 :: private bool MoveNext() { } | RVA 0x53F4E0 | VA 0x18053F4E0 | Ghidra 函数: InGameUI.<_RunAutofireAnim>d__103$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunAutofireAnim>d__103__MoveNext
               (InGameUI___RunAutofireAnim_d__103_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  InGameUI_o *pIVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442700 == '\0') {
    FUN_1802b54c0();
    DAT_183442700 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar3 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pIVar3 == (InGameUI_o *)0x0) ||
        (pUVar4 = (pIVar3->fields).ImgTouchAutofire, pUVar4 == (UnityEngine_UI_Image_o *)0x0)) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_18053f629;
    pUVar8 = UnityEngine_Transform__get_localEulerAngles(aUStack_28,pUVar7,(MethodInfo *)0x0);
    fVar9 = (pUVar8->fields).y;
    fVar2 = (pUVar8->fields).z;
    (__this->fields)._rot_5__2.fields.x = (pUVar8->fields).x;
    (__this->fields)._rot_5__2.fields.y = fVar9;
    (__this->fields)._rot_5__2.fields.z = fVar2;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
    return false;
  }
  fVar2 = (__this->fields)._rot_5__2.fields.z;
  fVar9 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  (__this->fields)._rot_5__2.fields.z = fVar2 - fVar9 * 120.0;
  if (((pIVar3 != (InGameUI_o *)0x0) &&
      (pUVar4 = (pIVar3->fields).ImgTouchAutofire, pUVar4 != (UnityEngine_UI_Image_o *)0x0)) &&
     (pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
     pUVar7 != (UnityEngine_Transform_o *)0x0)) {
    aUStack_28[0].fields.z = (__this->fields)._rot_5__2.fields.z;
    aUStack_28[0].fields.x = (__this->fields)._rot_5__2.fields.x;
    aUStack_28[0].fields.y = (__this->fields)._rot_5__2.fields.y;
    UnityEngine_Transform__set_localEulerAngles(pUVar7,aUStack_28,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_18053f629:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== InGameUI.<_RunAutofireAnim>d__103 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x53F630 | VA 0x18053F630 | Ghidra 函数: InGameUI.<_RunAutofireAnim>d__103$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunAutofireAnim>d__103__System_Collections_IEnumerator_Reset
               (InGameUI___RunAutofireAnim_d__103_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunAutofireAnim>d__103_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunBossBar>d__135 :: private bool MoveNext() { } | RVA 0x53F670 | VA 0x18053F670 | Ghidra 函数: InGameUI.<_RunBossBar>d__135$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunBossBar>d__135__MoveNext
               (InGameUI___RunBossBar_d__135_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  InGameUI_o *__this_00;
  I2_Loc_Localize_o *__this_01;
  LevelInfo_o *pLVar3;
  GridPieceInfo_o *__this_02;
  TimeMgr_o *pTVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *pUVar6;
  UnityEngine_UI_Image_array *pUVar7;
  LevelMgr_o *pLVar8;
  AudioMgr_o *pAVar9;
  UnityEngine_CanvasGroup_o *pUVar10;
  UnityEngine_RectTransform_o *pUVar11;
  GameMgr_o *pGVar12;
  GridPieceObj_o *pGVar13;
  code *pcVar14;
  float fVar15;
  bool bVar16;
  undefined uVar17;
  System_String_o *pSVar18;
  UnityEngine_Color_o *pUVar19;
  FMOD_Studio_EventInstance_o inst;
  System_Collections_Generic_IEnumerator_float__o *pSVar20;
  UnityEngine_Vector2_o UVar21;
  UnityEngine_Material_o *pUVar22;
  UnityEngine_UI_Image_o *pUVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  UnityEngine_Vector2_o value;
  float fStackX_c;
  UnityEngine_Color_o aUStack_68 [6];
  
  if (DAT_183442701 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10235);
    FUN_1802b54c0(&StringLiteral_13857);
    FUN_1802b54c0(&StringLiteral_9507);
    FUN_1802b54c0(&StringLiteral_13899);
    FUN_1802b54c0(&StringLiteral_10249);
    FUN_1802b54c0(&StringLiteral_10123);
    FUN_1802b54c0(&StringLiteral_10158);
    FUN_1802b54c0(&StringLiteral_10116);
    FUN_1802b54c0(&StringLiteral_10228);
    FUN_1802b54c0(&StringLiteral_10193);
    FUN_1802b54c0(&StringLiteral_10487);
    FUN_1802b54c0(&StringLiteral_14578);
    FUN_1802b54c0(&StringLiteral_10214);
    DAT_183442701 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 != 0) {
    if ((iVar2 == 1) || (iVar2 == 2)) {
      (__this->fields).__1__state = -1;
      goto LAB_18053fa59;
    }
    if (iVar2 != 3) {
      return (bool)0;
    }
    (__this->fields).__1__state = -1;
    goto LAB_1805404b6;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 == (InGameUI_o *)0x0) goto LAB_1805405ac;
  __this_01 = (__this_00->fields).LocBossName;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar8 = LevelMgr_TypeInfo->static_fields->I;
  if ((((pLVar8 == (LevelMgr_o *)0x0) ||
       (pLVar3 = (pLVar8->fields).CurLevelInfo, pLVar3 == (LevelInfo_o *)0x0)) ||
      (__this_02 = (pLVar3->fields).BossInfo, __this_02 == (GridPieceInfo_o *)0x0)) ||
     (pSVar18 = GridPieceInfo__GetNameSlug(__this_02,0,(MethodInfo *)0x0),
     __this_01 == (I2_Loc_Localize_o *)0x0)) goto LAB_1805405ac;
  I2_Loc_Localize__SetTerm__ICF2(__this_01,pSVar18,(MethodInfo *)0x0);
  fVar26 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields)._startTime_5__2 = fVar26;
  (__this->fields)._fadeLen_5__3 = 5.0;
  pUVar23 = (__this_00->fields).BossBarFill;
  if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar22 = (UnityEngine_Material_o *)
                (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                          (pUVar23,(pUVar23->klass->vtable)._32_get_material.method),
     pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
  UnityEngine_Material__SetFloat(pUVar22,StringLiteral_14578,0.0,(MethodInfo *)0x0);
  pUVar23 = (__this_00->fields).LvlProgressFill;
  if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar22 = (UnityEngine_Material_o *)
                (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                          (pUVar23,(pUVar23->klass->vtable)._32_get_material.method),
     pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
  pUVar19 = UnityEngine_Material__GetColor(aUStack_68,pUVar22,StringLiteral_13857,(MethodInfo *)0x0)
  ;
  fVar26 = (pUVar19->fields).g;
  fVar24 = (pUVar19->fields).b;
  fVar25 = (pUVar19->fields).a;
  (__this->fields)._lvlProgressStartAuraColor_5__4.fields.r = (pUVar19->fields).r;
  (__this->fields)._lvlProgressStartAuraColor_5__4.fields.g = fVar26;
  (__this->fields)._lvlProgressStartAuraColor_5__4.fields.b = fVar24;
  (__this->fields)._lvlProgressStartAuraColor_5__4.fields.a = fVar25;
  (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.r = 0.0;
  (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.g = 0.0;
  (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.b = 0.0;
  (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.a = 1.0;
  pUVar23 = (__this_00->fields).LvlProgressFill;
  if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar22 = (UnityEngine_Material_o *)
                (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                          (pUVar23,(pUVar23->klass->vtable)._32_get_material.method),
     pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
  pUVar19 = UnityEngine_Material__GetColor(aUStack_68,pUVar22,StringLiteral_13899,(MethodInfo *)0x0)
  ;
  fVar26 = (pUVar19->fields).r;
  fVar24 = (pUVar19->fields).g;
  fVar25 = (pUVar19->fields).b;
  fVar15 = (pUVar19->fields).a;
  (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.r = 0.3;
  (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.g = 0.2;
  (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.b = 0.1;
  (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.a = 1.0;
  (__this->fields)._lvlProgressStartBaseColor_5__6.fields.r = fVar26;
  (__this->fields)._lvlProgressStartBaseColor_5__6.fields.g = fVar24;
  (__this->fields)._lvlProgressStartBaseColor_5__6.fields.b = fVar25;
  (__this->fields)._lvlProgressStartBaseColor_5__6.fields.a = fVar15;
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar9 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
  inst = AudioMgr__PlayEventCustomStop(pAVar9,StringLiteral_10487,(MethodInfo *)0x0);
  (__this_00->fields)._healthbarSFX.fields.handle = (intptr_t)inst.fields.handle;
  pGVar12 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar12 == (GameMgr_o *)0x0) goto LAB_1805405ac;
  GameMgr__RegisterLoopingSFX(pGVar12,inst,(MethodInfo *)0x0);
  (__this->fields)._numIconsDeleted_5__8 = 0;
  (__this->fields)._playedExtra_5__9 = false;
  pLVar8 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_1805405ac;
  if ((pLVar8->fields).CurLevel == 10) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
    AudioMgr__PlayEvent(pAVar9,StringLiteral_9507,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
  }
LAB_18053fa59:
  fVar26 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar26 - (__this->fields)._startTime_5__2 < (__this->fields)._fadeLen_5__3) {
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1805405ac;
    if ((pTVar4->fields)._gameSpeed == 0.0) {
      fVar26 = (__this->fields)._startTime_5__2;
      fVar24 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      (__this->fields)._startTime_5__2 = fVar24 + fVar26;
      return (bool)1;
    }
    fVar26 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar26 = (fVar26 - (__this->fields)._startTime_5__2) / (__this->fields)._fadeLen_5__3;
    if ((__this_00 == (InGameUI_o *)0x0) ||
       (pUVar23 = (__this_00->fields).OverlayBossActive, pUVar23 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1805405ac;
    aUStack_68[0].fields.r = 1.0;
    aUStack_68[0].fields.g = 1.0;
    aUStack_68[0].fields.a = fVar26;
    aUStack_68[0].fields.b = 1.0;
    (*(pUVar23->klass->vtable)._23_set_color.methodPtr)
              (pUVar23,aUStack_68,(pUVar23->klass->vtable)._23_set_color.method);
    pUVar23 = (__this_00->fields).LvlProgressFill;
    if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
    pUVar22 = (UnityEngine_Material_o *)
              (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                        (pUVar23,(pUVar23->klass->vtable)._32_get_material.method);
    aUStack_68[0].fields.r = (__this->fields)._lvlProgressStartAuraColor_5__4.fields.r;
    aUStack_68[0].fields.g = (__this->fields)._lvlProgressStartAuraColor_5__4.fields.g;
    aUStack_68[0].fields.b = (__this->fields)._lvlProgressStartAuraColor_5__4.fields.b;
    aUStack_68[0].fields.a = (__this->fields)._lvlProgressStartAuraColor_5__4.fields.a;
    if (fVar26 < 0.0) {
      fVar24 = 0.0;
    }
    else {
      fVar24 = fVar26;
      if (1.0 < fVar26) {
        fVar24 = 1.0;
      }
    }
    aUStack_68[0].fields.r =
         ((__this->fields)._lvlProgressTgtAuraColor_5__5.fields.r - aUStack_68[0].fields.r) * fVar24
         + aUStack_68[0].fields.r;
    aUStack_68[0].fields.g =
         ((__this->fields)._lvlProgressTgtAuraColor_5__5.fields.g - aUStack_68[0].fields.g) * fVar24
         + aUStack_68[0].fields.g;
    aUStack_68[0].fields.b =
         ((__this->fields)._lvlProgressTgtAuraColor_5__5.fields.b - aUStack_68[0].fields.b) * fVar24
         + aUStack_68[0].fields.b;
    aUStack_68[0].fields.a =
         ((__this->fields)._lvlProgressTgtAuraColor_5__5.fields.a - aUStack_68[0].fields.a) * fVar24
         + aUStack_68[0].fields.a;
    if (pUVar22 == (UnityEngine_Material_o *)0x0) goto LAB_1805405ac;
    UnityEngine_Material__SetColor(pUVar22,StringLiteral_13857,aUStack_68,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).LvlProgressFill;
    if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
    pUVar22 = (UnityEngine_Material_o *)
              (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                        (pUVar23,(pUVar23->klass->vtable)._32_get_material.method);
    aUStack_68[0].fields.r = (__this->fields)._lvlProgressStartBaseColor_5__6.fields.r;
    aUStack_68[0].fields.g = (__this->fields)._lvlProgressStartBaseColor_5__6.fields.g;
    aUStack_68[0].fields.b = (__this->fields)._lvlProgressStartBaseColor_5__6.fields.b;
    aUStack_68[0].fields.a = (__this->fields)._lvlProgressStartBaseColor_5__6.fields.a;
    if (fVar26 < 0.0) {
      fVar24 = 0.0;
    }
    else {
      fVar24 = fVar26;
      if (1.0 < fVar26) {
        fVar24 = 1.0;
      }
    }
    aUStack_68[0].fields.r =
         ((__this->fields)._lvlProgressTgtBaseColor_5__7.fields.r - aUStack_68[0].fields.r) * fVar24
         + aUStack_68[0].fields.r;
    aUStack_68[0].fields.g =
         ((__this->fields)._lvlProgressTgtBaseColor_5__7.fields.g - aUStack_68[0].fields.g) * fVar24
         + aUStack_68[0].fields.g;
    aUStack_68[0].fields.b =
         ((__this->fields)._lvlProgressTgtBaseColor_5__7.fields.b - aUStack_68[0].fields.b) * fVar24
         + aUStack_68[0].fields.b;
    aUStack_68[0].fields.a =
         ((__this->fields)._lvlProgressTgtBaseColor_5__7.fields.a - aUStack_68[0].fields.a) * fVar24
         + aUStack_68[0].fields.a;
    if (pUVar22 == (UnityEngine_Material_o *)0x0) goto LAB_1805405ac;
    UnityEngine_Material__SetColor(pUVar22,StringLiteral_13899,aUStack_68,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).LvlProgressFill;
    if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,false,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).LvlProgressFill;
    if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,true,(MethodInfo *)0x0);
    pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar5 == (AnimCurveMgr_o *)0x0) ||
       (pUVar6 = (pAVar5->fields).CrvEaseOut, pUVar6 == (UnityEngine_AnimationCurve_o *)0x0))
    goto LAB_1805405ac;
    fVar24 = UnityEngine_AnimationCurve__Evaluate(pUVar6,fVar26,(MethodInfo *)0x0);
    pGVar13 = (__this->fields).boss;
    if (pGVar13 == (GridPieceObj_o *)0x0) goto LAB_1805405ac;
    fVar25 = (float)(*(pGVar13->klass->vtable)._79_GetHealthPct.methodPtr)
                              (pGVar13,(pGVar13->klass->vtable)._79_GetHealthPct.method);
    pUVar23 = (__this_00->fields).BossBarFill;
    fVar25 = fVar25 * fVar24;
    if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar22 = (UnityEngine_Material_o *)
                  (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                            (pUVar23,(pUVar23->klass->vtable)._32_get_material.method),
       pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
    UnityEngine_Material__SetFloat(pUVar22,StringLiteral_14578,1.0 - fVar25,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).BossBarFill;
    if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,false,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).BossBarFill;
    if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,true,(MethodInfo *)0x0);
    if (((__this->fields)._numIconsDeleted_5__8 != 0) || (fVar25 < 0.33)) {
      if (((__this->fields)._numIconsDeleted_5__8 == 1) && (0.66 <= fVar25)) {
        pUVar7 = (__this_00->fields).ImgProgressBosses;
        if (pUVar7 == (UnityEngine_UI_Image_array *)0x0) goto LAB_1805405ac;
        if (*(uint *)&pUVar7->max_length < 2) goto LAB_1805405b2;
        pUVar23 = pUVar7->m_Items[1];
        goto LAB_18053fe92;
      }
    }
    else {
      pUVar7 = (__this_00->fields).ImgProgressBosses;
      if (pUVar7 == (UnityEngine_UI_Image_array *)0x0) goto LAB_1805405ac;
      if (*(int *)&pUVar7->max_length == 0) {
LAB_1805405b2:
        FUN_1802b5700();
        pcVar14 = (code *)swi(3);
        uVar17 = (*pcVar14)();
        return (bool)uVar17;
      }
      pUVar23 = pUVar7->m_Items[0];
LAB_18053fe92:
      pSVar20 = InGameUI___RunLvlIconDisappear(__this_00,pUVar23,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(pSVar20,(MethodInfo *)0x0);
      piVar1 = &(__this->fields)._numIconsDeleted_5__8;
      *piVar1 = *piVar1 + 1;
    }
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar8 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar8 != (LevelMgr_o *)0x0) {
      if ((((pLVar8->fields).CurLevel == 10) && ((__this->fields)._playedExtra_5__9 == false)) &&
         (fVar24 = UnityEngine_Time__get_time((MethodInfo *)0x0),
         1.5 <= fVar24 - (__this->fields)._startTime_5__2)) {
        (__this->fields)._playedExtra_5__9 = true;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar9 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
        AudioMgr__PlayMusic(pAVar9,StringLiteral_10116,(MethodInfo *)0x0);
      }
      pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar5 != (AnimCurveMgr_o *)0x0) &&
         (pUVar6 = (pAVar5->fields).CrvEaseOut, pUVar6 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar26 = UnityEngine_AnimationCurve__Evaluate
                           (pUVar6,(fVar26 - 0.5) + (fVar26 - 0.5),(MethodInfo *)0x0);
        if (fVar26 <= 0.0) {
LAB_18054001a:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return (bool)1;
        }
        pUVar10 = (__this_00->fields).GrpBossName;
        if (pUVar10 != (UnityEngine_CanvasGroup_o *)0x0) {
          UnityEngine_CanvasGroup__set_alpha(pUVar10,fVar26,(MethodInfo *)0x0);
          pUVar11 = (__this_00->fields).XfmBossName;
          if (fVar26 < 0.0) {
            fVar26 = 0.0;
          }
          else if (1.0 < fVar26) {
            fVar26 = 1.0;
          }
          if (pUVar11 != (UnityEngine_RectTransform_o *)0x0) {
            UVar21 = UnityEngine_RectTransform__get_anchoredPosition(pUVar11,(MethodInfo *)0x0);
            fStackX_c = UVar21.fields.y;
            UVar21.fields.y = fStackX_c;
            UVar21.fields.x = fVar26 * 30.0 - 40.0;
            UnityEngine_RectTransform__set_anchoredPosition(pUVar11,UVar21,(MethodInfo *)0x0);
            goto LAB_18054001a;
          }
        }
      }
    }
    goto LAB_1805405ac;
  }
  if ((__this_00 == (InGameUI_o *)0x0) ||
     (pUVar23 = (__this_00->fields).OverlayBossActive, pUVar23 == (UnityEngine_UI_Image_o *)0x0))
  goto LAB_1805405ac;
  aUStack_68[0].fields.r = 1.0;
  aUStack_68[0].fields.g = 1.0;
  aUStack_68[0].fields.b = 1.0;
  aUStack_68[0].fields.a = 1.0;
  (*(pUVar23->klass->vtable)._23_set_color.methodPtr)(pUVar23,aUStack_68);
  pUVar10 = (__this_00->fields).GrpBossName;
  if (pUVar10 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1805405ac;
  UnityEngine_CanvasGroup__set_alpha(pUVar10,1.0,(MethodInfo *)0x0);
  pUVar10 = (__this_00->fields).GrpLvlProgressIcons;
  if (pUVar10 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1805405ac;
  UnityEngine_CanvasGroup__set_alpha(pUVar10,0.0,(MethodInfo *)0x0);
  pUVar23 = (__this_00->fields).LvlProgressFill;
  if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar22 = (UnityEngine_Material_o *)
                (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                          (pUVar23,(pUVar23->klass->vtable)._32_get_material.method),
     pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
  aUStack_68[0].fields.r = (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.r;
  aUStack_68[0].fields.g = (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.g;
  aUStack_68[0].fields.b = (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.b;
  aUStack_68[0].fields.a = (__this->fields)._lvlProgressTgtAuraColor_5__5.fields.a;
  UnityEngine_Material__SetColor(pUVar22,StringLiteral_13857,aUStack_68,(MethodInfo *)0x0);
  pUVar23 = (__this_00->fields).LvlProgressFill;
  if ((pUVar23 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar22 = (UnityEngine_Material_o *)
                (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                          (pUVar23,(pUVar23->klass->vtable)._32_get_material.method),
     pUVar22 == (UnityEngine_Material_o *)0x0)) goto LAB_1805405ac;
  aUStack_68[0].fields.r = (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.r;
  aUStack_68[0].fields.g = (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.g;
  aUStack_68[0].fields.b = (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.b;
  aUStack_68[0].fields.a = (__this->fields)._lvlProgressTgtBaseColor_5__7.fields.a;
  UnityEngine_Material__SetColor(pUVar22,StringLiteral_13899,aUStack_68,(MethodInfo *)0x0);
  pUVar23 = (__this_00->fields).LvlProgressFill;
  if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,false,(MethodInfo *)0x0);
  pUVar23 = (__this_00->fields).LvlProgressFill;
  if (pUVar23 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805405ac;
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar23,true,(MethodInfo *)0x0);
  pUVar11 = (__this_00->fields).XfmBossName;
  if (pUVar11 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805405ac;
  UVar21 = UnityEngine_RectTransform__get_anchoredPosition(pUVar11,(MethodInfo *)0x0);
  fStackX_c = UVar21.fields.y;
  value.fields.y = fStackX_c;
  value.fields.x = -10.0;
  UnityEngine_RectTransform__set_anchoredPosition(pUVar11,value,(MethodInfo *)0x0);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar9 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
  AudioMgr__StopAmbience__ICF2(pAVar9,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar8 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_1805405ac;
  switch((pLVar8->fields).CurLevel) {
  case 0:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    pSVar18 = StringLiteral_10214;
    break;
  case 1:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    pSVar18 = StringLiteral_10249;
    break;
  case 2:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    pSVar18 = StringLiteral_10228;
    break;
  case 3:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    pSVar18 = StringLiteral_10193;
    break;
  case 4:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
    AudioMgr__PlayMusic(pAVar9,StringLiteral_10123,(MethodInfo *)0x0);
    goto LAB_180540416;
  case 5:
  case 6:
  case 9:
  case 0xb:
    goto code_r0x0001805403eb;
  case 7:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    pSVar18 = StringLiteral_10158;
    break;
  case 8:
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    pSVar18 = StringLiteral_10235;
    break;
  default:
    goto LAB_180540416;
  }
  if (pAVar9 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayMusic(pAVar9,pSVar18,(MethodInfo *)0x0);
code_r0x0001805403eb:
    pSVar20 = InGameUI___RunBossBurst(__this_00,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(pSVar20,(MethodInfo *)0x0);
LAB_180540416:
    pGVar12 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar12 != (GameMgr_o *)0x0) {
      GameMgr__DeregisterLoopingSFX
                (pGVar12,(FMOD_Studio_EventInstance_o)
                         (__this_00->fields)._healthbarSFX.fields.handle,(MethodInfo *)0x0);
      bVar16 = FMOD_Studio_EventInstance__isValid
                         ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._healthbarSFX,
                          (MethodInfo *)0x0);
      if (bVar16) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar9 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_1805405ac;
        AudioMgr__StopEventInst
                  (pAVar9,(FMOD_Studio_EventInstance_o)
                          (__this_00->fields)._healthbarSFX.fields.handle,(MethodInfo *)0x0);
      }
      pGVar13 = (__this->fields).boss;
      if (pGVar13 != (GridPieceObj_o *)0x0) {
        fVar26 = (float)(*(pGVar13->klass->vtable)._79_GetHealthPct.methodPtr)();
        (__this->fields)._prevFillAmt_5__10 = fVar26;
LAB_1805404b6:
        pGVar13 = (__this->fields).boss;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar16 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pGVar13,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (!bVar16) {
          return false;
        }
        pGVar13 = (__this->fields).boss;
        if (pGVar13 != (GridPieceObj_o *)0x0) {
          bVar16 = UnityEngine_Behaviour__get_isActiveAndEnabled
                             ((UnityEngine_Behaviour_o *)pGVar13,(MethodInfo *)0x0);
          if (!bVar16) {
            return (bool)0;
          }
          pGVar13 = (__this->fields).boss;
          if (pGVar13 != (GridPieceObj_o *)0x0) {
            fVar26 = (float)(*(pGVar13->klass->vtable)._79_GetHealthPct.methodPtr)
                                      (pGVar13,(pGVar13->klass->vtable)._79_GetHealthPct.method);
            if (fVar26 == (__this->fields)._prevFillAmt_5__10) {
LAB_18054059f:
              (__this->fields).__1__state = 3;
              (__this->fields).__2__current = 0.0;
              return true;
            }
            if (((__this_00 != (InGameUI_o *)0x0) &&
                (pUVar23 = (__this_00->fields).BossBarFill, pUVar23 != (UnityEngine_UI_Image_o *)0x0
                )) && (pUVar22 = (UnityEngine_Material_o *)
                                 (*(pUVar23->klass->vtable)._32_get_material.methodPtr)
                                           (pUVar23,(pUVar23->klass->vtable)._32_get_material.method
                                           ), pUVar22 != (UnityEngine_Material_o *)0x0)) {
              UnityEngine_Material__SetFloat
                        (pUVar22,StringLiteral_14578,1.0 - fVar26,(MethodInfo *)0x0);
              pUVar23 = (__this_00->fields).BossBarFill;
              if (pUVar23 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pUVar23,false,(MethodInfo *)0x0);
                pUVar23 = (__this_00->fields).BossBarFill;
                if (pUVar23 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar23,true,(MethodInfo *)0x0);
                  (__this->fields)._prevFillAmt_5__10 = fVar26;
                  goto LAB_18054059f;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1805405ac:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  uVar17 = (*pcVar14)();
  return (bool)uVar17;
}

/* ==================== InGameUI.<_RunBossBar>d__135 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5405F0 | VA 0x1805405F0 | Ghidra 函数: InGameUI.<_RunBossBar>d__135$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunBossBar>d__135__System_Collections_IEnumerator_Reset
               (InGameUI___RunBossBar_d__135_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunBossBar>d__135_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunBossBurst>d__136 :: private bool MoveNext() { } | RVA 0x540630 | VA 0x180540630 | Ghidra 函数: InGameUI.<_RunBossBurst>d__136$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunBossBurst>d__136__MoveNext
               (InGameUI___RunBossBurst_d__136_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *__this_00;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_GameObject_o *pUVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._len_5__2 = 4.0;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar7;
    if (((__this_00 == (InGameUI_o *)0x0) ||
        (pUVar2 = (__this_00->fields).WrapperBossBurst, pUVar2 == (UnityEngine_RectTransform_o *)0x0
        )) || (pUVar6 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
              pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805407a3;
    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (__this_00 != (InGameUI_o *)0x0) {
    if (fVar7 - (__this->fields)._startTime_5__3 < (__this->fields)._len_5__2) {
      pUVar3 = (__this_00->fields).CrvBossBurst;
      fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar7 = UnityEngine_AnimationCurve__Evaluate
                          (pUVar3,(fVar7 - (__this->fields)._startTime_5__3) /
                                  (__this->fields)._len_5__2,(MethodInfo *)0x0);
        pUVar3 = (__this_00->fields).CrvBossBurstIntensity;
        fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar8 = UnityEngine_AnimationCurve__Evaluate
                            (pUVar3,(fVar8 - (__this->fields)._startTime_5__3) /
                                    (__this->fields)._len_5__2,(MethodInfo *)0x0);
          InGameUI__SetBossBurstPct(__this_00,fVar8,fVar7,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
    else {
      InGameUI__SetBossBurstPct(__this_00,1.15,0.0,(MethodInfo *)0x0);
      pUVar2 = (__this_00->fields).WrapperBossBurst;
      if ((pUVar2 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1805407a3:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== InGameUI.<_RunBossBurst>d__136 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5407B0 | VA 0x1805407B0 | Ghidra 函数: InGameUI.<_RunBossBurst>d__136$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunBossBurst>d__136__System_Collections_IEnumerator_Reset
               (InGameUI___RunBossBurst_d__136_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunBossBurst>d__136_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunClearBonus>d__125 :: private bool MoveNext() { } | RVA 0x5407F0 | VA 0x1805407F0 | Ghidra 函数: InGameUI.<_RunClearBonus>d__125$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunClearBonus>d__125__MoveNext
               (InGameUI___RunClearBonus_d__125_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *pIVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  I2_Loc_Localize_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *mgr;
  PickupMgr_o *__this_01;
  code *pcVar4;
  undefined uVar5;
  int32_t value;
  UnityEngine_GameObject_o *pUVar6;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  float fVar8;
  
  if (DAT_183442702 == '\0') {
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_1691);
    DAT_183442702 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pIVar2 != (InGameUI_o *)0x0) &&
        (pUVar3 = (pIVar2->fields).GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      pUVar3 = (pIVar2->fields).GrpClearBonus;
      if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
        __this_00 = (pIVar2->fields).LocClearGoldLabel;
        if (__this_00 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_1691,(MethodInfo *)0x0);
          mgr = (pIVar2->fields).ParamsClearGold;
          __this_01 = PickupMgr_TypeInfo->static_fields->I;
          if (__this_01 != (PickupMgr_o *)0x0) {
            value = PickupMgr__GetClearBonus(__this_01,(MethodInfo *)0x0);
            I2_Loc_LocUtl__SetParameterValue(mgr,StringLiteral_2347,value,(MethodInfo *)0x0);
            pUVar3 = (pIVar2->fields).GrpClearBonus;
            if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar7 = UIUtl___FadeGroup(pUVar3,1.0,0.125,(MethodInfo *)0x0);
            fVar8 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar8;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__2 = fVar8;
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          return false;
        }
        (__this->fields).__1__state = -1;
        if (((pIVar2 != (InGameUI_o *)0x0) &&
            (pUVar3 = (pIVar2->fields).GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0))
           && (pUVar6 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
              pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
          return false;
        }
        goto LAB_180540a76;
      }
      (__this->fields).__1__state = -1;
    }
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar8 - (__this->fields)._startTime_5__2 < 1.5) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pIVar2 != (InGameUI_o *)0x0) {
      pUVar3 = (pIVar2->fields).GrpClearBonus;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar7 = UIUtl___FadeGroup(pUVar3,0.0,0.125,(MethodInfo *)0x0);
      fVar8 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar8;
      (__this->fields).__1__state = 3;
      return true;
    }
  }
LAB_180540a76:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== InGameUI.<_RunClearBonus>d__125 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x540A80 | VA 0x180540A80 | Ghidra 函数: InGameUI.<_RunClearBonus>d__125$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunClearBonus>d__125__System_Collections_IEnumerator_Reset
               (InGameUI___RunClearBonus_d__125_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunClearBonus>d__125_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunDamaged>d__140 :: private bool MoveNext() { } | RVA 0x540AC0 | VA 0x180540AC0 | Ghidra 函数: InGameUI.<_RunDamaged>d__140$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunDamaged>d__140__MoveNext
               (InGameUI___RunDamaged_d__140_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *pIVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  BattleSaveData_o *pBVar4;
  UpgradeMgr_o *pUVar5;
  UnityEngine_UI_Image_o *pUVar6;
  TimeMgr_o *pTVar7;
  code *pcVar8;
  bool bVar9;
  undefined uVar10;
  UnityEngine_GameObject_o *pUVar11;
  float fVar12;
  float fVar13;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183442703 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442703 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    iVar1 = (__this->fields).dmgType;
    (__this->fields)._c_5__2.fields.r = 1.0;
    (__this->fields)._c_5__2.fields.g = 0.0;
    (__this->fields)._c_5__2.fields.b = 0.0;
    (__this->fields)._c_5__2.fields.a = 1.0;
    if (iVar1 == 6) {
      fVar12 = 0.47;
      fVar13 = 0.72;
LAB_180540b80:
      (__this->fields)._c_5__2.fields.r = fVar12;
      (__this->fields)._c_5__2.fields.g = fVar13;
      (__this->fields)._c_5__2.fields.b = 0.07;
      (__this->fields)._c_5__2.fields.a = 1.0;
    }
    else if ((__this->fields).dmgType == 7) {
      fVar12 = 0.97;
      fVar13 = 0.52;
      goto LAB_180540b80;
    }
    if (((pIVar2 == (InGameUI_o *)0x0) ||
        (pUVar6 = (pIVar2->fields).DamageOverlay, pUVar6 == (UnityEngine_UI_Image_o *)0x0)) ||
       (pUVar11 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180540f26;
    UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
    (__this->fields)._fadeLen_5__3 = 0.25;
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180540f26;
    (__this->fields)._startTime_5__4 = (pTVar7->fields)._gameTime;
LAB_180540be1:
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180540f26;
    if (pIVar2 == (InGameUI_o *)0x0) goto LAB_180540f26;
    if ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__4 <
        (__this->fields)._fadeLen_5__3) {
      pUVar6 = (pIVar2->fields).DamageOverlay;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar9) {
        pTVar7 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar7 != (TimeMgr_o *)0x0) {
          fVar12 = TimeMgr__GetPct(pTVar7,(__this->fields)._startTime_5__4,
                                   (__this->fields)._fadeLen_5__3,(MethodInfo *)0x0);
          pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
          if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
             (__this_00 = (pAVar3->fields).CrvEaseOut,
             __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
            fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,1.0 - fVar12,(MethodInfo *)0x0);
            pUVar6 = (pIVar2->fields).DamageOverlay;
            (__this->fields)._c_5__2.fields.a = fVar12;
            if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
              fStack_18 = (__this->fields)._c_5__2.fields.r;
              fStack_14 = (__this->fields)._c_5__2.fields.g;
              fStack_10 = (__this->fields)._c_5__2.fields.b;
              fStack_c = (__this->fields)._c_5__2.fields.a;
              (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                        (pUVar6,&fStack_18,(pUVar6->klass->vtable)._23_set_color.method);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
        goto LAB_180540f26;
      }
    }
    pUVar6 = (pIVar2->fields).DamageOverlay;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar9) {
      return false;
    }
    pUVar6 = (pIVar2->fields).DamageOverlay;
    (__this->fields)._c_5__2.fields.a = 0.0;
    if (pUVar6 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180540f26;
    fStack_18 = (__this->fields)._c_5__2.fields.r;
    fStack_14 = (__this->fields)._c_5__2.fields.g;
    fStack_10 = (__this->fields)._c_5__2.fields.b;
    fStack_c = (__this->fields)._c_5__2.fields.a;
    (*(pUVar6->klass->vtable)._23_set_color.methodPtr)(pUVar6,&fStack_18);
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180540f26;
    (__this->fields)._pulseStartTime_5__5 = (pTVar7->fields)._gameTime;
    (__this->fields)._c_5__2.fields.r = 1.0;
    (__this->fields)._c_5__2.fields.g = 0.0;
    (__this->fields)._c_5__2.fields.b = 0.0;
    (__this->fields)._c_5__2.fields.a = 1.0;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180540be1;
    }
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar4 != (BattleSaveData_o *)0x0) &&
      (pUVar5 = UpgradeMgr_TypeInfo->static_fields->I, pUVar5 != (UpgradeMgr_o *)0x0)) &&
     (pIVar2 != (InGameUI_o *)0x0)) {
    if ((pBVar4->fields).CurHealth / (float)(pUVar5->fields).MaxHealth < 0.2) {
      pUVar6 = (pIVar2->fields).DamageOverlay;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar9) {
        pTVar7 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar7 != (TimeMgr_o *)0x0) {
          fVar12 = ApproxUtl__LowSin(((__this->fields)._pulseStartTime_5__5 -
                                     (pTVar7->fields)._gameTime) * 3.25,(MethodInfo *)0x0);
          pUVar6 = (pIVar2->fields).DamageOverlay;
          (__this->fields)._c_5__2.fields.a = fVar12 * 0.25 + 0.25;
          if (pUVar6 != (UnityEngine_UI_Image_o *)0x0) {
            fStack_18 = (__this->fields)._c_5__2.fields.r;
            fStack_14 = (__this->fields)._c_5__2.fields.g;
            fStack_10 = (__this->fields)._c_5__2.fields.b;
            fStack_c = (__this->fields)._c_5__2.fields.a;
            (*(pUVar6->klass->vtable)._23_set_color.methodPtr)
                      (pUVar6,&fStack_18,(pUVar6->klass->vtable)._23_set_color.method);
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
        goto LAB_180540f26;
      }
    }
    pUVar6 = (pIVar2->fields).DamageOverlay;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar9) {
      return false;
    }
    pUVar6 = (pIVar2->fields).DamageOverlay;
    if ((pUVar6 != (UnityEngine_UI_Image_o *)0x0) &&
       (pUVar11 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
       pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar11,false,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_180540f26:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar10 = (*pcVar8)();
  return (bool)uVar10;
}

/* ==================== InGameUI.<_RunDamaged>d__140 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x540F30 | VA 0x180540F30 | Ghidra 函数: InGameUI.<_RunDamaged>d__140$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunDamaged>d__140__System_Collections_IEnumerator_Reset
               (InGameUI___RunDamaged_d__140_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunDamaged>d__140_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunDeathBonus>d__127 :: private bool MoveNext() { } | RVA 0x540F70 | VA 0x180540F70 | Ghidra 函数: InGameUI.<_RunDeathBonus>d__127$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunDeathBonus>d__127__MoveNext
               (InGameUI___RunDeathBonus_d__127_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *pIVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  I2_Loc_Localize_o *__this_00;
  BuildingMgr_o *pBVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_GameObject_o *pUVar7;
  System_Collections_Generic_IEnumerator_float__o *pSVar8;
  float fVar9;
  
  if (DAT_183442704 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_13961);
    DAT_183442704 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pIVar2 != (InGameUI_o *)0x0) &&
        (pUVar3 = (pIVar2->fields).GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
      pUVar3 = (pIVar2->fields).GrpClearBonus;
      if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
        __this_00 = (pIVar2->fields).LocClearGoldLabel;
        if (__this_00 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_13961,(MethodInfo *)0x0);
          pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
          if (pBVar4 != (BuildingMgr_o *)0x0) {
            I2_Loc_LocUtl__SetParameterValue
                      ((pIVar2->fields).ParamsClearGold,StringLiteral_2347,
                       (pBVar4->fields).BonusDeathGold,(MethodInfo *)0x0);
            pUVar3 = (pIVar2->fields).GrpClearBonus;
            if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar8 = UIUtl___FadeGroup(pUVar3,1.0,0.125,(MethodInfo *)0x0);
            fVar9 = MECUtl__WaitUntilDone(pSVar8,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar9;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__2 = fVar9;
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 != 3) {
          return false;
        }
        (__this->fields).__1__state = -1;
        if (((pIVar2 != (InGameUI_o *)0x0) &&
            (pUVar3 = (pIVar2->fields).GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0))
           && (pUVar7 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
              pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
          return false;
        }
        goto LAB_1805411d7;
      }
      (__this->fields).__1__state = -1;
    }
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar9 - (__this->fields)._startTime_5__2 < 1.5) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pIVar2 != (InGameUI_o *)0x0) {
      pUVar3 = (pIVar2->fields).GrpClearBonus;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar8 = UIUtl___FadeGroup(pUVar3,0.0,0.125,(MethodInfo *)0x0);
      fVar9 = MECUtl__WaitUntilDone(pSVar8,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar9;
      (__this->fields).__1__state = 3;
      return true;
    }
  }
LAB_1805411d7:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== InGameUI.<_RunDeathBonus>d__127 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5411E0 | VA 0x1805411E0 | Ghidra 函数: InGameUI.<_RunDeathBonus>d__127$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunDeathBonus>d__127__System_Collections_IEnumerator_Reset
               (InGameUI___RunDeathBonus_d__127_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunDeathBonus>d__127_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunLevelCompleteBonus>d__129 :: private bool MoveNext() { } | RVA 0x5414A0 | VA 0x1805414A0 | Ghidra 函数: InGameUI.<_RunLevelCompleteBonus>d__129$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunLevelCompleteBonus>d__129__MoveNext
               (InGameUI___RunLevelCompleteBonus_d__129_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *pIVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  I2_Loc_Localize_o *__this_00;
  code *pcVar4;
  System_String_o *primary;
  undefined uVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  float fVar8;
  
  if (DAT_183442705 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9197);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_13347);
    FUN_1802b54c0(&StringLiteral_2494);
    FUN_1802b54c0(&StringLiteral_1942);
    DAT_183442705 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pIVar2 != (InGameUI_o *)0x0) &&
        (pUVar3 = (pIVar2->fields).GrpClearBonus, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      pUVar3 = (pIVar2->fields).GrpClearBonus;
      if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
        __this_00 = (pIVar2->fields).LocClearGoldLabel;
        primary = StringLiteral_1942;
        if ((((__this->fields).isFirstComplete == false) &&
            (primary = StringLiteral_9197, (__this->fields).isFirsCharComplete == false)) &&
           (primary = StringLiteral_2494, (__this->fields).isFirstComboComplete == false)) {
          primary = StringLiteral_13347;
        }
        if (__this_00 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,primary,(MethodInfo *)0x0);
          I2_Loc_LocUtl__SetParameterValue
                    ((pIVar2->fields).ParamsClearGold,StringLiteral_2347,(__this->fields).amt,
                     (MethodInfo *)0x0);
          pUVar3 = (pIVar2->fields).GrpClearBonus;
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar7 = UIUtl___FadeGroup(pUVar3,1.0,0.125,(MethodInfo *)0x0);
          fVar8 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar8;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__2 = fVar8;
    }
    else {
      if (iVar1 != 2) {
        if (iVar1 == 3) {
          (__this->fields).__1__state = -1;
          if (((pIVar2 == (InGameUI_o *)0x0) ||
              (pUVar3 = (pIVar2->fields).GrpClearBonus, pUVar3 == (UnityEngine_CanvasGroup_o *)0x0))
             || (pUVar6 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
                pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18054174e;
          UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
        }
        return false;
      }
      (__this->fields).__1__state = -1;
    }
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar8 - (__this->fields)._startTime_5__2 < 1.5) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pIVar2 != (InGameUI_o *)0x0) {
      pUVar3 = (pIVar2->fields).GrpClearBonus;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar7 = UIUtl___FadeGroup(pUVar3,0.0,0.125,(MethodInfo *)0x0);
      fVar8 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar8;
      (__this->fields).__1__state = 3;
      return true;
    }
  }
LAB_18054174e:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== InGameUI.<_RunLevelCompleteBonus>d__129 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x541760 | VA 0x180541760 | Ghidra 函数: InGameUI.<_RunLevelCompleteBonus>d__129$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunLevelCompleteBonus>d__129__System_Collections_IEnumerator_Reset
               (InGameUI___RunLevelCompleteBonus_d__129_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunLevelCompleteBonus>d__129_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunLevelIntro>d__108 :: private bool MoveNext() { } | RVA 0x5417A0 | VA 0x1805417A0 | Ghidra 函数: InGameUI.<_RunLevelIntro>d__108$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunLevelIntro>d__108__MoveNext
               (InGameUI___RunLevelIntro_d__108_o *__this,MethodInfo *method)

{
  float fVar1;
  InGameUI_o *pIVar2;
  I2_Loc_LocalizationParamsManager_o *mgr;
  LevelMgr_o *pLVar3;
  LevelInfo_o *pLVar4;
  I2_Loc_Localize_o *__this_00;
  AudioMgr_o *__this_01;
  TMPro_TextMeshProUGUI_o *pTVar5;
  UnityEngine_CanvasGroup_o *pUVar6;
  code *pcVar7;
  undefined uVar8;
  int32_t value;
  System_String_o *primary;
  System_Collections_Generic_IEnumerator_float__o *pSVar9;
  UnityEngine_GameObject_o *pUVar10;
  float fVar11;
  UnityEngine_Color_o UStack_38;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442706 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10529);
    FUN_1802b54c0(&StringLiteral_2347);
    DAT_183442706 = '\x01';
  }
  pIVar2 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar11 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar11;
    (__this->fields).__1__state = 1;
    return true;
  case 1:
    (__this->fields).__1__state = -1;
    if (((pIVar2 != (InGameUI_o *)0x0) &&
        (pUVar6 = (pIVar2->fields).GrpLayerInfo, pUVar6 != (UnityEngine_CanvasGroup_o *)0x0)) &&
       (pUVar10 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
      pUVar6 = (pIVar2->fields).GrpLayerInfo;
      if (pUVar6 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar6,1.0,(MethodInfo *)0x0);
        pTVar5 = (pIVar2->fields).TxtLayerNum;
        if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
          UStack_38.fields.r = 1.0;
          UStack_38.fields.g = 1.0;
          UStack_38.fields.b = 1.0;
          UStack_38.fields.a = 0.0;
          (*(pTVar5->klass->vtable)._23_set_color.methodPtr)
                    (pTVar5,&UStack_38,(pTVar5->klass->vtable)._23_set_color.method);
          pTVar5 = (pIVar2->fields).TxtLayerName;
          if (pTVar5 != (TMPro_TextMeshProUGUI_o *)0x0) {
            UStack_38.fields.r = 1.0;
            UStack_38.fields.g = 1.0;
            UStack_38.fields.b = 1.0;
            UStack_38.fields.a = 0.0;
            (*(pTVar5->klass->vtable)._23_set_color.methodPtr)
                      (pTVar5,&UStack_38,(pTVar5->klass->vtable)._23_set_color.method);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar11 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar11;
            (__this->fields).__1__state = 2;
            return true;
          }
        }
      }
    }
    goto code_r0x000180541cf3;
  case 2:
    (__this->fields).__1__state = -1;
    if (pIVar2 != (InGameUI_o *)0x0) {
      mgr = (pIVar2->fields).ParamsLayerNum;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar3 != (LevelMgr_o *)0x0) &&
         (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) {
        value = LevelInfo__GetLevelNum(pLVar4,(MethodInfo *)0x0);
        I2_Loc_LocUtl__SetParameterValue(mgr,StringLiteral_2347,value,(MethodInfo *)0x0);
        __this_00 = (pIVar2->fields).LocLayerName;
        pLVar3 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar3 != (LevelMgr_o *)0x0) &&
           ((pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0 &&
            (primary = LevelInfo__GetNameSlug(pLVar4,(MethodInfo *)0x0),
            __this_00 != (I2_Loc_Localize_o *)0x0)))) {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,primary,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_01 = AudioMgr_TypeInfo->static_fields->I;
          if (__this_01 != (AudioMgr_o *)0x0) {
            AudioMgr__PlayEvent(__this_01,StringLiteral_10529,(UnityEngine_Transform_o *)0x0,1.0,
                                (MethodInfo *)0x0);
            pTVar5 = (pIVar2->fields).TxtLayerNum;
            if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UStack_38.fields.r = 1.0;
            UStack_38.fields.g = 1.0;
            UStack_38.fields.b = 1.0;
            UStack_38.fields.a = 1.0;
            aUStack_28[0].fields.r = 1.0;
            aUStack_28[0].fields.g = 1.0;
            aUStack_28[0].fields.b = 1.0;
            aUStack_28[0].fields.a = 0.0;
            pSVar9 = UIUtl___FadeText(pTVar5,aUStack_28,&UStack_38,0.25,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine(pSVar9,(MethodInfo *)0x0);
            fVar11 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar11;
            (__this->fields).__1__state = 3;
            return true;
          }
        }
      }
    }
    goto code_r0x000180541cf3;
  case 3:
    (__this->fields).__1__state = -1;
    if (pIVar2 == (InGameUI_o *)0x0) goto code_r0x000180541cf3;
    pTVar5 = (pIVar2->fields).TxtLayerName;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aUStack_28[0].fields.r = 1.0;
    aUStack_28[0].fields.g = 1.0;
    aUStack_28[0].fields.b = 1.0;
    aUStack_28[0].fields.a = 1.0;
    UStack_38.fields.r = 1.0;
    UStack_38.fields.g = 1.0;
    UStack_38.fields.b = 1.0;
    UStack_38.fields.a = 0.0;
    pSVar9 = UIUtl___FadeText(pTVar5,&UStack_38,aUStack_28,0.25,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(pSVar9,(MethodInfo *)0x0);
    fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar11;
    break;
  case 4:
    (__this->fields).__1__state = -1;
    break;
  case 5:
    (__this->fields).__1__state = -1;
    goto code_r0x000180541c0b;
  default:
    goto LAB_180541cd4;
  }
  fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar11 - (__this->fields)._startTime_5__2 < 1.75) {
    (__this->fields).__1__state = 4;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if ((pIVar2 != (InGameUI_o *)0x0) &&
     (pUVar6 = (pIVar2->fields).GrpLayerInfo, pUVar6 != (UnityEngine_CanvasGroup_o *)0x0)) {
    fVar11 = UnityEngine_CanvasGroup__get_alpha(pUVar6,(MethodInfo *)0x0);
    (__this->fields)._startAlpha_5__3 = fVar11;
    fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar11;
code_r0x000180541c0b:
    fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (0.125 <= fVar11 - (__this->fields)._startTime_5__2) {
      if ((pIVar2 != (InGameUI_o *)0x0) &&
         (pUVar6 = (pIVar2->fields).GrpLayerInfo, pUVar6 != (UnityEngine_CanvasGroup_o *)0x0)) {
        UnityEngine_CanvasGroup__set_alpha(pUVar6,0.0,(MethodInfo *)0x0);
        pUVar6 = (pIVar2->fields).GrpLayerInfo;
        if ((pUVar6 != (UnityEngine_CanvasGroup_o *)0x0) &&
           (pUVar10 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar6,(MethodInfo *)0x0),
           pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar10,false,(MethodInfo *)0x0);
LAB_180541cd4:
          return false;
        }
      }
    }
    else {
      fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (pIVar2 != (InGameUI_o *)0x0) {
        pUVar6 = (pIVar2->fields).GrpLayerInfo;
        fVar1 = (__this->fields)._startAlpha_5__3;
        fVar11 = (fVar11 - (__this->fields)._startTime_5__2) * 8.0;
        if (fVar11 < 0.0) {
          fVar11 = 0.0;
        }
        else if (1.0 < fVar11) {
          fVar11 = 1.0;
        }
        if (pUVar6 != (UnityEngine_CanvasGroup_o *)0x0) {
          UnityEngine_CanvasGroup__set_alpha
                    (pUVar6,(0.0 - fVar1) * fVar11 + fVar1,(MethodInfo *)0x0);
          (__this->fields).__1__state = 5;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
code_r0x000180541cf3:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== InGameUI.<_RunLevelIntro>d__108 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x541D20 | VA 0x180541D20 | Ghidra 函数: InGameUI.<_RunLevelIntro>d__108$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunLevelIntro>d__108__System_Collections_IEnumerator_Reset
               (InGameUI___RunLevelIntro_d__108_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunLevelIntro>d__108_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunLvlIconDisappear>d__133 :: private bool MoveNext() { } | RVA 0x541D60 | VA 0x180541D60 | Ghidra 函数: InGameUI.<_RunLvlIconDisappear>d__133$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunLvlIconDisappear>d__133__MoveNext
               (InGameUI___RunLvlIconDisappear_d__133_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  float fVar6;
  float fVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  
  if (DAT_183442707 == '\0') {
    FUN_1802b54c0();
    DAT_183442707 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar6;
    (__this->fields)._len_5__3 = 0.2;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields)._len_5__3 <= fVar6 - (__this->fields)._startTime_5__2) {
    pUVar2 = (__this->fields).img;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
        return false;
      }
    }
  }
  else {
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar2 = (__this->fields).img;
    fVar6 = (fVar6 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      __this_01 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)pUVar2,(MethodInfo *)0x0);
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
         (__this_00 = (pAVar3->fields).CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)
         ) {
        fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar6,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
          UnityEngine_RectTransform__set_anchoredPosition
                    (__this_01,(UnityEngine_Vector2_o)((ulonglong)(uint)(fVar7 * 10.0) << 0x20),
                     (MethodInfo *)0x0);
          pUVar2 = (__this->fields).img;
          fStack_1c = 1.0 - fVar6;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            uStack_28 = 0x3f800000;
            uStack_24 = 0x3f800000;
            uStack_20 = 0x3f800000;
            (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                      (pUVar2,&uStack_28,(pUVar2->klass->vtable)._23_set_color.method);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== InGameUI.<_RunLvlIconDisappear>d__133 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x541F30 | VA 0x180541F30 | Ghidra 函数: InGameUI.<_RunLvlIconDisappear>d__133$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunLvlIconDisappear>d__133__System_Collections_IEnumerator_Reset
               (InGameUI___RunLvlIconDisappear_d__133_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunLvlIconDisappear>d__133_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunPollClosed>d__159 :: private bool MoveNext() { } | RVA 0x541F70 | VA 0x180541F70 | Ghidra 函数: InGameUI.<_RunPollClosed>d__159$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunPollClosed>d__159__MoveNext
               (InGameUI___RunPollClosed_d__159_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *pIVar2;
  TimeMgr_o *pTVar3;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_GameObject_o *__this_01;
  float fVar6;
  float fVar7;
  
  if (DAT_183442708 == '\0') {
    FUN_1802b54c0();
    DAT_183442708 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._len_5__2 = 3.0;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar6;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields)._len_5__2 <= fVar6 - (__this->fields)._startTime_5__3) {
    if (((pIVar2 != (InGameUI_o *)0x0) &&
        (__this_00 = (pIVar2->fields).WrapperTwitch, __this_00 != (UnityEngine_RectTransform_o *)0x0
        )) && (__this_01 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
              __this_01 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 != (TimeMgr_o *)0x0) {
      if ((pTVar3->fields)._gameSpeed == 0.0) {
        fVar6 = (__this->fields)._startTime_5__3;
        fVar7 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        (__this->fields)._startTime_5__3 = fVar7 + fVar6;
      }
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== InGameUI.<_RunPollClosed>d__159 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x542080 | VA 0x180542080 | Ghidra 函数: InGameUI.<_RunPollClosed>d__159$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunPollClosed>d__159__System_Collections_IEnumerator_Reset
               (InGameUI___RunPollClosed_d__159_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunPollClosed>d__159_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InGameUI.<_RunTwitchTimer>d__156 :: private bool MoveNext() { } | RVA 0x542590 | VA 0x180542590 | Ghidra 函数: InGameUI.<_RunTwitchTimer>d__156$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool InGameUI_<_RunTwitchTimer>d__156__MoveNext
               (InGameUI___RunTwitchTimer_d__156_o *__this,MethodInfo *method)

{
  int iVar1;
  InGameUI_o *pIVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  I2_Loc_Localize_o *pIVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_RectTransform_o *pUVar8;
  float fVar9;
  
  if (DAT_183442709 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&StringLiteral_12665);
    DAT_183442709 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((pIVar2 == (InGameUI_o *)0x0) ||
        (pUVar8 = (pIVar2->fields).WrapperTwitch, pUVar8 == (UnityEngine_RectTransform_o *)0x0)) ||
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805427ce;
    UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
    pIVar4 = (pIVar2->fields).LocTwitchDesc;
    if (pIVar4 == (I2_Loc_Localize_o *)0x0) goto LAB_1805427ce;
    I2_Loc_Localize__SetTerm__ICF2(pIVar4,StringLiteral_12665,(MethodInfo *)0x0);
    pIVar4 = (pIVar2->fields).LocTwitchDesc;
    if ((pIVar4 == (I2_Loc_Localize_o *)0x0) ||
       (pUVar8 = (UnityEngine_RectTransform_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)pIVar4,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<RectTransform>__),
       pUVar8 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1805427ce;
    UnityEngine_RectTransform__set_offsetMin
              (pUVar8,(UnityEngine_Vector2_o)0x41f0000040a00000,(MethodInfo *)0x0);
    pUVar3 = (pIVar2->fields).SldTwitchProgress;
    if ((pUVar3 == (UnityEngine_UI_Slider_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1805427ce;
    UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar9;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar9 - (__this->fields)._startTime_5__2) {
    if (((pIVar2 != (InGameUI_o *)0x0) &&
        (pUVar3 = (pIVar2->fields).SldTwitchProgress, pUVar3 != (UnityEngine_UI_Slider_o *)0x0)) &&
       (pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      pIVar4 = (pIVar2->fields).LocTwitchDesc;
      if ((pIVar4 != (I2_Loc_Localize_o *)0x0) &&
         (pUVar8 = (UnityEngine_RectTransform_o *)
                   UnityEngine_Component__GetComponent<object>
                             ((UnityEngine_Component_o *)pIVar4,
                              (MethodInfo_8B6A30 *)
                              Method_UnityEngine_Component_GetComponent<RectTransform>__),
         pUVar8 != (UnityEngine_RectTransform_o *)0x0)) {
        UnityEngine_RectTransform__set_offsetMin
                  (pUVar8,(UnityEngine_Vector2_o)0x4170000040a00000,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else {
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if ((pIVar2 != (InGameUI_o *)0x0) &&
       (pUVar3 = (pIVar2->fields).SldTwitchProgress, pUVar3 != (UnityEngine_UI_Slider_o *)0x0)) {
      (*(pUVar3->klass->vtable)._47_set_value.methodPtr)
                (pUVar3,1.0 - (fVar9 - (__this->fields)._startTime_5__2) / (__this->fields).len,
                 (pUVar3->klass->vtable)._47_set_value.method);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_1805427ce:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== InGameUI.<_RunTwitchTimer>d__156 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5427E0 | VA 0x1805427E0 | Ghidra 函数: InGameUI.<_RunTwitchTimer>d__156$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InGameUI_<_RunTwitchTimer>d__156__System_Collections_IEnumerator_Reset
               (InGameUI___RunTwitchTimer_d__156_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_InGameUI_<_RunTwitchTimer>d__156_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
