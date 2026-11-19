/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AssignWorkerItem :: private void Awake() { } | RVA 0x4DE150 | VA 0x1804DE150 | Ghidra 函数: AssignWorkerItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerItem__Awake(AssignWorkerItem_o *__this,MethodInfo *method)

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
  
  if (DAT_1834424ef == '\0') {
    FUN_1802b54c0(&Method_AssignWorkerItem_OnClicked__);
    FUN_1802b54c0(&Method_AssignWorkerItem_OnHoverEnter__);
    FUN_1802b54c0(&Method_AssignWorkerItem_OnHoverExit__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834424ef = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnClicked;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerItem_OnClicked__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerItem_OnHoverEnter__,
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
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_AssignWorkerItem_OnHoverExit__,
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

/* ==================== AssignWorkerItem :: public void Init(int i, CharMetaInst c) { } | RVA 0x4DE510 | VA 0x1804DE510 | Ghidra 函数: AssignWorkerItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerItem__Init
               (AssignWorkerItem_o *__this,int32_t i,CharMetaInst_o *c,MethodInfo *method)

{
  float fVar1;
  AssignWorkerUI_o *pAVar2;
  BuildingObj_o *pBVar3;
  BuildingInst_o *pBVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Sprite_o *value;
  UnityEngine_UI_Image_o *pUVar9;
  undefined auStack_28 [32];
  
  if (DAT_1834424f0 == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    DAT_1834424f0 = '\x01';
  }
  (__this->fields).Idx = i;
  (__this->fields)._char = c;
  thunk_FUN_180331db0(&(__this->fields)._char,c);
  if (c != (CharMetaInst_o *)0x0) {
    CharMetaInst__ApplyIcon(c,(__this->fields).ImgIcon,(MethodInfo *)0x0);
    pUVar9 = (__this->fields).ImgIcon;
    if ((pUVar9 != (UnityEngine_UI_Image_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).ImgIcon;
      if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
        auStack_28._0_4_ = 1.0;
        auStack_28._4_4_ = 1.0;
        auStack_28._8_8_ = 0x3f8000003f800000;
        (*(pUVar9->klass->vtable)._23_set_color.methodPtr)();
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          pUVar8 = UnityEngine_Transform__get_localPosition
                             ((UnityEngine_Vector3_o *)auStack_28,pUVar7,(MethodInfo *)0x0);
          fVar1 = (pUVar8->fields).x;
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            pUVar8 = UnityEngine_Transform__get_localPosition
                               ((UnityEngine_Vector3_o *)auStack_28,pUVar7,(MethodInfo *)0x0);
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              auStack_28._4_4_ = (pUVar8->fields).y;
              auStack_28._0_4_ = fVar1;
              auStack_28._8_8_ = auStack_28._8_8_ & 0xffffffff00000000;
              UnityEngine_Transform__set_localPosition
                        (__this_00,(UnityEngine_Vector3_o *)auStack_28,(MethodInfo *)0x0);
              pAVar2 = AssignWorkerUI_TypeInfo->static_fields->I;
              if (((pAVar2 != (AssignWorkerUI_o *)0x0) &&
                  (pBVar3 = (pAVar2->fields).TgtBuilding, pBVar3 != (BuildingObj_o *)0x0)) &&
                 (pBVar4 = (pBVar3->fields).Inst, pBVar4 != (BuildingInst_o *)0x0)) {
                pUVar9 = (__this->fields).WrapperStatus;
                if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
                  if ((pBVar4->fields).Type != 0x67) {
                    pUVar6 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
                    if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804de788;
                    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
                    if (((c->fields).CurState == 1) || ((c->fields).CurState == 2)) {
                      pUVar9 = (__this->fields).ImgStatus;
                      if ((pUVar9 != (UnityEngine_UI_Image_o *)0x0) &&
                         (pUVar6 = UnityEngine_Component__get_gameObject
                                             ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0),
                         pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
                        pUVar9 = (__this->fields).ImgStatus;
                        value = CharMetaInst__GetStatusIcon(c,(MethodInfo *)0x0);
                        if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
                          UnityEngine_UI_Image__set_sprite(pUVar9,value,(MethodInfo *)0x0);
                          if ((c->fields).CurState != 2) {
                            return;
                          }
                          pUVar9 = (__this->fields).ImgIcon;
                          if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
                            auStack_28._0_4_ = 1.0;
                            auStack_28._4_4_ = 1.0;
                            auStack_28._8_8_ = 0x3f0000003f800000;
                            (*(pUVar9->klass->vtable)._23_set_color.methodPtr)
                                      (pUVar9,auStack_28,
                                       (pUVar9->klass->vtable)._23_set_color.method);
                            return;
                          }
                        }
                      }
                      goto LAB_1804de788;
                    }
                    pUVar9 = (__this->fields).ImgStatus;
                    if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804de788;
                  }
                  pUVar6 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)pUVar9,(MethodInfo *)0x0);
                  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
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
LAB_1804de788:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== AssignWorkerItem :: public void InitEmpty() { } | RVA 0x4DE3F0 | VA 0x1804DE3F0 | Ghidra 函数: AssignWorkerItem$$InitEmpty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerItem__InitEmpty(AssignWorkerItem_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (__this->fields).Idx = -1;
  (__this->fields)._char = (CharMetaInst_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._char);
  pUVar2 = (__this->fields).ImgIcon;
  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).WrapperStatus;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar5,(MethodInfo *)0x0);
            fVar1 = (pUVar6->fields).x;
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              pUVar6 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar5,(MethodInfo *)0x0)
              ;
              if (__this_00 != (UnityEngine_Transform_o *)0x0) {
                aUStack_28[0].fields.y = (pUVar6->fields).y;
                aUStack_28[0].fields.x = fVar1;
                aUStack_28[0].fields.z = 0.0;
                UnityEngine_Transform__set_localPosition(__this_00,aUStack_28,(MethodInfo *)0x0);
                return;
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

/* ==================== AssignWorkerItem :: public CharMetaInst GetChar() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== AssignWorkerItem :: private void OnClicked() { } | RVA 0x4DE790 | VA 0x1804DE790 | Ghidra 函数: AssignWorkerItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerItem__OnClicked(AssignWorkerItem_o *__this,MethodInfo *method)

{
  AssignWorkerUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834424f1 == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    DAT_1834424f1 = '\x01';
  }
  __this_00 = AssignWorkerUI_TypeInfo->static_fields->I;
  if (__this_00 != (AssignWorkerUI_o *)0x0) {
    AssignWorkerUI__SelectItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AssignWorkerItem :: private void OnHoverEnter() { } | RVA 0x4DE7F0 | VA 0x1804DE7F0 | Ghidra 函数: AssignWorkerItem$$OnHoverEnter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerItem__OnHoverEnter(AssignWorkerItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834424f2 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_1834424f2 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverHarvestChar
              (__this_00,(__this->fields).Xfm,(__this->fields)._char,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AssignWorkerItem :: private void OnHoverExit() { } | RVA 0x4DE850 | VA 0x1804DE850 | Ghidra 函数: AssignWorkerItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AssignWorkerItem__OnHoverExit(AssignWorkerItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834424f3 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_1834424f3 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__DeactivateHarvestChar(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AssignWorkerItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
