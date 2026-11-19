/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseSidebarBtn :: private void Awake() { } | RVA 0x4F9730 | VA 0x1804F9730 | Ghidra 函数: BaseSidebarBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSidebarBtn__Awake(BaseSidebarBtn_o *__this,MethodInfo *method)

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
  
  if (DAT_183442559 == '\0') {
    FUN_1802b54c0(&Method_BaseSidebarBtn_OnHoverExit__);
    FUN_1802b54c0(&Method_BaseSidebarBtn_OnHover__);
    FUN_1802b54c0(&Method_BaseSidebarBtn_OnStateChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442559 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_BaseSidebarBtn_OnHover__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_BaseSidebarBtn_OnHoverExit__,
                 (MethodInfo *)0x0);
      pDVar7 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      pDVar8 = pDVar10;
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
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
        (pCVar4->fields).OnHoverExit = pDVar9;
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
      thunk_FUN_180331db0(&(pCVar4->fields).OnHoverExit,pDVar8);
      pCVar4 = (__this->fields).Btn;
      if (pCVar4 != (CoolButton_o *)0x0) {
        pDVar8 = (pCVar4->fields).OnStateChanged;
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_BaseSidebarBtn_OnStateChanged__,
                   (MethodInfo *)0x0);
        pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pCVar4->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
          (pCVar4->fields).OnStateChanged = pDVar7;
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
          uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnStateChanged >> 0xc);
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

