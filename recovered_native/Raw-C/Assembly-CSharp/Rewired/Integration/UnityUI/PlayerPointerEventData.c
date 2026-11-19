/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public int get_playerId() { } | RVA 0x5E1170 | VA 0x1805E1170 | Ghidra 函数: TMPro.TMP_InputField$$get_lineType__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t TMPro_TMP_InputField__get_lineType__ICF3(TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return (__this->fields).m_LineType;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public void set_playerId(int value) { } | RVA 0x5E11E0 | VA 0x1805E11E0 | Ghidra 函数: Rewired.Integration.UnityUI.PlayerPointerEventData$$set_playerId ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_PlayerPointerEventData__set_playerId
               (Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this,int32_t value,
               MethodInfo *method)

{
  (__this->fields)._playerId_k__BackingField = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public int get_inputSourceIndex() { } | RVA 0x5E1160 | VA 0x1805E1160 | Ghidra 函数: Rewired.Integration.UnityUI.PlayerPointerEventData$$get_inputSourceIndex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Integration_UnityUI_PlayerPointerEventData__get_inputSourceIndex
                  (Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this,MethodInfo *method)

{
  return (__this->fields)._inputSourceIndex_k__BackingField;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public void set_inputSourceIndex(int value) { } | RVA 0x5E11B0 | VA 0x1805E11B0 | Ghidra 函数: Rewired.Integration.UnityUI.PlayerPointerEventData$$set_inputSourceIndex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_PlayerPointerEventData__set_inputSourceIndex
               (Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this,int32_t value,
               MethodInfo *method)

{
  (__this->fields)._inputSourceIndex_k__BackingField = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public IMouseInputSource get_mouseSource() { } | RVA 0x477730 | VA 0x180477730 | Ghidra 函数: BaseGridMgr$$GetPlacePreview__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BuildingObj_o * BaseGridMgr__GetPlacePreview__ICF9(BaseGridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._placePreview;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public void set_mouseSource(IMouseInputSource value) { } | RVA 0x5E11C0 | VA 0x1805E11C0 | Ghidra 函数: TMPro.TMP_FontAsset$$set_fallbackFontAssetTable__ICF6 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_FontAsset__set_fallbackFontAssetTable__ICF6
               (TMPro_TMP_FontAsset_o *__this,
               System_Collections_Generic_List_TMP_FontAsset__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_FallbackFontAssetTable = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_FallbackFontAssetTable >> 0xc);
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

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public ITouchInputSource get_touchSource() { } | RVA 0x5E1190 | VA 0x1805E1190 | Ghidra 函数: TMPro.TMP_FontAsset$$get_fontWeightTable__ICF27 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_FontWeightPair_array *
TMPro_TMP_FontAsset__get_fontWeightTable__ICF27(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_FontWeightTable;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public void set_touchSource(ITouchInputSource value) { } | RVA 0x3AEA80 | VA 0x1803AEA80 | Ghidra 函数: DialogUI$$QueueSelection__ICF24 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogUI__QueueSelection__ICF24(DialogUI_o *__this,CoolButton_o *toSelect,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._prevSelected = toSelect;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._prevSelected >> 0xc);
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

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public PointerEventType get_sourceType() { } | RVA 0x5E1180 | VA 0x1805E1180 | Ghidra 函数: UnityEngine.UIElements.Panel$$get_IMGUIContainersCount__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UnityEngine_UIElements_Panel__get_IMGUIContainersCount__ICF3
                  (UnityEngine_UIElements_Panel_o *__this,MethodInfo *method)

{
  return (__this->fields)._IMGUIContainersCount_k__BackingField;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public void set_sourceType(PointerEventType value) { } | RVA 0x5E11F0 | VA 0x1805E11F0 | Ghidra 函数: UnityEngine.UIElements.Panel$$set_IMGUIContainersCount__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UIElements_Panel__set_IMGUIContainersCount__ICF3
               (UnityEngine_UIElements_Panel_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._IMGUIContainersCount_k__BackingField = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public int get_buttonIndex() { } | RVA 0x5E1150 | VA 0x1805E1150 | Ghidra 函数: TMPro.TMP_InputField$$get_characterLimit__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t TMPro_TMP_InputField__get_characterLimit__ICF2
                  (TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return (__this->fields).m_CharacterLimit;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public void set_buttonIndex(int value) { } | RVA 0x5E11A0 | VA 0x1805E11A0 | Ghidra 函数: Rewired.Integration.UnityUI.PlayerPointerEventData$$set_buttonIndex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_PlayerPointerEventData__set_buttonIndex
               (Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this,int32_t value,
               MethodInfo *method)

{
  (__this->fields)._buttonIndex_k__BackingField = value;
  return;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public void .ctor(EventSystem eventSystem) { } | RVA 0x5E1120 | VA 0x1805E1120 | Ghidra 函数: Rewired.Integration.UnityUI.PlayerPointerEventData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Integration_UnityUI_PlayerPointerEventData___ctor
               (Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this,
               UnityEngine_EventSystems_EventSystem_o *eventSystem,MethodInfo *method)

{
  UnityEngine_EventSystems_PointerEventData___ctor
            ((UnityEngine_EventSystems_PointerEventData_o *)__this,eventSystem,(MethodInfo *)0x0);
  (__this->fields)._playerId_k__BackingField = -1;
  (__this->fields)._inputSourceIndex_k__BackingField = -1;
  (__this->fields)._buttonIndex_k__BackingField = -1;
  return;
}

/* ==================== Rewired.Integration.UnityUI.PlayerPointerEventData :: public override string ToString() { } | RVA 0x5E0EB0 | VA 0x1805E0EB0 | Ghidra 函数: Rewired.Integration.UnityUI.PlayerPointerEventData$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Integration_UnityUI_PlayerPointerEventData__ToString
          (Rewired_Integration_UnityUI_PlayerPointerEventData_o *__this,MethodInfo *method)

{
  Rewired_UI_IMouseInputSource_o *pRVar1;
  Rewired_UI_ITouchInputSource_o *pRVar2;
  code *pcVar3;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar4;
  System_String_o *str1;
  System_String_o *str1_00;
  int32_t aiStackX_8 [2];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183442c50 == '\0') {
    FUN_1802b54c0(&Rewired_Integration_UnityUI_PointerEventType_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15911);
    FUN_1802b54c0(&StringLiteral_15848);
    FUN_1802b54c0(&StringLiteral_15862);
    FUN_1802b54c0(&StringLiteral_15869);
    FUN_1802b54c0(&StringLiteral_15820);
    FUN_1802b54c0(&StringLiteral_15918);
    DAT_183442c50 = '\x01';
  }
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  aiStackX_8[0] = (__this->fields)._playerId_k__BackingField;
  pSVar4 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat(StringLiteral_15869,pSVar4,(MethodInfo *)0x0);
  if (__this_00 == (System_Text_StringBuilder_o *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar3)();
    return pSVar4;
  }
  System_Text_StringBuilder__AppendLine(__this_00,pSVar4,(MethodInfo *)0x0);
  pSVar4 = StringLiteral_15862;
  pRVar1 = (__this->fields)._mouseSource_k__BackingField;
  str1_00 = (System_String_o *)0x0;
  str1 = str1_00;
  if (pRVar1 != (Rewired_UI_IMouseInputSource_o *)0x0) {
    str1 = (System_String_o *)
           (*pRVar1->klass->vtable[3].methodPtr)(pRVar1,pRVar1->klass->vtable[3].method);
  }
  pSVar4 = System_String__Concat(pSVar4,str1,(MethodInfo *)0x0);
  System_Text_StringBuilder__AppendLine(__this_00,pSVar4,(MethodInfo *)0x0);
  aiStackX_8[0] = (__this->fields)._inputSourceIndex_k__BackingField;
  pSVar4 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat(StringLiteral_15848,pSVar4,(MethodInfo *)0x0);
  System_Text_StringBuilder__AppendLine(__this_00,pSVar4,(MethodInfo *)0x0);
  pSVar4 = StringLiteral_15918;
  pRVar2 = (__this->fields)._touchSource_k__BackingField;
  if (pRVar2 != (Rewired_UI_ITouchInputSource_o *)0x0) {
    str1_00 = (System_String_o *)
              (*pRVar2->klass->vtable[3].methodPtr)(pRVar2,pRVar2->klass->vtable[3].method);
  }
  pSVar4 = System_String__Concat(pSVar4,str1_00,(MethodInfo *)0x0);
  System_Text_StringBuilder__AppendLine(__this_00,pSVar4,(MethodInfo *)0x0);
  SStack_28.klass = (System_Enum_c *)Rewired_Integration_UnityUI_PointerEventType_TypeInfo;
  iStack_18 = (__this->fields)._sourceType_k__BackingField;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar4 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat(StringLiteral_15911,pSVar4,(MethodInfo *)0x0);
  System_Text_StringBuilder__AppendLine(__this_00,pSVar4,(MethodInfo *)0x0);
  aiStackX_8[0] = (__this->fields)._buttonIndex_k__BackingField;
  pSVar4 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
  pSVar4 = System_String__Concat(StringLiteral_15820,pSVar4,(MethodInfo *)0x0);
  System_Text_StringBuilder__AppendLine(__this_00,pSVar4,(MethodInfo *)0x0);
  pSVar4 = UnityEngine_EventSystems_PointerEventData__ToString
                     ((UnityEngine_EventSystems_PointerEventData_o *)__this,(MethodInfo *)0x0);
  System_Text_StringBuilder__Append(__this_00,pSVar4,(MethodInfo *)0x0);
  pSVar4 = (System_String_o *)
           (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                     (__this_00,(__this_00->klass->vtable)._3_ToString.method);
  return pSVar4;
}
