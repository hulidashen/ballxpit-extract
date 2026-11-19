/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UIUtl :: public static void SetRectXfmAnchorsAndFill(RectTransform xfm, Vector2 anchorMin, Vector2 anchorMax) { } | RVA 0x4A9940 | VA 0x1804A9940 | Ghidra 函数: UIUtl$$SetRectXfmAnchorsAndFill ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetRectXfmAnchorsAndFill
               (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o anchorMin,
               UnityEngine_Vector2_o anchorMax,MethodInfo *method)

{
  code *pcVar1;
  
  if (xfm != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__set_anchorMin(xfm,anchorMin,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMax(xfm,anchorMax,(MethodInfo *)0x0);
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    UnityEngine_RectTransform__set_offsetMin
              (xfm,(UnityEngine_Vector2_o)
                   (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
               (MethodInfo *)0x0);
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    UnityEngine_RectTransform__set_offsetMax
              (xfm,(UnityEngine_Vector2_o)
                   (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static void CopyRectXfm(RectTransform from, RectTransform to) { } | RVA 0x4A7FA0 | VA 0x1804A7FA0 | Ghidra 函数: UIUtl$$CopyRectXfm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__CopyRectXfm(UnityEngine_RectTransform_o *from,UnityEngine_RectTransform_o *to,
                       MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o UVar2;
  
  if (from != (UnityEngine_RectTransform_o *)0x0) {
    UVar2 = UnityEngine_RectTransform__get_anchorMin(from,(MethodInfo *)0x0);
    if (to != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_RectTransform__set_anchorMin(to,UVar2,(MethodInfo *)0x0);
      UVar2 = UnityEngine_RectTransform__get_anchorMax(from,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_anchorMax(to,UVar2,(MethodInfo *)0x0);
      UVar2 = UnityEngine_RectTransform__get_offsetMin(from,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_offsetMin(to,UVar2,(MethodInfo *)0x0);
      UVar2 = UnityEngine_RectTransform__get_offsetMax(from,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_offsetMax(to,UVar2,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static IEnumerator<float> RotateXfm(Transform xfm, float targ, float len) { } | RVA 0x4A9120 | VA 0x1804A9120 | Ghidra 函数: UIUtl$$RotateXfm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__RotateXfm(UnityEngine_Transform_o *xfm,float targ,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422c9 == '\0') {
    FUN_1802b54c0(&UIUtl_<RotateXfm>d__2_TypeInfo);
    DAT_1834422c9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<RotateXfm>d__2_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  *(float *)((longlong)&msg[2].klass + 4) = targ;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> ScaleXfm(Transform xfm, float targ, float len) { } | RVA 0x4A91B0 | VA 0x1804A91B0 | Ghidra 函数: UIUtl$$ScaleXfm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__ScaleXfm(UnityEngine_Transform_o *xfm,float targ,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422ca == '\0') {
    FUN_1802b54c0(&UIUtl_<ScaleXfm>d__3_TypeInfo);
    DAT_1834422ca = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<ScaleXfm>d__3_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  *(float *)((longlong)&msg[2].klass + 4) = targ;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> ShakeUI(RectTransform xfm, float amt, float delay, float len) { } | RVA 0x4A9A80 | VA 0x1804A9A80 | Ghidra 函数: UIUtl$$ShakeUI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__ShakeUI(UnityEngine_RectTransform_o *xfm,float amt,float delay,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422cb == '\0') {
    FUN_1802b54c0(&UIUtl_<ShakeUI>d__4_TypeInfo);
    DAT_1834422cb = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<ShakeUI>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)xfm;
  thunk_FUN_180331db0(msg + 2,xfm);
  *(float *)&msg[2].monitor = amt;
  *(float *)&msg[1].monitor = delay;
  *(float *)((longlong)&msg[2].monitor + 4) = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> GrowUIToFillScreen(RectTransform xfm, float len = 0.1) { } | RVA 0x4A85C0 | VA 0x1804A85C0 | Ghidra 函数: UIUtl$$GrowUIToFillScreen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__GrowUIToFillScreen(UnityEngine_RectTransform_o *xfm,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422cc == '\0') {
    FUN_1802b54c0(&UIUtl_<GrowUIToFillScreen>d__5_TypeInfo);
    DAT_1834422cc = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<GrowUIToFillScreen>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _AnimateOffsetsFrom(RectTransform xfm, Vector2 offset, float len) { } | RVA 0x4A9EB0 | VA 0x1804A9EB0 | Ghidra 函数: UIUtl$$_AnimateOffsetsFrom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___AnimateOffsetsFrom
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o offset,float len,
          MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422cd == '\0') {
    FUN_1802b54c0(&UIUtl_<_AnimateOffsetsFrom>d__6_TypeInfo);
    DAT_1834422cd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateOffsetsFrom>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = offset.fields.x;
  fStack_24 = offset.fields.y;
  *(float *)&msg[2].monitor = len;
  *(float *)&msg[2].klass = fStack_28;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_24;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _AnimateOffsetsTo(RectTransform xfm, Vector2 offset, float len) { } | RVA 0x4A9F50 | VA 0x1804A9F50 | Ghidra 函数: UIUtl$$_AnimateOffsetsTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___AnimateOffsetsTo
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o offset,float len,
          MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422ce == '\0') {
    FUN_1802b54c0(&UIUtl_<_AnimateOffsetsTo>d__7_TypeInfo);
    DAT_1834422ce = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateOffsetsTo>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = offset.fields.x;
  fStack_24 = offset.fields.y;
  *(float *)&msg[2].monitor = len;
  *(float *)&msg[2].klass = fStack_28;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_24;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _AnimateOffsets(RectTransform xfm, Vector2 startOffsetMin, Vector2 startOffsetMax, Vector2 tgtOffsetMin, Vector2 tgtOffsetMax, float len) { } | RVA 0x4A9FF0 | VA 0x1804A9FF0 | Ghidra 函数: UIUtl$$_AnimateOffsets ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___AnimateOffsets
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o startOffsetMin,
          UnityEngine_Vector2_o startOffsetMax,UnityEngine_Vector2_o tgtOffsetMin,
          UnityEngine_Vector2_o tgtOffsetMax,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (DAT_1834422cf == '\0') {
    FUN_1802b54c0(&UIUtl_<_AnimateOffsets>d__8_TypeInfo);
    DAT_1834422cf = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateOffsets>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)xfm;
  thunk_FUN_180331db0(msg + 2,xfm);
  fStack_28 = startOffsetMin.fields.x;
  fStack_24 = startOffsetMin.fields.y;
  *(float *)&msg[2].monitor = fStack_28;
  fStack_20 = startOffsetMax.fields.x;
  *(float *)&msg[3].monitor = fStack_20;
  fStack_18 = tgtOffsetMin.fields.x;
  *(float *)((longlong)&msg[2].monitor + 4) = fStack_24;
  fStack_1c = startOffsetMax.fields.y;
  *(float *)&msg[3].klass = fStack_18;
  *(float *)((longlong)&msg[3].monitor + 4) = fStack_1c;
  fStack_14 = tgtOffsetMin.fields.y;
  *(float *)&msg[4].klass = tgtOffsetMax.fields.x;
  *(float *)((longlong)&msg[3].klass + 4) = fStack_14;
  *(float *)&msg[1].monitor = len;
  *(float *)((longlong)&msg[4].klass + 4) = tgtOffsetMax.fields.y;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static void SetAnchors(RectTransform xfm, Vector2 anchorMin, Vector2 anchorMax) { } | RVA 0x4A9780 | VA 0x1804A9780 | Ghidra 函数: UIUtl$$SetAnchors ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetAnchors(UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o anchorMin,
                      UnityEngine_Vector2_o anchorMax,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  
  if (xfm != (UnityEngine_RectTransform_o *)0x0) {
    value = UnityEngine_RectTransform__get_offsetMin(xfm,(MethodInfo *)0x0);
    value_00 = UnityEngine_RectTransform__get_offsetMax(xfm,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMin(xfm,anchorMin,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMax(xfm,anchorMax,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(xfm,value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(xfm,value_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static void SetAnchorMin(RectTransform xfm, Vector2 anchorMin) { } | RVA 0x4A9560 | VA 0x1804A9560 | Ghidra 函数: UIUtl$$SetAnchorMin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetAnchorMin(UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o anchorMin,
                        MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  if (xfm != (UnityEngine_RectTransform_o *)0x0) {
    value = UnityEngine_RectTransform__get_offsetMin(xfm,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMin(xfm,anchorMin,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(xfm,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static void SetAnchorMax(RectTransform xfm, Vector2 anchorMax) { } | RVA 0x4A9500 | VA 0x1804A9500 | Ghidra 函数: UIUtl$$SetAnchorMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetAnchorMax(UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o anchorMax,
                        MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  if (xfm != (UnityEngine_RectTransform_o *)0x0) {
    value = UnityEngine_RectTransform__get_offsetMax(xfm,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMax(xfm,anchorMax,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(xfm,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static void SetAnchorsX(RectTransform xfm, float xMin, float xMax) { } | RVA 0x4A95C0 | VA 0x1804A95C0 | Ghidra 函数: UIUtl$$SetAnchorsX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetAnchorsX(UnityEngine_RectTransform_o *xfm,float xMin,float xMax,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o UVar2;
  float fStackX_c;
  
  if (xfm != (UnityEngine_RectTransform_o *)0x0) {
    value_00 = UnityEngine_RectTransform__get_offsetMin(xfm,(MethodInfo *)0x0);
    value_01 = UnityEngine_RectTransform__get_offsetMax(xfm,(MethodInfo *)0x0);
    UVar2 = UnityEngine_RectTransform__get_anchorMin(xfm,(MethodInfo *)0x0);
    fStackX_c = UVar2.fields.y;
    UVar2.fields.y = fStackX_c;
    UVar2.fields.x = xMin;
    UnityEngine_RectTransform__set_anchorMin(xfm,UVar2,(MethodInfo *)0x0);
    UVar2 = UnityEngine_RectTransform__get_anchorMax(xfm,(MethodInfo *)0x0);
    fStackX_c = UVar2.fields.y;
    value.fields.y = fStackX_c;
    value.fields.x = xMax;
    UnityEngine_RectTransform__set_anchorMax(xfm,value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(xfm,value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(xfm,value_01,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static void SetAnchorsY(RectTransform xfm, float yMin, float yMax) { } | RVA 0x4A96A0 | VA 0x1804A96A0 | Ghidra 函数: UIUtl$$SetAnchorsY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetAnchorsY(UnityEngine_RectTransform_o *xfm,float yMin,float yMax,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o UVar2;
  float fStackX_8;
  
  if (xfm != (UnityEngine_RectTransform_o *)0x0) {
    value_00 = UnityEngine_RectTransform__get_offsetMin(xfm,(MethodInfo *)0x0);
    value_01 = UnityEngine_RectTransform__get_offsetMax(xfm,(MethodInfo *)0x0);
    UVar2 = UnityEngine_RectTransform__get_anchorMin(xfm,(MethodInfo *)0x0);
    fStackX_8 = UVar2.fields.x;
    UVar2.fields.y = yMin;
    UVar2.fields.x = fStackX_8;
    UnityEngine_RectTransform__set_anchorMin(xfm,UVar2,(MethodInfo *)0x0);
    UVar2 = UnityEngine_RectTransform__get_anchorMax(xfm,(MethodInfo *)0x0);
    fStackX_8 = UVar2.fields.x;
    value.fields.y = yMax;
    value.fields.x = fStackX_8;
    UnityEngine_RectTransform__set_anchorMax(xfm,value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(xfm,value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(xfm,value_01,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static void SetAnchors(MonoBehaviour xfm, Vector2 anchorMin, Vector2 anchorMax) { } | RVA 0x4A9830 | VA 0x1804A9830 | Ghidra 函数: UIUtl$$SetAnchors ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetAnchors(UnityEngine_MonoBehaviour_o *xfm,UnityEngine_Vector2_o anchorMin,
                      UnityEngine_Vector2_o anchorMax,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_RectTransform_o *__this;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  
  if (DAT_1834422d0 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422d0 = '\x01';
  }
  if (xfm != (UnityEngine_MonoBehaviour_o *)0x0) {
    __this = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)xfm,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (__this != (UnityEngine_RectTransform_o *)0x0) {
      value = UnityEngine_RectTransform__get_offsetMin(__this,(MethodInfo *)0x0);
      value_00 = UnityEngine_RectTransform__get_offsetMax(__this,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_anchorMin(__this,anchorMin,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_anchorMax(__this,anchorMax,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_offsetMin(__this,value,(MethodInfo *)0x0);
      UnityEngine_RectTransform__set_offsetMax(__this,value_00,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static IEnumerator<float> _MoveAnchorsTo(RectTransform xfm, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len, AnimationCurve curve, float delay = 0) { } | RVA 0x4AA340 | VA 0x1804AA340 | Ghidra 函数: UIUtl$$_MoveAnchorsTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___MoveAnchorsTo
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o tgtAnchorMin,
          UnityEngine_Vector2_o tgtAnchorMax,float len,UnityEngine_AnimationCurve_o *curve,
          float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (DAT_1834422d1 == '\0') {
    FUN_1802b54c0(&UIUtl_<_MoveAnchorsTo>d__15_TypeInfo);
    DAT_1834422d1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_MoveAnchorsTo>d__15_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)xfm;
  thunk_FUN_180331db0(msg + 2,xfm);
  fStack_28 = tgtAnchorMin.fields.x;
  fStack_24 = tgtAnchorMin.fields.y;
  *(float *)&msg[3].monitor = fStack_28;
  fStack_20 = tgtAnchorMax.fields.x;
  *(float *)((longlong)&msg[3].monitor + 4) = fStack_24;
  fStack_1c = tgtAnchorMax.fields.y;
  *(float *)&msg[4].klass = fStack_20;
  *(float *)((longlong)&msg[4].klass + 4) = fStack_1c;
  *(float *)&msg[2].monitor = len;
  msg[3].klass = (Il2CppClass *)curve;
  thunk_FUN_180331db0(msg + 3);
  *(float *)&msg[1].monitor = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> MoveAnchorsToOffset(RectTransform xfm, Vector2 offset, float len, AnimationCurve curve, float delay = 0) { } | RVA 0x4A8D90 | VA 0x1804A8D90 | Ghidra 函数: UIUtl$$MoveAnchorsToOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__MoveAnchorsToOffset
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o offset,float len,
          UnityEngine_AnimationCurve_o *curve,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422d2 == '\0') {
    FUN_1802b54c0(&UIUtl_<MoveAnchorsToOffset>d__16_TypeInfo);
    DAT_1834422d2 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsToOffset>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = offset.fields.x;
  fStack_24 = offset.fields.y;
  *(float *)&msg[2].klass = fStack_28;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_24;
  *(float *)&msg[2].monitor = len;
  msg[3].klass = (Il2CppClass *)curve;
  thunk_FUN_180331db0(msg + 3,curve);
  *(float *)&msg[3].monitor = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> MoveAnchorsFromOffset(RectTransform xfm, Vector2 offset, float len, AnimationCurve curve, float delay = 0) { } | RVA 0x4A8A40 | VA 0x1804A8A40 | Ghidra 函数: UIUtl$$MoveAnchorsFromOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__MoveAnchorsFromOffset
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o offset,float len,
          UnityEngine_AnimationCurve_o *curve,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422d3 == '\0') {
    FUN_1802b54c0(&UIUtl_<MoveAnchorsFromOffset>d__17_TypeInfo);
    DAT_1834422d3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromOffset>d__17_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = offset.fields.x;
  fStack_24 = offset.fields.y;
  *(float *)&msg[2].klass = fStack_28;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_24;
  *(float *)&msg[2].monitor = len;
  msg[3].klass = (Il2CppClass *)curve;
  thunk_FUN_180331db0(msg + 3,curve);
  *(float *)&msg[3].monitor = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> MoveAnchorsToAndRotateFromTo(RectTransform xfm, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float rotFrom, float rotTo, float len) { } | RVA 0x4A8CC0 | VA 0x1804A8CC0 | Ghidra 函数: UIUtl$$MoveAnchorsToAndRotateFromTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__MoveAnchorsToAndRotateFromTo
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o tgtAnchorMin,
          UnityEngine_Vector2_o tgtAnchorMax,float rotFrom,float rotTo,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (DAT_1834422d4 == '\0') {
    FUN_1802b54c0(&UIUtl_<MoveAnchorsToAndRotateFromTo>d__18_TypeInfo);
    DAT_1834422d4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsToAndRotateFromTo>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = tgtAnchorMin.fields.x;
  fStack_24 = tgtAnchorMin.fields.y;
  *(float *)((longlong)&msg[2].monitor + 4) = fStack_28;
  fStack_20 = tgtAnchorMax.fields.x;
  *(float *)&msg[3].klass = fStack_24;
  fStack_1c = tgtAnchorMax.fields.y;
  *(float *)((longlong)&msg[3].klass + 4) = fStack_20;
  *(float *)&msg[3].monitor = fStack_1c;
  *(float *)((longlong)&msg[2].klass + 4) = rotFrom;
  *(float *)&msg[2].monitor = rotTo;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> MoveAnchorsFromTo(RectTransform xfm, Vector2 startAnchorMin, Vector2 startAnchorMax, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len) { } | RVA 0x4A8BE0 | VA 0x1804A8BE0 | Ghidra 函数: UIUtl$$MoveAnchorsFromTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__MoveAnchorsFromTo
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o startAnchorMin,
          UnityEngine_Vector2_o startAnchorMax,UnityEngine_Vector2_o tgtAnchorMin,
          UnityEngine_Vector2_o tgtAnchorMax,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (DAT_1834422d5 == '\0') {
    FUN_1802b54c0(&UIUtl_<MoveAnchorsFromTo>d__19_TypeInfo);
    DAT_1834422d5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromTo>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = startAnchorMin.fields.x;
  fStack_24 = startAnchorMin.fields.y;
  *(float *)&msg[2].klass = fStack_28;
  fStack_20 = startAnchorMax.fields.x;
  *(float *)&msg[2].monitor = fStack_20;
  fStack_18 = tgtAnchorMin.fields.x;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_24;
  fStack_1c = startAnchorMax.fields.y;
  *(float *)&msg[3].klass = fStack_18;
  *(float *)((longlong)&msg[2].monitor + 4) = fStack_1c;
  fStack_14 = tgtAnchorMin.fields.y;
  *(float *)&msg[3].monitor = tgtAnchorMax.fields.x;
  *(float *)((longlong)&msg[3].klass + 4) = fStack_14;
  *(float *)&msg[4].klass = len;
  *(float *)((longlong)&msg[3].monitor + 4) = tgtAnchorMax.fields.y;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> MoveAnchorsFromOffsetTo(RectTransform xfm, Vector2 offset, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len, AnimationCurve curve, float delay = 0) { } | RVA 0x4A8950 | VA 0x1804A8950 | Ghidra 函数: UIUtl$$MoveAnchorsFromOffsetTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__MoveAnchorsFromOffsetTo
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o offset,
          UnityEngine_Vector2_o tgtAnchorMin,UnityEngine_Vector2_o tgtAnchorMax,float len,
          UnityEngine_AnimationCurve_o *curve,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (DAT_1834422d6 == '\0') {
    FUN_1802b54c0(&UIUtl_<MoveAnchorsFromOffsetTo>d__20_TypeInfo);
    DAT_1834422d6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromOffsetTo>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = offset.fields.x;
  fStack_24 = offset.fields.y;
  *(float *)&msg[2].monitor = fStack_28;
  fStack_20 = tgtAnchorMin.fields.x;
  *(float *)&msg[2].klass = fStack_20;
  fStack_18 = tgtAnchorMax.fields.x;
  *(float *)((longlong)&msg[2].monitor + 4) = fStack_24;
  fStack_1c = tgtAnchorMin.fields.y;
  *(float *)&msg[3].klass = fStack_18;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_1c;
  fStack_14 = tgtAnchorMax.fields.y;
  *(float *)&msg[3].monitor = len;
  *(float *)((longlong)&msg[3].klass + 4) = fStack_14;
  msg[4].klass = (Il2CppClass *)curve;
  thunk_FUN_180331db0(msg + 4);
  *(float *)&msg[4].monitor = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> MoveAnchorsFromToOffset(RectTransform xfm, Vector2 offset, Vector2 tgtAnchorMin, Vector2 tgtAnchorMax, float len, AnimationCurve curve) { } | RVA 0x4A8B00 | VA 0x1804A8B00 | Ghidra 函数: UIUtl$$MoveAnchorsFromToOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__MoveAnchorsFromToOffset
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o offset,
          UnityEngine_Vector2_o tgtAnchorMin,UnityEngine_Vector2_o tgtAnchorMax,float len,
          UnityEngine_AnimationCurve_o *curve,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (DAT_1834422d7 == '\0') {
    FUN_1802b54c0(&UIUtl_<MoveAnchorsFromToOffset>d__21_TypeInfo);
    DAT_1834422d7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<MoveAnchorsFromToOffset>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = offset.fields.x;
  fStack_24 = offset.fields.y;
  *(float *)&msg[3].klass = fStack_28;
  fStack_20 = tgtAnchorMin.fields.x;
  *(float *)&msg[2].klass = fStack_20;
  fStack_18 = tgtAnchorMax.fields.x;
  *(float *)((longlong)&msg[3].klass + 4) = fStack_24;
  fStack_1c = tgtAnchorMin.fields.y;
  *(float *)&msg[2].monitor = fStack_18;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_1c;
  fStack_14 = tgtAnchorMax.fields.y;
  *(float *)&msg[3].monitor = len;
  *(float *)((longlong)&msg[2].monitor + 4) = fStack_14;
  msg[4].klass = (Il2CppClass *)curve;
  thunk_FUN_180331db0(msg + 4);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static void TranslateByAnchor(RectTransform xfm, Vector2 amt) { } | RVA 0x4A9BE0 | VA 0x1804A9BE0 | Ghidra 函数: UIUtl$$TranslateByAnchor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__TranslateByAnchor
               (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o amt,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o UVar2;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  float fVar3;
  float fVar4;
  float fStackX_8;
  float fStackX_c;
  float fStack_78;
  float fStack_74;
  
  if (DAT_1834422d8 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422d8 = '\x01';
  }
  if (xfm != (UnityEngine_RectTransform_o *)0x0) {
    UVar2 = UnityEngine_RectTransform__get_anchorMin(xfm,(MethodInfo *)0x0);
    fStack_78 = amt.fields.x;
    fStack_74 = amt.fields.y;
    fStackX_8 = UVar2.fields.x;
    fVar3 = fStack_78 + fStackX_8;
    fStackX_c = UVar2.fields.y;
    fVar4 = fStack_74 + fStackX_c;
    UVar2 = UnityEngine_RectTransform__get_anchorMax(xfm,(MethodInfo *)0x0);
    fStackX_8 = UVar2.fields.x;
    fStackX_c = UVar2.fields.y;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    value_00 = UnityEngine_RectTransform__get_offsetMin(xfm,(MethodInfo *)0x0);
    value_01 = UnityEngine_RectTransform__get_offsetMax(xfm,(MethodInfo *)0x0);
    UVar2.fields.y = fVar4;
    UVar2.fields.x = fVar3;
    UnityEngine_RectTransform__set_anchorMin(xfm,UVar2,(MethodInfo *)0x0);
    value.fields.y = fStackX_c + fStack_74;
    value.fields.x = fStackX_8 + fStack_78;
    UnityEngine_RectTransform__set_anchorMax(xfm,value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(xfm,value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(xfm,value_01,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static IEnumerator<float> TranslateByAnchor(RectTransform xfm, Vector2 amt, float len) { } | RVA 0x4A9D60 | VA 0x1804A9D60 | Ghidra 函数: UIUtl$$TranslateByAnchor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__TranslateByAnchor
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o amt,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422d9 == '\0') {
    FUN_1802b54c0(&UIUtl_<TranslateByAnchor>d__23_TypeInfo);
    DAT_1834422d9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<TranslateByAnchor>d__23_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = amt.fields.x;
  fStack_24 = amt.fields.y;
  *(float *)&msg[2].monitor = len;
  *(float *)&msg[2].klass = fStack_28;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_24;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> TranslateByAnchorAndRotate(RectTransform xfm, Vector2 amt, float rotAmt, float len) { } | RVA 0x4A9B30 | VA 0x1804A9B30 | Ghidra 函数: UIUtl$$TranslateByAnchorAndRotate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__TranslateByAnchorAndRotate
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o amt,float rotAmt,float len,
          MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_38;
  float fStack_34;
  
  if (DAT_1834422da == '\0') {
    FUN_1802b54c0(&UIUtl_<TranslateByAnchorAndRotate>d__24_TypeInfo);
    DAT_1834422da = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<TranslateByAnchorAndRotate>d__24_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_38 = amt.fields.x;
  fStack_34 = amt.fields.y;
  *(float *)((longlong)&msg[2].monitor + 4) = rotAmt;
  *(float *)&msg[2].monitor = len;
  *(float *)&msg[2].klass = fStack_38;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_34;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> CyclePanelRight(RectTransform xfm, Action onRefresh, float len) { } | RVA 0x4A8230 | VA 0x1804A8230 | Ghidra 函数: UIUtl$$CyclePanelRight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__CyclePanelRight
          (UnityEngine_RectTransform_o *xfm,System_Action_o *onRefresh,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422db == '\0') {
    FUN_1802b54c0(&UIUtl_<CyclePanelRight>d__25_TypeInfo);
    DAT_1834422db = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<CyclePanelRight>d__25_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  msg[2].monitor = onRefresh;
  thunk_FUN_180331db0(&msg[2].monitor,onRefresh);
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> CyclePanelLeft(RectTransform xfm, Action onRefresh, float len) { } | RVA 0x4A8190 | VA 0x1804A8190 | Ghidra 函数: UIUtl$$CyclePanelLeft ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl__CyclePanelLeft
          (UnityEngine_RectTransform_o *xfm,System_Action_o *onRefresh,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422dc == '\0') {
    FUN_1802b54c0(&UIUtl_<CyclePanelLeft>d__26_TypeInfo);
    DAT_1834422dc = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<CyclePanelLeft>d__26_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  msg[2].monitor = onRefresh;
  thunk_FUN_180331db0(&msg[2].monitor,onRefresh);
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _MoveXfmToPos(RectTransform xfm, Vector2 tgtPos, float len, AnimationCurve crv) { } | RVA 0x4AA4B0 | VA 0x1804AA4B0 | Ghidra 函数: UIUtl$$_MoveXfmToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___MoveXfmToPos
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o tgtPos,float len,
          UnityEngine_AnimationCurve_o *crv,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422dd == '\0') {
    FUN_1802b54c0(&UIUtl_<_MoveXfmToPos>d__27_TypeInfo);
    DAT_1834422dd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_MoveXfmToPos>d__27_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = tgtPos.fields.x;
  fStack_24 = tgtPos.fields.y;
  *(float *)&msg[3].klass = fStack_28;
  *(float *)((longlong)&msg[3].klass + 4) = fStack_24;
  *(float *)&msg[2].klass = len;
  msg[2].monitor = crv;
  thunk_FUN_180331db0(&msg[2].monitor,crv);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _PulseXfm(RectTransform xfm, float extraSize, float len) { } | RVA 0x4AA570 | VA 0x1804AA570 | Ghidra 函数: UIUtl$$_PulseXfm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___PulseXfm(UnityEngine_RectTransform_o *xfm,float extraSize,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422de == '\0') {
    FUN_1802b54c0(&UIUtl_<_PulseXfm>d__28_TypeInfo);
    DAT_1834422de = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_PulseXfm>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)xfm;
  thunk_FUN_180331db0(msg + 2,xfm);
  *(float *)&msg[2].monitor = extraSize;
  *(float *)&msg[1].monitor = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _FadeGroup(CanvasGroup grp, float tgtAlpha, float len) { } | RVA 0x4AA170 | VA 0x1804AA170 | Ghidra 函数: UIUtl$$_FadeGroup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___FadeGroup(UnityEngine_CanvasGroup_o *grp,float tgtAlpha,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422df == '\0') {
    FUN_1802b54c0(&UIUtl_<_FadeGroup>d__29_TypeInfo);
    DAT_1834422df = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeGroup>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = grp;
  thunk_FUN_180331db0(&msg[1].monitor,grp);
  *(float *)((longlong)&msg[2].klass + 4) = tgtAlpha;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _FadeImg(Image img, float tgtAlpha, float len) { } | RVA 0x4AA200 | VA 0x1804AA200 | Ghidra 函数: UIUtl$$_FadeImg ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___FadeImg(UnityEngine_UI_Image_o *img,float tgtAlpha,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422e0 == '\0') {
    FUN_1802b54c0(&UIUtl_<_FadeImg>d__30_TypeInfo);
    DAT_1834422e0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeImg>d__30_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = img;
  thunk_FUN_180331db0(&msg[1].monitor,img);
  *(float *)((longlong)&msg[2].klass + 4) = tgtAlpha;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _FadeText(TextMeshProUGUI txt, Color startColor, Color tgtColor, float len) { } | RVA 0x4AA290 | VA 0x1804AA290 | Ghidra 函数: UIUtl$$_FadeText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___FadeText(TMPro_TextMeshProUGUI_o *txt,UnityEngine_Color_o *startColor,
                UnityEngine_Color_o *tgtColor,float len,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  Il2CppObject *msg;
  
  if (DAT_1834422e1 == '\0') {
    FUN_1802b54c0(&UIUtl_<_FadeText>d__31_TypeInfo);
    DAT_1834422e1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeText>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)txt;
  thunk_FUN_180331db0(msg + 2,txt);
  fVar1 = (startColor->fields).r;
  fVar2 = (startColor->fields).g;
  fVar3 = (startColor->fields).b;
  fVar4 = (startColor->fields).a;
  *(float *)&msg[1].monitor = len;
  *(float *)&msg[2].monitor = fVar1;
  *(float *)((longlong)&msg[2].monitor + 4) = fVar2;
  *(float *)&msg[3].klass = fVar3;
  *(float *)((longlong)&msg[3].klass + 4) = fVar4;
  fVar1 = (tgtColor->fields).g;
  fVar2 = (tgtColor->fields).b;
  fVar3 = (tgtColor->fields).a;
  *(float *)&msg[3].monitor = (tgtColor->fields).r;
  *(float *)((longlong)&msg[3].monitor + 4) = fVar1;
  *(float *)&msg[4].klass = fVar2;
  *(float *)((longlong)&msg[4].klass + 4) = fVar3;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static void SetXfmParent(Transform xfm, Transform parent) { } | RVA 0x4A9A10 | VA 0x1804A9A10 | Ghidra 函数: UIUtl$$SetXfmParent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__SetXfmParent(UnityEngine_Transform_o *xfm,UnityEngine_Transform_o *parent,
                        MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Vector3_o UStack_18;
  
  if (xfm != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2(xfm,parent,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_18.fields.x = (pUVar1->oneVector).fields.x;
    UStack_18.fields.y = (pUVar1->oneVector).fields.y;
    UStack_18.fields.z = (pUVar1->oneVector).fields.z;
    UnityEngine_Transform__set_localScale(xfm,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UIUtl :: public static PointerEventData CreateFakePointerEvent() { } | RVA 0x4A80D0 | VA 0x1804A80D0 | Ghidra 函数: UIUtl$$CreateFakePointerEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_EventSystems_PointerEventData_o * UIUtl__CreateFakePointerEvent(MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_EventSystems_EventSystem_o *eventSystem;
  UnityEngine_EventSystems_PointerEventData_o *pUVar2;
  UnityEngine_Vector2_o UVar3;
  float fStackX_10;
  float fStackX_14;
  
  if (DAT_1834422e2 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
    DAT_1834422e2 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  eventSystem = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  pUVar2 = (UnityEngine_EventSystems_PointerEventData_o *)
           thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
  UnityEngine_EventSystems_PointerEventData___ctor(pUVar2,eventSystem,(MethodInfo *)0x0);
  UVar3 = GameInput__GetMouseOrTouchPosition__ICF2((MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    fStackX_10 = UVar3.fields.x;
    fStackX_14 = UVar3.fields.y;
    (pUVar2->fields)._position_k__BackingField.fields.x = fStackX_10;
    (pUVar2->fields)._position_k__BackingField.fields.y = fStackX_14;
    (pUVar2->fields)._button_k__BackingField = 0;
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_EventSystems_PointerEventData_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== UIUtl :: public static Rect RectTransformToScreenSpace(RectTransform transform) { } | RVA 0x4A8E50 | VA 0x1804A8E50 | Ghidra 函数: UIUtl$$RectTransformToScreenSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
UIUtl__RectTransformToScreenSpace
          (UnityEngine_Rect_o *__return_storage_ptr__,UnityEngine_RectTransform_o *transform,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_array *pUVar5;
  code *pcVar6;
  UnityEngine_Rect_o *pUVar7;
  
  if (DAT_1834422e3 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422e3 = '\x01';
  }
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UIUtl_TypeInfo);
  }
  if (transform != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__GetWorldCorners
              (transform,UIUtl_TypeInfo->static_fields->_scratchWorldCorners,(MethodInfo *)0x0);
    pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
    if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
      if (*(int *)&pUVar5->max_length == 0) {
LAB_1804a8f24:
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        pUVar7 = (UnityEngine_Rect_o *)(*pcVar6)();
        return pUVar7;
      }
      fVar1 = pUVar5->m_Items[0].fields.x;
      fVar2 = pUVar5->m_Items[0].fields.y;
      if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
        if (*(uint *)&pUVar5->max_length < 3) goto LAB_1804a8f24;
        fVar3 = pUVar5->m_Items[2].fields.x;
        if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
          fVar4 = pUVar5->m_Items[2].fields.y;
          (__return_storage_ptr__->fields).m_XMin = fVar1;
          (__return_storage_ptr__->fields).m_YMin = fVar2;
          (__return_storage_ptr__->fields).m_Width = fVar3 - fVar1;
          (__return_storage_ptr__->fields).m_Height = fVar4 - fVar2;
          return __return_storage_ptr__;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  pUVar7 = (UnityEngine_Rect_o *)(*pcVar6)();
  return pUVar7;
}

/* ==================== UIUtl :: public static Rect RectTransformToScreenSpace(RectTransform transform, Camera cam, bool cutDecimals = False) { } | RVA 0x4A8F30 | VA 0x1804A8F30 | Ghidra 函数: UIUtl$$RectTransformToScreenSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
UIUtl__RectTransformToScreenSpace
          (UnityEngine_Rect_o *__return_storage_ptr__,UnityEngine_RectTransform_o *transform,
          UnityEngine_Camera_o *cam,bool cutDecimals,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  UnityEngine_Vector3_array *fourCornersArray;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Rect_o *pUVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o UStack_48;
  
  if (DAT_1834422e4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834422e4 = '\x01';
  }
  fourCornersArray = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
  lVar6 = FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
  if (transform != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__GetWorldCorners(transform,fourCornersArray,(MethodInfo *)0x0);
    puVar12 = (undefined8 *)(lVar6 + 0x20);
    uVar9 = 0;
    uVar11 = uVar9;
    if (fourCornersArray != (UnityEngine_Vector3_array *)0x0) {
      do {
        uVar10 = (uint)uVar11;
        if (*(uint *)&fourCornersArray->max_length <= uVar10) goto LAB_1804a9113;
        if (cam == (UnityEngine_Camera_o *)0x0) goto LAB_1804a910d;
        UStack_58.fields._0_8_ =
             *(undefined8 *)(((longlong)fourCornersArray - lVar6) + (longlong)puVar12);
        UStack_58.fields.z =
             *(float *)(((longlong)fourCornersArray - lVar6) + 8 + (longlong)puVar12);
        pUVar7 = UnityEngine_Camera__WorldToScreenPoint(&UStack_48,cam,&UStack_58,(MethodInfo *)0x0)
        ;
        if (lVar6 == 0) goto LAB_1804a910d;
        if (*(uint *)(lVar6 + 0x18) <= uVar10) goto LAB_1804a9113;
        *puVar12 = *(undefined8 *)&pUVar7->fields;
        *(float *)(puVar12 + 1) = (pUVar7->fields).z;
        if (cutDecimals) {
          if ((*(uint *)(lVar6 + 0x18) <= uVar10) ||
             (*(float *)puVar12 = (float)(int)*(float *)puVar12, *(uint *)(lVar6 + 0x18) <= uVar10))
          goto LAB_1804a9113;
          *(float *)((longlong)puVar12 + 4) = (float)(int)*(float *)((longlong)puVar12 + 4);
        }
        puVar12 = (undefined8 *)((longlong)puVar12 + 0xc);
        uVar11 = (ulonglong)(uVar10 + 1);
        uVar9 = uVar9 + 1;
      } while ((longlong)uVar9 < 4);
      if (*(int *)(lVar6 + 0x18) != 0) {
        fVar1 = *(float *)(lVar6 + 0x20);
        fVar2 = *(float *)(lVar6 + 0x24);
        if ((((2 < *(uint *)(lVar6 + 0x18)) &&
             (fVar3 = *(float *)(lVar6 + 0x38), *(int *)(lVar6 + 0x18) != 0)) &&
            (2 < *(uint *)(lVar6 + 0x18))) &&
           (fVar4 = *(float *)(lVar6 + 0x3c), *(int *)(lVar6 + 0x18) != 0)) {
          (__return_storage_ptr__->fields).m_XMin = fVar1;
          (__return_storage_ptr__->fields).m_YMin = fVar2;
          (__return_storage_ptr__->fields).m_Width = fVar3 - fVar1;
          (__return_storage_ptr__->fields).m_Height = fVar4 - fVar2;
          return __return_storage_ptr__;
        }
      }
LAB_1804a9113:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      pUVar8 = (UnityEngine_Rect_o *)(*pcVar5)();
      return pUVar8;
    }
  }
LAB_1804a910d:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pUVar8 = (UnityEngine_Rect_o *)(*pcVar5)();
  return pUVar8;
}

/* ==================== UIUtl :: public static Rect CameraRectTransformToScreenSpace(RectTransform transform, Camera cam) { } | RVA 0x4A7D10 | VA 0x1804A7D10 | Ghidra 函数: UIUtl$$CameraRectTransformToScreenSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rect_o *
UIUtl__CameraRectTransformToScreenSpace
          (UnityEngine_Rect_o *__return_storage_ptr__,UnityEngine_RectTransform_o *transform,
          UnityEngine_Camera_o *cam,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_array *pUVar5;
  code *pcVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Rect_o *pUVar8;
  uint uVar9;
  longlong lVar10;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834422e5 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422e5 = '\x01';
  }
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UIUtl_TypeInfo);
  }
  if (transform == (UnityEngine_RectTransform_o *)0x0) {
LAB_1804a7ee4:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    pUVar8 = (UnityEngine_Rect_o *)(*pcVar6)();
    return pUVar8;
  }
  UnityEngine_RectTransform__GetWorldCorners
            (transform,UIUtl_TypeInfo->static_fields->_scratchWorldCorners,(MethodInfo *)0x0);
  uVar9 = 0;
  lVar10 = 0;
  while( true ) {
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(UIUtl_TypeInfo);
    }
    pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
    if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
    if (*(int *)&pUVar5->max_length <= (int)uVar9) break;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(UIUtl_TypeInfo);
    }
    pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
    if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
    if (*(uint *)&pUVar5->max_length <= uVar9) goto LAB_1804a7eea;
    if (cam == (UnityEngine_Camera_o *)0x0) goto LAB_1804a7ee4;
    UStack_28.fields._0_8_ = *(undefined8 *)((longlong)&pUVar5->m_Items[0].fields.x + lVar10);
    UStack_28.fields.z = *(float *)((longlong)&pUVar5->m_Items[0].fields.z + lVar10);
    pUVar7 = UnityEngine_Camera__WorldToScreenPoint(&UStack_18,cam,&UStack_28,(MethodInfo *)0x0);
    if (*(uint *)&pUVar5->max_length <= uVar9) goto LAB_1804a7eea;
    uVar9 = uVar9 + 1;
    *(undefined8 *)((longlong)&pUVar5->m_Items[0].fields.x + lVar10) =
         *(undefined8 *)&pUVar7->fields;
    *(float *)((longlong)&pUVar5->m_Items[0].fields.z + lVar10) = (pUVar7->fields).z;
    lVar10 = lVar10 + 0xc;
  }
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(UIUtl_TypeInfo);
  }
  pUVar5 = UIUtl_TypeInfo->static_fields->_scratchWorldCorners;
  if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
  if (*(int *)&pUVar5->max_length != 0) {
    fVar1 = pUVar5->m_Items[0].fields.x;
    fVar2 = pUVar5->m_Items[0].fields.y;
    if (pUVar5 == (UnityEngine_Vector3_array *)0x0) goto LAB_1804a7ee4;
    if (2 < *(uint *)&pUVar5->max_length) {
      fVar3 = pUVar5->m_Items[2].fields.x;
      if (pUVar5 != (UnityEngine_Vector3_array *)0x0) {
        fVar4 = pUVar5->m_Items[2].fields.y;
        (__return_storage_ptr__->fields).m_XMin = fVar1;
        (__return_storage_ptr__->fields).m_Height = fVar4 - fVar2;
        (__return_storage_ptr__->fields).m_YMin = fVar2;
        (__return_storage_ptr__->fields).m_Width = fVar3 - fVar1;
        return __return_storage_ptr__;
      }
      goto LAB_1804a7ee4;
    }
  }
LAB_1804a7eea:
  FUN_1802b5700();
  pcVar6 = (code *)swi(3);
  pUVar8 = (UnityEngine_Rect_o *)(*pcVar6)();
  return pUVar8;
}

/* ==================== UIUtl :: public static AxisEventData CreateFakeAxisEvent(MoveDirection dir) { } | RVA 0x4A8030 | VA 0x1804A8030 | Ghidra 函数: UIUtl$$CreateFakeAxisEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_EventSystems_AxisEventData_o *
UIUtl__CreateFakeAxisEvent(int32_t dir,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_EventSystems_EventSystem_o *eventSystem;
  UnityEngine_EventSystems_AxisEventData_o *pUVar2;
  
  if (DAT_1834422e6 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_AxisEventData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    DAT_1834422e6 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  eventSystem = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  pUVar2 = (UnityEngine_EventSystems_AxisEventData_o *)
           thunk_FUN_1802f0450(UnityEngine_EventSystems_AxisEventData_TypeInfo);
  UnityEngine_EventSystems_AxisEventData___ctor(pUVar2,eventSystem,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_EventSystems_AxisEventData_o *)0x0) {
    (pUVar2->fields)._moveDir_k__BackingField = dir;
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_EventSystems_AxisEventData_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== UIUtl :: public static IEnumerator<float> _ScrollToBottom(ScrollRect scroll, float len) { } | RVA 0x4AA600 | VA 0x1804AA600 | Ghidra 函数: UIUtl$$_ScrollToBottom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___ScrollToBottom(UnityEngine_UI_ScrollRect_o *scroll,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422e7 == '\0') {
    FUN_1802b54c0(&UIUtl_<_ScrollToBottom>d__39_TypeInfo);
    DAT_1834422e7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ScrollToBottom>d__39_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = scroll;
  thunk_FUN_180331db0(&msg[1].monitor,scroll);
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _AnimateEdgeExpander(Image img, float len, float margin, AnimationCurve crv) { } | RVA 0x4A9E00 | VA 0x1804A9E00 | Ghidra 函数: UIUtl$$_AnimateEdgeExpander ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___AnimateEdgeExpander
          (UnityEngine_UI_Image_o *img,float len,float margin,UnityEngine_AnimationCurve_o *crv,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422e8 == '\0') {
    FUN_1802b54c0(&UIUtl_<_AnimateEdgeExpander>d__40_TypeInfo);
    DAT_1834422e8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_AnimateEdgeExpander>d__40_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = img;
  thunk_FUN_180331db0(&msg[1].monitor,img);
  *(float *)&msg[2].monitor = len;
  *(float *)((longlong)&msg[2].monitor + 4) = margin;
  msg[2].klass = (Il2CppClass *)crv;
  thunk_FUN_180331db0(msg + 2,crv);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static void ScrollToSelection(ScrollRect scrl, CoolSelectable nextSelect) { } | RVA 0x4A9320 | VA 0x1804A9320 | Ghidra 函数: UIUtl$$ScrollToSelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__ScrollToSelection
               (UnityEngine_UI_ScrollRect_o *scrl,CoolSelectable_o *nextSelect,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Object_o *x;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Vector2_o value;
  float paddingTop;
  float paddingBot;
  
  if (DAT_1834422e9 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422e9 = '\x01';
  }
  if ((scrl == (UnityEngine_UI_ScrollRect_o *)0x0) ||
     (pUVar4 = (scrl->fields).m_Content, pUVar4 == (UnityEngine_RectTransform_o *)0x0))
  goto LAB_1804a94ef;
  x = (UnityEngine_Object_o *)
      UnityEngine_Component__GetComponent<object>
                ((UnityEngine_Component_o *)pUVar4,
                 (MethodInfo_8B6A30 *)
                 Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
  paddingTop = 0.0;
  paddingBot = 0.0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if ((x == (UnityEngine_Object_o *)0x0) ||
       ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0))
    goto LAB_1804a94ef;
    iVar3 = UnityEngine_RectOffset__get_top
                      ((UnityEngine_RectOffset_o *)x[1].monitor,(MethodInfo *)0x0);
    paddingTop = (float)iVar3;
    if ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0)
    goto LAB_1804a94ef;
    iVar3 = UnityEngine_RectOffset__get_bottom
                      ((UnityEngine_RectOffset_o *)x[1].monitor,(MethodInfo *)0x0);
    paddingBot = (float)-iVar3;
  }
  if (nextSelect != (CoolSelectable_o *)0x0) {
    pUVar4 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)nextSelect,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834422ec == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      FUN_1802b54c0(&UIUtl_TypeInfo);
      DAT_1834422ec = '\x01';
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)scrl,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      __this = (scrl->fields).m_Content;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      value = UIUtl__GetScrollToRectPos(scrl,pUVar4,paddingTop,paddingBot,(MethodInfo *)0x0);
      if (__this == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a94ef;
      UnityEngine_RectTransform__set_anchoredPosition(__this,value,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1804a94ef:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static IEnumerator<float> _ScrollToSelection(ScrollRect scrl, CoolSelectable nextSelect) { } | RVA 0x4AA720 | VA 0x1804AA720 | Ghidra 函数: UIUtl$$_ScrollToSelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___ScrollToSelection
          (UnityEngine_UI_ScrollRect_o *scrl,CoolSelectable_o *nextSelect,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422ea == '\0') {
    FUN_1802b54c0(&UIUtl_<_ScrollToSelection>d__42_TypeInfo);
    DAT_1834422ea = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ScrollToSelection>d__42_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = scrl;
  thunk_FUN_180331db0(&msg[1].monitor,scrl);
  msg[2].klass = (Il2CppClass *)nextSelect;
  thunk_FUN_180331db0(msg + 2,nextSelect);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _ScrollToPos(ScrollRect scrl, Vector2 tgtPos, float len = 0.2) { } | RVA 0x4AA680 | VA 0x1804AA680 | Ghidra 函数: UIUtl$$_ScrollToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___ScrollToPos(UnityEngine_UI_ScrollRect_o *scrl,UnityEngine_Vector2_o tgtPos,float len,
                   MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422eb == '\0') {
    FUN_1802b54c0(&UIUtl_<_ScrollToPos>d__43_TypeInfo);
    DAT_1834422eb = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ScrollToPos>d__43_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = scrl;
  thunk_FUN_180331db0(&msg[1].monitor,scrl);
  fStack_28 = tgtPos.fields.x;
  fStack_24 = tgtPos.fields.y;
  *(float *)&msg[2].klass = len;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_28;
  *(float *)&msg[2].monitor = fStack_24;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static void ScrollToRect(ScrollRect scrl, RectTransform selXfm, float paddingTop = 0, float paddingBot = 0) { } | RVA 0x4A9240 | VA 0x1804A9240 | Ghidra 函数: UIUtl$$ScrollToRect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__ScrollToRect(UnityEngine_UI_ScrollRect_o *scrl,UnityEngine_RectTransform_o *selXfm,
                        float paddingTop,float paddingBot,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Vector2_o value;
  
  if (DAT_1834422ec == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422ec = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)scrl,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  if (scrl != (UnityEngine_UI_ScrollRect_o *)0x0) {
    __this = (scrl->fields).m_Content;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    value = UIUtl__GetScrollToRectPos(scrl,selXfm,paddingTop,paddingBot,(MethodInfo *)0x0);
    if (__this != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_RectTransform__set_anchoredPosition(__this,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl :: public static Vector2 GetScrollToRectPos(ScrollRect scrl, RectTransform selXfm, float paddingTop = 0, float paddingBot = 0) { } | RVA 0x4A8370 | VA 0x1804A8370 | Ghidra 函数: UIUtl$$GetScrollToRectPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UIUtl__GetScrollToRectPos
          (UnityEngine_UI_ScrollRect_o *scrl,UnityEngine_RectTransform_o *selXfm,float paddingTop,
          float paddingBot,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  bool bVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Rect_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStackX_c;
  UnityEngine_Vector2_Fields aUStack_88 [2];
  UnityEngine_Rect_o aUStack_78 [7];
  
  if (DAT_1834422ed == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834422ed = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)scrl,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if (scrl == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_1804a85af;
    if ((scrl->fields).m_Vertical != false) {
      UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
      if (selXfm == (UnityEngine_RectTransform_o *)0x0) {
LAB_1804a85af:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
        return (UnityEngine_Vector2_o)UVar5.fields;
      }
      UVar5 = UnityEngine_RectTransform__get_anchoredPosition(selXfm,(MethodInfo *)0x0);
      pUVar6 = UnityEngine_RectTransform__get_rect
                         ((UnityEngine_Rect_o *)aUStack_88,selXfm,(MethodInfo *)0x0);
      fVar9 = (pUVar6->fields).m_Height;
      aUStack_88[0] =
           (UnityEngine_Vector2_Fields)
           UnityEngine_RectTransform__get_pivot(selXfm,(MethodInfo *)0x0);
      pUVar1 = (scrl->fields).m_Content;
      fVar9 = aUStack_88[0].y * fVar9;
      if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a85af;
      aUStack_88[0] =
           (UnityEngine_Vector2_Fields)
           UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
      pUVar1 = (scrl->fields).m_Viewport;
      fVar7 = aUStack_88[0].y;
      fStackX_c = UVar5.fields.y;
      fVar8 = aUStack_88[0].y + fStackX_c;
      if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a85af;
      pUVar6 = UnityEngine_RectTransform__get_rect(aUStack_78,pUVar1,(MethodInfo *)0x0);
      if ((float)((uint)fVar9 ^ 0x80000000) - paddingTop < fVar8) {
        fVar7 = ((float)((uint)fStackX_c ^ 0x80000000) - fVar9) - paddingTop;
      }
      else if (fVar8 < (float)((uint)(pUVar6->fields).m_Height ^ 0x80000000) + fVar9 + paddingBot) {
        pUVar1 = (scrl->fields).m_Viewport;
        if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a85af;
        pUVar6 = UnityEngine_RectTransform__get_rect(aUStack_78,pUVar1,(MethodInfo *)0x0);
        fVar7 = (float)((uint)((fStackX_c - fVar9) + (pUVar6->fields).m_Height + paddingBot) ^
                       0x80000000);
        goto LAB_1804a8571;
      }
      goto LAB_1804a8571;
    }
  }
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar7 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  aUStack_88[0].x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
LAB_1804a8571:
  UVar3.y = fVar7;
  UVar3.x = aUStack_88[0].x;
  return (UnityEngine_Vector2_o)UVar3;
}

/* ==================== UIUtl :: public static void CenterOnSelection(ScrollRect scrl, RectTransform selXfm) { } | RVA 0x4A7EF0 | VA 0x1804A7EF0 | Ghidra 函数: UIUtl$$CenterOnSelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl__CenterOnSelection
               (UnityEngine_UI_ScrollRect_o *scrl,UnityEngine_RectTransform_o *selXfm,
               MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Rect_o *pUVar5;
  float fStackX_14;
  float fStackX_20;
  UnityEngine_Rect_o UStack_18;
  
  UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
  if (selXfm != (UnityEngine_RectTransform_o *)0x0) {
    UVar3 = UnityEngine_RectTransform__get_anchoredPosition(selXfm,(MethodInfo *)0x0);
    if ((scrl != (UnityEngine_UI_ScrollRect_o *)0x0) &&
       (pUVar1 = (scrl->fields).m_Content, pUVar1 != (UnityEngine_RectTransform_o *)0x0)) {
      UVar4 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
      pUVar1 = (scrl->fields).m_Viewport;
      if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
        pUVar5 = UnityEngine_RectTransform__get_rect(&UStack_18,pUVar1,(MethodInfo *)0x0);
        pUVar1 = (scrl->fields).m_Content;
        fStackX_14 = UVar3.fields.y;
        if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
          fStackX_20 = UVar4.fields.x;
          UVar3.fields.y = (float)((uint)fStackX_14 ^ 0x80000000) - (pUVar5->fields).m_Height * 0.5;
          UVar3.fields.x = fStackX_20;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar1,UVar3,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UIUtl :: public static Vector2 GetCenteredScrollPos(ScrollRect scrl, RectTransform selXfm) { } | RVA 0x4A82D0 | VA 0x1804A82D0 | Ghidra 函数: UIUtl$$GetCenteredScrollPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
UIUtl__GetCenteredScrollPos
          (UnityEngine_UI_ScrollRect_o *scrl,UnityEngine_RectTransform_o *selXfm,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Rect_o *pUVar6;
  float fStackX_14;
  float fStackX_20;
  UnityEngine_Rect_o UStack_18;
  
  UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
  if (selXfm != (UnityEngine_RectTransform_o *)0x0) {
    UVar4 = UnityEngine_RectTransform__get_anchoredPosition(selXfm,(MethodInfo *)0x0);
    if ((scrl != (UnityEngine_UI_ScrollRect_o *)0x0) &&
       (pUVar1 = (scrl->fields).m_Content, pUVar1 != (UnityEngine_RectTransform_o *)0x0)) {
      UVar5 = UnityEngine_RectTransform__get_anchoredPosition(pUVar1,(MethodInfo *)0x0);
      pUVar1 = (scrl->fields).m_Viewport;
      if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
        pUVar6 = UnityEngine_RectTransform__get_rect(&UStack_18,pUVar1,(MethodInfo *)0x0);
        fStackX_14 = UVar4.fields.y;
        fStackX_20 = UVar5.fields.x;
        UVar3.y = (float)((uint)fStackX_14 ^ 0x80000000) - (pUVar6->fields).m_Height * 0.5;
        UVar3.x = fStackX_20;
        return (UnityEngine_Vector2_o)UVar3;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}

/* ==================== UIUtl :: public static IEnumerator<float> _CenterOnSelection(ScrollRect scrl, RectTransform selXfm, float len = 0.2) { } | RVA 0x4AA0D0 | VA 0x1804AA0D0 | Ghidra 函数: UIUtl$$_CenterOnSelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___CenterOnSelection
          (UnityEngine_UI_ScrollRect_o *scrl,UnityEngine_RectTransform_o *selXfm,float len,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422ee == '\0') {
    FUN_1802b54c0(&UIUtl_<_CenterOnSelection>d__48_TypeInfo);
    DAT_1834422ee = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_CenterOnSelection>d__48_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = scrl;
  thunk_FUN_180331db0(&msg[1].monitor,scrl);
  msg[2].klass = (Il2CppClass *)selXfm;
  thunk_FUN_180331db0(msg + 2,selXfm);
  *(float *)&msg[2].monitor = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static bool IsPointerOverUIObject() { } | RVA 0x4A8820 | VA 0x1804A8820 | Ghidra 函数: UIUtl$$IsPointerOverUIObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl__IsPointerOverUIObject(MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_EventSystems_EventSystem_o *pUVar5;
  UnityEngine_EventSystems_PointerEventData_o *__this;
  UnityEngine_Vector3_o *pUVar6;
  System_Collections_Generic_List_RaycastResult__o *raycastResults;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834422ef == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<RaycastResult>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
    DAT_1834422ef = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar5 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  __this = (UnityEngine_EventSystems_PointerEventData_o *)
           thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
  UnityEngine_EventSystems_PointerEventData___ctor(__this,pUVar5,(MethodInfo *)0x0);
  pUVar6 = UnityEngine_Input__get_mousePosition(aUStack_28,(MethodInfo *)0x0);
  fVar1 = (pUVar6->fields).x;
  pUVar6 = UnityEngine_Input__get_mousePosition(aUStack_28,(MethodInfo *)0x0);
  fVar2 = (pUVar6->fields).y;
  if (__this != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    (__this->fields)._position_k__BackingField.fields.x = fVar1;
    (__this->fields)._position_k__BackingField.fields.y = fVar2;
    raycastResults =
         (System_Collections_Generic_List_RaycastResult__o *)
         thunk_FUN_1802f0450(System_Collections_Generic_List<RaycastResult>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)raycastResults,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<RaycastResult>__ctor__);
    pUVar5 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar5 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__RaycastAll
                (pUVar5,__this,raycastResults,(MethodInfo *)0x0);
      if (raycastResults != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
        return 0 < (raycastResults->fields)._size;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== UIUtl :: public static bool IsPointerOverCoolButton() { } | RVA 0x4A8640 | VA 0x1804A8640 | Ghidra 函数: UIUtl$$IsPointerOverCoolButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl__IsPointerOverCoolButton(MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_EventSystems_EventSystem_o *pUVar6;
  UnityEngine_EventSystems_PointerEventData_o *__this;
  UnityEngine_Vector3_o *pUVar7;
  System_Collections_Generic_List_RaycastResult__o *raycastResults;
  UnityEngine_Object_o *x;
  int index;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_EventSystems_RaycastResult_o UStack_68;
  
  if (DAT_1834422f0 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CoolButton>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<RaycastResult>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
    DAT_1834422f0 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar6 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  __this = (UnityEngine_EventSystems_PointerEventData_o *)
           thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
  UnityEngine_EventSystems_PointerEventData___ctor(__this,pUVar6,(MethodInfo *)0x0);
  pUVar7 = UnityEngine_Input__get_mousePosition(&UStack_78,(MethodInfo *)0x0);
  fVar1 = (pUVar7->fields).x;
  pUVar7 = UnityEngine_Input__get_mousePosition(&UStack_78,(MethodInfo *)0x0);
  fVar2 = (pUVar7->fields).y;
  if (__this != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    (__this->fields)._position_k__BackingField.fields.x = fVar1;
    (__this->fields)._position_k__BackingField.fields.y = fVar2;
    raycastResults =
         (System_Collections_Generic_List_RaycastResult__o *)
         thunk_FUN_1802f0450(System_Collections_Generic_List<RaycastResult>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)raycastResults,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<RaycastResult>__ctor__);
    pUVar6 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__RaycastAll
                (pUVar6,__this,raycastResults,(MethodInfo *)0x0);
      index = 0;
      if (raycastResults != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
        while( true ) {
          if ((raycastResults->fields)._size <= index) {
            return false;
          }
          System_Collections_Generic_List<RaycastResult>__get_Item
                    (&UStack_68,raycastResults,index,
                     (MethodInfo_1361EE0 *)
                     Method_System_Collections_Generic_List<RaycastResult>_get_Item__);
          if (UStack_68.fields.m_GameObject == (UnityEngine_GameObject_o *)0x0) break;
          x = (UnityEngine_Object_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (UStack_68.fields.m_GameObject,
                         (MethodInfo_9017D0 *)
                         Method_UnityEngine_GameObject_GetComponent<CoolButton>__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
          ;
          if (bVar4) {
            return true;
          }
          index = index + 1;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== UIUtl :: public static IEnumerator<float> _ShakeAnchoredPos(RectTransform xfm, Vector2 defaultPos, float shakeAmt, float shakeLen) { } | RVA 0x4AA7B0 | VA 0x1804AA7B0 | Ghidra 函数: UIUtl$$_ShakeAnchoredPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___ShakeAnchoredPos
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o defaultPos,float shakeAmt,
          float shakeLen,MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_38;
  float fStack_34;
  
  if (DAT_1834422f1 == '\0') {
    FUN_1802b54c0(&UIUtl_<_ShakeAnchoredPos>d__51_TypeInfo);
    DAT_1834422f1 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_ShakeAnchoredPos>d__51_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_38 = defaultPos.fields.x;
  fStack_34 = defaultPos.fields.y;
  *(float *)&msg[2].monitor = shakeAmt;
  *(float *)((longlong)&msg[2].monitor + 4) = shakeLen;
  *(float *)&msg[2].klass = fStack_38;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_34;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: public static IEnumerator<float> _MoveToAnchoredPos(RectTransform xfm, Vector2 tgtPos, float len) { } | RVA 0x4AA410 | VA 0x1804AA410 | Ghidra 函数: UIUtl$$_MoveToAnchoredPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
UIUtl___MoveToAnchoredPos
          (UnityEngine_RectTransform_o *xfm,UnityEngine_Vector2_o tgtPos,float len,
          MethodInfo *method)

{
  Il2CppObject *msg;
  float fStack_28;
  float fStack_24;
  
  if (DAT_1834422f2 == '\0') {
    FUN_1802b54c0(&UIUtl_<_MoveToAnchoredPos>d__52_TypeInfo);
    DAT_1834422f2 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_MoveToAnchoredPos>d__52_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = xfm;
  thunk_FUN_180331db0(&msg[1].monitor,xfm);
  fStack_28 = tgtPos.fields.x;
  fStack_24 = tgtPos.fields.y;
  *(float *)&msg[2].klass = len;
  *(float *)((longlong)&msg[2].klass + 4) = fStack_28;
  *(float *)&msg[2].monitor = fStack_24;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== UIUtl :: private static void .cctor() { } | RVA 0x4AA860 | VA 0x1804AA860 | Ghidra 函数: UIUtl$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_Vector3_array *pUVar4;
  uint uVar5;
  
  if (DAT_1834422f3 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834422f3 = '\x01';
  }
  pUVar4 = (UnityEngine_Vector3_array *)FUN_1802b4870(UnityEngine_Vector3___TypeInfo,4);
  UIUtl_TypeInfo->static_fields->_scratchWorldCorners = pUVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)UIUtl_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UIUtl.<CyclePanelLeft>d__26 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== UIUtl.<CyclePanelLeft>d__26 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== UIUtl.<CyclePanelLeft>d__26 :: private bool MoveNext() { } | RVA 0x49E3B0 | VA 0x18049E3B0 | Ghidra 函数: UIUtl.<CyclePanelLeft>d__26$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<CyclePanelLeft>d__26__MoveNext(UIUtl__CyclePanelLeft_d__26_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *pUVar2;
  System_Action_o *pSVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_Fields anchorMin;
  bool bVar6;
  undefined uVar7;
  System_Collections_Generic_IEnumerator_float__o *pSVar8;
  UnityEngine_Vector2_o UVar9;
  float fVar10;
  float fStackX_c;
  
  if (DAT_1834422f4 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422f4 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pUVar2 = (__this->fields).xfm;
    (__this->fields).__1__state = -1;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      UVar9 = UnityEngine_RectTransform__get_anchorMin(pUVar2,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).xfm;
      fStackX_c = UVar9.fields.y;
      (__this->fields)._tgtMin_5__2.fields.y = fStackX_c;
      (__this->fields)._tgtMin_5__2.fields.x = -1.0;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        UVar9 = UnityEngine_RectTransform__get_anchorMax(pUVar2,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).xfm;
        UVar5 = (__this->fields)._tgtMin_5__2.fields;
        fVar10 = (__this->fields).len;
        (__this->fields)._tgtMax_5__3.fields.x = 0.0;
        fStackX_c = UVar9.fields.y;
        (__this->fields)._tgtMax_5__3.fields.y = fStackX_c;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar8 = UIUtl___MoveAnchorsTo
                           (pUVar2,(UnityEngine_Vector2_o)UVar5,
                            (UnityEngine_Vector2_o)((ulonglong)(uint)fStackX_c << 0x20),fVar10,
                            (UnityEngine_AnimationCurve_o *)0x0,0.0,(MethodInfo *)0x0);
        fVar10 = MECUtl__WaitUntilDone(pSVar8,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar10;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
LAB_18049e62d:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar7 = (*pcVar4)();
    return (bool)uVar7;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    (__this->fields)._tgtMin_5__2.fields.x = 1.0;
    (__this->fields)._tgtMax_5__3.fields.x = 2.0;
    pUVar2 = (__this->fields).xfm;
    anchorMin = (__this->fields)._tgtMin_5__2.fields;
    UVar5 = (__this->fields)._tgtMax_5__3.fields;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UIUtl__SetAnchors(pUVar2,(UnityEngine_Vector2_o)anchorMin,(UnityEngine_Vector2_o)UVar5,
                      (MethodInfo *)0x0);
    pSVar3 = (__this->fields).onRefresh;
    if (pSVar3 == (System_Action_o *)0x0) goto LAB_18049e62d;
    (*(code *)(pSVar3->fields).super.super.invoke_impl)
              ((pSVar3->fields).super.super.method_code,(pSVar3->fields).super.super.method);
    pUVar2 = (__this->fields).xfm;
    (__this->fields)._tgtMax_5__3.fields.x = 1.0;
    (__this->fields)._tgtMin_5__2.fields.x = 0.0;
    pSVar8 = UIUtl___MoveAnchorsTo
                       (pUVar2,(UnityEngine_Vector2_o)(__this->fields)._tgtMin_5__2.fields,
                        (UnityEngine_Vector2_o)(__this->fields)._tgtMax_5__3.fields,
                        (__this->fields).len,(UnityEngine_AnimationCurve_o *)0x0,0.0,
                        (MethodInfo *)0x0);
    fVar10 = MECUtl__WaitUntilDone(pSVar8,0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar10;
    bVar6 = true;
    (__this->fields).__1__state = 2;
  }
  else {
    bVar6 = false;
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
    }
  }
  return bVar6;
}

/* ==================== UIUtl.<CyclePanelLeft>d__26 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== UIUtl.<CyclePanelLeft>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49E640 | VA 0x18049E640 | Ghidra 函数: UIUtl.<CyclePanelLeft>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<CyclePanelLeft>d__26__System_Collections_IEnumerator_Reset
               (UIUtl__CyclePanelLeft_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<CyclePanelLeft>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<CyclePanelLeft>d__26 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== UIUtl.<CyclePanelRight>d__25 :: private bool MoveNext() { } | RVA 0x49E680 | VA 0x18049E680 | Ghidra 函数: UIUtl.<CyclePanelRight>d__25$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<CyclePanelRight>d__25__MoveNext
               (UIUtl__CyclePanelRight_d__25_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *pUVar2;
  System_Action_o *pSVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_Fields anchorMin;
  undefined uVar6;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  UnityEngine_Vector2_o UVar8;
  float fVar9;
  float fStackX_c;
  
  if (DAT_1834422f5 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422f5 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pUVar2 = (__this->fields).xfm;
    (__this->fields).__1__state = -1;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      UVar8 = UnityEngine_RectTransform__get_anchorMin(pUVar2,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).xfm;
      fStackX_c = UVar8.fields.y;
      (__this->fields)._tgtMin_5__2.fields.y = fStackX_c;
      (__this->fields)._tgtMin_5__2.fields.x = 1.0;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        UVar8 = UnityEngine_RectTransform__get_anchorMax(pUVar2,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).xfm;
        UVar5 = (__this->fields)._tgtMin_5__2.fields;
        fVar9 = (__this->fields).len;
        (__this->fields)._tgtMax_5__3.fields.x = 2.0;
        fStackX_c = UVar8.fields.y;
        (__this->fields)._tgtMax_5__3.fields.y = fStackX_c;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UVar8.fields.y = fStackX_c;
        UVar8.fields.x = 2.0;
        pSVar7 = UIUtl___MoveAnchorsTo
                           (pUVar2,(UnityEngine_Vector2_o)UVar5,UVar8,fVar9,
                            (UnityEngine_AnimationCurve_o *)0x0,0.0,(MethodInfo *)0x0);
        fVar9 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar9;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        (__this->fields).__1__state = -1;
        return false;
      }
      return false;
    }
    (__this->fields).__1__state = -1;
    (__this->fields)._tgtMax_5__3.fields.x = 0.0;
    (__this->fields)._tgtMin_5__2.fields.x = -1.0;
    pUVar2 = (__this->fields).xfm;
    anchorMin = (__this->fields)._tgtMin_5__2.fields;
    UVar5 = (__this->fields)._tgtMax_5__3.fields;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UIUtl__SetAnchors(pUVar2,(UnityEngine_Vector2_o)anchorMin,(UnityEngine_Vector2_o)UVar5,
                      (MethodInfo *)0x0);
    pSVar3 = (__this->fields).onRefresh;
    if (pSVar3 != (System_Action_o *)0x0) {
      (*(code *)(pSVar3->fields).super.super.invoke_impl)
                ((pSVar3->fields).super.super.method_code,(pSVar3->fields).super.super.method);
      pUVar2 = (__this->fields).xfm;
      (__this->fields)._tgtMin_5__2.fields.x = 0.0;
      (__this->fields)._tgtMax_5__3.fields.x = 1.0;
      pSVar7 = UIUtl___MoveAnchorsTo
                         (pUVar2,(UnityEngine_Vector2_o)(__this->fields)._tgtMin_5__2.fields,
                          (UnityEngine_Vector2_o)(__this->fields)._tgtMax_5__3.fields,
                          (__this->fields).len,(UnityEngine_AnimationCurve_o *)0x0,0.0,
                          (MethodInfo *)0x0);
      fVar9 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar9;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== UIUtl.<CyclePanelRight>d__25 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49E900 | VA 0x18049E900 | Ghidra 函数: UIUtl.<CyclePanelRight>d__25$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<CyclePanelRight>d__25__System_Collections_IEnumerator_Reset
               (UIUtl__CyclePanelRight_d__25_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<CyclePanelRight>d__25_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<GrowUIToFillScreen>d__5 :: private bool MoveNext() { } | RVA 0x49E940 | VA 0x18049E940 | Ghidra 函数: UIUtl.<GrowUIToFillScreen>d__5$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<GrowUIToFillScreen>d__5__MoveNext
               (UIUtl__GrowUIToFillScreen_d__5_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  UnityEngine_Vector2_o value_03;
  UnityEngine_Vector2_o value_04;
  UnityEngine_Vector2_o value_05;
  undefined uVar5;
  UnityEngine_Vector2_o UVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStackX_8;
  float fStackX_c;
  
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar3 = (__this->fields).xfm;
    (__this->fields)._startTime_5__2 = fVar7;
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049ed95;
    UVar6 = UnityEngine_RectTransform__get_anchorMin(pUVar3,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).xfm;
    fStackX_8 = UVar6.fields.x;
    fStackX_c = UVar6.fields.y;
    (__this->fields)._startAnchorMin_5__3.fields.x = fStackX_8;
    (__this->fields)._startAnchorMin_5__3.fields.y = fStackX_c;
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049ed95;
    UVar6 = UnityEngine_RectTransform__get_anchorMax(pUVar3,(MethodInfo *)0x0);
    fStackX_8 = UVar6.fields.x;
    fStackX_c = UVar6.fields.y;
    (__this->fields)._startAnchorMax_5__4.fields.x = fStackX_8;
    (__this->fields)._startAnchorMax_5__4.fields.y = fStackX_c;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar7 - (__this->fields)._startTime_5__2 < (__this->fields).len) {
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar3 = (__this->fields).xfm;
    fVar7 = (__this->fields)._startAnchorMin_5__3.fields.x;
    fVar1 = (__this->fields)._startAnchorMin_5__3.fields.y;
    fVar8 = (fVar8 - (__this->fields)._startTime_5__2) / (__this->fields).len;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    if (fVar8 < 0.0) {
      fVar9 = 0.0;
    }
    else {
      fVar9 = fVar8;
      if (1.0 < fVar8) {
        fVar9 = 1.0;
      }
    }
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar6.fields.y =
           ((UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y - fVar1) * fVar9 +
           fVar1;
      UVar6.fields.x =
           ((UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x - fVar7) * fVar9 +
           fVar7;
      UnityEngine_RectTransform__set_anchorMin(pUVar3,UVar6,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).xfm;
      fVar7 = (__this->fields)._startAnchorMax_5__4.fields.x;
      fVar1 = (__this->fields)._startAnchorMax_5__4.fields.y;
      if (DAT_1834420c3 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_1834420c3 = '\x01';
      }
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
        value.fields.y =
             ((UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y - fVar1) * fVar8 +
             fVar1;
        value.fields.x =
             ((UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x - fVar7) * fVar8 +
             fVar7;
        UnityEngine_RectTransform__set_anchorMax(pUVar3,value,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).xfm;
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          value_00.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          value_00.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          UnityEngine_RectTransform__set_offsetMin(pUVar3,value_00,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).xfm;
          if (DAT_183441d87 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d87 = '\x01';
          }
          if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
            value_01.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
            value_01.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            UnityEngine_RectTransform__set_offsetMax(pUVar3,value_01,(MethodInfo *)0x0);
            (__this->fields).__2__current = -INFINITY;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else {
    pUVar3 = (__this->fields).xfm;
    if (DAT_183441d87 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d87 = '\x01';
    }
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      value_02.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      value_02.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      UnityEngine_RectTransform__set_anchorMin(pUVar3,value_02,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).xfm;
      if (DAT_1834420c3 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_1834420c3 = '\x01';
      }
      if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
        value_03.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
        value_03.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
        UnityEngine_RectTransform__set_anchorMax(pUVar3,value_03,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).xfm;
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          value_04.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          value_04.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          UnityEngine_RectTransform__set_offsetMin(pUVar3,value_04,(MethodInfo *)0x0);
          pUVar3 = (__this->fields).xfm;
          if (DAT_183441d87 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d87 = '\x01';
          }
          if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
            value_05.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
            value_05.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            UnityEngine_RectTransform__set_offsetMax(pUVar3,value_05,(MethodInfo *)0x0);
            return false;
          }
        }
      }
    }
  }
LAB_18049ed95:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== UIUtl.<GrowUIToFillScreen>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49EDA0 | VA 0x18049EDA0 | Ghidra 函数: UIUtl.<GrowUIToFillScreen>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<GrowUIToFillScreen>d__5__System_Collections_IEnumerator_Reset
               (UIUtl__GrowUIToFillScreen_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<GrowUIToFillScreen>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<MoveAnchorsFromOffset>d__17 :: private bool MoveNext() { } | RVA 0x49F010 | VA 0x18049F010 | Ghidra 函数: UIUtl.<MoveAnchorsFromOffset>d__17$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<MoveAnchorsFromOffset>d__17__MoveNext
               (UIUtl__MoveAnchorsFromOffset_d__17_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  UnityEngine_RectTransform_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  undefined uVar7;
  UnityEngine_Vector2_o tgtAnchorMin;
  UnityEngine_Vector2_o tgtAnchorMax;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar8;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422f6 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422f6 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  pUVar5 = (__this->fields).xfm;
  (__this->fields).__1__state = -1;
  if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
    tgtAnchorMin = UnityEngine_RectTransform__get_anchorMin(pUVar5,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).xfm;
    if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
      tgtAnchorMax = UnityEngine_RectTransform__get_anchorMax(pUVar5,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).xfm;
      fStackX_8 = tgtAnchorMin.fields.x;
      fStackX_c = tgtAnchorMin.fields.y;
      fVar8 = (__this->fields).offset.fields.x;
      fVar1 = (__this->fields).offset.fields.y;
      fVar2 = (__this->fields).offset.fields.x;
      fVar3 = (__this->fields).offset.fields.y;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
        value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
        value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar5,(MethodInfo *)0x0);
        value.fields.y = fStackX_c + fVar1;
        value.fields.x = fStackX_8 + fVar8;
        UnityEngine_RectTransform__set_anchorMin(pUVar5,value,(MethodInfo *)0x0);
        value_00.fields.y = tgtAnchorMax.fields.y + fVar3;
        value_00.fields.x = tgtAnchorMax.fields.x + fVar2;
        UnityEngine_RectTransform__set_anchorMax(pUVar5,value_00,(MethodInfo *)0x0);
        UnityEngine_RectTransform__set_offsetMin(pUVar5,value_01,(MethodInfo *)0x0);
        UnityEngine_RectTransform__set_offsetMax(pUVar5,value_02,(MethodInfo *)0x0);
        routine = UIUtl___MoveAnchorsTo
                            ((__this->fields).xfm,tgtAnchorMin,tgtAnchorMax,(__this->fields).len,
                             (__this->fields).curve,(__this->fields).delay,(MethodInfo *)0x0);
        fVar8 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar8;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== UIUtl.<MoveAnchorsFromOffset>d__17 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49F250 | VA 0x18049F250 | Ghidra 函数: UIUtl.<MoveAnchorsFromOffset>d__17$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<MoveAnchorsFromOffset>d__17__System_Collections_IEnumerator_Reset
               (UIUtl__MoveAnchorsFromOffset_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<MoveAnchorsFromOffset>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<MoveAnchorsFromOffsetTo>d__20 :: private bool MoveNext() { } | RVA 0x49EDE0 | VA 0x18049EDE0 | Ghidra 函数: UIUtl.<MoveAnchorsFromOffsetTo>d__20$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<MoveAnchorsFromOffsetTo>d__20__MoveNext
               (UIUtl__MoveAnchorsFromOffsetTo_d__20_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar9;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  undefined uVar10;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar11;
  
  if (DAT_1834422f7 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422f7 = '\x01';
  }
  iVar8 = (__this->fields).__1__state;
  if (iVar8 != 0) {
    if (iVar8 == 1) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  __this_00 = (__this->fields).xfm;
  (__this->fields).__1__state = -1;
  fVar11 = (__this->fields).offset.fields.x;
  fVar1 = (__this->fields).offset.fields.y;
  fVar2 = (__this->fields).tgtAnchorMin.fields.x;
  fVar3 = (__this->fields).tgtAnchorMin.fields.y;
  fVar4 = (__this->fields).offset.fields.x;
  fVar5 = (__this->fields).tgtAnchorMax.fields.y;
  fVar6 = (__this->fields).tgtAnchorMax.fields.x;
  fVar7 = (__this->fields).offset.fields.y;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    value_01 = UnityEngine_RectTransform__get_offsetMin(__this_00,(MethodInfo *)0x0);
    value_02 = UnityEngine_RectTransform__get_offsetMax(__this_00,(MethodInfo *)0x0);
    value.fields.y = fVar1 + fVar3;
    value.fields.x = fVar11 + fVar2;
    UnityEngine_RectTransform__set_anchorMin(__this_00,value,(MethodInfo *)0x0);
    value_00.fields.y = fVar5 + fVar7;
    value_00.fields.x = fVar4 + fVar6;
    UnityEngine_RectTransform__set_anchorMax(__this_00,value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(__this_00,value_01,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(__this_00,value_02,(MethodInfo *)0x0);
    routine = UIUtl___MoveAnchorsTo
                        ((__this->fields).xfm,
                         (UnityEngine_Vector2_o)(__this->fields).tgtAnchorMin.fields,
                         (UnityEngine_Vector2_o)(__this->fields).tgtAnchorMax.fields,
                         (__this->fields).len,(__this->fields).curve,(__this->fields).delay,
                         (MethodInfo *)0x0);
    fVar11 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar11;
    (__this->fields).__1__state = 1;
    return true;
  }
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== UIUtl.<MoveAnchorsFromOffsetTo>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49EFD0 | VA 0x18049EFD0 | Ghidra 函数: UIUtl.<MoveAnchorsFromOffsetTo>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<MoveAnchorsFromOffsetTo>d__20__System_Collections_IEnumerator_Reset
               (UIUtl__MoveAnchorsFromOffsetTo_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<MoveAnchorsFromOffsetTo>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<MoveAnchorsFromTo>d__19 :: private bool MoveNext() { } | RVA 0x49F4B0 | VA 0x18049F4B0 | Ghidra 函数: UIUtl.<MoveAnchorsFromTo>d__19$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<MoveAnchorsFromTo>d__19__MoveNext
               (UIUtl__MoveAnchorsFromTo_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_Fields value;
  UnityEngine_Vector2_Fields value_00;
  undefined uVar3;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar4;
  
  if (DAT_1834422f8 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422f8 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  __this_00 = (__this->fields).xfm;
  value = (__this->fields).startAnchorMin.fields;
  value_00 = (__this->fields).startAnchorMax.fields;
  (__this->fields).__1__state = -1;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    value_01 = UnityEngine_RectTransform__get_offsetMin(__this_00,(MethodInfo *)0x0);
    value_02 = UnityEngine_RectTransform__get_offsetMax(__this_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMin
              (__this_00,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMax
              (__this_00,(UnityEngine_Vector2_o)value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(__this_00,value_01,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(__this_00,value_02,(MethodInfo *)0x0);
    routine = UIUtl___MoveAnchorsTo
                        ((__this->fields).xfm,
                         (UnityEngine_Vector2_o)(__this->fields).tgtAnchorMin.fields,
                         (UnityEngine_Vector2_o)(__this->fields).tgtAnchorMax.fields,
                         (__this->fields).len,(UnityEngine_AnimationCurve_o *)0x0,0.0,
                         (MethodInfo *)0x0);
    fVar4 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar4;
    (__this->fields).__1__state = 1;
    return true;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== UIUtl.<MoveAnchorsFromTo>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49F680 | VA 0x18049F680 | Ghidra 函数: UIUtl.<MoveAnchorsFromTo>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<MoveAnchorsFromTo>d__19__System_Collections_IEnumerator_Reset
               (UIUtl__MoveAnchorsFromTo_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<MoveAnchorsFromTo>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<MoveAnchorsFromToOffset>d__21 :: private bool MoveNext() { } | RVA 0x49F290 | VA 0x18049F290 | Ghidra 函数: UIUtl.<MoveAnchorsFromToOffset>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<MoveAnchorsFromToOffset>d__21__MoveNext
               (UIUtl__MoveAnchorsFromToOffset_d__21_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_Fields value;
  UnityEngine_Vector2_Fields value_00;
  undefined uVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar6;
  
  if (DAT_1834422f9 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422f9 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  __this_00 = (__this->fields).xfm;
  value = (__this->fields).tgtAnchorMin.fields;
  value_00 = (__this->fields).tgtAnchorMax.fields;
  (__this->fields).__1__state = -1;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar4 = UnityEngine_RectTransform__get_offsetMin(__this_00,(MethodInfo *)0x0);
    UVar5 = UnityEngine_RectTransform__get_offsetMax(__this_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMin
              (__this_00,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMax
              (__this_00,(UnityEngine_Vector2_o)value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(__this_00,UVar4,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(__this_00,UVar5,(MethodInfo *)0x0);
    UVar4.fields.y = (__this->fields).offset.fields.y + (__this->fields).tgtAnchorMax.fields.y;
    UVar4.fields.x = (__this->fields).tgtAnchorMax.fields.x + (__this->fields).offset.fields.x;
    UVar5.fields.y = (__this->fields).offset.fields.y + (__this->fields).tgtAnchorMin.fields.y;
    UVar5.fields.x = (__this->fields).offset.fields.x + (__this->fields).tgtAnchorMin.fields.x;
    routine = UIUtl___MoveAnchorsTo
                        ((__this->fields).xfm,UVar5,UVar4,(__this->fields).len,
                         (__this->fields).curve,0.0,(MethodInfo *)0x0);
    fVar6 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar6;
    (__this->fields).__1__state = 1;
    return true;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== UIUtl.<MoveAnchorsFromToOffset>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49F470 | VA 0x18049F470 | Ghidra 函数: UIUtl.<MoveAnchorsFromToOffset>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<MoveAnchorsFromToOffset>d__21__System_Collections_IEnumerator_Reset
               (UIUtl__MoveAnchorsFromToOffset_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<MoveAnchorsFromToOffset>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<MoveAnchorsToAndRotateFromTo>d__18 :: private bool MoveNext() { } | RVA 0x49F6C0 | VA 0x18049F6C0 | Ghidra 函数: UIUtl.<MoveAnchorsToAndRotateFromTo>d__18$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<MoveAnchorsToAndRotateFromTo>d__18__MoveNext
               (UIUtl__MoveAnchorsToAndRotateFromTo_d__18_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  UnityEngine_RectTransform_o *pUVar9;
  code *pcVar10;
  UnityEngine_Vector2_o anchorMin;
  UnityEngine_Vector2_Fields anchorMax;
  UnityEngine_Vector2_Fields anchorMin_00;
  undefined uVar11;
  UnityEngine_Vector2_o UVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  if (DAT_1834422fa == '\0') {
    FUN_1802b54c0();
    DAT_1834422fa = '\x01';
  }
  iVar8 = (__this->fields).__1__state;
  if (iVar8 == 0) {
    (__this->fields).__1__state = -1;
    fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar9 = (__this->fields).xfm;
    (__this->fields)._startTime_5__2 = fVar13;
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049f9f1;
    UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar9,(MethodInfo *)0x0);
    pUVar9 = (__this->fields).xfm;
    fStackX_8 = UVar12.fields.x;
    fStackX_c = UVar12.fields.y;
    (__this->fields)._startAnchorMin_5__3.fields.x = fStackX_8;
    (__this->fields)._startAnchorMin_5__3.fields.y = fStackX_c;
    if (pUVar9 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049f9f1;
    UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar9,(MethodInfo *)0x0);
    fStackX_8 = UVar12.fields.x;
    fStackX_c = UVar12.fields.y;
    (__this->fields)._startAnchorMax_5__4.fields.x = fStackX_8;
    (__this->fields)._startAnchorMax_5__4.fields.y = fStackX_c;
  }
  else {
    if (iVar8 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar13 - (__this->fields)._startTime_5__2 < (__this->fields).len) {
    fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar9 = (__this->fields).xfm;
    aUStack_88[0].fields.z = (__this->fields).rotFrom;
    fVar13 = (fVar13 - (__this->fields)._startTime_5__2) / (__this->fields).len;
    if (fVar13 < 0.0) {
      fVar14 = 0.0;
    }
    else {
      fVar14 = fVar13;
      if (1.0 < fVar13) {
        fVar14 = 1.0;
      }
    }
    aUStack_88[0].fields.z =
         ((__this->fields).rotTo - aUStack_88[0].fields.z) * fVar14 + aUStack_88[0].fields.z;
    if (pUVar9 != (UnityEngine_RectTransform_o *)0x0) {
      aUStack_88[0].fields.x = 0.0;
      aUStack_88[0].fields.y = 0.0;
      UnityEngine_Transform__set_localEulerAngles
                ((UnityEngine_Transform_o *)pUVar9,aUStack_88,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).xfm;
      fVar14 = (__this->fields)._startAnchorMin_5__3.fields.x;
      fVar1 = (__this->fields)._startAnchorMin_5__3.fields.y;
      fVar2 = (__this->fields).tgtAnchorMin.fields.x;
      fVar3 = (__this->fields).tgtAnchorMin.fields.y;
      if (fVar13 < 0.0) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = fVar13;
        if (1.0 < fVar13) {
          fVar15 = 1.0;
        }
      }
      fVar4 = (__this->fields)._startAnchorMax_5__4.fields.x;
      fVar5 = (__this->fields)._startAnchorMax_5__4.fields.y;
      fVar6 = (__this->fields).tgtAnchorMax.fields.x;
      fVar7 = (__this->fields).tgtAnchorMax.fields.y;
      if (fVar13 < 0.0) {
        fVar13 = 0.0;
      }
      else if (1.0 < fVar13) {
        fVar13 = 1.0;
      }
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UVar12.fields.y = (fVar7 - fVar5) * fVar13 + fVar5;
      UVar12.fields.x = (fVar6 - fVar4) * fVar13 + fVar4;
      anchorMin.fields.y = (fVar3 - fVar1) * fVar15 + fVar1;
      anchorMin.fields.x = (fVar2 - fVar14) * fVar15 + fVar14;
      UIUtl__SetAnchors(pUVar9,anchorMin,UVar12,(MethodInfo *)0x0);
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    pUVar9 = (__this->fields).xfm;
    aUStack_88[0].fields.z = (__this->fields).rotTo;
    if (pUVar9 != (UnityEngine_RectTransform_o *)0x0) {
      aUStack_88[0].fields.x = 0.0;
      aUStack_88[0].fields.y = 0.0;
      UnityEngine_Transform__set_localEulerAngles
                ((UnityEngine_Transform_o *)pUVar9,aUStack_88,(MethodInfo *)0x0);
      pUVar9 = (__this->fields).xfm;
      anchorMin_00 = (__this->fields).tgtAnchorMin.fields;
      anchorMax = (__this->fields).tgtAnchorMax.fields;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UIUtl__SetAnchors(pUVar9,(UnityEngine_Vector2_o)anchorMin_00,(UnityEngine_Vector2_o)anchorMax,
                        (MethodInfo *)0x0);
      return false;
    }
  }
LAB_18049f9f1:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar11 = (*pcVar10)();
  return (bool)uVar11;
}

/* ==================== UIUtl.<MoveAnchorsToAndRotateFromTo>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49FA00 | VA 0x18049FA00 | Ghidra 函数: UIUtl.<MoveAnchorsToAndRotateFromTo>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<MoveAnchorsToAndRotateFromTo>d__18__System_Collections_IEnumerator_Reset
               (UIUtl__MoveAnchorsToAndRotateFromTo_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<MoveAnchorsToAndRotateFromTo>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<MoveAnchorsToOffset>d__16 :: private bool MoveNext() { } | RVA 0x49FA40 | VA 0x18049FA40 | Ghidra 函数: UIUtl.<MoveAnchorsToOffset>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<MoveAnchorsToOffset>d__16__MoveNext
               (UIUtl__MoveAnchorsToOffset_d__16_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float len;
  float delay;
  int iVar3;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_AnimationCurve_o *curve;
  code *pcVar4;
  UnityEngine_Vector2_o tgtAnchorMax;
  undefined uVar5;
  UnityEngine_Vector2_o UVar6;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar7;
  float fVar8;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422fb == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422fb = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  if (iVar3 == 0) {
    __this_00 = (__this->fields).xfm;
    (__this->fields).__1__state = -1;
    if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
      UVar6 = UnityEngine_RectTransform__get_anchorMin(__this_00,(MethodInfo *)0x0);
      fStackX_8 = UVar6.fields.x;
      fStackX_c = UVar6.fields.y;
      fVar7 = fStackX_8 + (__this->fields).offset.fields.x;
      fVar8 = fStackX_c + (__this->fields).offset.fields.y;
      __this_01 = (__this->fields).xfm;
      if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
        UVar6 = UnityEngine_RectTransform__get_anchorMax(__this_01,(MethodInfo *)0x0);
        fStackX_8 = UVar6.fields.x;
        fStackX_c = UVar6.fields.y;
        fVar1 = (__this->fields).offset.fields.x;
        fVar2 = (__this->fields).offset.fields.y;
        len = (__this->fields).len;
        curve = (__this->fields).curve;
        delay = (__this->fields).delay;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        tgtAnchorMax.fields.y = fStackX_c + fVar2;
        tgtAnchorMax.fields.x = fStackX_8 + fVar1;
        UVar6.fields.y = fVar8;
        UVar6.fields.x = fVar7;
        routine = UIUtl___MoveAnchorsTo
                            (__this_00,UVar6,tgtAnchorMax,len,curve,delay,(MethodInfo *)0x0);
        fVar7 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar7;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return (bool)uVar5;
  }
  if (iVar3 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== UIUtl.<MoveAnchorsToOffset>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49FC00 | VA 0x18049FC00 | Ghidra 函数: UIUtl.<MoveAnchorsToOffset>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<MoveAnchorsToOffset>d__16__System_Collections_IEnumerator_Reset
               (UIUtl__MoveAnchorsToOffset_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<MoveAnchorsToOffset>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<RotateXfm>d__2 :: private bool MoveNext() { } | RVA 0x49FC40 | VA 0x18049FC40 | Ghidra 函数: UIUtl.<RotateXfm>d__2$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<RotateXfm>d__2__MoveNext(UIUtl__RotateXfm_d__2_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pUVar2 = (__this->fields).xfm;
    (__this->fields).__1__state = -1;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_18049fdda;
    pUVar5 = UnityEngine_Transform__get_localEulerAngles(aUStack_48,pUVar2,(MethodInfo *)0x0);
    fVar6 = (pUVar5->fields).z;
    fVar7 = (pUVar5->fields).y;
    (__this->fields)._startRot_5__2.fields.x = (pUVar5->fields).x;
    (__this->fields)._startRot_5__2.fields.y = fVar7;
    (__this->fields)._startRot_5__2.fields.z = fVar6;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar6;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar6 - (__this->fields)._startTime_5__3) {
    pUVar2 = (__this->fields).xfm;
    aUStack_48[0].fields.z = (__this->fields).targ;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      aUStack_48[0].fields.x = 0.0;
      aUStack_48[0].fields.y = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar2,aUStack_48,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar8 = (__this->fields).targ - (__this->fields)._startRot_5__2.fields.z;
    fVar6 = (fVar6 - (__this->fields)._startTime_5__3) / (__this->fields).len;
    fVar7 = (float)FUN_18034bf80(fVar8 / 360.0);
    fVar8 = fVar8 - fVar7 * 360.0;
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (360.0 < fVar8) {
      fVar8 = 360.0;
    }
    if (180.0 < fVar8) {
      fVar8 = fVar8 - 360.0;
    }
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    aUStack_48[0].fields.z = fVar6 * fVar8 + (__this->fields)._startRot_5__2.fields.z;
    if ((__this->fields).xfm != (UnityEngine_Transform_o *)0x0) {
      aUStack_48[0].fields.x = 0.0;
      aUStack_48[0].fields.y = 0.0;
      UnityEngine_Transform__set_localEulerAngles((__this->fields).xfm,aUStack_48,(MethodInfo *)0x0)
      ;
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_18049fdda:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== UIUtl.<RotateXfm>d__2 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x49FDE0 | VA 0x18049FDE0 | Ghidra 函数: UIUtl.<RotateXfm>d__2$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<RotateXfm>d__2__System_Collections_IEnumerator_Reset
               (UIUtl__RotateXfm_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<RotateXfm>d__2_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<ScaleXfm>d__3 :: private bool MoveNext() { } | RVA 0x49FE20 | VA 0x18049FE20 | Ghidra 函数: UIUtl.<ScaleXfm>d__3$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<ScaleXfm>d__3__MoveNext(UIUtl__ScaleXfm_d__3_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  iVar4 = (__this->fields).__1__state;
  if (iVar4 == 0) {
    pUVar5 = (__this->fields).xfm;
    (__this->fields).__1__state = -1;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804a0037;
    pUVar9 = UnityEngine_Transform__get_localScale(aUStack_38,pUVar5,(MethodInfo *)0x0);
    fVar10 = (pUVar9->fields).z;
    fVar1 = (pUVar9->fields).y;
    (__this->fields)._startScale_5__2.fields.x = (pUVar9->fields).x;
    (__this->fields)._startScale_5__2.fields.y = fVar1;
    (__this->fields)._startScale_5__2.fields.z = fVar10;
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar10;
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar10 - (__this->fields)._startTime_5__3) {
    pUVar5 = (__this->fields).xfm;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    fVar10 = (__this->fields).targ;
    pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar3._0_4_ = (pUVar6->oneVector).fields.x;
    uVar3._4_4_ = (pUVar6->oneVector).fields.y;
    aUStack_38[0].fields.z = fVar10 * (pUVar6->oneVector).fields.z;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      aUStack_38[0].fields.y = fVar10 * (float)((ulonglong)uVar3 >> 0x20);
      aUStack_38[0].fields.x = fVar10 * (float)uVar3;
      UnityEngine_Transform__set_localScale(pUVar5,aUStack_38,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    aUStack_38[0].fields.x = (__this->fields)._startScale_5__2.fields.x;
    aUStack_38[0].fields.y = (__this->fields)._startScale_5__2.fields.y;
    pUVar5 = (__this->fields).xfm;
    aUStack_38[0].fields.z = (__this->fields)._startScale_5__2.fields.z;
    fVar10 = (fVar10 - (__this->fields)._startTime_5__3) / (__this->fields).len;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    fVar1 = (__this->fields).targ;
    pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar2._0_4_ = (pUVar6->oneVector).fields.x;
    uVar2._4_4_ = (pUVar6->oneVector).fields.y;
    if (fVar10 < 0.0) {
      fVar10 = 0.0;
    }
    else if (1.0 < fVar10) {
      fVar10 = 1.0;
    }
    aUStack_38[0].fields.z =
         (fVar1 * (pUVar6->oneVector).fields.z - aUStack_38[0].fields.z) * fVar10 +
         aUStack_38[0].fields.z;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      aUStack_38[0].fields.y =
           (fVar1 * (float)((ulonglong)uVar2 >> 0x20) - aUStack_38[0].fields.y) * fVar10 +
           aUStack_38[0].fields.y;
      aUStack_38[0].fields.x =
           (fVar1 * (float)uVar2 - aUStack_38[0].fields.x) * fVar10 + aUStack_38[0].fields.x;
      UnityEngine_Transform__set_localScale(pUVar5,aUStack_38,(MethodInfo *)0x0);
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_1804a0037:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== UIUtl.<ScaleXfm>d__3 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A0040 | VA 0x1804A0040 | Ghidra 函数: UIUtl.<ScaleXfm>d__3$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<ScaleXfm>d__3__System_Collections_IEnumerator_Reset
               (UIUtl__ScaleXfm_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<ScaleXfm>d__3_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<ShakeUI>d__4 :: private bool MoveNext() { } | RVA 0x4A0080 | VA 0x1804A0080 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<ShakeUI>d__4__MoveNext(UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_RectTransform_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  undefined uVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422fc == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834422fc = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sUseScreenShake == false) {
      return false;
    }
    fVar6 = (__this->fields).delay;
    if (0.0 < fVar6) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar6 = MEC_Timing__WaitForSeconds(fVar6,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar6;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_1804a0139:
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar2 = (__this->fields).xfm;
    (__this->fields)._startTime_5__2 = fVar6;
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0302;
    UVar5 = UnityEngine_RectTransform__get_offsetMin(pUVar2,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).xfm;
    fStackX_8 = UVar5.fields.x;
    fStackX_c = UVar5.fields.y;
    (__this->fields)._startOffsetMin_5__3.fields.x = fStackX_8;
    (__this->fields)._startOffsetMin_5__3.fields.y = fStackX_c;
    if (pUVar2 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0302;
    UVar5 = UnityEngine_RectTransform__get_offsetMax(pUVar2,(MethodInfo *)0x0);
    fStackX_8 = UVar5.fields.x;
    fStackX_c = UVar5.fields.y;
    (__this->fields)._startOffsetMax_5__4.fields.x = fStackX_8;
    (__this->fields)._startOffsetMax_5__4.fields.y = fStackX_c;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1804a0139;
    }
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar6 - (__this->fields)._startTime_5__2) {
    pUVar2 = (__this->fields).xfm;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      UVar5.fields.y = (__this->fields)._startOffsetMin_5__3.fields.y;
      UVar5.fields.x = (__this->fields)._startOffsetMin_5__3.fields.x;
      UnityEngine_RectTransform__set_offsetMin(pUVar2,UVar5,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).xfm;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        value_00.fields.y = (__this->fields)._startOffsetMax_5__4.fields.y;
        value_00.fields.x = (__this->fields)._startOffsetMax_5__4.fields.x;
        UnityEngine_RectTransform__set_offsetMax(pUVar2,value_00,(MethodInfo *)0x0);
        return false;
      }
    }
  }
  else {
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar5 = Mathk__UnseededRandomOnUnitCircle((MethodInfo *)0x0);
    fVar6 = (__this->fields).amt;
    fStackX_8 = UVar5.fields.x;
    fStackX_8 = fVar6 * fStackX_8;
    fStackX_c = UVar5.fields.y;
    fVar6 = fVar6 * fStackX_c;
    pUVar2 = (__this->fields).xfm;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = fVar6 + (__this->fields)._startOffsetMin_5__3.fields.y;
      value.fields.x = fStackX_8 + (__this->fields)._startOffsetMin_5__3.fields.x;
      UnityEngine_RectTransform__set_offsetMin(pUVar2,value,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).xfm;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        value_01.fields.y = fVar6 + (__this->fields)._startOffsetMax_5__4.fields.y;
        value_01.fields.x = fStackX_8 + (__this->fields)._startOffsetMax_5__4.fields.x;
        UnityEngine_RectTransform__set_offsetMax(pUVar2,value_01,(MethodInfo *)0x0);
        (__this->fields).__2__current = -INFINITY;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
LAB_1804a0302:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== UIUtl.<ShakeUI>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A0310 | VA 0x1804A0310 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_Reset
               (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<ShakeUI>d__4_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<TranslateByAnchor>d__23 :: private bool MoveNext() { } | RVA 0x4A0740 | VA 0x1804A0740 | Ghidra 函数: UIUtl.<TranslateByAnchor>d__23$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<TranslateByAnchor>d__23__MoveNext
               (UIUtl__TranslateByAnchor_d__23_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  UnityEngine_RectTransform_o *pUVar8;
  code *pcVar9;
  UnityEngine_Vector2_o anchorMin;
  UnityEngine_Vector2_Fields anchorMax;
  UnityEngine_Vector2_Fields anchorMin_00;
  bool bVar10;
  undefined uVar11;
  UnityEngine_Vector2_o UVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422fd == '\0') {
    FUN_1802b54c0();
    DAT_1834422fd = '\x01';
  }
  iVar7 = (__this->fields).__1__state;
  if (iVar7 != 0) {
    if (iVar7 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
LAB_1804a0865:
    fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if ((__this->fields).len <= fVar13 - (__this->fields)._startTime_5__2) {
      pUVar8 = (__this->fields).xfm;
      anchorMin_00 = (__this->fields)._tgtAnchorMin_5__5.fields;
      anchorMax = (__this->fields)._tgtAnchorMax_5__6.fields;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UIUtl__SetAnchors(pUVar8,(UnityEngine_Vector2_o)anchorMin_00,(UnityEngine_Vector2_o)anchorMax,
                        (MethodInfo *)0x0);
      bVar10 = false;
    }
    else {
      fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      pUVar8 = (__this->fields).xfm;
      fVar13 = (__this->fields)._startAnchorMin_5__3.fields.x;
      fVar1 = (__this->fields)._startAnchorMin_5__3.fields.y;
      fVar2 = (__this->fields)._tgtAnchorMin_5__5.fields.x;
      fVar15 = (fVar14 - (__this->fields)._startTime_5__2) / (__this->fields).len;
      fVar14 = (__this->fields)._tgtAnchorMin_5__5.fields.y;
      if (fVar15 < 0.0) {
        fVar16 = 0.0;
      }
      else {
        fVar16 = fVar15;
        if (1.0 < fVar15) {
          fVar16 = 1.0;
        }
      }
      fVar3 = (__this->fields)._startAnchorMax_5__4.fields.x;
      fVar4 = (__this->fields)._startAnchorMax_5__4.fields.y;
      fVar5 = (__this->fields)._tgtAnchorMax_5__6.fields.x;
      fVar6 = (__this->fields)._tgtAnchorMax_5__6.fields.y;
      if (fVar15 < 0.0) {
        fVar15 = 0.0;
      }
      else if (1.0 < fVar15) {
        fVar15 = 1.0;
      }
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UVar12.fields.y = (fVar6 - fVar4) * fVar15 + fVar4;
      UVar12.fields.x = (fVar5 - fVar3) * fVar15 + fVar3;
      anchorMin.fields.y = (fVar14 - fVar1) * fVar16 + fVar1;
      anchorMin.fields.x = (fVar2 - fVar13) * fVar16 + fVar13;
      UIUtl__SetAnchors(pUVar8,anchorMin,UVar12,(MethodInfo *)0x0);
      bVar10 = true;
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
    }
    return bVar10;
  }
  (__this->fields).__1__state = -1;
  fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  pUVar8 = (__this->fields).xfm;
  (__this->fields)._startTime_5__2 = fVar13;
  if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
    UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar8,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).xfm;
    fStackX_8 = UVar12.fields.x;
    fStackX_c = UVar12.fields.y;
    (__this->fields)._startAnchorMin_5__3.fields.x = fStackX_8;
    (__this->fields)._startAnchorMin_5__3.fields.y = fStackX_c;
    if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
      UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar8,(MethodInfo *)0x0);
      pUVar8 = (__this->fields).xfm;
      fStackX_8 = UVar12.fields.x;
      fStackX_c = UVar12.fields.y;
      (__this->fields)._startAnchorMax_5__4.fields.x = fStackX_8;
      (__this->fields)._startAnchorMax_5__4.fields.y = fStackX_c;
      if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
        UVar12 = UnityEngine_RectTransform__get_anchorMin(pUVar8,(MethodInfo *)0x0);
        fStackX_8 = UVar12.fields.x;
        fStackX_c = UVar12.fields.y;
        fVar13 = (__this->fields).amt.fields.y;
        pUVar8 = (__this->fields).xfm;
        (__this->fields)._tgtAnchorMin_5__5.fields.x = fStackX_8 + (__this->fields).amt.fields.x;
        (__this->fields)._tgtAnchorMin_5__5.fields.y = fStackX_c + fVar13;
        if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
          UVar12 = UnityEngine_RectTransform__get_anchorMax(pUVar8,(MethodInfo *)0x0);
          fStackX_8 = UVar12.fields.x;
          fStackX_c = UVar12.fields.y;
          fVar13 = (__this->fields).amt.fields.y;
          (__this->fields)._tgtAnchorMax_5__6.fields.x = fStackX_8 + (__this->fields).amt.fields.x;
          (__this->fields)._tgtAnchorMax_5__6.fields.y = fStackX_c + fVar13;
          goto LAB_1804a0865;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar11 = (*pcVar9)();
  return (bool)uVar11;
}

/* ==================== UIUtl.<TranslateByAnchor>d__23 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A0A10 | VA 0x1804A0A10 | Ghidra 函数: UIUtl.<TranslateByAnchor>d__23$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<TranslateByAnchor>d__23__System_Collections_IEnumerator_Reset
               (UIUtl__TranslateByAnchor_d__23_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<TranslateByAnchor>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<TranslateByAnchorAndRotate>d__24 :: private bool MoveNext() { } | RVA 0x4A0350 | VA 0x1804A0350 | Ghidra 函数: UIUtl.<TranslateByAnchorAndRotate>d__24$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<TranslateByAnchorAndRotate>d__24__MoveNext
               (UIUtl__TranslateByAnchorAndRotate_d__24_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  UnityEngine_RectTransform_o *pUVar10;
  code *pcVar11;
  UnityEngine_Vector2_o anchorMin;
  UnityEngine_Vector2_Fields anchorMax;
  UnityEngine_Vector2_Fields anchorMin_00;
  undefined uVar12;
  UnityEngine_Vector2_o UVar13;
  float fVar14;
  float fVar15;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  if (DAT_1834422fe == '\0') {
    FUN_1802b54c0();
    DAT_1834422fe = '\x01';
  }
  iVar9 = (__this->fields).__1__state;
  if (iVar9 == 0) {
    (__this->fields).__1__state = -1;
    fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar10 = (__this->fields).xfm;
    (__this->fields)._startTime_5__2 = fVar14;
    if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
    UVar13 = UnityEngine_RectTransform__get_anchorMin(pUVar10,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).xfm;
    fStackX_8 = UVar13.fields.x;
    fStackX_c = UVar13.fields.y;
    (__this->fields)._startAnchorMin_5__3.fields.x = fStackX_8;
    (__this->fields)._startAnchorMin_5__3.fields.y = fStackX_c;
    if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
    UVar13 = UnityEngine_RectTransform__get_anchorMax(pUVar10,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).xfm;
    fStackX_8 = UVar13.fields.x;
    fStackX_c = UVar13.fields.y;
    (__this->fields)._startAnchorMax_5__4.fields.x = fStackX_8;
    (__this->fields)._startAnchorMax_5__4.fields.y = fStackX_c;
    if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
    UVar13 = UnityEngine_RectTransform__get_anchorMin(pUVar10,(MethodInfo *)0x0);
    fStackX_8 = UVar13.fields.x;
    fStackX_c = UVar13.fields.y;
    fVar14 = (__this->fields).amt.fields.y;
    pUVar10 = (__this->fields).xfm;
    (__this->fields)._tgtAnchorMin_5__5.fields.x = fStackX_8 + (__this->fields).amt.fields.x;
    (__this->fields)._tgtAnchorMin_5__5.fields.y = fStackX_c + fVar14;
    if (pUVar10 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a06f1;
    UVar13 = UnityEngine_RectTransform__get_anchorMax(pUVar10,(MethodInfo *)0x0);
    fStackX_8 = UVar13.fields.x;
    fStackX_c = UVar13.fields.y;
    fVar14 = (__this->fields).amt.fields.y;
    (__this->fields)._tgtAnchorMax_5__6.fields.x = fStackX_8 + (__this->fields).amt.fields.x;
    (__this->fields)._tgtAnchorMax_5__6.fields.y = fStackX_c + fVar14;
  }
  else {
    if (iVar9 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar14 - (__this->fields)._startTime_5__2) {
    pUVar10 = (__this->fields).xfm;
    anchorMin_00 = (__this->fields)._tgtAnchorMin_5__5.fields;
    anchorMax = (__this->fields)._tgtAnchorMax_5__6.fields;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UIUtl__SetAnchors(pUVar10,(UnityEngine_Vector2_o)anchorMin_00,(UnityEngine_Vector2_o)anchorMax,
                      (MethodInfo *)0x0);
    return false;
  }
  fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  fVar14 = (fVar14 - (__this->fields)._startTime_5__2) / (__this->fields).len;
  if (fVar14 < 0.0) {
    fVar14 = 0.0;
  }
  else if (1.0 < fVar14) {
    fVar14 = 1.0;
  }
  fVar14 = fVar14 * -2.0 * fVar14 * fVar14 + fVar14 * 3.0 * fVar14;
  pUVar10 = (__this->fields).xfm;
  fVar14 = (1.0 - fVar14) * 0.0 + fVar14;
  aUStack_88[0].fields.z = fVar14 * (__this->fields).rotAmt;
  if (pUVar10 != (UnityEngine_RectTransform_o *)0x0) {
    aUStack_88[0].fields.x = 0.0;
    aUStack_88[0].fields.y = 0.0;
    UnityEngine_Transform__set_localEulerAngles
              ((UnityEngine_Transform_o *)pUVar10,aUStack_88,(MethodInfo *)0x0);
    pUVar10 = (__this->fields).xfm;
    fVar1 = (__this->fields)._startAnchorMin_5__3.fields.x;
    fVar2 = (__this->fields)._startAnchorMin_5__3.fields.y;
    fVar3 = (__this->fields)._tgtAnchorMin_5__5.fields.x;
    fVar4 = (__this->fields)._tgtAnchorMin_5__5.fields.y;
    if (fVar14 < 0.0) {
      fVar15 = 0.0;
    }
    else {
      fVar15 = fVar14;
      if (1.0 < fVar14) {
        fVar15 = 1.0;
      }
    }
    fVar5 = (__this->fields)._startAnchorMax_5__4.fields.x;
    fVar6 = (__this->fields)._startAnchorMax_5__4.fields.y;
    fVar7 = (__this->fields)._tgtAnchorMax_5__6.fields.x;
    fVar8 = (__this->fields)._tgtAnchorMax_5__6.fields.y;
    if (fVar14 < 0.0) {
      fVar14 = 0.0;
    }
    else if (1.0 < fVar14) {
      fVar14 = 1.0;
    }
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar13.fields.y = (fVar8 - fVar6) * fVar14 + fVar6;
    UVar13.fields.x = (fVar7 - fVar5) * fVar14 + fVar5;
    anchorMin.fields.y = (fVar4 - fVar2) * fVar15 + fVar2;
    anchorMin.fields.x = (fVar3 - fVar1) * fVar15 + fVar1;
    UIUtl__SetAnchors(pUVar10,anchorMin,UVar13,(MethodInfo *)0x0);
    (__this->fields).__2__current = -INFINITY;
    (__this->fields).__1__state = 1;
    return true;
  }
LAB_1804a06f1:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== UIUtl.<TranslateByAnchorAndRotate>d__24 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A0700 | VA 0x1804A0700 | Ghidra 函数: UIUtl.<TranslateByAnchorAndRotate>d__24$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<TranslateByAnchorAndRotate>d__24__System_Collections_IEnumerator_Reset
               (UIUtl__TranslateByAnchorAndRotate_d__24_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<TranslateByAnchorAndRotate>d__24_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_AnimateEdgeExpander>d__40 :: private bool MoveNext() { } | RVA 0x4A0BD0 | VA 0x1804A0BD0 | Ghidra 函数: UIUtl.<_AnimateEdgeExpander>d__40$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_AnimateEdgeExpander>d__40__MoveNext
               (UIUtl___AnimateEdgeExpander_d__40_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  undefined uVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_Vector2_o UVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStackX_8;
  float fStackX_c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pUVar3 = (__this->fields).img;
    if ((pUVar3 == (UnityEngine_UI_Image_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804a0ed2;
    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar3 = (__this->fields).img;
    (__this->fields)._startTime_5__2 = fVar10;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804a0ed2;
    pUVar7 = UnityEngine_UI_Graphic__get_rectTransform
                       ((UnityEngine_UI_Graphic_o *)pUVar3,(MethodInfo *)0x0);
    (__this->fields)._xfm_5__3 = pUVar7;
    thunk_FUN_180331db0(&(__this->fields)._xfm_5__3);
    pUVar7 = (__this->fields)._xfm_5__3;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0ed2;
    UVar8 = UnityEngine_RectTransform__get_offsetMin(pUVar7,(MethodInfo *)0x0);
    pUVar7 = (__this->fields)._xfm_5__3;
    fStackX_8 = UVar8.fields.x;
    fStackX_c = UVar8.fields.y;
    (__this->fields)._offsetMinStart_5__4.fields.x = fStackX_8;
    (__this->fields)._offsetMinStart_5__4.fields.y = fStackX_c;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a0ed2;
    UVar8 = UnityEngine_RectTransform__get_offsetMax(pUVar7,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).img;
    fStackX_8 = UVar8.fields.x;
    fStackX_c = UVar8.fields.y;
    (__this->fields)._offsetMaxStart_5__5.fields.x = fStackX_8;
    (__this->fields)._offsetMaxStart_5__5.fields.y = fStackX_c;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804a0ed2;
    pfVar9 = (float *)(*(pUVar3->klass->vtable)._22_get_color.methodPtr)();
    fVar10 = pfVar9[1];
    fVar1 = pfVar9[2];
    fVar12 = pfVar9[3];
    (__this->fields)._c_5__6.fields.r = *pfVar9;
    (__this->fields)._c_5__6.fields.g = fVar10;
    (__this->fields)._c_5__6.fields.b = fVar1;
    (__this->fields)._c_5__6.fields.a = fVar12;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar10 - (__this->fields)._startTime_5__2 < (__this->fields).len) {
    __this_00 = (__this->fields).crv;
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar11 = UnityEngine_AnimationCurve__Evaluate
                         (__this_00,
                          (fVar10 - (__this->fields)._startTime_5__2) / (__this->fields).len,
                          (MethodInfo *)0x0);
      pUVar7 = (__this->fields)._xfm_5__3;
      fVar10 = (__this->fields)._offsetMinStart_5__4.fields.x;
      fVar1 = (__this->fields)._offsetMinStart_5__4.fields.y;
      fVar12 = (__this->fields).margin;
      if (DAT_1834420c3 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_1834420c3 = '\x01';
      }
      fVar12 = fVar12 * fVar11;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UVar8.fields.y =
             fVar1 - fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
        UVar8.fields.x =
             fVar10 - fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
        UnityEngine_RectTransform__set_offsetMin(pUVar7,UVar8,(MethodInfo *)0x0);
        pUVar7 = (__this->fields)._xfm_5__3;
        fVar10 = (__this->fields)._offsetMaxStart_5__5.fields.x;
        fVar1 = (__this->fields)._offsetMaxStart_5__5.fields.y;
        fVar12 = (__this->fields).margin;
        if (DAT_1834420c3 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_1834420c3 = '\x01';
        }
        fVar12 = fVar12 * fVar11;
        if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
          value.fields.y =
               fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y + fVar1;
          value.fields.x =
               fVar12 * (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x + fVar10;
          UnityEngine_RectTransform__set_offsetMax(pUVar7,value,(MethodInfo *)0x0);
          (__this->fields)._c_5__6.fields.a = 1.0 - fVar11;
          pUVar3 = (__this->fields).img;
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            fStack_58 = (__this->fields)._c_5__6.fields.r;
            fStack_54 = (__this->fields)._c_5__6.fields.g;
            fStack_50 = (__this->fields)._c_5__6.fields.b;
            fStack_4c = (__this->fields)._c_5__6.fields.a;
            (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                      (pUVar3,&fStack_58,(pUVar3->klass->vtable)._23_set_color.method);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
  else {
    pUVar3 = (__this->fields).img;
    if ((pUVar3 != (UnityEngine_UI_Image_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_1804a0ed2:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== UIUtl.<_AnimateEdgeExpander>d__40 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A0EE0 | VA 0x1804A0EE0 | Ghidra 函数: UIUtl.<_AnimateEdgeExpander>d__40$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_AnimateEdgeExpander>d__40__System_Collections_IEnumerator_Reset
               (UIUtl___AnimateEdgeExpander_d__40_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_AnimateEdgeExpander>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_AnimateOffsets>d__8 :: private bool MoveNext() { } | RVA 0x4A1B60 | VA 0x1804A1B60 | Ghidra 函数: UIUtl.<_AnimateOffsets>d__8$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_AnimateOffsets>d__8__MoveNext(UIUtl___AnimateOffsets_d__8_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  undefined uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar6;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar6 - (__this->fields)._startTime_5__2) {
    pUVar3 = (__this->fields).xfm;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      value_00.fields.y = (__this->fields).tgtOffsetMin.fields.y;
      value_00.fields.x = (__this->fields).tgtOffsetMin.fields.x;
      UnityEngine_RectTransform__set_offsetMin(pUVar3,value_00,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).xfm;
      if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
        value_01.fields.y = (__this->fields).tgtOffsetMax.fields.y;
        value_01.fields.x = (__this->fields).tgtOffsetMax.fields.x;
        UnityEngine_RectTransform__set_offsetMax(pUVar3,value_01,(MethodInfo *)0x0);
        return false;
      }
    }
  }
  else {
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar3 = (__this->fields).xfm;
    fVar6 = (__this->fields).startOffsetMin.fields.x;
    fVar1 = (__this->fields).startOffsetMin.fields.y;
    fVar7 = (fVar7 - (__this->fields)._startTime_5__2) / (__this->fields).len;
    if (fVar7 < 0.0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = fVar7;
      if (1.0 < fVar7) {
        fVar8 = 1.0;
      }
    }
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      value_02.fields.y = ((__this->fields).tgtOffsetMin.fields.y - fVar1) * fVar8 + fVar1;
      value_02.fields.x = ((__this->fields).tgtOffsetMin.fields.x - fVar6) * fVar8 + fVar6;
      UnityEngine_RectTransform__set_offsetMin(pUVar3,value_02,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).xfm;
      fVar6 = (__this->fields).startOffsetMax.fields.x;
      fVar1 = (__this->fields).startOffsetMax.fields.y;
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
        value.fields.y = ((__this->fields).tgtOffsetMax.fields.y - fVar1) * fVar7 + fVar1;
        value.fields.x = ((__this->fields).tgtOffsetMax.fields.x - fVar6) * fVar7 + fVar6;
        UnityEngine_RectTransform__set_offsetMax(pUVar3,value,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== UIUtl.<_AnimateOffsets>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A1D20 | VA 0x1804A1D20 | Ghidra 函数: UIUtl.<_AnimateOffsets>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_AnimateOffsets>d__8__System_Collections_IEnumerator_Reset
               (UIUtl___AnimateOffsets_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_AnimateOffsets>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_AnimateOffsetsFrom>d__6 :: private bool MoveNext() { } | RVA 0x4A1700 | VA 0x1804A1700 | Ghidra 函数: UIUtl.<_AnimateOffsetsFrom>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_AnimateOffsetsFrom>d__6__MoveNext
               (UIUtl___AnimateOffsetsFrom_d__6_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float len;
  int iVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  UnityEngine_Vector2_o startOffsetMin;
  UnityEngine_Vector2_o startOffsetMax;
  undefined uVar6;
  UnityEngine_Vector2_o UVar7;
  UnityEngine_Vector2_o tgtOffsetMax;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar8;
  float fVar9;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422ff == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422ff = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  if (iVar3 == 0) {
    pUVar4 = (__this->fields).xfm;
    (__this->fields).__1__state = -1;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      UVar7 = UnityEngine_RectTransform__get_offsetMin(pUVar4,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).xfm;
      fStackX_8 = UVar7.fields.x;
      fStackX_c = UVar7.fields.y;
      fVar8 = fStackX_8 + (__this->fields).offset.fields.x;
      fVar9 = fStackX_c + (__this->fields).offset.fields.y;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        UVar7 = UnityEngine_RectTransform__get_offsetMax(pUVar4,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).xfm;
        fStackX_8 = UVar7.fields.x;
        fStackX_c = UVar7.fields.y;
        fVar1 = (__this->fields).offset.fields.x;
        fVar2 = (__this->fields).offset.fields.y;
        if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
          UVar7 = UnityEngine_RectTransform__get_offsetMin(pUVar4,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).xfm;
          if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
            tgtOffsetMax = UnityEngine_RectTransform__get_offsetMax(pUVar4,(MethodInfo *)0x0);
            pUVar4 = (__this->fields).xfm;
            len = (__this->fields).len;
            if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            startOffsetMax.fields.y = fStackX_c + fVar2;
            startOffsetMax.fields.x = fStackX_8 + fVar1;
            startOffsetMin.fields.y = fVar9;
            startOffsetMin.fields.x = fVar8;
            routine = UIUtl___AnimateOffsets
                                (pUVar4,startOffsetMin,startOffsetMax,UVar7,tgtOffsetMax,len,
                                 (MethodInfo *)0x0);
            fVar8 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar8;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    uVar6 = (*pcVar5)();
    return (bool)uVar6;
  }
  if (iVar3 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== UIUtl.<_AnimateOffsetsFrom>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A18F0 | VA 0x1804A18F0 | Ghidra 函数: UIUtl.<_AnimateOffsetsFrom>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_AnimateOffsetsFrom>d__6__System_Collections_IEnumerator_Reset
               (UIUtl___AnimateOffsetsFrom_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_AnimateOffsetsFrom>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_AnimateOffsetsTo>d__7 :: private bool MoveNext() { } | RVA 0x4A1930 | VA 0x1804A1930 | Ghidra 函数: UIUtl.<_AnimateOffsetsTo>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_AnimateOffsetsTo>d__7__MoveNext
               (UIUtl___AnimateOffsetsTo_d__7_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float len;
  int iVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  UnityEngine_Vector2_o tgtOffsetMax;
  undefined uVar6;
  UnityEngine_Vector2_o startOffsetMin;
  UnityEngine_Vector2_o startOffsetMax;
  UnityEngine_Vector2_o UVar7;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar8;
  float fVar9;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442300 == '\0') {
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183442300 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  if (iVar3 == 0) {
    pUVar4 = (__this->fields).xfm;
    (__this->fields).__1__state = -1;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      startOffsetMin = UnityEngine_RectTransform__get_offsetMin(pUVar4,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).xfm;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        startOffsetMax = UnityEngine_RectTransform__get_offsetMax(pUVar4,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).xfm;
        if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
          UVar7 = UnityEngine_RectTransform__get_offsetMin(pUVar4,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).xfm;
          fStackX_8 = UVar7.fields.x;
          fStackX_c = UVar7.fields.y;
          fVar8 = fStackX_8 + (__this->fields).offset.fields.x;
          fVar9 = fStackX_c + (__this->fields).offset.fields.y;
          if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
            UVar7 = UnityEngine_RectTransform__get_offsetMax(pUVar4,(MethodInfo *)0x0);
            fStackX_8 = UVar7.fields.x;
            fStackX_c = UVar7.fields.y;
            fVar1 = (__this->fields).offset.fields.x;
            fVar2 = (__this->fields).offset.fields.y;
            pUVar4 = (__this->fields).xfm;
            len = (__this->fields).len;
            if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UVar7.fields.y = fVar9;
            UVar7.fields.x = fVar8;
            tgtOffsetMax.fields.y = fStackX_c + fVar2;
            tgtOffsetMax.fields.x = fStackX_8 + fVar1;
            routine = UIUtl___AnimateOffsets
                                (pUVar4,startOffsetMin,startOffsetMax,UVar7,tgtOffsetMax,len,
                                 (MethodInfo *)0x0);
            fVar8 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar8;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    uVar6 = (*pcVar5)();
    return (bool)uVar6;
  }
  if (iVar3 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== UIUtl.<_AnimateOffsetsTo>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A1B20 | VA 0x1804A1B20 | Ghidra 函数: UIUtl.<_AnimateOffsetsTo>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_AnimateOffsetsTo>d__7__System_Collections_IEnumerator_Reset
               (UIUtl___AnimateOffsetsTo_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_AnimateOffsetsTo>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_CenterOnSelection>d__48 :: private bool MoveNext() { } | RVA 0x4A2A10 | VA 0x1804A2A10 | Ghidra 函数: UIUtl.<_CenterOnSelection>d__48$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_CenterOnSelection>d__48__MoveNext
               (UIUtl___CenterOnSelection_d__48_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UnityEngine_UI_ScrollRect_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar9;
  undefined uVar10;
  UnityEngine_Vector2_o UVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_Rect_o *pUVar13;
  float fVar14;
  float fStackX_8;
  float fStackX_c;
  float fStackX_1c;
  UnityEngine_Rect_o aUStack_58 [5];
  
  if (DAT_183442301 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183442301 = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  if (iVar5 == 0) {
    pUVar6 = (__this->fields).scrl;
    (__this->fields).__1__state = -1;
    if ((pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
       (pUVar7 = (pUVar6->fields).m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1804a2ccb;
    UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).scrl;
    pUVar7 = (__this->fields).selXfm;
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startPos_5__2.fields.x = fStackX_8;
    (__this->fields)._startPos_5__2.fields.y = fStackX_c;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Canvas__ForceUpdateCanvases((MethodInfo *)0x0);
    if (((pUVar7 == (UnityEngine_RectTransform_o *)0x0) ||
        (UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0),
        pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0)) ||
       (pUVar7 = (pUVar6->fields).m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1804a2ccb;
    UVar12 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
    pUVar7 = (pUVar6->fields).m_Viewport;
    if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a2ccb;
    pUVar13 = UnityEngine_RectTransform__get_rect(aUStack_58,pUVar7,(MethodInfo *)0x0);
    fVar14 = (pUVar13->fields).m_Height;
    fStackX_1c = UVar11.fields.y;
    fStackX_8 = UVar12.fields.x;
    (__this->fields)._tgtPos_5__3.fields.x = fStackX_8;
    (__this->fields)._tgtPos_5__3.fields.y = (float)((uint)fStackX_1c ^ 0x80000000) - fVar14 * 0.5;
    fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__4 = fVar14;
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar14 - (__this->fields)._startTime_5__4 < (__this->fields).len) {
    fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar6 = (__this->fields).scrl;
    if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      pUVar7 = (pUVar6->fields).m_Content;
      fVar1 = (__this->fields)._startPos_5__2.fields.x;
      fVar2 = (__this->fields)._startPos_5__2.fields.y;
      fVar3 = (__this->fields)._tgtPos_5__3.fields.x;
      fVar4 = (__this->fields)._tgtPos_5__3.fields.y;
      pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar8 != (AnimCurveMgr_o *)0x0) &&
         (__this_00 = (pAVar8->fields).CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)
         ) {
        fVar14 = UnityEngine_AnimationCurve__Evaluate
                           (__this_00,
                            (fVar14 - (__this->fields)._startTime_5__4) / (__this->fields).len,
                            (MethodInfo *)0x0);
        if (fVar14 < 0.0) {
          fVar14 = 0.0;
        }
        else if (1.0 < fVar14) {
          fVar14 = 1.0;
        }
        if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
          UVar11.fields.y = (fVar4 - fVar2) * fVar14 + fVar2;
          UVar11.fields.x = (fVar3 - fVar1) * fVar14 + fVar1;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar11,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  else {
    pUVar6 = (__this->fields).scrl;
    if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      pUVar7 = (pUVar6->fields).m_Content;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        UVar12.fields.y = (__this->fields)._tgtPos_5__3.fields.y;
        UVar12.fields.x = (__this->fields)._tgtPos_5__3.fields.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar12,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1804a2ccb:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== UIUtl.<_CenterOnSelection>d__48 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A2CE0 | VA 0x1804A2CE0 | Ghidra 函数: UIUtl.<_CenterOnSelection>d__48$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_CenterOnSelection>d__48__System_Collections_IEnumerator_Reset
               (UIUtl___CenterOnSelection_d__48_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_CenterOnSelection>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_FadeGroup>d__29 :: private bool MoveNext() { } | RVA 0x4A2D20 | VA 0x1804A2D20 | Ghidra 函数: UIUtl.<_FadeGroup>d__29$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_FadeGroup>d__29__MoveNext(UIUtl___FadeGroup_d__29_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_CanvasGroup_o *pUVar2;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pUVar2 = (__this->fields).grp;
    if (pUVar2 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_1804a2e07;
    fVar5 = UnityEngine_CanvasGroup__get_alpha(pUVar2,(MethodInfo *)0x0);
    (__this->fields)._startAlpha_5__2 = fVar5;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar5;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar5 - (__this->fields)._startTime_5__3) {
    pUVar2 = (__this->fields).grp;
    if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(pUVar2,(__this->fields).tgtAlpha,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar2 = (__this->fields).grp;
    fVar5 = (__this->fields)._startAlpha_5__2;
    fVar6 = (fVar6 - (__this->fields)._startTime_5__3) / (__this->fields).len;
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    if (pUVar2 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha
                (pUVar2,((__this->fields).tgtAlpha - fVar5) * fVar6 + fVar5,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_1804a2e07:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== UIUtl.<_FadeGroup>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A2E10 | VA 0x1804A2E10 | Ghidra 函数: UIUtl.<_FadeGroup>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_FadeGroup>d__29__System_Collections_IEnumerator_Reset
               (UIUtl___FadeGroup_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_FadeGroup>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_FadeImg>d__30 :: private bool MoveNext() { } | RVA 0x4A2E50 | VA 0x1804A2E50 | Ghidra 函数: UIUtl.<_FadeImg>d__30$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_FadeImg>d__30__MoveNext(UIUtl___FadeImg_d__30_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  float fVar4;
  undefined uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pUVar2 = (__this->fields).img;
    (__this->fields).__1__state = -1;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804a2f8c;
    pfVar6 = (float *)(*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                                (&fStack_18,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
    fVar7 = pfVar6[1];
    fVar8 = pfVar6[2];
    fVar4 = pfVar6[3];
    (__this->fields)._c_5__2.fields.r = *pfVar6;
    (__this->fields)._c_5__2.fields.g = fVar7;
    (__this->fields)._c_5__2.fields.b = fVar8;
    (__this->fields)._c_5__2.fields.a = fVar4;
    (__this->fields)._startAlpha_5__3 = (__this->fields)._c_5__2.fields.a;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__4 = fVar7;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar7 - (__this->fields)._startTime_5__4) {
    pUVar2 = (__this->fields).img;
    (__this->fields)._c_5__2.fields.a = (__this->fields).tgtAlpha;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      fStack_18 = (__this->fields)._c_5__2.fields.r;
      fStack_14 = (__this->fields)._c_5__2.fields.g;
      fStack_10 = (__this->fields)._c_5__2.fields.b;
      fStack_c = (__this->fields)._c_5__2.fields.a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&fStack_18,(pUVar2->klass->vtable)._23_set_color.method);
      return false;
    }
  }
  else {
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar7 = (__this->fields)._startAlpha_5__3;
    fVar8 = (fVar8 - (__this->fields)._startTime_5__4) / (__this->fields).len;
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
    (__this->fields)._c_5__2.fields.a = ((__this->fields).tgtAlpha - fVar7) * fVar8 + fVar7;
    pUVar2 = (__this->fields).img;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      fStack_18 = (__this->fields)._c_5__2.fields.r;
      fStack_14 = (__this->fields)._c_5__2.fields.g;
      fStack_10 = (__this->fields)._c_5__2.fields.b;
      fStack_c = (__this->fields)._c_5__2.fields.a;
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&fStack_18,(pUVar2->klass->vtable)._23_set_color.method);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_1804a2f8c:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== UIUtl.<_FadeImg>d__30 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A2FA0 | VA 0x1804A2FA0 | Ghidra 函数: UIUtl.<_FadeImg>d__30$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_FadeImg>d__30__System_Collections_IEnumerator_Reset
               (UIUtl___FadeImg_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_FadeImg>d__30_System_Collections_IEnumerator_Reset__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_FadeText>d__31 :: private bool MoveNext() { } | RVA 0x4A2FE0 | VA 0x1804A2FE0 | Ghidra 函数: UIUtl.<_FadeText>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_FadeText>d__31__MoveNext(UIUtl___FadeText_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined uVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Color_Fields aUStack_28 [2];
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar8 - (__this->fields)._startTime_5__2) {
    pTVar2 = (__this->fields).txt;
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      aUStack_28[0] = (__this->fields).tgtColor.fields;
      (*(pTVar2->klass->vtable)._23_set_color.methodPtr)
                (pTVar2,aUStack_28,(pTVar2->klass->vtable)._23_set_color.method);
      return false;
    }
  }
  else {
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pTVar2 = (__this->fields).txt;
    fVar8 = (__this->fields).startColor.fields.r;
    fVar4 = (__this->fields).startColor.fields.g;
    fVar5 = (__this->fields).startColor.fields.b;
    fVar6 = (__this->fields).startColor.fields.a;
    fVar9 = (fVar9 - (__this->fields)._startTime_5__2) / (__this->fields).len;
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    else if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
    if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
      aUStack_28[0].g = ((__this->fields).tgtColor.fields.g - fVar4) * fVar9 + fVar4;
      aUStack_28[0].r = ((__this->fields).tgtColor.fields.r - fVar8) * fVar9 + fVar8;
      aUStack_28[0].b = ((__this->fields).tgtColor.fields.b - fVar5) * fVar9 + fVar5;
      aUStack_28[0].a = ((__this->fields).tgtColor.fields.a - fVar6) * fVar9 + fVar6;
      (*(pTVar2->klass->vtable)._23_set_color.methodPtr)
                (pTVar2,aUStack_28,(pTVar2->klass->vtable)._23_set_color.method);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar7 = (*pcVar3)();
  return (bool)uVar7;
}

/* ==================== UIUtl.<_FadeText>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A3170 | VA 0x1804A3170 | Ghidra 函数: UIUtl.<_FadeText>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_FadeText>d__31__System_Collections_IEnumerator_Reset
               (UIUtl___FadeText_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_FadeText>d__31_System_Collections_IEnumerator_Reset__)
  ;
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_MoveAnchorsTo>d__15 :: private bool MoveNext() { } | RVA 0x4A3460 | VA 0x1804A3460 | Ghidra 函数: UIUtl.<_MoveAnchorsTo>d__15$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_MoveAnchorsTo>d__15__MoveNext(UIUtl___MoveAnchorsTo_d__15_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  UnityEngine_RectTransform_o *pUVar14;
  code *pcVar15;
  UnityEngine_Vector2_o anchorMax;
  UnityEngine_Vector2_Fields anchorMax_00;
  UnityEngine_Vector2_Fields anchorMin;
  bool bVar16;
  undefined uVar17;
  UnityEngine_Vector2_o UVar18;
  float fVar19;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442302 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183442302 = '\x01';
  }
  iVar13 = (__this->fields).__1__state;
  if (iVar13 == 0) {
    fVar19 = (__this->fields).delay;
    (__this->fields).__1__state = -1;
    if (0.0 < fVar19) {
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar19 = MEC_Timing__WaitForSeconds(fVar19,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar19;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar13 != 1) {
      if (iVar13 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      goto LAB_1804a354b;
    }
    (__this->fields).__1__state = -1;
  }
  fVar19 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  pUVar14 = (__this->fields).xfm;
  (__this->fields)._startTime_5__2 = fVar19;
  if (pUVar14 != (UnityEngine_RectTransform_o *)0x0) {
    UVar18 = UnityEngine_RectTransform__get_anchorMin(pUVar14,(MethodInfo *)0x0);
    pUVar14 = (__this->fields).xfm;
    fStackX_8 = UVar18.fields.x;
    fStackX_c = UVar18.fields.y;
    (__this->fields)._startAnchorMin_5__3.fields.x = fStackX_8;
    (__this->fields)._startAnchorMin_5__3.fields.y = fStackX_c;
    if (pUVar14 != (UnityEngine_RectTransform_o *)0x0) {
      UVar18 = UnityEngine_RectTransform__get_anchorMax(pUVar14,(MethodInfo *)0x0);
      fStackX_8 = UVar18.fields.x;
      fStackX_c = UVar18.fields.y;
      (__this->fields)._startAnchorMax_5__4.fields.x = fStackX_8;
      (__this->fields)._startAnchorMax_5__4.fields.y = fStackX_c;
LAB_1804a354b:
      fVar19 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if ((__this->fields).len <= fVar19 - (__this->fields)._startTime_5__2) {
        pUVar14 = (__this->fields).xfm;
        anchorMin = (__this->fields).tgtAnchorMin.fields;
        anchorMax_00 = (__this->fields).tgtAnchorMax.fields;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UIUtl__SetAnchors(pUVar14,(UnityEngine_Vector2_o)anchorMin,
                          (UnityEngine_Vector2_o)anchorMax_00,(MethodInfo *)0x0);
        bVar16 = false;
      }
      else {
        fVar19 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar19 = (fVar19 - (__this->fields)._startTime_5__2) / (__this->fields).len;
        if ((__this->fields).curve != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar19 = UnityEngine_AnimationCurve__Evaluate
                             ((__this->fields).curve,fVar19,(MethodInfo *)0x0);
        }
        fVar1 = (__this->fields).tgtAnchorMin.fields.x;
        fVar2 = (__this->fields)._startAnchorMin_5__3.fields.x;
        fVar3 = (__this->fields).tgtAnchorMin.fields.y;
        fVar4 = (__this->fields)._startAnchorMin_5__3.fields.y;
        pUVar14 = (__this->fields).xfm;
        fVar5 = (__this->fields)._startAnchorMin_5__3.fields.x;
        fVar6 = (__this->fields)._startAnchorMin_5__3.fields.y;
        fVar7 = (__this->fields).tgtAnchorMax.fields.x;
        fVar8 = (__this->fields)._startAnchorMax_5__4.fields.x;
        fVar9 = (__this->fields).tgtAnchorMax.fields.y;
        fVar10 = (__this->fields)._startAnchorMax_5__4.fields.y;
        fVar11 = (__this->fields)._startAnchorMax_5__4.fields.x;
        fVar12 = (__this->fields)._startAnchorMax_5__4.fields.y;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        anchorMax.fields.y = (fVar9 - fVar10) * fVar19 + fVar12;
        anchorMax.fields.x = (fVar7 - fVar8) * fVar19 + fVar11;
        UVar18.fields.y = (fVar3 - fVar4) * fVar19 + fVar6;
        UVar18.fields.x = (fVar1 - fVar2) * fVar19 + fVar5;
        UIUtl__SetAnchors(pUVar14,UVar18,anchorMax,(MethodInfo *)0x0);
        bVar16 = true;
        (__this->fields).__2__current = -INFINITY;
        (__this->fields).__1__state = 2;
      }
      return bVar16;
    }
  }
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  uVar17 = (*pcVar15)();
  return (bool)uVar17;
}

/* ==================== UIUtl.<_MoveAnchorsTo>d__15 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A3700 | VA 0x1804A3700 | Ghidra 函数: UIUtl.<_MoveAnchorsTo>d__15$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_MoveAnchorsTo>d__15__System_Collections_IEnumerator_Reset
               (UIUtl___MoveAnchorsTo_d__15_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_MoveAnchorsTo>d__15_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_MoveToAnchoredPos>d__52 :: private bool MoveNext() { } | RVA 0x4A3740 | VA 0x1804A3740 | Ghidra 函数: UIUtl.<_MoveToAnchoredPos>d__52$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_MoveToAnchoredPos>d__52__MoveNext
               (UIUtl___MoveToAnchoredPos_d__52_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_RectTransform_o *pUVar3;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  undefined uVar6;
  UnityEngine_Vector2_o UVar7;
  float fVar8;
  float fVar9;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442303 == '\0') {
    FUN_1802b54c0();
    DAT_183442303 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar3 = (__this->fields).xfm;
    (__this->fields)._startTime_5__2 = fVar8;
    if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a38cc;
    UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar3,(MethodInfo *)0x0);
    fStackX_8 = UVar7.fields.x;
    fStackX_c = UVar7.fields.y;
    (__this->fields)._startPos_5__3.fields.x = fStackX_8;
    (__this->fields)._startPos_5__3.fields.y = fStackX_c;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar8 - (__this->fields)._startTime_5__2) {
    pUVar3 = (__this->fields).xfm;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar7.fields.y = (__this->fields).tgtPos.fields.y;
      UVar7.fields.x = (__this->fields).tgtPos.fields.x;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar3,UVar7,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar4 != (AnimCurveMgr_o *)0x0) {
      __this_00 = (pAVar4->fields).CrvEaseOut;
      fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar9 = UnityEngine_AnimationCurve__Evaluate
                          (__this_00,
                           (fVar8 - (__this->fields)._startTime_5__2) / (__this->fields).len,
                           (MethodInfo *)0x0);
        pUVar3 = (__this->fields).xfm;
        fVar8 = (__this->fields)._startPos_5__3.fields.x;
        fVar1 = (__this->fields)._startPos_5__3.fields.y;
        if (fVar9 < 0.0) {
          fVar9 = 0.0;
        }
        else if (1.0 < fVar9) {
          fVar9 = 1.0;
        }
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          value.fields.y = ((__this->fields).tgtPos.fields.y - fVar1) * fVar9 + fVar1;
          value.fields.x = ((__this->fields).tgtPos.fields.x - fVar8) * fVar9 + fVar8;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar3,value,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1804a38cc:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== UIUtl.<_MoveToAnchoredPos>d__52 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A38E0 | VA 0x1804A38E0 | Ghidra 函数: UIUtl.<_MoveToAnchoredPos>d__52$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_MoveToAnchoredPos>d__52__System_Collections_IEnumerator_Reset
               (UIUtl___MoveToAnchoredPos_d__52_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_MoveToAnchoredPos>d__52_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_MoveXfmToPos>d__27 :: private bool MoveNext() { } | RVA 0x4A3920 | VA 0x1804A3920 | Ghidra 函数: UIUtl.<_MoveXfmToPos>d__27$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_MoveXfmToPos>d__27__MoveNext(UIUtl___MoveXfmToPos_d__27_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  undefined uVar6;
  UnityEngine_Vector2_o UVar7;
  float fVar8;
  float fStackX_8;
  float fStackX_c;
  
  iVar3 = (__this->fields).__1__state;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pUVar4 = (__this->fields).xfm;
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a3a62;
    UVar7 = UnityEngine_RectTransform__get_anchoredPosition(pUVar4,(MethodInfo *)0x0);
    fStackX_8 = UVar7.fields.x;
    fStackX_c = UVar7.fields.y;
    (__this->fields)._startPos_5__2.fields.x = fStackX_8;
    (__this->fields)._startPos_5__2.fields.y = fStackX_c;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar8;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar8 - (__this->fields)._startTime_5__3) {
    pUVar4 = (__this->fields).xfm;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      UVar7.fields.y = (__this->fields).tgtPos.fields.y;
      UVar7.fields.x = (__this->fields).tgtPos.fields.x;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar4,UVar7,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar8 = (fVar8 - (__this->fields)._startTime_5__3) / (__this->fields).len;
    if ((__this->fields).crv != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar8 = UnityEngine_AnimationCurve__Evaluate((__this->fields).crv,fVar8,(MethodInfo *)0x0);
    }
    pUVar4 = (__this->fields).xfm;
    fVar1 = (__this->fields)._startPos_5__2.fields.x;
    fVar2 = (__this->fields)._startPos_5__2.fields.y;
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = ((__this->fields).tgtPos.fields.y - fVar2) * fVar8 + fVar2;
      value.fields.x = ((__this->fields).tgtPos.fields.x - fVar1) * fVar8 + fVar1;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar4,value,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_1804a3a62:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== UIUtl.<_MoveXfmToPos>d__27 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A3A70 | VA 0x1804A3A70 | Ghidra 函数: UIUtl.<_MoveXfmToPos>d__27$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_MoveXfmToPos>d__27__System_Collections_IEnumerator_Reset
               (UIUtl___MoveXfmToPos_d__27_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_MoveXfmToPos>d__27_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_PulseXfm>d__28 :: private bool MoveNext() { } | RVA 0x4A3DA0 | VA 0x1804A3DA0 | Ghidra 函数: UIUtl.<_PulseXfm>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_PulseXfm>d__28__MoveNext(UIUtl___PulseXfm_d__28_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  float fVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar7;
  undefined uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442304 == '\0') {
    FUN_1802b54c0();
    DAT_183442304 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar9;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar9 - (__this->fields)._startTime_5__2) {
    pUVar4 = (__this->fields).xfm;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
      aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x;
      aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y;
      aUStack_28[0].fields.z = (pUVar5->oneVector).fields.z;
      UnityEngine_Transform__set_localScale
                ((UnityEngine_Transform_o *)pUVar4,aUStack_28,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar9 = (__this->fields)._startTime_5__2;
    pUVar4 = (__this->fields).xfm;
    fVar1 = (__this->fields).len;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x;
    aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y;
    fVar3 = (pUVar5->oneVector).fields.z;
    pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
       (__this_00 = (pAVar6->fields).CrvPulse, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar9 = UnityEngine_AnimationCurve__Evaluate
                        (__this_00,(fVar10 - fVar9) / fVar1,(MethodInfo *)0x0);
      fVar9 = fVar9 * (__this->fields).extraSize + 1.0;
      aUStack_28[0].fields.z = fVar9 * fVar3;
      if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
        aUStack_28[0].fields.y = fVar9 * aUStack_28[0].fields.y;
        aUStack_28[0].fields.x = fVar9 * aUStack_28[0].fields.x;
        UnityEngine_Transform__set_localScale
                  ((UnityEngine_Transform_o *)pUVar4,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== UIUtl.<_PulseXfm>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A3F80 | VA 0x1804A3F80 | Ghidra 函数: UIUtl.<_PulseXfm>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_PulseXfm>d__28__System_Collections_IEnumerator_Reset
               (UIUtl___PulseXfm_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_UIUtl_<_PulseXfm>d__28_System_Collections_IEnumerator_Reset__)
  ;
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_ScrollToBottom>d__39 :: private bool MoveNext() { } | RVA 0x4A7050 | VA 0x1804A7050 | Ghidra 函数: UIUtl.<_ScrollToBottom>d__39$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_ScrollToBottom>d__39__MoveNext
               (UIUtl___ScrollToBottom_d__39_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pUVar2 = (__this->fields).scroll;
    if (pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_1804a7130;
    fVar5 = UnityEngine_UI_ScrollRect__get_verticalNormalizedPosition(pUVar2,(MethodInfo *)0x0);
    (__this->fields)._startPos_5__2 = fVar5;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar5;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar5 - (__this->fields)._startTime_5__3) {
    pUVar2 = (__this->fields).scroll;
    if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(pUVar2,0.0,(MethodInfo *)0x0);
      return false;
    }
  }
  else {
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar2 = (__this->fields).scroll;
    fVar5 = (__this->fields)._startPos_5__2;
    fVar6 = (fVar6 - (__this->fields)._startTime_5__3) / (__this->fields).len;
    if (fVar6 < 0.0) {
      fVar6 = 0.0;
    }
    else if (1.0 < fVar6) {
      fVar6 = 1.0;
    }
    if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2
                (pUVar2,(0.0 - fVar5) * fVar6 + fVar5,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_1804a7130:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== UIUtl.<_ScrollToBottom>d__39 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A7140 | VA 0x1804A7140 | Ghidra 函数: UIUtl.<_ScrollToBottom>d__39$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_ScrollToBottom>d__39__System_Collections_IEnumerator_Reset
               (UIUtl___ScrollToBottom_d__39_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_ScrollToBottom>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_ScrollToPos>d__43 :: private bool MoveNext() { } | RVA 0x4A7180 | VA 0x1804A7180 | Ghidra 函数: UIUtl.<_ScrollToPos>d__43$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_ScrollToPos>d__43__MoveNext(UIUtl___ScrollToPos_d__43_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UnityEngine_UI_ScrollRect_o *pUVar6;
  UnityEngine_RectTransform_o *pUVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar9;
  UnityEngine_Vector2_o value;
  undefined uVar10;
  UnityEngine_Vector2_o UVar11;
  float fVar12;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442305 == '\0') {
    FUN_1802b54c0();
    DAT_183442305 = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  if (iVar5 == 0) {
    pUVar6 = (__this->fields).scrl;
    (__this->fields).__1__state = -1;
    if ((pUVar6 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
       (pUVar7 = (pUVar6->fields).m_Content, pUVar7 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1804a7358;
    UVar11 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
    fStackX_8 = UVar11.fields.x;
    fStackX_c = UVar11.fields.y;
    (__this->fields)._startPos_5__2.fields.x = fStackX_8;
    (__this->fields)._startPos_5__2.fields.y = fStackX_c;
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar12;
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar12 - (__this->fields)._startTime_5__3 < (__this->fields).len) {
    fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar6 = (__this->fields).scrl;
    if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      pUVar7 = (pUVar6->fields).m_Content;
      fVar1 = (__this->fields)._startPos_5__2.fields.x;
      fVar2 = (__this->fields)._startPos_5__2.fields.y;
      fVar3 = (__this->fields).tgtPos.fields.x;
      fVar4 = (__this->fields).tgtPos.fields.y;
      pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar8 != (AnimCurveMgr_o *)0x0) &&
         (__this_00 = (pAVar8->fields).CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)
         ) {
        fVar12 = UnityEngine_AnimationCurve__Evaluate
                           (__this_00,
                            (fVar12 - (__this->fields)._startTime_5__3) / (__this->fields).len,
                            (MethodInfo *)0x0);
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
          UVar11.fields.y = (fVar4 - fVar2) * fVar12 + fVar2;
          UVar11.fields.x = (fVar3 - fVar1) * fVar12 + fVar1;
          UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar11,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  else {
    pUVar6 = (__this->fields).scrl;
    if (pUVar6 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      pUVar7 = (pUVar6->fields).m_Content;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        value.fields.y = (__this->fields).tgtPos.fields.y;
        value.fields.x = (__this->fields).tgtPos.fields.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar7,value,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1804a7358:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== UIUtl.<_ScrollToPos>d__43 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A7360 | VA 0x1804A7360 | Ghidra 函数: UIUtl.<_ScrollToPos>d__43$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_ScrollToPos>d__43__System_Collections_IEnumerator_Reset
               (UIUtl___ScrollToPos_d__43_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_ScrollToPos>d__43_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_ScrollToSelection>d__42 :: private bool MoveNext() { } | RVA 0x4A73A0 | VA 0x1804A73A0 | Ghidra 函数: UIUtl.<_ScrollToSelection>d__42$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_ScrollToSelection>d__42__MoveNext
               (UIUtl___ScrollToSelection_d__42_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_ScrollRect_o *pUVar2;
  CoolSelectable_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_02;
  code *pcVar4;
  UnityEngine_Vector2_Fields b;
  UnityEngine_Vector2_Fields a;
  bool bVar5;
  undefined uVar6;
  int32_t iVar7;
  UnityEngine_Object_o *x;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  float fVar10;
  float fVar11;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442306 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_183442306 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pUVar2 = (__this->fields).scrl;
    (__this->fields).__1__state = -1;
    if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
       (pUVar8 = (pUVar2->fields).m_Content, pUVar8 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1804a76e8;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)pUVar8,
                   (MethodInfo_8B6A30 *)
                   Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
    fVar10 = 0.0;
    fVar11 = 0.0;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar5) {
      if ((x == (UnityEngine_Object_o *)0x0) ||
         ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0))
      goto LAB_1804a76e8;
      iVar7 = UnityEngine_RectOffset__get_top
                        ((UnityEngine_RectOffset_o *)x[1].monitor,(MethodInfo *)0x0);
      fVar10 = (float)iVar7;
      if ((UnityEngine_RectOffset_o *)x[1].monitor == (UnityEngine_RectOffset_o *)0x0)
      goto LAB_1804a76e8;
      iVar7 = UnityEngine_RectOffset__get_bottom
                        ((UnityEngine_RectOffset_o *)x[1].monitor,(MethodInfo *)0x0);
      fVar11 = (float)-iVar7;
    }
    __this_00 = (__this->fields).nextSelect;
    (__this->fields)._len_5__2 = 0.2;
    if (__this_00 == (CoolSelectable_o *)0x0) goto LAB_1804a76e8;
    pUVar8 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this_00,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pUVar2 = (__this->fields).scrl;
    if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) ||
       (__this_01 = (pUVar2->fields).m_Content, __this_01 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_1804a76e8;
    UVar9 = UnityEngine_RectTransform__get_anchoredPosition(__this_01,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).scrl;
    fStackX_8 = UVar9.fields.x;
    fStackX_c = UVar9.fields.y;
    (__this->fields)._startPos_5__3.fields.x = fStackX_8;
    (__this->fields)._startPos_5__3.fields.y = fStackX_c;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar9 = UIUtl__GetScrollToRectPos(pUVar2,pUVar8,fVar10,fVar11,(MethodInfo *)0x0);
    fVar10 = (__this->fields)._startPos_5__3.fields.y;
    fStackX_8 = UVar9.fields.x;
    fStackX_c = UVar9.fields.y;
    fVar11 = (__this->fields)._startPos_5__3.fields.x - fStackX_8;
    (__this->fields)._tgtPos_5__4.fields.x = fStackX_8;
    fVar10 = fVar10 - fStackX_c;
    (__this->fields)._tgtPos_5__4.fields.y = fStackX_c;
    if (fVar10 * fVar10 + fVar11 * fVar11 < 9.999999e-11) {
      return false;
    }
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__5 = fVar10;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar10 - (__this->fields)._startTime_5__5 < (__this->fields)._len_5__2) {
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pUVar2 = (__this->fields).scrl;
    if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      pUVar8 = (pUVar2->fields).m_Content;
      a = (__this->fields)._startPos_5__3.fields;
      b = (__this->fields)._tgtPos_5__4.fields;
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
         (__this_02 = (pAVar3->fields).CrvEaseOut, __this_02 != (UnityEngine_AnimationCurve_o *)0x0)
         ) {
        fVar10 = UnityEngine_AnimationCurve__Evaluate
                           (__this_02,
                            (fVar10 - (__this->fields)._startTime_5__5) / (__this->fields)._len_5__2
                            ,(MethodInfo *)0x0);
        UVar9 = UnityEngine_Vector2__Lerp(a,b,fVar10,(MethodInfo *)0x0);
        if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
          UnityEngine_RectTransform__set_anchoredPosition(pUVar8,UVar9,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  else {
    pUVar2 = (__this->fields).scrl;
    if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
      pUVar8 = (pUVar2->fields).m_Content;
      if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
        UVar9.fields.y = (__this->fields)._tgtPos_5__4.fields.y;
        UVar9.fields.x = (__this->fields)._tgtPos_5__4.fields.x;
        UnityEngine_RectTransform__set_anchoredPosition(pUVar8,UVar9,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1804a76e8:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== UIUtl.<_ScrollToSelection>d__42 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A76F0 | VA 0x1804A76F0 | Ghidra 函数: UIUtl.<_ScrollToSelection>d__42$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_ScrollToSelection>d__42__System_Collections_IEnumerator_Reset
               (UIUtl___ScrollToSelection_d__42_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_ScrollToSelection>d__42_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UIUtl.<_ShakeAnchoredPos>d__51 :: private bool MoveNext() { } | RVA 0x4A7730 | VA 0x1804A7730 | Ghidra 函数: UIUtl.<_ShakeAnchoredPos>d__51$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UIUtl_<_ShakeAnchoredPos>d__51__MoveNext
               (UIUtl___ShakeAnchoredPos_d__51_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  int iVar3;
  UnityEngine_RectTransform_o *__this_00;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  UnityEngine_Vector2_o UVar7;
  float fVar8;
  float fVar9;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442307 == '\0') {
    FUN_1802b54c0();
    DAT_183442307 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  __this_00 = (__this->fields).xfm;
  pUVar1 = &(__this->fields).defaultPos;
  fVar8 = (pUVar1->fields).x;
  fVar2 = (__this->fields).defaultPos.fields.y;
  if ((__this->fields).shakeLen <= fVar9 - (__this->fields)._startTime_5__2) {
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804a784f;
    UnityEngine_RectTransform__set_anchoredPosition
              (__this_00,(UnityEngine_Vector2_o)pUVar1->fields,(MethodInfo *)0x0);
    bVar5 = false;
  }
  else {
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar7 = Mathk__UnseededRandomOnUnitCircle((MethodInfo *)0x0);
    fVar9 = (__this->fields).shakeAmt;
    fStackX_c = UVar7.fields.y;
    fStackX_8 = UVar7.fields.x;
    if (__this_00 == (UnityEngine_RectTransform_o *)0x0) {
LAB_1804a784f:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    UVar7.fields.y = fVar9 * fStackX_c + fVar2;
    UVar7.fields.x = fVar9 * fStackX_8 + fVar8;
    UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar7,(MethodInfo *)0x0);
    bVar5 = true;
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
  }
  return bVar5;
}

/* ==================== UIUtl.<_ShakeAnchoredPos>d__51 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A7860 | VA 0x1804A7860 | Ghidra 函数: UIUtl.<_ShakeAnchoredPos>d__51$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UIUtl_<_ShakeAnchoredPos>d__51__System_Collections_IEnumerator_Reset
               (UIUtl___ShakeAnchoredPos_d__51_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_UIUtl_<_ShakeAnchoredPos>d__51_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
