/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ItemUnlockItem :: private void Awake() { } | RVA 0x536AE0 | VA 0x180536AE0 | Ghidra 函数: ItemUnlockItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockItem__Awake(ItemUnlockItem_o *__this,MethodInfo *method)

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
  
  if (DAT_18344270d == '\0') {
    FUN_1802b54c0(&Method_ItemUnlockItem_OnHoverExit__);
    FUN_1802b54c0(&Method_ItemUnlockItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344270d = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_ItemUnlockItem_OnHover__,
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
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_ItemUnlockItem_OnHoverExit__,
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

/* ==================== ItemUnlockItem :: public void Init(UpgradeInfo inf) { } | RVA 0x536DC0 | VA 0x180536DC0 | Ghidra 函数: ItemUnlockItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockItem__Init(ItemUnlockItem_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  MatMgr_o *__this_00;
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Sprite_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_Rect_o *pUVar3;
  UnityEngine_Rect_o UStack_18;
  
  if (DAT_18344270e == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    DAT_18344270e = '\x01';
  }
  (__this->fields).TgtInf = inf;
  thunk_FUN_180331db0(&(__this->fields).TgtInf,inf);
  if (inf != (UpgradeInfo_o *)0x0) {
    (*(inf->klass->vtable)._14_ApplyIcon.methodPtr)(inf,(__this->fields).ImgIcon);
    (__this->fields)._isHidden = false;
    __this_00 = MatMgr_TypeInfo->static_fields->I;
    if (__this_00 != (MatMgr_o *)0x0) {
      UStack_18.fields.m_XMin = 1.0;
      UStack_18.fields.m_YMin = 1.0;
      UStack_18.fields.m_Width = 1.0;
      UStack_18.fields.m_Height = 1.0;
      MatMgr__ApplySilhouette
                (__this_00,(__this->fields).ImgIcon,false,(UnityEngine_Color_o *)&UStack_18,
                 (MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgIcon;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).ImgIcon;
        if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
           (__this_01 = (pUVar1->fields).m_Sprite, __this_01 != (UnityEngine_Sprite_o *)0x0)) {
          pUVar3 = UnityEngine_Sprite__get_rect(&UStack_18,__this_01,(MethodInfo *)0x0);
          value.fields.x = (pUVar3->fields).m_Width;
          value.fields.y = (pUVar3->fields).m_Height;
          if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
            UnityEngine_RectTransform__set_sizeDelta(__this_02,value,(MethodInfo *)0x0);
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

/* ==================== ItemUnlockItem :: public void InitHidden(UpgradeInfo inf) { } | RVA 0x536CB0 | VA 0x180536CB0 | Ghidra 函数: ItemUnlockItem$$InitHidden ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockItem__InitHidden(ItemUnlockItem_o *__this,UpgradeInfo_o *inf,MethodInfo *method)

{
  MatMgr_o *__this_00;
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Sprite_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_o value;
  UnityEngine_RectTransform_o *__this_02;
  UnityEngine_Rect_o *pUVar3;
  UnityEngine_Rect_o UStack_18;
  
  if (DAT_18344270f == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    DAT_18344270f = '\x01';
  }
  (__this->fields).TgtInf = inf;
  thunk_FUN_180331db0(&(__this->fields).TgtInf,inf);
  if (inf != (UpgradeInfo_o *)0x0) {
    (*(inf->klass->vtable)._14_ApplyIcon.methodPtr)
              (inf,(__this->fields).ImgIcon,(inf->klass->vtable)._14_ApplyIcon.method);
    (__this->fields)._isHidden = true;
    __this_00 = MatMgr_TypeInfo->static_fields->I;
    if (__this_00 != (MatMgr_o *)0x0) {
      UStack_18.fields.m_XMin = 1.0;
      UStack_18.fields.m_YMin = 1.0;
      UStack_18.fields.m_Width = 1.0;
      UStack_18.fields.m_Height = 1.0;
      MatMgr__ApplySilhouette
                (__this_00,(__this->fields).ImgIcon,true,(UnityEngine_Color_o *)&UStack_18,
                 (MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgIcon;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        __this_02 = UnityEngine_UI_Graphic__get_rectTransform
                              ((UnityEngine_UI_Graphic_o *)pUVar1,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).ImgIcon;
        if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
           (__this_01 = (pUVar1->fields).m_Sprite, __this_01 != (UnityEngine_Sprite_o *)0x0)) {
          pUVar3 = UnityEngine_Sprite__get_rect(&UStack_18,__this_01,(MethodInfo *)0x0);
          value.fields.x = (pUVar3->fields).m_Width;
          value.fields.y = (pUVar3->fields).m_Height;
          if (__this_02 != (UnityEngine_RectTransform_o *)0x0) {
            UnityEngine_RectTransform__set_sizeDelta(__this_02,value,(MethodInfo *)0x0);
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

/* ==================== ItemUnlockItem :: private void OnHover() { } | RVA 0x536F20 | VA 0x180536F20 | Ghidra 函数: ItemUnlockItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockItem__OnHover(ItemUnlockItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442710 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442710 = '\x01';
  }
  if ((__this->fields)._isHidden == false) {
    __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
    if (__this_00 != (BaseHoverPopup_o *)0x0) {
      BaseHoverPopup__HoverUnlock(__this_00,__this,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== ItemUnlockItem :: private void OnHoverExit() { } | RVA 0x536ED0 | VA 0x180536ED0 | Ghidra 函数: ItemUnlockItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemUnlockItem__OnHoverExit(ItemUnlockItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442711 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_183442711 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverUnlock(__this_00,(ItemUnlockItem_o *)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ItemUnlockItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
