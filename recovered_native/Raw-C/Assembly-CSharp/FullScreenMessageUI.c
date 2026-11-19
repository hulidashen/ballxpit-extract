/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FullScreenMessageUI :: private void Awake() { } | RVA 0x51C6D0 | VA 0x18051C6D0 | Ghidra 函数: FullScreenMessageUI$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__Awake(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  UnityEngine_Material_o *pUVar7;
  UnityEngine_Material_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  
  if (DAT_183442649 == '\0') {
    FUN_1802b54c0(&Method_FullScreenMessageUI_OnContinueClicked__);
    FUN_1802b54c0(&Method_FullScreenMessageUI_OnDiscordClicked__);
    FUN_1802b54c0(&Method_FullScreenMessageUI_OnWishlistClicked__);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15747);
    DAT_183442649 = '\x01';
  }
  pCVar1 = (__this->fields).BtnDemoWishlist;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar6 = (pCVar1->fields).OnClicked;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,
               (intptr_t)Method_FullScreenMessageUI_OnWishlistClicked__,(MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    pDVar9 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar6 = pDVar9;
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar8 = pDVar9;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar5;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (pCVar1->fields).OnClicked = pDVar8;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar6);
    pCVar1 = (__this->fields).BtnDemoDiscord;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar6 = (pCVar1->fields).OnClicked;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,
                 (intptr_t)Method_FullScreenMessageUI_OnDiscordClicked__,(MethodInfo *)0x0);
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      pDVar6 = pDVar9;
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar8 = pDVar9;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar5;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pCVar1->fields).OnClicked = pDVar8;
        if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar6 = pDVar5;
        }
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar6);
      pCVar1 = (__this->fields).BtnDemoContinue;
      if (pCVar1 != (CoolButton_o *)0x0) {
        pDVar6 = (pCVar1->fields).OnClicked;
        pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar4,(Il2CppObject *)__this,
                   (intptr_t)Method_FullScreenMessageUI_OnContinueClicked__,(MethodInfo *)0x0);
        pDVar6 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,
                            (MethodInfo *)0x0);
        if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar1->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar5 = pDVar9;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar5 = pDVar6;
          }
          if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          (pCVar1->fields).OnClicked = pDVar5;
          if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar9 = pDVar6;
          }
          if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar6);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pCVar1->fields).OnClicked,pDVar9);
        pUVar2 = (__this->fields).ImgVoidBackground;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          pUVar7 = (UnityEngine_Material_o *)
                   (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                             (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
          __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_00,pUVar7,(MethodInfo *)0x0);
          (*(pUVar2->klass->vtable)._33_set_material.methodPtr)
                    (pUVar2,__this_00,(pUVar2->klass->vtable)._33_set_material.method);
          pUVar2 = (__this->fields).ImgVoidBackground;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar7 = (UnityEngine_Material_o *)
                     (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                               (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
            if (pUVar7 != (UnityEngine_Material_o *)0x0) {
              UnityEngine_Material__SetFloat(pUVar7,StringLiteral_15747,0.2,(MethodInfo *)0x0);
              return;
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

/* ==================== FullScreenMessageUI :: public override void Activate() { } | RVA 0x51C690 | VA 0x18051C690 | Ghidra 函数: FullScreenMessageUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__Activate(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  
  OverlayUI__Activate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).CvsGrpLoading;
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

/* ==================== FullScreenMessageUI :: protected override void MyUpdate() { } | RVA 0x51CB20 | VA 0x18051CB20 | Ghidra 函数: FullScreenMessageUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__MyUpdate(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  UnityEngine_Material_o *__this_00;
  float fVar4;
  
  if (DAT_18344264a == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14326);
    DAT_18344264a = '\x01';
  }
  OverlayUI__MyUpdate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableSwirling == false) {
    fVar1 = (__this->fields)._bgTime;
    fVar4 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    pUVar2 = (__this->fields).ImgVoidBackground;
    (__this->fields)._bgTime = fVar4 * 0.1 + fVar1;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      __this_00 = (UnityEngine_Material_o *)
                  (*(pUVar2->klass->vtable)._32_get_material.methodPtr)
                            (pUVar2,(pUVar2->klass->vtable)._32_get_material.method);
      if (__this_00 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat
                  (__this_00,StringLiteral_14326,(__this->fields)._bgTime,(MethodInfo *)0x0);
        return;
      }
    }
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  return;
}

/* ==================== FullScreenMessageUI :: public void ActivateOutOfTime() { } | RVA 0x51C4B0 | VA 0x18051C4B0 | Ghidra 函数: FullScreenMessageUI$$ActivateOutOfTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__ActivateOutOfTime(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  I2_Loc_Localize_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344264b == '\0') {
    FUN_1802b54c0(&StringLiteral_10746);
    DAT_18344264b = '\x01';
  }
  (*(__this->klass->vtable)._24_Activate.methodPtr)
            (__this,(__this->klass->vtable)._24_Activate.method);
  __this_00 = (__this->fields).LocMessage;
  (__this->fields).Type = 0;
  if (__this_00 != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_10746,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FullScreenMessageUI :: public void ActivateRisenBallbylon() { } | RVA 0x51C520 | VA 0x18051C520 | Ghidra 函数: FullScreenMessageUI$$ActivateRisenBallbylon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__ActivateRisenBallbylon(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  FullScreenMessageUI__ActivateUnlockFullGameInternal(__this,2,(MethodInfo *)0x0);
  return;
}

/* ==================== FullScreenMessageUI :: public void ActivateUnlockFullGame() { } | RVA 0x51C680 | VA 0x18051C680 | Ghidra 函数: FullScreenMessageUI$$ActivateUnlockFullGame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__ActivateUnlockFullGame(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  FullScreenMessageUI__ActivateUnlockFullGameInternal(__this,1,(MethodInfo *)0x0);
  return;
}

/* ==================== FullScreenMessageUI :: public void ActivateUnlockFullGameInternal(FullScreenMessageType t) { } | RVA 0x51C530 | VA 0x18051C530 | Ghidra 函数: FullScreenMessageUI$$ActivateUnlockFullGameInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__ActivateUnlockFullGameInternal
               (FullScreenMessageUI_o *__this,int32_t t,MethodInfo *method)

{
  I2_Loc_Localize_o *pIVar1;
  code *pcVar2;
  System_String_o *primary;
  UnityEngine_RectTransform_o *__this_00;
  
  if (DAT_18344264c == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&StringLiteral_6770);
    FUN_1802b54c0(&StringLiteral_1074);
    FUN_1802b54c0(&StringLiteral_8348);
    FUN_1802b54c0(&StringLiteral_6775);
    DAT_18344264c = '\x01';
  }
  (*(__this->klass->vtable)._24_Activate.methodPtr)
            (__this,(__this->klass->vtable)._24_Activate.method);
  pIVar1 = (__this->fields).LocTitle;
  (__this->fields).Type = t;
  if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
    if (t == 1) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_6770,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).LocMessage;
      primary = StringLiteral_1074;
    }
    else {
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,StringLiteral_8348,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).LocMessage;
      primary = StringLiteral_6775;
    }
    if (pIVar1 != (I2_Loc_Localize_o *)0x0) {
      I2_Loc_Localize__SetTerm__ICF2(pIVar1,primary,(MethodInfo *)0x0);
      pIVar1 = (__this->fields).LocMessage;
      if ((pIVar1 != (I2_Loc_Localize_o *)0x0) &&
         (__this_00 = (UnityEngine_RectTransform_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)pIVar1,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<RectTransform>__),
         __this_00 != (UnityEngine_RectTransform_o *)0x0)) {
        UnityEngine_RectTransform__set_anchoredPosition
                  (__this_00,(UnityEngine_Vector2_o)0xc296000000000000,(MethodInfo *)0x0);
        UnityEngine_RectTransform__set_sizeDelta
                  (__this_00,(UnityEngine_Vector2_o)0x42c8000000000000,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FullScreenMessageUI :: public override void Deactivate() { } | RVA 0x51CA30 | VA 0x18051CA30 | Ghidra 函数: FullScreenMessageUI$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__Deactivate(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  MainMenuUI_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344264d == '\0') {
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344264d = '\x01';
  }
  OverlayUI__Deactivate((OverlayUI_o *)__this,(MethodInfo *)0x0);
  if (((__this->fields).Type == 1) || ((__this->fields).Type == 2)) {
    pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
      if (pMVar1 != (MainMenuUI_o *)0x0) {
        MainMenuUI__FadeCanvasGroup(pMVar1,0.2,1.0,(MethodInfo *)0x0);
        pMVar1 = MainMenuUI_TypeInfo->static_fields->I;
        if (pMVar1 != (MainMenuUI_o *)0x0) {
          MainMenuUI__SetBtnsEnabled(pMVar1,true,(MethodInfo *)0x0);
          return;
        }
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== FullScreenMessageUI :: private void OnFullGameUnlocked() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FullScreenMessageUI :: protected override void OnEntryPct(float pct) { } | RVA 0x51CD20 | VA 0x18051CD20 | Ghidra 函数: FullScreenMessageUI$$OnEntryPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__OnEntryPct(FullScreenMessageUI_o *__this,float pct,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uStack_18;
  longlong lStack_10;
  
  if (pct < 0.5) {
    pUVar2 = (__this->fields).super.ShadowUnderlay;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      uStack_18 = 0;
      lStack_10 = (ulonglong)(uint)(pct * 0.5) << 0x20;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
      pUVar1 = (__this->fields).super.CvsGrp;
      if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar1,0.0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    pUVar1 = (__this->fields).super.CvsGrp;
    if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(pUVar1,(pct - 0.5) + (pct - 0.5),(MethodInfo *)0x0);
      pUVar2 = (__this->fields).super.ShadowUnderlay;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        uStack_18 = 0;
        lStack_10 = 0x3f80000000000000;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,&uStack_18,(pUVar2->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FullScreenMessageUI :: private void OnWishlistClicked() { } | RVA 0x51CE10 | VA 0x18051CE10 | Ghidra 函数: FullScreenMessageUI$$OnWishlistClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__OnWishlistClicked(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  if (DAT_18344264e == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14349);
    DAT_18344264e = '\x01';
  }
  if (((__this->fields).Type != 1) && ((__this->fields).Type != 2)) {
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Application__OpenURL(StringLiteral_14349,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== FullScreenMessageUI :: private void OnDiscordClicked() { } | RVA 0x51CCA0 | VA 0x18051CCA0 | Ghidra 函数: FullScreenMessageUI$$OnDiscordClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__OnDiscordClicked(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  if (DAT_18344264f == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14314);
    DAT_18344264f = '\x01';
  }
  if (((__this->fields).Type != 1) && ((__this->fields).Type != 2)) {
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Application__OpenURL(StringLiteral_14314,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== FullScreenMessageUI :: private void OnContinueClicked() { } | RVA 0x51CC10 | VA 0x18051CC10 | Ghidra 函数: FullScreenMessageUI$$OnContinueClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__OnContinueClicked(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442650 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10102);
    DAT_183442650 = '\x01';
  }
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayMusic(__this_00,StringLiteral_10102,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FullScreenMessageUI :: private void RunLoading(float timeoutSecs = 10) { } | RVA 0x51CE90 | VA 0x18051CE90 | Ghidra 函数: FullScreenMessageUI$$RunLoading ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__RunLoading
               (FullScreenMessageUI_o *__this,float timeoutSecs,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  bool bVar2;
  
  if (DAT_183442651 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442651 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._loadAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  bVar2 = DAT_183442652 == '\0';
  (__this->fields)._cancelLoading = false;
  if (bVar2) {
    FUN_1802b54c0(&FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
    DAT_183442652 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)&msg[2].klass = timeoutSecs;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._loadAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== FullScreenMessageUI :: private IEnumerator<float> _RunLoading(float timeoutSecs = 10) { } | RVA 0x51CF60 | VA 0x18051CF60 | Ghidra 函数: FullScreenMessageUI$$_RunLoading ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FullScreenMessageUI___RunLoading(FullScreenMessageUI_o *__this,float timeoutSecs,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442652 == '\0') {
    FUN_1802b54c0(&FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
    DAT_183442652 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FullScreenMessageUI_<_RunLoading>d__35_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = timeoutSecs;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FullScreenMessageUI :: public void CancelLoading() { } | RVA 0x51CA20 | VA 0x18051CA20 | Ghidra 函数: FullScreenMessageUI$$CancelLoading ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI__CancelLoading(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  (__this->fields)._cancelLoading = true;
  return;
}

/* ==================== FullScreenMessageUI :: public void .ctor() { } | RVA 0x51CFE0 | VA 0x18051CFE0 | Ghidra 函数: FullScreenMessageUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI___ctor(FullScreenMessageUI_o *__this,MethodInfo *method)

{
  if (DAT_183442653 == '\0') {
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442653 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  OverlayUI___ctor((OverlayUI_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FullScreenMessageUI.<_RunLoading>d__35 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== FullScreenMessageUI.<_RunLoading>d__35 :: private bool MoveNext() { } | RVA 0x52ADD0 | VA 0x18052ADD0 | Ghidra 函数: FullScreenMessageUI.<_RunLoading>d__35$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FullScreenMessageUI_<_RunLoading>d__35__MoveNext
               (FullScreenMessageUI___RunLoading_d__35_o *__this,MethodInfo *method)

{
  int iVar1;
  FullScreenMessageUI_o *pFVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442654 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183442654 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pFVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
    if (((pFVar2 != (FullScreenMessageUI_o *)0x0) &&
        (pUVar3 = (pFVar2->fields).CvsGrpLoading, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0)) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      pUVar3 = (pFVar2->fields).CvsGrpLoading;
      if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar3,0.0,(MethodInfo *)0x0);
        pUVar3 = (pFVar2->fields).CvsGrpLoading;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar7 = UIUtl___FadeGroup(pUVar3,1.0,0.15,(MethodInfo *)0x0);
        fVar8 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar8;
        (__this->fields).__1__state = 1;
        return true;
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
        if (((pFVar2 != (FullScreenMessageUI_o *)0x0) &&
            (pUVar3 = (pFVar2->fields).CvsGrpLoading, pUVar3 != (UnityEngine_CanvasGroup_o *)0x0))
           && (pUVar6 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
              pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
          return false;
        }
        goto LAB_18052b02c;
      }
      (__this->fields).__1__state = -1;
    }
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (pFVar2 != (FullScreenMessageUI_o *)0x0) {
      if (((__this->fields).timeoutSecs <= fVar8 - (__this->fields)._startTime_5__2) ||
         ((pFVar2->fields)._cancelLoading != false)) {
        pUVar3 = (pFVar2->fields).CvsGrpLoading;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar7 = UIUtl___FadeGroup(pUVar3,0.0,0.15,(MethodInfo *)0x0);
        fVar8 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar8;
        (__this->fields).__1__state = 3;
        return true;
      }
      __this_00 = (pFVar2->fields).WrapperLoadingCircles;
      aUStack_28[0].fields.z = UnityEngine_Time__get_time((MethodInfo *)0x0);
      aUStack_28[0].fields.z = aUStack_28[0].fields.z * 90.0;
      if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
        aUStack_28[0].fields.x = 0.0;
        aUStack_28[0].fields.y = 0.0;
        UnityEngine_Transform__set_localEulerAngles
                  ((UnityEngine_Transform_o *)__this_00,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_18052b02c:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== FullScreenMessageUI.<_RunLoading>d__35 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== FullScreenMessageUI.<_RunLoading>d__35 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x52B040 | VA 0x18052B040 | Ghidra 函数: FullScreenMessageUI.<_RunLoading>d__35$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FullScreenMessageUI_<_RunLoading>d__35__System_Collections_IEnumerator_Reset
               (FullScreenMessageUI___RunLoading_d__35_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FullScreenMessageUI_<_RunLoading>d__35_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FullScreenMessageUI.<_RunLoading>d__35 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
