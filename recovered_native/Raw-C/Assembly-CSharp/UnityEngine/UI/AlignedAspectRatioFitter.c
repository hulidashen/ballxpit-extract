/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: public AlignedAspectRatioFitter.AspectMode get_FitMode() { } | RVA 0x64E890 | VA 0x18064E890 | Ghidra 函数: Rewired.InputAction$$get_type__ICF122 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *__this,MethodInfo *method)

{
  return (__this->fields)._type;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: public void set_FitMode(AlignedAspectRatioFitter.AspectMode value) { } | RVA 0x684D40 | VA 0x180684D40 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$set_FitMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_AlignedAspectRatioFitter__set_FitMode
               (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,int32_t value,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183443188 == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_UI_SetPropertyUtl_SetStruct<AlignedAspectRatioFitter_AspectMode>__
                 );
    DAT_183443188 = '\x01';
  }
  bVar1 = UnityEngine_UI_SetPropertyUtl__SetStruct<Int32Enum>__ICF2
                    (&(__this->fields)._aspectMode,value,
                     (MethodInfo_9D52A0 *)
                     Method_UnityEngine_UI_SetPropertyUtl_SetStruct<AlignedAspectRatioFitter_AspectMode>__
                    );
  if (bVar1) {
    UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(__this,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: public float get_AspectRatio() { } | RVA 0x684C40 | VA 0x180684C40 | Ghidra 函数: Rewired.AxisCalibration$$get_deadZone__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_AxisCalibration__get_deadZone__ICF9
                (Rewired_AxisCalibration_o *__this,MethodInfo *method)

{
  return (__this->fields)._deadZone;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: public void set_AspectRatio(float value) { } | RVA 0x684CE0 | VA 0x180684CE0 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$set_AspectRatio ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_AlignedAspectRatioFitter__set_AspectRatio
               (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,float value,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183443189 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_UI_SetPropertyUtl_SetStruct<float>__);
    DAT_183443189 = '\x01';
  }
  bVar1 = UnityEngine_UI_SetPropertyUtl__SetStruct<float>__ICF2
                    (&(__this->fields)._aspectRatio,value,
                     (MethodInfo_9D5830 *)Method_UnityEngine_UI_SetPropertyUtl_SetStruct<float>__);
  if (bVar1) {
    UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(__this,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: private RectTransform get_rectTransform() { } | RVA 0x684C50 | VA 0x180684C50 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$get_rectTransform ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RectTransform_o *
UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
          (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_RectTransform_o *pUVar2;
  
  if (DAT_18344318a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344318a = '\x01';
  }
  pUVar2 = (__this->fields).m_Rect;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    (__this->fields).m_Rect = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).m_Rect,pUVar2);
  }
  return (__this->fields).m_Rect;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: protected void .ctor() { } | RVA 0x684C30 | VA 0x180684C30 | Ghidra 函数: UnityEngine.UI.AspectRatioFitter$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_AspectRatioFitter___ctor__ICF2
               (UnityEngine_UI_AspectRatioFitter_o *__this,MethodInfo *method)

{
  (__this->fields).m_AspectRatio = 1.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: protected override void OnEnable() { } | RVA 0x6847B0 | VA 0x1806847B0 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_AlignedAspectRatioFitter__OnEnable
               (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: protected override void OnDisable() { } | RVA 0x684730 | VA 0x180684730 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_AlignedAspectRatioFitter__OnDisable
               (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *rect;
  
  if (DAT_18344318b == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
    DAT_18344318b = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)(__this + 1),(MethodInfo *)0x0);
  rect = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild(rect,(MethodInfo *)0x0);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: protected override void OnRectTransformDimensionsChange() { } | RVA 0x6847D0 | VA 0x1806847D0 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$SetDirty__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_AlignedAspectRatioFitter__SetDirty__ICF2
               (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,MethodInfo *method)

{
  UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: private void UpdateRect() { } | RVA 0x6847E0 | VA 0x1806847E0 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$UpdateRect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect
               (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  char cVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_RectTransform_o *pUVar9;
  UnityEngine_Rect_o *pUVar10;
  int32_t axis;
  float fVar11;
  float fVar12;
  float fStackX_8;
  float fStackX_c;
  float fStackX_18;
  float fStackX_1c;
  float fStackX_20;
  float fStackX_24;
  UnityEngine_Rect_o aUStack_48 [3];
  
  cVar4 = (*(__this->klass->vtable)._9_IsActive.methodPtr)();
  if (cVar4 != '\0') {
    Mathk__Log__ICF1633((Il2CppObject *)(__this + 1),(MethodInfo *)0x0);
    iVar2 = (__this->fields)._aspectMode;
    if (iVar2 == 1) {
      UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
      Mathk__Log__ICF1633((Il2CppObject *)(__this + 1),(MethodInfo *)__this);
      pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
      pUVar9 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
      if ((pUVar9 == (UnityEngine_RectTransform_o *)0x0) ||
         (pUVar10 = UnityEngine_RectTransform__get_rect(aUStack_48,pUVar9,(MethodInfo *)0x0),
         pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180684c1f;
      fVar11 = (pUVar10->fields).m_Width / (__this->fields)._aspectRatio;
      axis = 1;
    }
    else {
      if (iVar2 != 2) {
        if ((iVar2 != 3) && (iVar2 != 4)) {
          return;
        }
        UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
        Mathk__Log__ICF1633((Il2CppObject *)(__this + 1),(MethodInfo *)__this);
        pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                           (__this,(MethodInfo *)0x0);
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
          UVar6.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          UVar6.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          UnityEngine_RectTransform__set_anchorMin(pUVar5,UVar6,(MethodInfo *)0x0);
          pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                             (__this,(MethodInfo *)0x0);
          if (DAT_1834420c3 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_1834420c3 = '\x01';
          }
          if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
            UVar7.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
            UVar7.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
            UnityEngine_RectTransform__set_anchorMax(pUVar5,UVar7,(MethodInfo *)0x0);
            if (DAT_183441d87 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
              DAT_183441d87 = '\x01';
            }
            fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
            UVar6 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize(__this,(MethodInfo *)0x0)
            ;
            fVar1 = (__this->fields)._aspectRatio;
            fStackX_c = UVar6.fields.y;
            fStackX_8 = UVar6.fields.x;
            if (fStackX_c * fVar1 < fStackX_8 == ((__this->fields)._aspectMode == 3)) {
              UVar6 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize
                                (__this,(MethodInfo *)0x0);
              pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                                 (__this,(MethodInfo *)0x0);
              if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
              UVar7 = UnityEngine_RectTransform__get_anchorMax(pUVar5,(MethodInfo *)0x0);
              pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                                 (__this,(MethodInfo *)0x0);
              if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
              UVar8 = UnityEngine_RectTransform__get_anchorMin(pUVar5,(MethodInfo *)0x0);
              fStackX_8 = UVar7.fields.x;
              fStackX_18 = UVar8.fields.x;
              fStackX_20 = UVar6.fields.x;
              fVar11 = fVar1 * fStackX_c - (fStackX_8 - fStackX_18) * fStackX_20;
            }
            else {
              UVar6 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize
                                (__this,(MethodInfo *)0x0);
              pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                                 (__this,(MethodInfo *)0x0);
              if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
              UVar7 = UnityEngine_RectTransform__get_anchorMax(pUVar5,(MethodInfo *)0x0);
              pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                                 (__this,(MethodInfo *)0x0);
              if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
              UVar8 = UnityEngine_RectTransform__get_anchorMin(pUVar5,(MethodInfo *)0x0);
              fStackX_c = UVar7.fields.y;
              fStackX_1c = UVar8.fields.y;
              fStackX_24 = UVar6.fields.y;
              fVar12 = fStackX_8 / fVar1 - (fStackX_c - fStackX_1c) * fStackX_24;
            }
            pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                               (__this,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
              UVar8.fields.y = fVar12;
              UVar8.fields.x = fVar11;
              UnityEngine_RectTransform__set_sizeDelta(pUVar5,UVar8,(MethodInfo *)0x0);
              pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform
                                 (__this,(MethodInfo *)0x0);
              if (DAT_183441d87 == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                DAT_183441d87 = '\x01';
              }
              if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
                value.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
                value.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                UnityEngine_RectTransform__set_anchoredPosition(pUVar5,value,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
LAB_180684c1f:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
      Mathk__Log__ICF1633((Il2CppObject *)(__this + 1),(MethodInfo *)__this);
      pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
      pUVar9 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
      if ((pUVar9 == (UnityEngine_RectTransform_o *)0x0) ||
         (pUVar10 = UnityEngine_RectTransform__get_rect(aUStack_48,pUVar9,(MethodInfo *)0x0),
         pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180684c1f;
      fVar11 = (pUVar10->fields).m_Height * (__this->fields)._aspectRatio;
      axis = 0;
    }
    UnityEngine_RectTransform__SetSizeWithCurrentAnchors(pUVar5,axis,fVar11,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: private float GetSizeDeltaToProduceSize(float size, int axis) { } | RVA 0x684560 | VA 0x180684560 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$GetSizeDeltaToProduceSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_UI_AlignedAspectRatioFitter__GetSizeDeltaToProduceSize
                (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,float size,int32_t axis,
                MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  UnityEngine_RectTransform_o *pUVar3;
  undefined8 uVar4;
  System_IndexOutOfRangeException_o *pSVar5;
  System_String_o *pSVar6;
  float fVar7;
  float fVar8;
  float fStack_48;
  float fStack_44;
  
  UVar2 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize(__this,(MethodInfo *)0x0);
  if (axis == 0) {
    fStack_48 = UVar2.fields.x;
    fVar7 = fStack_48;
  }
  else {
    if (axis != 1) {
      uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
      pSVar5 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
      pSVar6 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8401);
      System_IndexOutOfRangeException___ctor(pSVar5,pSVar6,(MethodInfo *)0x0);
      uVar4 = thunk_FUN_1802c04e0(&Method_UnityEngine_Vector2_get_Item__);
      FUN_1802b56d0(pSVar5,uVar4);
      pcVar1 = (code *)swi(3);
      fVar7 = (float)(*pcVar1)();
      return fVar7;
    }
    fStack_44 = UVar2.fields.y;
    fVar7 = fStack_44;
  }
  pUVar3 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    UVar2 = UnityEngine_RectTransform__get_anchorMax(pUVar3,(MethodInfo *)0x0);
    if (axis == 0) {
      fStack_48 = UVar2.fields.x;
      fVar8 = fStack_48;
    }
    else {
      if (axis != 1) {
        uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
        pSVar5 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
        pSVar6 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8401);
        System_IndexOutOfRangeException___ctor(pSVar5,pSVar6,(MethodInfo *)0x0);
        uVar4 = thunk_FUN_1802c04e0(&Method_UnityEngine_Vector2_get_Item__);
        FUN_1802b56d0(pSVar5,uVar4);
        pcVar1 = (code *)swi(3);
        fVar7 = (float)(*pcVar1)();
        return fVar7;
      }
      fStack_44 = UVar2.fields.y;
      fVar8 = fStack_44;
    }
    pUVar3 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar2 = UnityEngine_RectTransform__get_anchorMin(pUVar3,(MethodInfo *)0x0);
      if (axis == 0) {
        fStack_48 = UVar2.fields.x;
      }
      else {
        if (axis != 1) {
          uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
          pSVar5 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
          pSVar6 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8401);
          System_IndexOutOfRangeException___ctor(pSVar5,pSVar6,(MethodInfo *)0x0);
          uVar4 = thunk_FUN_1802c04e0(&Method_UnityEngine_Vector2_get_Item__);
          FUN_1802b56d0(pSVar5,uVar4);
          pcVar1 = (code *)swi(3);
          fVar7 = (float)(*pcVar1)();
          return fVar7;
        }
        fStack_44 = UVar2.fields.y;
        fStack_48 = fStack_44;
      }
      return size - (fVar8 - fStack_48) * fVar7;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar7 = (float)(*pcVar1)();
  return fVar7;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: private Vector2 GetParentSize() { } | RVA 0x684450 | VA 0x180684450 | Ghidra 函数: UnityEngine.UI.AlignedAspectRatioFitter$$GetParentSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize
          (UnityEngine_UI_AlignedAspectRatioFitter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Rect_o *pUVar5;
  UnityEngine_Vector2_Fields UVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Rect_o UStack_18;
  
  if (DAT_18344318c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
    DAT_18344318c = '\x01';
  }
  pUVar3 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(__this,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    pUVar4 = (UnityEngine_RectTransform_o *)
             UnityEngine_Transform__GetParent__ICF3
                       ((UnityEngine_Transform_o *)pUVar3,(MethodInfo *)0x0);
    pUVar3 = (UnityEngine_RectTransform_o *)0x0;
    if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
       (pUVar4->klass == UnityEngine_RectTransform_TypeInfo)) {
      pUVar3 = pUVar4;
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar3,(MethodInfo *)0x0);
    if (!bVar2) {
      if (DAT_183441d87 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d87 = '\x01';
      }
      return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields
      ;
    }
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      pUVar5 = UnityEngine_RectTransform__get_rect(&UStack_18,pUVar3,(MethodInfo *)0x0);
      UVar6.x = (pUVar5->fields).m_Width;
      UVar6.y = (pUVar5->fields).m_Height;
      return (UnityEngine_Vector2_o)UVar6;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  UVar7.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar7.fields;
}

/* ==================== UnityEngine.UI.AlignedAspectRatioFitter :: public virtual void SetLayoutHorizontal() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}
