/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public Sprite get_disabledHighlightedSprite() { } | RVA 0x476BB0 | VA 0x180476BB0 | Ghidra 函数: TMPro.TMP_Dropdown$$get_itemImage__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o *
TMPro_TMP_Dropdown__get_itemImage__ICF19(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ItemImage;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void set_disabledHighlightedSprite(Sprite value) { } | RVA 0x621360 | VA 0x180621360 | Ghidra 函数: UnityEngine.UI.Slider$$set_onValueChanged__ICF10 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_Slider__set_onValueChanged__ICF10
               (UnityEngine_UI_Slider_o *__this,UnityEngine_UI_Slider_SliderEvent_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_OnValueChanged = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_OnValueChanged >> 0xc);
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

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public Color get_disabledHighlightedColor() { } | RVA 0x621240 | VA 0x180621240 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$get_disabledHighlightedColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
Rewired_UI_ControlMapper_CustomToggle__get_disabledHighlightedColor
          (UnityEngine_Color_o *__return_storage_ptr__,
          Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields)._disabledHighlightedColor.fields.g;
  fVar2 = (__this->fields)._disabledHighlightedColor.fields.b;
  fVar3 = (__this->fields)._disabledHighlightedColor.fields.a;
  (__return_storage_ptr__->fields).r = (__this->fields)._disabledHighlightedColor.fields.r;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void set_disabledHighlightedColor(Color value) { } | RVA 0x621350 | VA 0x180621350 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$set_disabledHighlightedColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__set_disabledHighlightedColor
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,UnityEngine_Color_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (value->fields).g;
  fVar2 = (value->fields).b;
  fVar3 = (value->fields).a;
  (__this->fields)._disabledHighlightedColor.fields.r = (value->fields).r;
  (__this->fields)._disabledHighlightedColor.fields.g = fVar1;
  (__this->fields)._disabledHighlightedColor.fields.b = fVar2;
  (__this->fields)._disabledHighlightedColor.fields.a = fVar3;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public string get_disabledHighlightedTrigger() { } | RVA 0x621250 | VA 0x180621250 | Ghidra 函数: TMPro.TMP_Dropdown$$get_onValueChanged__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Dropdown_DropdownEvent_o *
TMPro_TMP_Dropdown__get_onValueChanged__ICF17(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_OnValueChanged;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void set_disabledHighlightedTrigger(string value) { } | RVA 0x621380 | VA 0x180621380 | Ghidra 函数: TMPro.TMP_Dropdown$$set_onValueChanged__ICF6 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Dropdown__set_onValueChanged__ICF6
               (TMPro_TMP_Dropdown_o *__this,TMPro_TMP_Dropdown_DropdownEvent_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_OnValueChanged = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_OnValueChanged >> 0xc);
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

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public bool get_autoNavUp() { } | RVA 0x621230 | VA 0x180621230 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$get_autoNavUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavUp
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  return (__this->fields)._autoNavUp;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void set_autoNavUp(bool value) { } | RVA 0x621340 | VA 0x180621340 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$set_autoNavUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__set_autoNavUp
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavUp = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public bool get_autoNavDown() { } | RVA 0x621200 | VA 0x180621200 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$get_autoNavDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavDown
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  return (__this->fields)._autoNavDown;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void set_autoNavDown(bool value) { } | RVA 0x621310 | VA 0x180621310 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$set_autoNavDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__set_autoNavDown
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavDown = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public bool get_autoNavLeft() { } | RVA 0x621210 | VA 0x180621210 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$get_autoNavLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavLeft
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  return (__this->fields)._autoNavLeft;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void set_autoNavLeft(bool value) { } | RVA 0x621320 | VA 0x180621320 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$set_autoNavLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__set_autoNavLeft
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavLeft = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public bool get_autoNavRight() { } | RVA 0x621220 | VA 0x180621220 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$get_autoNavRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomToggle__get_autoNavRight
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  return (__this->fields)._autoNavRight;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void set_autoNavRight(bool value) { } | RVA 0x621330 | VA 0x180621330 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$set_autoNavRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__set_autoNavRight
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavRight = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: private bool get_isDisabled() { } | RVA 0x61EC90 | VA 0x18061EC90 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$get_isDisabled__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomButton__get_isDisabled__ICF3
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                    (__this,(__this->klass->vtable)._24_IsInteractable.method);
  return cVar1 == '\0';
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: private void add__CancelEvent(UnityAction value) { } | RVA 0x621150 | VA 0x180621150 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$add_CancelEvent__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__add_CancelEvent__ICF2
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,
               UnityEngine_Events_UnityAction_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  System_Delegate_o *pSVar4;
  UnityEngine_Events_UnityAction_o *a;
  bool bVar5;
  
  if (DAT_183442e60 == '\0') {
    FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
    DAT_183442e60 = '\x01';
  }
  a = (__this->fields)._CancelEvent;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((UnityEngine_Events_UnityAction_c *)pSVar2->klass ==
          UnityEngine_Events_UnityAction_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,UnityEngine_Events_UnityAction_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pUVar3 = (UnityEngine_Events_UnityAction_o *)FUN_1802ba6a0(&(__this->fields)._CancelEvent);
    bVar5 = pUVar3 == a;
    a = pUVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: private void remove__CancelEvent(UnityAction value) { } | RVA 0x621260 | VA 0x180621260 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$remove_CancelEvent__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__remove_CancelEvent__ICF2
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,
               UnityEngine_Events_UnityAction_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  System_Delegate_o *pSVar4;
  UnityEngine_Events_UnityAction_o *source;
  bool bVar5;
  
  if (DAT_183442e61 == '\0') {
    FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
    DAT_183442e61 = '\x01';
  }
  source = (__this->fields)._CancelEvent;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((UnityEngine_Events_UnityAction_c *)pSVar2->klass ==
          UnityEngine_Events_UnityAction_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,UnityEngine_Events_UnityAction_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pUVar3 = (UnityEngine_Events_UnityAction_o *)FUN_1802ba6a0(&(__this->fields)._CancelEvent);
    bVar5 = pUVar3 == source;
    source = pUVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public override Selectable FindSelectableOnLeft() { } | RVA 0x6209D0 | VA 0x1806209D0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$FindSelectableOnLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnLeft
          (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e62 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e62 = '\x01';
  }
  if ((((__this->fields).super.super.m_Navigation.fields.m_Mode & 1U) == 0) &&
     ((__this->fields)._autoNavLeft == false)) {
    pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnLeft
                       ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
    return pUVar4;
  }
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183442ed1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183442ed1 = '\x01';
  }
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1._0_4_ = (pUVar3->leftVector).fields.x;
  uVar1._4_4_ = (pUVar3->leftVector).fields.y;
  fVar2 = (pUVar3->leftVector).fields.z;
  if (*(int *)&(Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_48[0].fields._0_8_ = uVar1;
  aUStack_48[0].fields.z = fVar2;
  pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable
                     ((UnityEngine_UI_Selectable_o *)__this,transform,aUStack_48,(MethodInfo *)0x0);
  return pUVar4;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public override Selectable FindSelectableOnRight() { } | RVA 0x620AC0 | VA 0x180620AC0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$FindSelectableOnRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnRight
          (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e63 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e63 = '\x01';
  }
  if ((((__this->fields).super.super.m_Navigation.fields.m_Mode & 1U) == 0) &&
     ((__this->fields)._autoNavRight == false)) {
    pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnRight
                       ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
    return pUVar4;
  }
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183442940 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183442940 = '\x01';
  }
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1._0_4_ = (pUVar3->rightVector).fields.x;
  uVar1._4_4_ = (pUVar3->rightVector).fields.y;
  fVar2 = (pUVar3->rightVector).fields.z;
  if (*(int *)&(Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_48[0].fields._0_8_ = uVar1;
  aUStack_48[0].fields.z = fVar2;
  pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable
                     ((UnityEngine_UI_Selectable_o *)__this,transform,aUStack_48,(MethodInfo *)0x0);
  return pUVar4;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public override Selectable FindSelectableOnUp() { } | RVA 0x620BB0 | VA 0x180620BB0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$FindSelectableOnUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnUp
          (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e64 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e64 = '\x01';
  }
  if ((((__this->fields).super.super.m_Navigation.fields.m_Mode & 2U) == 0) &&
     ((__this->fields)._autoNavUp == false)) {
    pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnUp
                       ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
    return pUVar4;
  }
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441fc1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441fc1 = '\x01';
  }
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1._0_4_ = (pUVar3->upVector).fields.x;
  uVar1._4_4_ = (pUVar3->upVector).fields.y;
  fVar2 = (pUVar3->upVector).fields.z;
  if (*(int *)&(Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_48[0].fields._0_8_ = uVar1;
  aUStack_48[0].fields.z = fVar2;
  pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable
                     ((UnityEngine_UI_Selectable_o *)__this,transform,aUStack_48,(MethodInfo *)0x0);
  return pUVar4;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public override Selectable FindSelectableOnDown() { } | RVA 0x6208E0 | VA 0x1806208E0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$FindSelectableOnDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomToggle__FindSelectableOnDown
          (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e65 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e65 = '\x01';
  }
  if ((((__this->fields).super.super.m_Navigation.fields.m_Mode & 2U) == 0) &&
     ((__this->fields)._autoNavDown == false)) {
    pUVar4 = UnityEngine_UI_Selectable__FindSelectableOnDown
                       ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
    return pUVar4;
  }
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441fc0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441fc0 = '\x01';
  }
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1._0_4_ = (pUVar3->downVector).fields.x;
  uVar1._4_4_ = (pUVar3->downVector).fields.y;
  fVar2 = (pUVar3->downVector).fields.z;
  if (*(int *)&(Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  aUStack_48[0].fields._0_8_ = uVar1;
  aUStack_48[0].fields.z = fVar2;
  pUVar4 = Rewired_UI_ControlMapper_UISelectionUtility__FindNextSelectable
                     ((UnityEngine_UI_Selectable_o *)__this,transform,aUStack_48,(MethodInfo *)0x0);
  return pUVar4;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: protected override void OnCanvasGroupChanged() { } | RVA 0x620CD0 | VA 0x180620CD0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$OnCanvasGroupChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__OnCanvasGroupChanged
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_Object_o *y;
  
  if (DAT_183442e66 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e66 = '\x01';
  }
  UnityEngine_UI_Selectable__OnCanvasGroupChanged
            ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    x = (UnityEngine_Object_o *)(pUVar3->fields).m_CurrentSelected;
    y = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,y,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CustomToggle__EvaluateHightlightDisabled
              (__this,bVar2,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: protected override void DoStateTransition(Selectable.SelectionState state, bool instant) { } | RVA 0x620400 | VA 0x180620400 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$DoStateTransition ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__DoStateTransition
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,int32_t state,bool instant,
               MethodInfo *method)

{
  int iVar1;
  System_String_o *value;
  UnityEngine_Sprite_o *value_00;
  UnityEngine_UI_Graphic_o *pUVar2;
  code *pcVar3;
  UnityEngine_UI_Selectable_Fields *pUVar4;
  bool bVar5;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *pUVar6;
  UnityEngine_Behaviour_o *pUVar7;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined auStack_b8 [16];
  undefined8 uStack_58;
  
  if (DAT_183442e67 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
    DAT_183442e67 = '\x01';
  }
  if ((__this->fields).isHighlightDisabled == false) {
    UnityEngine_UI_Selectable__DoStateTransition
              ((UnityEngine_UI_Selectable_o *)__this,state,instant,(MethodInfo *)0x0);
  }
  else {
    value = (__this->fields)._disabledHighlightedTrigger;
    value_00 = (__this->fields)._disabledHighlightedSprite;
    fVar11 = (__this->fields)._disabledHighlightedColor.fields.r;
    fVar13 = (__this->fields)._disabledHighlightedColor.fields.g;
    fVar14 = (__this->fields)._disabledHighlightedColor.fields.b;
    fVar12 = (__this->fields)._disabledHighlightedColor.fields.a;
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_180620813:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
    if (bVar5) {
      iVar1 = (__this->fields).super.super.m_Transition;
      if (iVar1 == 1) {
        pUVar4 = &(__this->fields).super.super;
        uStack_58._0_4_ = (pUVar4->m_Colors).fields.m_ColorMultiplier;
        uStack_58._4_4_ = (pUVar4->m_Colors).fields.m_FadeDuration;
        if (*(int *)&(UnityEngine_UI_ColorBlock_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar12 = fVar12 * (float)uStack_58;
        fVar11 = fVar11 * (float)uStack_58;
        fVar13 = fVar13 * (float)uStack_58;
        fVar14 = fVar14 * (float)uStack_58;
        if (DAT_183442e68 == '\0') {
          FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442e68 = '\x01';
        }
        pUVar2 = (__this->fields).super.super.m_TargetGraphic;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar5) {
          pUVar2 = (__this->fields).super.super.m_TargetGraphic;
          if (instant) {
            uVar10 = 0;
          }
          else {
            pUVar4 = &(__this->fields).super.super;
            uStack_58._0_4_ = (pUVar4->m_Colors).fields.m_ColorMultiplier;
            uStack_58._4_4_ = (pUVar4->m_Colors).fields.m_FadeDuration;
            if (*(int *)&(UnityEngine_UI_ColorBlock_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            uVar10 = uStack_58._4_4_;
          }
          if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_180620813;
          auStack_b8._4_4_ = fVar13;
          auStack_b8._0_4_ = fVar11;
          auStack_b8._8_4_ = fVar14;
          auStack_b8._12_4_ = fVar12;
          (*(pUVar2->klass->vtable)._47_CrossFadeColor.methodPtr)
                    (pUVar2,auStack_b8,uVar10,CONCAT71((int7)((ulonglong)method >> 8),1),1,
                     (pUVar2->klass->vtable)._47_CrossFadeColor.method);
        }
      }
      else if (iVar1 == 2) {
        if (DAT_183442e69 == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442e69 = '\x01';
        }
        pUVar9 = UnityEngine_UI_Selectable__get_image
                           ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar5) {
          pUVar9 = UnityEngine_UI_Selectable__get_image
                             ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
          if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180620813;
          UnityEngine_UI_Image__set_overrideSprite(pUVar9,value_00,(MethodInfo *)0x0);
        }
      }
      else if (iVar1 == 3) {
        if (DAT_183442e6a == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442e6a = '\x01';
        }
        pUVar6 = (UnityEngine_Object_o *)
                 UnityEngine_UI_Selectable__get_animator
                           ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Equality
                          (pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar5) {
          pUVar7 = (UnityEngine_Behaviour_o *)
                   UnityEngine_UI_Selectable__get_animator
                             ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
          if (pUVar7 != (UnityEngine_Behaviour_o *)0x0) {
            bVar5 = UnityEngine_Behaviour__get_enabled(pUVar7,(MethodInfo *)0x0);
            if (!bVar5) {
              return;
            }
            pUVar7 = (UnityEngine_Behaviour_o *)
                     UnityEngine_UI_Selectable__get_animator
                               ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
            if (pUVar7 != (UnityEngine_Behaviour_o *)0x0) {
              bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar7,(MethodInfo *)0x0);
              if (!bVar5) {
                return;
              }
              pUVar8 = UnityEngine_UI_Selectable__get_animator
                                 ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
              if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                pUVar6 = (UnityEngine_Object_o *)
                         UnityEngine_Animator__get_runtimeAnimatorController
                                   (pUVar8,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar5 = UnityEngine_Object__op_Equality
                                  (pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (bVar5) {
                  return;
                }
                bVar5 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
                if (bVar5) {
                  return;
                }
                pUVar8 = UnityEngine_UI_Selectable__get_animator
                                   ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
                if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__ResetTrigger
                            (pUVar8,(__this->fields)._disabledHighlightedTrigger,(MethodInfo *)0x0);
                  pUVar8 = UnityEngine_UI_Selectable__get_animator
                                     ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
                  if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__SetTrigger(pUVar8,value,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
          goto LAB_180620813;
        }
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: private void StartColorTween(Color targetColor, bool instant) { } | RVA 0x620EC0 | VA 0x180620EC0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$StartColorTween ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__StartColorTween
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,UnityEngine_Color_o *targetColor,
               bool instant,MethodInfo *method)

{
  UnityEngine_UI_Graphic_o *pUVar1;
  Il2CppMethodPointer pIVar2;
  code *pcVar3;
  UnityEngine_UI_Selectable_Fields *pUVar4;
  bool bVar5;
  undefined7 in_register_00000081;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined8 uStack_18;
  
  if (DAT_183442e68 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo,targetColor,
                  CONCAT71(in_register_00000081,instant),(char)method);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e68 = '\x01';
  }
  pUVar1 = (__this->fields).super.super.m_TargetGraphic;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar5) {
    pUVar1 = (__this->fields).super.super.m_TargetGraphic;
    if ((!instant) &&
       (pUVar4 = &(__this->fields).super.super,
       uStack_18._0_4_ = (pUVar4->m_Colors).fields.m_ColorMultiplier,
       uStack_18._4_4_ = (pUVar4->m_Colors).fields.m_FadeDuration,
       *(int *)&(UnityEngine_UI_ColorBlock_TypeInfo->_2).field_0x1c == 0)) {
      il2cpp_runtime_class_init();
    }
    if (pUVar1 == (UnityEngine_UI_Graphic_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    fStack_78 = (targetColor->fields).r;
    fStack_74 = (targetColor->fields).g;
    fStack_70 = (targetColor->fields).b;
    fStack_6c = (targetColor->fields).a;
    pIVar2 = (pUVar1->klass->vtable)._47_CrossFadeColor.methodPtr;
    (*pIVar2)(pUVar1,&fStack_78,pIVar2,1,1,(pUVar1->klass->vtable)._47_CrossFadeColor.method);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: private void DoSpriteSwap(Sprite newSprite) { } | RVA 0x620360 | VA 0x180620360 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$DoSpriteSwap ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__DoSpriteSwap
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,UnityEngine_Sprite_o *newSprite,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_UI_Image_o *pUVar3;
  
  if (DAT_183442e69 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e69 = '\x01';
  }
  pUVar3 = UnityEngine_UI_Selectable__get_image
                     ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pUVar3 = UnityEngine_UI_Selectable__get_image
                       ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_UI_Image__set_overrideSprite(pUVar3,newSprite,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: private void TriggerAnimation(string triggername) { } | RVA 0x620FD0 | VA 0x180620FD0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$TriggerAnimation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__TriggerAnimation
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,System_String_o *triggername,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Behaviour_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  
  if (DAT_183442e6a == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e6a = '\x01';
  }
  pUVar3 = (UnityEngine_Object_o *)
           UnityEngine_UI_Selectable__get_animator
                     ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pUVar4 = (UnityEngine_Behaviour_o *)
             UnityEngine_UI_Selectable__get_animator
                       ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_Behaviour_o *)0x0) {
      bVar2 = UnityEngine_Behaviour__get_enabled(pUVar4,(MethodInfo *)0x0);
      if (!bVar2) {
        return;
      }
      pUVar4 = (UnityEngine_Behaviour_o *)
               UnityEngine_UI_Selectable__get_animator
                         ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_Behaviour_o *)0x0) {
        bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar4,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        pUVar5 = UnityEngine_UI_Selectable__get_animator
                           ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
          pUVar3 = (UnityEngine_Object_o *)
                   UnityEngine_Animator__get_runtimeAnimatorController(pUVar5,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar2 = UnityEngine_Object__op_Equality
                            (pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (bVar2) {
            return;
          }
          bVar2 = System_String__IsNullOrEmpty(triggername,(MethodInfo *)0x0);
          if (bVar2) {
            return;
          }
          pUVar5 = UnityEngine_UI_Selectable__get_animator
                             ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__ResetTrigger
                      (pUVar5,(__this->fields)._disabledHighlightedTrigger,(MethodInfo *)0x0);
            pUVar5 = UnityEngine_UI_Selectable__get_animator
                               ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetTrigger(pUVar5,triggername,(MethodInfo *)0x0);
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
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public override void OnSelect(BaseEventData eventData) { } | RVA 0x620E60 | VA 0x180620E60 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$OnSelect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__OnSelect
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CustomToggle_c *pRVar1;
  char cVar2;
  
  UnityEngine_UI_Selectable__OnSelect
            ((UnityEngine_UI_Selectable_o *)__this,eventData,(MethodInfo *)0x0);
  cVar2 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                    (__this,(__this->klass->vtable)._24_IsInteractable.method);
  if (cVar2 == '\0') {
    pRVar1 = __this->klass;
    (__this->fields).isHighlightDisabled = true;
                    /* WARNING: Could not recover jumptable at 0x000180620eb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pRVar1->vtable)._26_DoStateTransition.methodPtr)
              (__this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public override void OnDeselect(BaseEventData eventData) { } | RVA 0x620DE0 | VA 0x180620DE0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$OnDeselect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__OnDeselect
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CustomToggle_c *pRVar1;
  char cVar2;
  uint uVar3;
  
  UnityEngine_UI_Selectable__OnDeselect
            ((UnityEngine_UI_Selectable_o *)__this,eventData,(MethodInfo *)0x0);
  if ((__this->fields).isHighlightDisabled != false) {
    pRVar1 = __this->klass;
    (__this->fields).isHighlightDisabled = false;
    cVar2 = (*(pRVar1->vtable)._24_IsInteractable.methodPtr)(__this);
    if (cVar2 == '\0') {
      uVar3 = 4;
    }
    else {
      uVar3 = UnityEngine_UI_Selectable__get_currentSelectionState
                        ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
    }
                    /* WARNING: Could not recover jumptable at 0x000180620e4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._26_DoStateTransition.methodPtr)
              (__this,(ulonglong)uVar3,0,(__this->klass->vtable)._26_DoStateTransition.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: private void EvaluateHightlightDisabled(bool isSelected) { } | RVA 0x620820 | VA 0x180620820 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$EvaluateHightlightDisabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__EvaluateHightlightDisabled
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,bool isSelected,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CustomToggle_c *pRVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (isSelected) {
    cVar2 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                      (__this,(__this->klass->vtable)._24_IsInteractable.method);
    if (cVar2 == '\0') {
      pRVar1 = __this->klass;
      (__this->fields).isHighlightDisabled = true;
                    /* WARNING: Could not recover jumptable at 0x000180620870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pRVar1->vtable)._26_DoStateTransition.methodPtr)
                (__this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
      return;
    }
  }
  else if ((__this->fields).isHighlightDisabled != false) {
    pRVar1 = __this->klass;
    (__this->fields).isHighlightDisabled = false;
    cVar2 = (*(pRVar1->vtable)._24_IsInteractable.methodPtr)();
    if (cVar2 == '\0') {
      uVar4 = 4;
    }
    else {
      uVar3 = UnityEngine_UI_Selectable__get_currentSelectionState
                        ((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
      uVar4 = (ulonglong)uVar3;
    }
                    /* WARNING: Could not recover jumptable at 0x0001806208c9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._26_DoStateTransition.methodPtr)
              (__this,uVar4,0,(__this->klass->vtable)._26_DoStateTransition.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void OnCancel(BaseEventData eventData) { } | RVA 0x620CA0 | VA 0x180620CA0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$OnCancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle__OnCancel
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_o *pUVar1;
  
  if ((__this->fields)._CancelEvent != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar1 = (__this->fields)._CancelEvent;
                    /* WARNING: Could not recover jumptable at 0x000180620cbd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pUVar1->fields).super.super.invoke_impl)
              ((pUVar1->fields).super.super.method_code,(pUVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomToggle :: public void .ctor() { } | RVA 0x621130 | VA 0x180621130 | Ghidra 函数: Rewired.UI.ControlMapper.CustomToggle$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomToggle___ctor
               (Rewired_UI_ControlMapper_CustomToggle_o *__this,MethodInfo *method)

{
  (__this->fields)._autoNavUp = true;
  (__this->fields)._autoNavDown = true;
  (__this->fields)._autoNavLeft = true;
  (__this->fields)._autoNavRight = true;
  UnityEngine_UI_Toggle___ctor((UnityEngine_UI_Toggle_o *)__this,(MethodInfo *)0x0);
  return;
}