/* ==================== BaseSidebarBtn :: public void SetEnabled(bool isEnabled) { } | RVA 0x4F9BB0 | VA 0x1804F9BB0 | Ghidra 函数: BaseSidebarBtn$$SetEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSidebarBtn__SetEnabled(BaseSidebarBtn_o *__this,bool isEnabled,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  (__this->fields).IsEnabled = isEnabled;
  pUVar1 = (__this->fields).Icon;
  if (isEnabled) {
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804f9bfe;
    uStack_10 = 0x3f8000003f800000;
  }
  else {
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
LAB_1804f9bfe:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uStack_10 = 0x3e8000003f800000;
  }
  uStack_18 = 0x3f8000003f800000;
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
            (pUVar1,&uStack_18,(pUVar1->klass->vtable)._23_set_color.method);
  return;
}

/* ==================== BaseSidebarBtn :: public void SetIsActiveMode(bool isActive) { } | RVA 0x4F9C10 | VA 0x1804F9C10 | Ghidra 函数: BaseSidebarBtn$$SetIsActiveMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSidebarBtn__SetIsActiveMode(BaseSidebarBtn_o *__this,bool isActive,MethodInfo *method)

{
  int iVar1;
  CoolButton_o *pCVar2;
  CoolButtonMgr_o *pCVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  CoolButtonViz_o *viz;
  
  if (DAT_18344255a == '\0') {
    FUN_1802b54c0(&CoolButtonMgr_TypeInfo);
    DAT_18344255a = '\x01';
  }
  pCVar2 = (__this->fields).Btn;
  (__this->fields).IsActiveMode = isActive;
  if (isActive) {
    pCVar3 = CoolButtonMgr_TypeInfo->static_fields->I;
    if ((pCVar3 == (CoolButtonMgr_o *)0x0) || (pCVar2 == (CoolButton_o *)0x0)) goto LAB_1804f9d1d;
    viz = (pCVar3->fields).VizSidebarSelected;
  }
  else {
    pCVar3 = CoolButtonMgr_TypeInfo->static_fields->I;
    if ((pCVar3 == (CoolButtonMgr_o *)0x0) || (pCVar2 == (CoolButton_o *)0x0)) goto LAB_1804f9d1d;
    viz = (pCVar3->fields).VizSidebarDefault;
  }
  CoolButton__SetViz(pCVar2,viz,(MethodInfo *)0x0);
  pCVar2 = (__this->fields).Btn;
  if (pCVar2 != (CoolButton_o *)0x0) {
    iVar1 = (pCVar2->fields)._btnState;
    if ((__this->fields).IsActiveMode == false) {
      if (iVar1 == 0) {
        pUVar4 = (__this->fields).Icon;
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar4,(__this->fields).SprIcon,(MethodInfo *)0x0);
          return;
        }
        goto LAB_1804f9d1d;
      }
    }
    else if (iVar1 == 0) {
      pUVar4 = (__this->fields).Icon;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar4,(__this->fields).SprHighlighted,(MethodInfo *)0x0);
        return;
      }
      goto LAB_1804f9d1d;
    }
    if (iVar1 != 3) {
      return;
    }
    pUVar4 = (__this->fields).Icon;
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar4,(__this->fields).SprIconHover,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804f9d1d:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BaseSidebarBtn :: public void Select() { } | RVA 0x4F9B80 | VA 0x1804F9B80 | Ghidra 函数: BaseSidebarBtn$$Select ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSidebarBtn__Select(BaseSidebarBtn_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  code *pcVar2;
  
  pCVar1 = (__this->fields).Btn;
  if (pCVar1 != (CoolButton_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804f9ba7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pCVar1->klass->vtable)._15_Select.methodPtr)
              (pCVar1,4,(pCVar1->klass->vtable)._15_Select.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseSidebarBtn :: private void OnHover() { } | RVA 0x4F9A10 | VA 0x1804F9A10 | Ghidra 函数: BaseSidebarBtn$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSidebarBtn__OnHover(BaseSidebarBtn_o *__this,MethodInfo *method)

{
  BaseUI_o *pBVar1;
  MaskedFTUEOverlay_o *__this_00;
  BaseHoverPopup_o *__this_01;
  BaseGridMgr_o *__this_02;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344255b == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    DAT_18344255b = '\x01';
  }
  pBVar1 = BaseUI_TypeInfo->static_fields->I;
  if (pBVar1 != (BaseUI_o *)0x0) {
    if ((pBVar1->fields)._isSidebarBlocked != false) {
      return;
    }
    __this_00 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (__this_00 != (MaskedFTUEOverlay_o *)0x0) {
      bVar3 = MaskedFTUEOverlay__IsShowing(__this_00,(MethodInfo *)0x0);
      if (!bVar3) {
        __this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
        if (__this_01 == (BaseHoverPopup_o *)0x0) goto LAB_1804f9ae2;
        BaseHoverPopup__HoverSidebar(__this_01,__this,(MethodInfo *)0x0);
      }
      __this_02 = BaseGridMgr_TypeInfo->static_fields->I;
      if (__this_02 != (BaseGridMgr_o *)0x0) {
        BaseGridMgr__ClearHover(__this_02,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804f9ae2:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseSidebarBtn :: private void OnHoverExit() { } | RVA 0x4F99C0 | VA 0x1804F99C0 | Ghidra 函数: BaseSidebarBtn$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSidebarBtn__OnHoverExit(BaseSidebarBtn_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344255c == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_18344255c = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverSidebar(__this_00,(BaseSidebarBtn_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseSidebarBtn :: private void OnStateChanged() { } | RVA 0x4F9AF0 | VA 0x1804F9AF0 | Ghidra 函数: BaseSidebarBtn$$OnStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseSidebarBtn__OnStateChanged(BaseSidebarBtn_o *__this,MethodInfo *method)

{
  uint uVar1;
  CoolButton_o *pCVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  
  pCVar2 = (__this->fields).Btn;
  if (pCVar2 != (CoolButton_o *)0x0) {
    uVar1 = (pCVar2->fields)._btnState;
    method = (MethodInfo *)(ulonglong)uVar1;
    if ((__this->fields).IsActiveMode == false) {
      if (uVar1 == 0) {
        pUVar3 = (__this->fields).Icon;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).SprIcon,(MethodInfo *)0x0);
          return;
        }
        goto LAB_1804f9b6f;
      }
    }
    else if (uVar1 == 0) {
      pUVar3 = (__this->fields).Icon;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).SprHighlighted,(MethodInfo *)0x0);
        return;
      }
      goto LAB_1804f9b6f;
    }
    if (uVar1 != 3) {
      return;
    }
    pUVar3 = (__this->fields).Icon;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).SprIconHover,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804f9b6f:
  FUN_1802b5710(__this,method);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BaseSidebarBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
