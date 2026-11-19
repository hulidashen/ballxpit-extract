/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SlidingPanel :: public void Awake() { } | RVA 0x49CE30 | VA 0x18049CE30 | Ghidra 函数: SlidingPanel$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__Awake(SlidingPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422b6 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834422b6 = '\x01';
  }
  pUVar3 = (__this->fields).Xfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = (UnityEngine_RectTransform_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<RectTransform>__);
  (__this->fields).Xfm = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).Xfm);
  pUVar3 = (__this->fields).Xfm;
  if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
    UVar4 = UnityEngine_RectTransform__get_anchorMin(pUVar3,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).Xfm;
    fStackX_8 = UVar4.fields.x;
    fStackX_c = UVar4.fields.y;
    (__this->fields)._defaultAnchorMin.fields.x = fStackX_8;
    (__this->fields)._defaultAnchorMin.fields.y = fStackX_c;
    if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
      UVar4 = UnityEngine_RectTransform__get_anchorMax(pUVar3,(MethodInfo *)0x0);
      fStackX_8 = UVar4.fields.x;
      fStackX_c = UVar4.fields.y;
      (__this->fields)._defaultAnchorMax.fields.x = fStackX_8;
      (__this->fields)._defaultAnchorMax.fields.y = fStackX_c;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SlidingPanel :: private void Start() { } | RVA 0x49D910 | VA 0x18049D910 | Ghidra 函数: SlidingPanel$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__Start(SlidingPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  ShakableRect_o *pSVar2;
  
  if (DAT_1834422b7 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ShakableRect>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834422b7 = '\x01';
  }
  pSVar2 = (__this->fields).Shaker;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pSVar2 = (ShakableRect_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<ShakableRect>__);
    (__this->fields).Shaker = pSVar2;
    thunk_FUN_180331db0(&(__this->fields).Shaker,pSVar2);
  }
  return;
}

