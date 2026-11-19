/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SelectPetItem :: private void Awake() { } | RVA 0x5758A0 | VA 0x1805758A0 | Ghidra 函数: SelectPetItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectPetItem__Awake(SelectPetItem_o *__this,MethodInfo *method)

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
  
  if (DAT_183442860 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_SelectPetItem_OnClicked__);
    FUN_1802b54c0(&Method_SelectPetItem_OnHoverExit__);
    FUN_1802b54c0(&Method_SelectPetItem_OnHover__);
    FUN_1802b54c0(&Method_SelectPetItem_OnRightClicked__);
    DAT_183442860 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectPetItem_OnClicked__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectPetItem_OnHover__,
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
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectPetItem_OnHoverExit__,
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
                    (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_SelectPetItem_OnRightClicked__,
                     (MethodInfo *)0x0);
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

/* ==================== SelectPetItem :: public void Init(PetInst p) { } | RVA 0x575BF0 | VA 0x180575BF0 | Ghidra 函数: SelectPetItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectPetItem__Init(SelectPetItem_o *__this,PetInst_o *p,MethodInfo *method)

{
  PetDisplayItem_o *pPVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  
  (__this->fields)._tgtPet = p;
  thunk_FUN_180331db0(&(__this->fields)._tgtPet);
  pPVar1 = (__this->fields).DispItem;
  if (pPVar1 != (PetDisplayItem_o *)0x0) {
    (pPVar1->fields)._tgtPet = p;
    thunk_FUN_180331db0(&(pPVar1->fields)._tgtPet);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SelectPetItem :: private void OnClicked() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SelectPetItem :: private void OnRightClicked() { } | RVA 0x575D30 | VA 0x180575D30 | Ghidra 函数: SelectPetItem$$OnRightClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectPetItem__OnRightClicked(SelectPetItem_o *__this,MethodInfo *method)

{
  PetInst_o *pPVar1;
  PetNameUI_o *pPVar2;
  PetDisplayItem_o *pPVar3;
  code *pcVar4;
  
  if (DAT_183442861 == '\0') {
    FUN_1802b54c0(&PetNameUI_TypeInfo);
    DAT_183442861 = '\x01';
  }
  pPVar1 = (__this->fields)._tgtPet;
  pPVar2 = PetNameUI_TypeInfo->static_fields->I;
  if (pPVar2 != (PetNameUI_o *)0x0) {
    (pPVar2->fields)._tgtPet = pPVar1;
    thunk_FUN_180331db0(&(pPVar2->fields)._tgtPet,pPVar1);
    pPVar3 = (pPVar2->fields).DispItem;
    if (pPVar3 != (PetDisplayItem_o *)0x0) {
      (pPVar3->fields)._tgtPet = pPVar1;
      thunk_FUN_180331db0(&(pPVar3->fields)._tgtPet,pPVar1);
                    /* WARNING: Could not recover jumptable at 0x000180575dc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pPVar2->klass->vtable)._24_Activate.methodPtr)
                (pPVar2,(pPVar2->klass->vtable)._24_Activate.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SelectPetItem :: private void OnHover() { } | RVA 0x575CA0 | VA 0x180575CA0 | Ghidra 函数: SelectPetItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectPetItem__OnHover(SelectPetItem_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  BaseHoverPopup_o *msg;
  UnityEngine_UI_Graphic_o *__this_00;
  code *pcVar2;
  MethodInfo *method_00;
  
  if (DAT_183442862 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442862 = '\x01';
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

/* ==================== SelectPetItem :: private void OnHoverExit() { } | RVA 0x575C50 | VA 0x180575C50 | Ghidra 函数: SelectPetItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SelectPetItem__OnHoverExit(SelectPetItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442863 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442863 = '\x01';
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

/* ==================== SelectPetItem :: public PetInst GetPet() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== SelectPetItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
