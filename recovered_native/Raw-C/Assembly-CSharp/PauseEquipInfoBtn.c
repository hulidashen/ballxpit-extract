/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PauseEquipInfoBtn :: private void Awake() { } | RVA 0x564270 | VA 0x180564270 | Ghidra 函数: PauseEquipInfoBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseEquipInfoBtn__Awake(PauseEquipInfoBtn_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_18344281e == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PauseEquipInfoBtn_OnClicked__);
    DAT_18344281e = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_PauseEquipInfoBtn_OnClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pCVar4->fields).OnClicked = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PauseEquipInfoBtn :: public void InitHero(HeroInst h) { } | RVA 0x564380 | VA 0x180564380 | Ghidra 函数: PauseEquipInfoBtn$$InitHero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseEquipInfoBtn__InitHero(PauseEquipInfoBtn_o *__this,HeroInst_o *h,MethodInfo *method)

{
  CoolButton_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  
  __this_00 = (__this->fields).Btn;
  if (__this_00 != (CoolButton_o *)0x0) {
    CoolButton__SetInteractable(__this_00,true,false,(MethodInfo *)0x0);
    (__this->fields)._tgtHero = h;
    thunk_FUN_180331db0(&(__this->fields)._tgtHero,h);
    (__this->fields)._tgtPassive = (PassiveInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtPassive,0);
    (__this->fields)._tgtPet = (PetBattleInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtPet,0);
    if (h != (HeroInst_o *)0x0) {
      (*(h->klass->vtable)._13_ApplyIcon.methodPtr)(h);
      __this_01 = (__this->fields).ImgIcon;
      if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
        __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)__this_01,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
          UnityEngine_RectTransform__set_sizeDelta
                    (__this_02,(UnityEngine_Vector2_o)0x4248000042480000,(MethodInfo *)0x0);
          __this_03 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (__this_03 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetAsLastSibling(__this_03,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PauseEquipInfoBtn :: public void InitPassive(PassiveInst p) { } | RVA 0x564460 | VA 0x180564460 | Ghidra 函数: PauseEquipInfoBtn$$InitPassive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseEquipInfoBtn__InitPassive(PauseEquipInfoBtn_o *__this,PassiveInst_o *p,MethodInfo *method)

{
  CoolButton_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  
  __this_00 = (__this->fields).Btn;
  if (__this_00 != (CoolButton_o *)0x0) {
    CoolButton__SetInteractable(__this_00,true,false,(MethodInfo *)0x0);
    (__this->fields)._tgtHero = (HeroInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtHero,0);
    (__this->fields)._tgtPassive = p;
    thunk_FUN_180331db0(&(__this->fields)._tgtPassive);
    (__this->fields)._tgtPet = (PetBattleInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtPet);
    __this_01 = (__this->fields).ImgIcon;
    if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
      __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                            ((UnityEngine_UI_Graphic_o *)__this_01,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
        UnityEngine_RectTransform__set_sizeDelta
                  (__this_02,(UnityEngine_Vector2_o)0x41d8000041d80000,(MethodInfo *)0x0);
        if (p != (PassiveInst_o *)0x0) {
          (*(p->klass->vtable)._13_ApplyIcon.methodPtr)
                    (p,(__this->fields).ImgIcon,(p->klass->vtable)._13_ApplyIcon.method);
          __this_03 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (__this_03 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetAsLastSibling(__this_03,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PauseEquipInfoBtn :: public void InitPet(PetBattleInst p) { } | RVA 0x564540 | VA 0x180564540 | Ghidra 函数: PauseEquipInfoBtn$$InitPet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseEquipInfoBtn__InitPet(PauseEquipInfoBtn_o *__this,PetBattleInst_o *p,MethodInfo *method)

{
  CoolButton_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  
  __this_00 = (__this->fields).Btn;
  if (__this_00 != (CoolButton_o *)0x0) {
    CoolButton__SetInteractable(__this_00,true,false,(MethodInfo *)0x0);
    (__this->fields)._tgtHero = (HeroInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtHero,0);
    (__this->fields)._tgtPassive = (PassiveInst_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._tgtPassive,0);
    (__this->fields)._tgtPet = p;
    thunk_FUN_180331db0(&(__this->fields)._tgtPet);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetAsLastSibling(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PauseEquipInfoBtn :: public void OnClicked() { } | RVA 0x5645D0 | VA 0x1805645D0 | Ghidra 函数: PauseEquipInfoBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PauseEquipInfoBtn__OnClicked(PauseEquipInfoBtn_o *__this,MethodInfo *method)

{
  PassiveInst_o *p;
  PauseUI_o *pPVar1;
  PauseEquipInfoBtn_o *pPVar2;
  UnityEngine_RectTransform_o *pUVar3;
  EquipmentInfoPanel_o *pEVar4;
  HeroInst_o *h;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  
  if (DAT_18344281f == '\0') {
    FUN_1802b54c0(&PauseUI_TypeInfo);
    DAT_18344281f = '\x01';
  }
  if ((__this->fields)._tgtHero == (HeroInst_o *)0x0) {
    if ((__this->fields)._tgtPassive == (PassiveInst_o *)0x0) {
      if (((__this->fields)._tgtPet == (PetBattleInst_o *)0x0) ||
         (PauseUI_TypeInfo->static_fields->I != (PauseUI_o *)0x0)) {
        return;
      }
    }
    else {
      p = (__this->fields)._tgtPassive;
      pPVar1 = PauseUI_TypeInfo->static_fields->I;
      if (pPVar1 != (PauseUI_o *)0x0) {
        if (DAT_183442830 == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442830 = '\x01';
        }
        pPVar2 = (pPVar1->fields)._selectedEquipBtn;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)__this,
                           (MethodInfo *)0x0);
        if (!bVar6) {
          return;
        }
        PauseUI__SetSelectedEquipBtn(pPVar1,__this,(MethodInfo *)0x0);
        pUVar3 = (pPVar1->fields).WrapperEquipDetails;
        if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
           pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
          pEVar4 = (pPVar1->fields).EquipInfoPanel;
          if (pEVar4 != (EquipmentInfoPanel_o *)0x0) {
            EquipmentInfoPanel__SetPassive(pEVar4,p,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    h = (__this->fields)._tgtHero;
    pPVar1 = PauseUI_TypeInfo->static_fields->I;
    if (pPVar1 != (PauseUI_o *)0x0) {
      if (DAT_18344282e == '\0') {
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_18344282e = '\x01';
      }
      pPVar2 = (pPVar1->fields)._selectedEquipBtn;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)__this,
                         (MethodInfo *)0x0);
      if (!bVar6) {
        return;
      }
      PauseUI__SetSelectedEquipBtn(pPVar1,__this,(MethodInfo *)0x0);
      pUVar3 = (pPVar1->fields).WrapperEquipDetails;
      if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
         pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
        pEVar4 = (pPVar1->fields).EquipInfoPanel;
        if (pEVar4 != (EquipmentInfoPanel_o *)0x0) {
          EquipmentInfoPanel__SetHero(pEVar4,h,(MethodInfo *)0x0);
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

/* ==================== PauseEquipInfoBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