/* ==================== SlidingPanel :: private void Reset() { } | RVA 0x49D180 | VA 0x18049D180 | Ghidra 函数: SlidingPanel$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__Reset(SlidingPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  ShakableRect_o *pSVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  
  if (DAT_1834422b8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ShakableRect>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834422b8 = '\x01';
  }
  pSVar2 = (__this->fields).Shaker;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pSVar2 = (ShakableRect_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<ShakableRect>__);
    (__this->fields).Shaker = pSVar2;
    thunk_FUN_180331db0(&(__this->fields).Shaker);
  }
  pUVar3 = (__this->fields).CvsGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar3 = (UnityEngine_CanvasGroup_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    (__this->fields).CvsGrp = pUVar3;
    thunk_FUN_180331db0(&(__this->fields).CvsGrp,pUVar3);
  }
  return;
}

/* ==================== SlidingPanel :: public void ChangeAnchors(Vector2 anchorMin, Vector2 anchorMax) { } | RVA 0x49CF20 | VA 0x18049CF20 | Ghidra 函数: SlidingPanel$$ChangeAnchors ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__ChangeAnchors
               (SlidingPanel_o *__this,UnityEngine_Vector2_o anchorMin,
               UnityEngine_Vector2_o anchorMax,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  
  SlidingPanel__Awake(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).Xfm;
  (__this->fields)._defaultAnchorMin.fields = anchorMin.fields;
  (__this->fields)._defaultAnchorMax.fields = anchorMax.fields;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    UnityEngine_RectTransform__set_anchorMin(pUVar1,anchorMin,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).Xfm;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UnityEngine_RectTransform__set_anchorMax(pUVar1,anchorMax,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SlidingPanel :: public void ResetPanel() { } | RVA 0x49CFE0 | VA 0x18049CFE0 | Ghidra 函数: SlidingPanel$$ResetPanel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__ResetPanel(SlidingPanel_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields value;
  UnityEngine_Vector2_Fields value_00;
  bool bVar3;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  
  if (DAT_1834422b9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422b9 = '\x01';
  }
  pUVar1 = (__this->fields).Xfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    SlidingPanel__Awake(__this,(MethodInfo *)0x0);
  }
  pUVar1 = (__this->fields).Xfm;
  value = (__this->fields)._defaultAnchorMin.fields;
  value_00 = (__this->fields)._defaultAnchorMax.fields;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar1,(MethodInfo *)0x0);
    value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar1,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMin(pUVar1,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchorMax
              (pUVar1,(UnityEngine_Vector2_o)value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(pUVar1,value_01,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(pUVar1,value_02,(MethodInfo *)0x0);
    (__this->fields)._isAnimating = false;
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SlidingPanel :: public void SetEntryPct(CardinalDir dir, float pct, float slideAmt = 1) { } | RVA 0x49D260 | VA 0x18049D260 | Ghidra 函数: SlidingPanel$$SetEntryPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__SetEntryPct
               (SlidingPanel_o *__this,int32_t dir,float pct,float slideAmt,MethodInfo *method)

{
  UnityEngine_Vector2_o dir_00;
  
  if (DAT_1834422ba == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_1834422ba = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dir_00 = Mathk__GetDirOffset(dir,(MethodInfo *)0x0);
  SlidingPanel__SetEntryPct(__this,dir_00,pct,slideAmt,(MethodInfo *)0x0);
  return;
}

/* ==================== SlidingPanel :: public void SetEntryPct(Vector2 dir, float pct, float slideAmt = 1) { } | RVA 0x49D2F0 | VA 0x18049D2F0 | Ghidra 函数: SlidingPanel$$SetEntryPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__SetEntryPct
               (SlidingPanel_o *__this,UnityEngine_Vector2_o dir,float pct,float slideAmt,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_CanvasGroup_o *pUVar6;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  bool bVar8;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  float fVar9;
  float fVar10;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422bb == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422bb = '\x01';
  }
  pUVar5 = (__this->fields).Xfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    SlidingPanel__Awake(__this,(MethodInfo *)0x0);
  }
  fStackX_8 = dir.fields.x;
  fStackX_c = dir.fields.y;
  fVar9 = slideAmt - pct * slideAmt;
  fVar10 = (float)((uint)fStackX_8 ^ 0x80000000) * fVar9;
  fVar9 = (float)((uint)fStackX_c ^ 0x80000000) * fVar9;
  pUVar5 = (__this->fields).Xfm;
  fVar1 = (__this->fields)._defaultAnchorMin.fields.x;
  fVar2 = (__this->fields)._defaultAnchorMin.fields.y;
  fVar3 = (__this->fields)._defaultAnchorMax.fields.x;
  fVar4 = (__this->fields)._defaultAnchorMax.fields.y;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
    value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
    value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar5,(MethodInfo *)0x0);
    value_00.fields.y = fVar9 + fVar2;
    value_00.fields.x = fVar10 + fVar1;
    UnityEngine_RectTransform__set_anchorMin(pUVar5,value_00,(MethodInfo *)0x0);
    value.fields.y = fVar9 + fVar4;
    value.fields.x = fVar10 + fVar3;
    UnityEngine_RectTransform__set_anchorMax(pUVar5,value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(pUVar5,value_01,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(pUVar5,value_02,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).CvsGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pUVar6 = (__this->fields).CvsGrp;
      if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18049d4e4;
      UnityEngine_CanvasGroup__set_alpha(pUVar6,pct,(MethodInfo *)0x0);
    }
    return;
  }
LAB_18049d4e4:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== SlidingPanel :: public IEnumerator<float> _AnimateEntry(CardinalDir dir, float len = 0.2, float slideAmt = 1) { } | RVA 0x49D9A0 | VA 0x18049D9A0 | Ghidra 函数: SlidingPanel$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
SlidingPanel___AnimateEntry
          (SlidingPanel_o *__this,int32_t dir,float len,float slideAmt,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422bc == '\0') {
    FUN_1802b54c0(&SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
    DAT_1834422bc = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = len;
  *(float *)&msg[2].monitor = slideAmt;
  *(int32_t *)((longlong)&msg[2].klass + 4) = dir;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== SlidingPanel :: public void AnimateEntry(CardinalDir dir, float len = 0.2, float slideAmt = 1) { } | RVA 0x49CC50 | VA 0x18049CC50 | Ghidra 函数: SlidingPanel$$AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__AnimateEntry
               (SlidingPanel_o *__this,int32_t dir,float len,float slideAmt,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834422bd == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834422bd = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834422bc == '\0') {
    FUN_1802b54c0(&SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
    DAT_1834422bc = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateEntry>d__14_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)&msg[2].klass = len;
  *(float *)&msg[2].monitor = slideAmt;
  *(int32_t *)((longlong)&msg[2].klass + 4) = dir;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== SlidingPanel :: public void SetExitPct(CardinalDir dir, float pct, float slideAmt = 1) { } | RVA 0x49D6E0 | VA 0x18049D6E0 | Ghidra 函数: SlidingPanel$$SetExitPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__SetExitPct
               (SlidingPanel_o *__this,int32_t dir,float pct,float slideAmt,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_CanvasGroup_o *pUVar6;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  bool bVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422be == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_1834422be = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UVar9 = Mathk__GetDirOffset(dir,(MethodInfo *)0x0);
  if (DAT_1834422bf == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422bf = '\x01';
  }
  pUVar5 = (__this->fields).Xfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    SlidingPanel__Awake(__this,(MethodInfo *)0x0);
  }
  fStackX_c = UVar9.fields.y;
  fStackX_c = pct * slideAmt * fStackX_c;
  fStackX_8 = UVar9.fields.x;
  fStackX_8 = pct * slideAmt * fStackX_8;
  pUVar5 = (__this->fields).Xfm;
  fVar1 = (__this->fields)._defaultAnchorMin.fields.x;
  fVar2 = (__this->fields)._defaultAnchorMin.fields.y;
  fVar3 = (__this->fields)._defaultAnchorMax.fields.x;
  fVar4 = (__this->fields)._defaultAnchorMax.fields.y;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
    value_00 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
    value_01 = UnityEngine_RectTransform__get_offsetMax(pUVar5,(MethodInfo *)0x0);
    value.fields.y = fStackX_c + fVar2;
    value.fields.x = fStackX_8 + fVar1;
    UnityEngine_RectTransform__set_anchorMin(pUVar5,value,(MethodInfo *)0x0);
    UVar9.fields.y = fStackX_c + fVar4;
    UVar9.fields.x = fStackX_8 + fVar3;
    UnityEngine_RectTransform__set_anchorMax(pUVar5,UVar9,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(pUVar5,value_00,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(pUVar5,value_01,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).CvsGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pUVar6 = (__this->fields).CvsGrp;
      if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18049d900;
      UnityEngine_CanvasGroup__set_alpha(pUVar6,1.0 - pct,(MethodInfo *)0x0);
    }
    return;
  }
LAB_18049d900:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== SlidingPanel :: public void SetExitPct(Vector2 dir, float pct, float slideAmt = 1) { } | RVA 0x49D4F0 | VA 0x18049D4F0 | Ghidra 函数: SlidingPanel$$SetExitPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__SetExitPct
               (SlidingPanel_o *__this,UnityEngine_Vector2_o dir,float pct,float slideAmt,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_RectTransform_o *pUVar5;
  UnityEngine_CanvasGroup_o *pUVar6;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  bool bVar8;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_1834422bf == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_1834422bf = '\x01';
  }
  pUVar5 = (__this->fields).Xfm;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    SlidingPanel__Awake(__this,(MethodInfo *)0x0);
  }
  fStackX_c = dir.fields.y;
  fStackX_c = pct * slideAmt * fStackX_c;
  fStackX_8 = dir.fields.x;
  fStackX_8 = pct * slideAmt * fStackX_8;
  pUVar5 = (__this->fields).Xfm;
  fVar1 = (__this->fields)._defaultAnchorMin.fields.x;
  fVar2 = (__this->fields)._defaultAnchorMin.fields.y;
  fVar3 = (__this->fields)._defaultAnchorMax.fields.x;
  fVar4 = (__this->fields)._defaultAnchorMax.fields.y;
  if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
    value_01 = UnityEngine_RectTransform__get_offsetMin(pUVar5,(MethodInfo *)0x0);
    value_02 = UnityEngine_RectTransform__get_offsetMax(pUVar5,(MethodInfo *)0x0);
    value_00.fields.y = fStackX_c + fVar2;
    value_00.fields.x = fStackX_8 + fVar1;
    UnityEngine_RectTransform__set_anchorMin(pUVar5,value_00,(MethodInfo *)0x0);
    value.fields.y = fStackX_c + fVar4;
    value.fields.x = fStackX_8 + fVar3;
    UnityEngine_RectTransform__set_anchorMax(pUVar5,value,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMin(pUVar5,value_01,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_offsetMax(pUVar5,value_02,(MethodInfo *)0x0);
    pUVar6 = (__this->fields).CvsGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pUVar6 = (__this->fields).CvsGrp;
      if (pUVar6 == (UnityEngine_CanvasGroup_o *)0x0) goto LAB_18049d6d4;
      UnityEngine_CanvasGroup__set_alpha(pUVar6,1.0 - pct,(MethodInfo *)0x0);
    }
    return;
  }
LAB_18049d6d4:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== SlidingPanel :: public IEnumerator<float> _AnimateExit(CardinalDir dir, float len = 0.2, float slideAmt = 1) { } | RVA 0x49DA40 | VA 0x18049DA40 | Ghidra 函数: SlidingPanel$$_AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
SlidingPanel___AnimateExit
          (SlidingPanel_o *__this,int32_t dir,float len,float slideAmt,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834422c0 == '\0') {
    FUN_1802b54c0(&SlidingPanel_<_AnimateExit>d__18_TypeInfo);
    DAT_1834422c0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateExit>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = len;
  *(float *)&msg[2].monitor = slideAmt;
  *(int32_t *)((longlong)&msg[2].klass + 4) = dir;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== SlidingPanel :: public void AnimateExit(CardinalDir dir, float len = 0.2, float slideAmt = 1) { } | RVA 0x49CD40 | VA 0x18049CD40 | Ghidra 函数: SlidingPanel$$AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel__AnimateExit
               (SlidingPanel_o *__this,int32_t dir,float len,float slideAmt,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_1834422c1 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834422c1 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_1834422c0 == '\0') {
    FUN_1802b54c0(&SlidingPanel_<_AnimateExit>d__18_TypeInfo);
    DAT_1834422c0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SlidingPanel_<_AnimateExit>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)&msg[2].klass = len;
  *(float *)&msg[2].monitor = slideAmt;
  *(int32_t *)((longlong)&msg[2].klass + 4) = dir;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== SlidingPanel :: public bool IsAnimating() { } | RVA 0x49CFD0 | VA 0x18049CFD0 | Ghidra 函数: SlidingPanel$$IsAnimating__ICF33 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SlidingPanel__IsAnimating__ICF33(SlidingPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimating;
}

/* ==================== SlidingPanel :: public Vector2 GetDefaultAnchorMin() { } | RVA 0x49CFB0 | VA 0x18049CFB0 | Ghidra 函数: SlidingPanel$$GetDefaultAnchorMin__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
SlidingPanel__GetDefaultAnchorMin__ICF2(SlidingPanel_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._defaultAnchorMin.fields;
}

/* ==================== SlidingPanel :: public Vector2 GetDefaultAnchorMax() { } | RVA 0x49CF90 | VA 0x18049CF90 | Ghidra 函数: SlidingPanel$$GetDefaultAnchorMax ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o SlidingPanel__GetDefaultAnchorMax(SlidingPanel_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._defaultAnchorMax.fields;
}

/* ==================== SlidingPanel :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SlidingPanel.<_AnimateEntry>d__14 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== SlidingPanel.<_AnimateEntry>d__14 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SlidingPanel.<_AnimateEntry>d__14 :: private bool MoveNext() { } | RVA 0x4A0F20 | VA 0x1804A0F20 | Ghidra 函数: SlidingPanel.<_AnimateEntry>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SlidingPanel_<_AnimateEntry>d__14__MoveNext
               (SlidingPanel___AnimateEntry_d__14_o *__this,MethodInfo *method)

{
  int iVar1;
  SlidingPanel_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *__this_01;
  float fVar4;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_1804a1022;
    (__this_00->fields)._isAnimating = true;
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804a1022;
    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
    fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar4;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar4 - (__this->fields)._startTime_5__2) {
    if (__this_00 != (SlidingPanel_o *)0x0) {
      SlidingPanel__SetEntryPct(__this_00,(__this->fields).dir,1.0,1.0,(MethodInfo *)0x0);
      (__this_00->fields)._isAnimating = false;
      return false;
    }
  }
  else {
    fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (__this_00 != (SlidingPanel_o *)0x0) {
      SlidingPanel__SetEntryPct
                (__this_00,(__this->fields).dir,
                 (fVar4 - (__this->fields)._startTime_5__2) / (__this->fields).len,
                 (__this->fields).slideAmt,(MethodInfo *)0x0);
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_1804a1022:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== SlidingPanel.<_AnimateEntry>d__14 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== SlidingPanel.<_AnimateEntry>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A1030 | VA 0x1804A1030 | Ghidra 函数: SlidingPanel.<_AnimateEntry>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel_<_AnimateEntry>d__14__System_Collections_IEnumerator_Reset
               (SlidingPanel___AnimateEntry_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_SlidingPanel_<_AnimateEntry>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SlidingPanel.<_AnimateEntry>d__14 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== SlidingPanel.<_AnimateExit>d__18 :: private bool MoveNext() { } | RVA 0x4A1320 | VA 0x1804A1320 | Ghidra 函数: SlidingPanel.<_AnimateExit>d__18$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SlidingPanel_<_AnimateExit>d__18__MoveNext
               (SlidingPanel___AnimateExit_d__18_o *__this,MethodInfo *method)

{
  int iVar1;
  SlidingPanel_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *__this_01;
  float fVar4;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_1804a1422;
    (__this_00->fields)._isAnimating = true;
    fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar4;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar4 - (__this->fields)._startTime_5__2) {
    if (__this_00 != (SlidingPanel_o *)0x0) {
      SlidingPanel__SetExitPct(__this_00,(__this->fields).dir,1.0,1.0,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        (__this_00->fields)._isAnimating = false;
        return false;
      }
    }
  }
  else {
    fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (__this_00 != (SlidingPanel_o *)0x0) {
      SlidingPanel__SetExitPct
                (__this_00,(__this->fields).dir,
                 (fVar4 - (__this->fields)._startTime_5__2) / (__this->fields).len,
                 (__this->fields).slideAmt,(MethodInfo *)0x0);
      (__this->fields).__2__current = -INFINITY;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
LAB_1804a1422:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== SlidingPanel.<_AnimateExit>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A1430 | VA 0x1804A1430 | Ghidra 函数: SlidingPanel.<_AnimateExit>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlidingPanel_<_AnimateExit>d__18__System_Collections_IEnumerator_Reset
               (SlidingPanel___AnimateExit_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_SlidingPanel_<_AnimateExit>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
