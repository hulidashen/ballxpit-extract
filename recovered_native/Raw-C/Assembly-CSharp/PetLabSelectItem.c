/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetLabSelectItem :: private void Awake() { } | RVA 0x5721E0 | VA 0x1805721E0 | Ghidra 函数: PetLabSelectItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetLabSelectItem__Awake(PetLabSelectItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442839 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PetLabSelectItem_OnClicked__);
    FUN_1802b54c0(&Method_PetLabSelectItem_OnHoverExit__);
    FUN_1802b54c0(&Method_PetLabSelectItem_OnHover__);
    DAT_183442839 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_PetLabSelectItem_OnClicked__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_PetLabSelectItem_OnHover__,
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
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_PetLabSelectItem_OnHoverExit__,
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

/* ==================== PetLabSelectItem :: private void OnClicked() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PetLabSelectItem :: public PetInst GetInst() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== PetLabSelectItem :: private void OnHover() { } | RVA 0x5724D0 | VA 0x1805724D0 | Ghidra 函数: PetLabSelectItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetLabSelectItem__OnHover(PetLabSelectItem_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  BaseHoverPopup_o *msg;
  UnityEngine_UI_Graphic_o *__this_00;
  code *pcVar2;
  MethodInfo *method_00;
  
  if (DAT_18344283a == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_18344283a = '\x01';
  }
  if ((__this->fields)._tgtInst == (PetInst_o *)0x0) {
    return;
  }
  pCVar1 = (__this->fields).Btn;
  msg = BaseHoverPopup_TypeInfo->static_fields->I;
  if (((pCVar1 != (CoolButton_o *)0x0) &&
      (__this_00 = (pCVar1->fields).ImgBackground, __this_00 != (UnityEngine_UI_Graphic_o *)0x0)) &&
     (method_00 = (MethodInfo *)
                  UnityEngine_UI_Graphic__get_rectTransform(__this_00,(MethodInfo *)0x0),
     msg != (BaseHoverPopup_o *)0x0)) {
    Mathk__Log__ICF1633((Il2CppObject *)msg,method_00);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetLabSelectItem :: private void OnHoverExit() { } | RVA 0x572480 | VA 0x180572480 | Ghidra 函数: PetLabSelectItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetLabSelectItem__OnHoverExit(PetLabSelectItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_18344283b == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_18344283b = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__ClearHover(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetLabSelectItem :: public void SetValid(bool v) { } | RVA 0x5725A0 | VA 0x1805725A0 | Ghidra 函数: PetLabSelectItem$$SetValid ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetLabSelectItem__SetValid(PetLabSelectItem_o *__this,bool v,MethodInfo *method)

{
  PetDisplayItem_o *pPVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  pPVar1 = (__this->fields).DispItem;
  (__this->fields).IsValid = v;
  if (pPVar1 != (PetDisplayItem_o *)0x0) {
    pUVar2 = (pPVar1->fields).ImgIcon;
    if (v) {
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805725f7;
      uStack_10 = 0x3f8000003f800000;
    }
    else {
      if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805725f7;
      uStack_10 = 0x3e8000003f800000;
    }
    uStack_18 = 0x3f8000003f800000;
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
              (pUVar2,&uStack_18,(pUVar2->klass->vtable)._23_set_color.method);
    return;
  }
LAB_1805725f7:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetLabSelectItem :: public void SetSelected(bool s) { } | RVA 0x572560 | VA 0x180572560 | Ghidra 函数: PetLabSelectItem$$SetSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetLabSelectItem__SetSelected(PetLabSelectItem_o *__this,bool s,MethodInfo *method)

{
  CoolButton_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).Btn;
  (__this->fields).IsSelected = s;
  if (__this_00 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (!s) {
    CoolButton__SetViz(__this_00,(__this->fields).VizUnselected,(MethodInfo *)0x0);
    return;
  }
  CoolButton__SetViz(__this_00,(__this->fields).VizSelected,(MethodInfo *)0x0);
  return;
}

/* ==================== PetLabSelectItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
