/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetDisplayItem :: private void Awake() { } | RVA 0x571E80 | VA 0x180571E80 | Ghidra 函数: PetDisplayItem$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItem__Awake(PetDisplayItem_o *__this,MethodInfo *method)

{
  CoolButton_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_183442833 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_PetDisplayItem_OnHoverExit__);
    FUN_1802b54c0(&Method_PetDisplayItem_OnHover__);
    DAT_183442833 = '\x01';
  }
  pCVar1 = (__this->fields).HoverBtn;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pCVar1 = (__this->fields).HoverBtn;
  if (pCVar1 != (CoolButton_o *)0x0) {
    pDVar6 = (pCVar1->fields).OnHover;
    pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_PetDisplayItem_OnHover__,
               (MethodInfo *)0x0);
    pDVar5 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
    pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar6 = pDVar8;
    if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar1->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar7 = pDVar8;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar7 = pDVar5;
      }
      if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pCVar1->fields).OnHover = pDVar7;
      if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar6 = pDVar5;
      }
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar1->fields).OnHover,pDVar6);
    pCVar1 = (__this->fields).HoverBtn;
    if (pCVar1 != (CoolButton_o *)0x0) {
      pDVar6 = (pCVar1->fields).OnHoverExit;
      pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_PetDisplayItem_OnHoverExit__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0)
      ;
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar1->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar5 = pDVar8;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar5 = pDVar6;
        }
        if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        (pCVar1->fields).OnHoverExit = pDVar5;
        if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar8 = pDVar6;
        }
        if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar1->fields).OnHoverExit,pDVar8);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetDisplayItem :: public void Init(PetId pid) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PetDisplayItem :: public void Init(PetInst p) { } | RVA 0x572090 | VA 0x180572090 | Ghidra 函数: PetDisplayItem$$Init__ICF20 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItem__Init__ICF20(PetDisplayItem_o *__this,PetInst_o *p,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._tgtPet = p;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._tgtPet >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PetDisplayItem :: public void SetXPVal(int xp) { } | RVA 0x572180 | VA 0x180572180 | Ghidra 函数: PetDisplayItem$$SetXPVal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItem__SetXPVal(PetDisplayItem_o *__this,int32_t xp,MethodInfo *method)

{
  UnityEngine_UI_Image_o *x;
  
  if (DAT_183442834 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442834 = '\x01';
  }
  x = (__this->fields).ImgXP;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Object__op_Inequality
            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  return;
}

/* ==================== PetDisplayItem :: private void OnHover() { } | RVA 0x5720F0 | VA 0x1805720F0 | Ghidra 函数: PetDisplayItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItem__OnHover(PetDisplayItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *msg;
  code *pcVar1;
  MethodInfo *method_00;
  
  if (DAT_183442835 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    DAT_183442835 = '\x01';
  }
  if ((__this->fields)._tgtPet != (PetInst_o *)0x0) {
    msg = BaseHoverPopup_TypeInfo->static_fields->I;
    method_00 = (MethodInfo *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (msg == (BaseHoverPopup_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    Mathk__Log__ICF1633((Il2CppObject *)msg,method_00);
  }
  return;
}

/* ==================== PetDisplayItem :: private void OnHoverExit() { } | RVA 0x5720A0 | VA 0x1805720A0 | Ghidra 函数: PetDisplayItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItem__OnHoverExit(PetDisplayItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442836 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442836 = '\x01';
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

/* ==================== PetDisplayItem :: public void .ctor() { } | RVA 0x5721D0 | VA 0x1805721D0 | Ghidra 函数: PetDisplayItem$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItem___ctor(PetDisplayItem_o *__this,MethodInfo *method)

{
  (__this->fields).ShowPetNameInLvl = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
