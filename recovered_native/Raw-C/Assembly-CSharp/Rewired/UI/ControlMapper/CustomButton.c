/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public Sprite get_disabledHighlightedSprite() { } | RVA 0x61EC80 | VA 0x18061EC80 | Ghidra 函数: TMPro.TMP_Dropdown$$get_captionText__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Text_o *
TMPro_TMP_Dropdown__get_captionText__ICF17(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_CaptionText;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void set_disabledHighlightedSprite(Sprite value) { } | RVA 0x61EDC0 | VA 0x18061EDC0 | Ghidra 函数: TMPro.TMP_SubMeshUI$$set_fallbackSourceMaterial__ICF11 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMeshUI__set_fallbackSourceMaterial__ICF11
               (TMPro_TMP_SubMeshUI_o *__this,UnityEngine_Material_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_fallbackSourceMaterial = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_fallbackSourceMaterial >> 0xc);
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public Color get_disabledHighlightedColor() { } | RVA 0x61EC70 | VA 0x18061EC70 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$get_disabledHighlightedColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
Rewired_UI_ControlMapper_CustomButton__get_disabledHighlightedColor
          (UnityEngine_Color_o *__return_storage_ptr__,
          Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void set_disabledHighlightedColor(Color value) { } | RVA 0x61EDB0 | VA 0x18061EDB0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$set_disabledHighlightedColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__set_disabledHighlightedColor
               (Rewired_UI_ControlMapper_CustomButton_o *__this,UnityEngine_Color_o *value,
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public string get_disabledHighlightedTrigger() { } | RVA 0x383010 | VA 0x180383010 | Ghidra 函数: TMPro.TMP_Dropdown$$get_itemText__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Text_o *
TMPro_TMP_Dropdown__get_itemText__ICF21(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ItemText;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void set_disabledHighlightedTrigger(string value) { } | RVA 0x61EDE0 | VA 0x18061EDE0 | Ghidra 函数: TMPro.TMP_FontAsset$$set_glyphTable__ICF10 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_FontAsset__set_glyphTable__ICF10
               (TMPro_TMP_FontAsset_o *__this,System_Collections_Generic_List_Glyph__o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_GlyphTable = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_GlyphTable >> 0xc);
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public bool get_autoNavUp() { } | RVA 0x396D00 | VA 0x180396D00 | Ghidra 函数: AmplifyColorEffect$$get_IsBlending__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AmplifyColorEffect__get_IsBlending__ICF4(AmplifyColorEffect_o *__this,MethodInfo *method)

{
  return (__this->fields).blending;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void set_autoNavUp(bool value) { } | RVA 0x61EDA0 | VA 0x18061EDA0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$set_autoNavUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__set_autoNavUp
               (Rewired_UI_ControlMapper_CustomButton_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavUp = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public bool get_autoNavDown() { } | RVA 0x61EC40 | VA 0x18061EC40 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$get_autoNavDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomButton__get_autoNavDown
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  return (__this->fields)._autoNavDown;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void set_autoNavDown(bool value) { } | RVA 0x61ED70 | VA 0x18061ED70 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$set_autoNavDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__set_autoNavDown
               (Rewired_UI_ControlMapper_CustomButton_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavDown = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public bool get_autoNavLeft() { } | RVA 0x61EC50 | VA 0x18061EC50 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$get_autoNavLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomButton__get_autoNavLeft
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  return (__this->fields)._autoNavLeft;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void set_autoNavLeft(bool value) { } | RVA 0x61ED80 | VA 0x18061ED80 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$set_autoNavLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__set_autoNavLeft
               (Rewired_UI_ControlMapper_CustomButton_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavLeft = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public bool get_autoNavRight() { } | RVA 0x61EC60 | VA 0x18061EC60 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$get_autoNavRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomButton__get_autoNavRight
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  return (__this->fields)._autoNavRight;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void set_autoNavRight(bool value) { } | RVA 0x61ED90 | VA 0x18061ED90 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$set_autoNavRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__set_autoNavRight
               (Rewired_UI_ControlMapper_CustomButton_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._autoNavRight = value;
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private bool get_isDisabled() { } | RVA 0x61EC90 | VA 0x18061EC90 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$get_isDisabled__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomButton__get_isDisabled__ICF3
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                    (__this,(__this->klass->vtable)._24_IsInteractable.method);
  return cVar1 == '\0';
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private void add__CancelEvent(UnityAction value) { } | RVA 0x61EB90 | VA 0x18061EB90 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$add_CancelEvent__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__add_CancelEvent__ICF2
               (Rewired_UI_ControlMapper_CustomButton_o *__this,
               UnityEngine_Events_UnityAction_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  System_Delegate_o *pSVar4;
  UnityEngine_Events_UnityAction_o *a;
  bool bVar5;
  
  if (DAT_183442e48 == '\0') {
    FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
    DAT_183442e48 = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private void remove__CancelEvent(UnityAction value) { } | RVA 0x61ECC0 | VA 0x18061ECC0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$remove_CancelEvent__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__remove_CancelEvent__ICF2
               (Rewired_UI_ControlMapper_CustomButton_o *__this,
               UnityEngine_Events_UnityAction_o *value,MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  UnityEngine_Events_UnityAction_o *pUVar3;
  System_Delegate_o *pSVar4;
  UnityEngine_Events_UnityAction_o *source;
  bool bVar5;
  
  if (DAT_183442e49 == '\0') {
    FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
    DAT_183442e49 = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override Selectable FindSelectableOnLeft() { } | RVA 0x61E120 | VA 0x18061E120 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$FindSelectableOnLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomButton__FindSelectableOnLeft
          (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e4a == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e4a = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override Selectable FindSelectableOnRight() { } | RVA 0x61E210 | VA 0x18061E210 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$FindSelectableOnRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomButton__FindSelectableOnRight
          (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e4b == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e4b = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override Selectable FindSelectableOnUp() { } | RVA 0x61E300 | VA 0x18061E300 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$FindSelectableOnUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomButton__FindSelectableOnUp
          (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e4c == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e4c = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override Selectable FindSelectableOnDown() { } | RVA 0x61E030 | VA 0x18061E030 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$FindSelectableOnDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Selectable_o *
Rewired_UI_ControlMapper_CustomButton__FindSelectableOnDown
          (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_UI_Selectable_o *pUVar4;
  UnityEngine_Transform_o *transform;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442e4d == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UISelectionUtility_TypeInfo);
    DAT_183442e4d = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: protected override void OnCanvasGroupChanged() { } | RVA 0x61E420 | VA 0x18061E420 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$OnCanvasGroupChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__OnCanvasGroupChanged
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_Object_o *y;
  
  if (DAT_183442e4e == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e4e = '\x01';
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
    Rewired_UI_ControlMapper_CustomButton__EvaluateHightlightDisabled
              (__this,bVar2,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: protected override void DoStateTransition(Selectable.SelectionState state, bool instant) { } | RVA 0x61DB50 | VA 0x18061DB50 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$DoStateTransition ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__DoStateTransition
               (Rewired_UI_ControlMapper_CustomButton_o *__this,int32_t state,bool instant,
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
  
  if (DAT_183442e4f == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
    DAT_183442e4f = '\x01';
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
LAB_18061df63:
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
        if (DAT_183442e50 == '\0') {
          FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442e50 = '\x01';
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
          if (pUVar2 == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_18061df63;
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
        if (DAT_183442e51 == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442e51 = '\x01';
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
          if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18061df63;
          UnityEngine_UI_Image__set_overrideSprite(pUVar9,value_00,(MethodInfo *)0x0);
        }
      }
      else if (iVar1 == 3) {
        if (DAT_183442e52 == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442e52 = '\x01';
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
          goto LAB_18061df63;
        }
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private void StartColorTween(Color targetColor, bool instant) { } | RVA 0x61E900 | VA 0x18061E900 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$StartColorTween ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__StartColorTween
               (Rewired_UI_ControlMapper_CustomButton_o *__this,UnityEngine_Color_o *targetColor,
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
  
  if (DAT_183442e50 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo,targetColor,
                  CONCAT71(in_register_00000081,instant),(char)method);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e50 = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private void DoSpriteSwap(Sprite newSprite) { } | RVA 0x61DAB0 | VA 0x18061DAB0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$DoSpriteSwap ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__DoSpriteSwap
               (Rewired_UI_ControlMapper_CustomButton_o *__this,UnityEngine_Sprite_o *newSprite,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_UI_Image_o *pUVar3;
  
  if (DAT_183442e51 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e51 = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private void TriggerAnimation(string triggername) { } | RVA 0x61EA10 | VA 0x18061EA10 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$TriggerAnimation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__TriggerAnimation
               (Rewired_UI_ControlMapper_CustomButton_o *__this,System_String_o *triggername,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Behaviour_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  
  if (DAT_183442e52 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e52 = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override void OnSelect(BaseEventData eventData) { } | RVA 0x61E6F0 | VA 0x18061E6F0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$OnSelect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__OnSelect
               (Rewired_UI_ControlMapper_CustomButton_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
  char cVar2;
  
  UnityEngine_UI_Selectable__OnSelect
            ((UnityEngine_UI_Selectable_o *)__this,eventData,(MethodInfo *)0x0);
  cVar2 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                    (__this,(__this->klass->vtable)._24_IsInteractable.method);
  if (cVar2 == '\0') {
    pRVar1 = __this->klass;
    (__this->fields).isHighlightDisabled = true;
                    /* WARNING: Could not recover jumptable at 0x00018061e743. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pRVar1->vtable)._26_DoStateTransition.methodPtr)
              (__this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override void OnDeselect(BaseEventData eventData) { } | RVA 0x61E530 | VA 0x18061E530 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$OnDeselect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__OnDeselect
               (Rewired_UI_ControlMapper_CustomButton_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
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
                    /* WARNING: Could not recover jumptable at 0x00018061e59a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._26_DoStateTransition.methodPtr)
              (__this,(ulonglong)uVar3,0,(__this->klass->vtable)._26_DoStateTransition.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private void Press() { } | RVA 0x61E8A0 | VA 0x18061E8A0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$Press ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__Press
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar1;
  char cVar2;
  
  cVar2 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsActive.method);
  if (cVar2 != '\0') {
    cVar2 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)(__this);
    if (cVar2 != '\0') {
      __this_00 = (UnityEngine_Events_UnityEvent_o *)(__this->fields).super.m_OnClick;
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_00,(MethodInfo *)0x0);
        return;
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override void OnPointerClick(PointerEventData eventData) { } | RVA 0x61E620 | VA 0x18061E620 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$OnPointerClick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__OnPointerClick
               (Rewired_UI_ControlMapper_CustomButton_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
  code *pcVar2;
  char cVar3;
  
  cVar3 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsActive.method);
  if ((cVar3 != '\0') &&
     (cVar3 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)(__this), cVar3 != '\0')) {
    if (eventData == (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((eventData->fields)._button_k__BackingField == 0) {
      Rewired_UI_ControlMapper_CustomButton__Press(__this,(MethodInfo *)0x0);
      cVar3 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                        (__this,(__this->klass->vtable)._9_IsActive.method);
      if ((cVar3 != '\0') &&
         (cVar3 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                            (__this,(__this->klass->vtable)._24_IsInteractable.method),
         cVar3 != '\0')) {
        return;
      }
      pRVar1 = __this->klass;
      (__this->fields).isHighlightDisabled = true;
      (*(pRVar1->vtable)._26_DoStateTransition.methodPtr)
                (__this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public override void OnSubmit(BaseEventData eventData) { } | RVA 0x61E750 | VA 0x18061E750 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$OnSubmit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__OnSubmit
               (Rewired_UI_ControlMapper_CustomButton_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
  code *pcVar2;
  char cVar3;
  Il2CppObject *msg;
  
  cVar3 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsActive.method);
  if (cVar3 != '\0') {
    cVar3 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)(__this);
    if (cVar3 != '\0') {
      __this_00 = (UnityEngine_Events_UnityEvent_o *)(__this->fields).super.m_OnClick;
      if (__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0) {
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_Events_UnityEvent__Invoke(__this_00,(MethodInfo *)0x0);
    }
  }
  cVar3 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsActive.method);
  if (cVar3 != '\0') {
    cVar3 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                      (__this,(__this->klass->vtable)._24_IsInteractable.method);
    if (cVar3 != '\0') {
      (*(__this->klass->vtable)._26_DoStateTransition.methodPtr)
                (__this,2,0,(__this->klass->vtable)._26_DoStateTransition.method);
      if (DAT_183442e53 == '\0') {
        FUN_1802b54c0(&Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo);
        DAT_183442e53 = '\x01';
      }
      msg = (Il2CppObject *)
            thunk_FUN_1802f0450(Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo
                               );
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[2].klass = (Il2CppClass *)__this;
      thunk_FUN_180331db0(msg + 2,__this);
      UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg,
                 (MethodInfo *)0x0);
      return;
    }
  }
  pRVar1 = __this->klass;
  (__this->fields).isHighlightDisabled = true;
                    /* WARNING: Could not recover jumptable at 0x00018061e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pRVar1->vtable)._26_DoStateTransition.methodPtr)
            (__this,4,0,(pRVar1->vtable)._26_DoStateTransition.method);
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private IEnumerator OnFinishSubmit() { } | RVA 0x61E5B0 | VA 0x18061E5B0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$OnFinishSubmit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Rewired_UI_ControlMapper_CustomButton__OnFinishSubmit
          (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442e53 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo);
    DAT_183442e53 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: private void EvaluateHightlightDisabled(bool isSelected) { } | RVA 0x61DF70 | VA 0x18061DF70 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$EvaluateHightlightDisabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__EvaluateHightlightDisabled
               (Rewired_UI_ControlMapper_CustomButton_o *__this,bool isSelected,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CustomButton_c *pRVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  
  if (isSelected) {
    cVar2 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)
                      (__this,(__this->klass->vtable)._24_IsInteractable.method);
    if (cVar2 == '\0') {
      pRVar1 = __this->klass;
      (__this->fields).isHighlightDisabled = true;
                    /* WARNING: Could not recover jumptable at 0x00018061dfc0. Too many branches */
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
                    /* WARNING: Could not recover jumptable at 0x00018061e019. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._26_DoStateTransition.methodPtr)
              (__this,uVar4,0,(__this->klass->vtable)._26_DoStateTransition.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void OnCancel(BaseEventData eventData) { } | RVA 0x61E3F0 | VA 0x18061E3F0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$OnCancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton__OnCancel
               (Rewired_UI_ControlMapper_CustomButton_o *__this,
               UnityEngine_EventSystems_BaseEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_o *pUVar1;
  
  if ((__this->fields)._CancelEvent != (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar1 = (__this->fields)._CancelEvent;
                    /* WARNING: Could not recover jumptable at 0x00018061e40d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pUVar1->fields).super.super.invoke_impl)
              ((pUVar1->fields).super.super.method_code,(pUVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CustomButton :: public void .ctor() { } | RVA 0x61EB70 | VA 0x18061EB70 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton___ctor
               (Rewired_UI_ControlMapper_CustomButton_o *__this,MethodInfo *method)

{
  (__this->fields)._autoNavUp = true;
  (__this->fields)._autoNavDown = true;
  (__this->fields)._autoNavLeft = true;
  (__this->fields)._autoNavRight = true;
  UnityEngine_UI_Button___ctor((UnityEngine_UI_Button_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CustomButton.<OnFinishSubmit>d__51 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== CustomButton.<OnFinishSubmit>d__51 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== CustomButton.<OnFinishSubmit>d__51 :: private bool MoveNext() { } | RVA 0x6300B0 | VA 0x1806300B0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton.<OnFinishSubmit>d__51$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51__MoveNext
               (Rewired_UI_ControlMapper_CustomButton__OnFinishSubmit_d__51_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  int iVar4;
  Rewired_UI_ControlMapper_CustomButton_o *__this_00;
  code *pcVar5;
  UnityEngine_UI_Selectable_Fields *pUVar6;
  undefined uVar7;
  uint uVar8;
  float fVar9;
  float fStack_24;
  
  if (DAT_183442e54 == '\0') {
    FUN_1802b54c0();
    DAT_183442e54 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (Rewired_UI_ControlMapper_CustomButton_o *)0x0) goto LAB_1806301d8;
    pUVar6 = &(__this_00->fields).super.super;
    uVar3._0_4_ = (pUVar6->m_Colors).fields.m_ColorMultiplier;
    uVar3._4_4_ = (pUVar6->m_Colors).fields.m_FadeDuration;
    if (*(int *)&(UnityEngine_UI_ColorBlock_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fStack_24 = (float)((ulonglong)uVar3 >> 0x20);
    (__this->fields)._fadeTime_5__2 = fStack_24;
    (__this->fields)._elapsedTime_5__3 = 0.0;
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar2 = (__this->fields)._fadeTime_5__2;
  pfVar1 = &(__this->fields)._elapsedTime_5__3;
  if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
    fVar2 = (__this->fields)._elapsedTime_5__3;
    fVar9 = UnityEngine_Time__get_unscaledDeltaTime((MethodInfo *)0x0);
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields)._elapsedTime_5__3 = fVar9 + fVar2;
    thunk_FUN_180331db0(&(__this->fields).__2__current,0);
    (__this->fields).__1__state = 1;
    return true;
  }
  if (__this_00 != (Rewired_UI_ControlMapper_CustomButton_o *)0x0) {
    uVar8 = UnityEngine_UI_Selectable__get_currentSelectionState
                      ((UnityEngine_UI_Selectable_o *)__this_00,(MethodInfo *)0x0);
    (*(__this_00->klass->vtable)._26_DoStateTransition.methodPtr)
              (__this_00,(ulonglong)uVar8,0,(__this_00->klass->vtable)._26_DoStateTransition.method)
    ;
    return false;
  }
LAB_1806301d8:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== CustomButton.<OnFinishSubmit>d__51 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== CustomButton.<OnFinishSubmit>d__51 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6301E0 | VA 0x1806301E0 | Ghidra 函数: Rewired.UI.ControlMapper.CustomButton.<OnFinishSubmit>d__51$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51__System_Collections_IEnumerator_Reset
               (Rewired_UI_ControlMapper_CustomButton__OnFinishSubmit_d__51_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Rewired_UI_ControlMapper_CustomButton_<OnFinishSubmit>d__51_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
