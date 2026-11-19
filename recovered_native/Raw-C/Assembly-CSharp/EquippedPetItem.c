/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EquippedPetItem :: private void Awake() { } | RVA 0x51A0B0 | VA 0x18051A0B0 | Ghidra 函数: EquippedPetItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedPetItem__Awake(EquippedPetItem_o *__this,MethodInfo *method)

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
  
  if (DAT_18344262f == '\0') {
    FUN_1802b54c0(&Method_EquippedPetItem_OnClicked__);
    FUN_1802b54c0(&Method_EquippedPetItem_OnHoverExit__);
    FUN_1802b54c0(&Method_EquippedPetItem_OnHover__);
    FUN_1802b54c0(&Method_EquippedPetItem_OnRightClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344262f = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EquippedPetItem_OnClicked__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EquippedPetItem_OnHover__,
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
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EquippedPetItem_OnHoverExit__,
                   (MethodInfo *)0x0);
        pDVar7 = (DelegateUtl_NoArgsEvent_o *)
                 System_Delegate__Combine
                           ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                            (MethodInfo *)0x0);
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
          pDVar8 = (pCVar4->fields).OnRightClicked;
          pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
          System_Action___ctor__ICF34
                    (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_EquippedPetItem_OnRightClicked__
                     ,(MethodInfo *)0x0);
          pDVar8 = (DelegateUtl_NoArgsEvent_o *)
                   System_Delegate__Combine
                             ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,
                              (MethodInfo *)0x0);
          if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            (pCVar4->fields).OnRightClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
            (pCVar4->fields).OnRightClicked = pDVar7;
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
            uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnRightClicked >> 0xc);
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
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== EquippedPetItem :: public void Init(int idx) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== EquippedPetItem :: private void OnRightClicked() { } | RVA 0x51A4E0 | VA 0x18051A4E0 | Ghidra 函数: EquippedPetItem$$OnRightClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedPetItem__OnRightClicked(EquippedPetItem_o *__this,MethodInfo *method)

{
  PetNameUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442630 == '\0') {
    FUN_1802b54c0(&PetNameUI_TypeInfo);
    DAT_183442630 = '\x01';
  }
  __this_00 = PetNameUI_TypeInfo->static_fields->I;
  if (__this_00 != (PetNameUI_o *)0x0) {
    PetNameUI__Activate(__this_00,(__this->fields)._tgtPet,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EquippedPetItem :: private void OnHover() { } | RVA 0x51A450 | VA 0x18051A450 | Ghidra 函数: EquippedPetItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedPetItem__OnHover(EquippedPetItem_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  BaseHoverPopup_o *msg;
  UnityEngine_UI_Graphic_o *__this_00;
  code *pcVar2;
  MethodInfo *method_00;
  
  if (DAT_183442631 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442631 = '\x01';
  }
  if ((__this->fields)._tgtPet == (PetInst_o *)0x0) {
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

/* ==================== EquippedPetItem :: private void OnHoverExit() { } | RVA 0x51A400 | VA 0x18051A400 | Ghidra 函数: EquippedPetItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedPetItem__OnHoverExit(EquippedPetItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442632 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442632 = '\x01';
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

/* ==================== EquippedPetItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
