/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolScrolledButton :: private void OnTransformParentChanged() { } | RVA 0x3AB7A0 | VA 0x1803AB7A0 | Ghidra 函数: CoolScrolledButton$$OnTransformParentChanged ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolScrolledButton__OnTransformParentChanged(CoolScrolledButton_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._scrollRect = (UnityEngine_UI_ScrollRect_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._scrollRect >> 0xc);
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

/* ==================== CoolScrolledButton :: public void OnBeginDrag(PointerEventData eventData) { } | RVA 0x3AB3B0 | VA 0x1803AB3B0 | Ghidra 函数: CoolScrolledButton$$OnBeginDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolScrolledButton__OnBeginDrag
               (CoolScrolledButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  CoolScrolledButton_c *pCVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_UI_ScrollRect_o *pUVar4;
  
  if (DAT_183441d5f == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1938);
    DAT_183441d5f = '\x01';
  }
  pCVar1 = __this->klass;
  (__this->fields).super._isPointerDown = false;
  (*(pCVar1->vtable)._28_ReevaluateState.methodPtr)(__this);
  pUVar4 = (__this->fields)._scrollRect;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar4 = (UnityEngine_UI_ScrollRect_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B67B0 *)
                        Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    (__this->fields)._scrollRect = pUVar4;
    thunk_FUN_180331db0(&(__this->fields)._scrollRect,pUVar4);
  }
  pUVar4 = (__this->fields)._scrollRect;
  if (pUVar4 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    UnityEngine_Component__SendMessage
              ((UnityEngine_Component_o *)pUVar4,StringLiteral_1938,(Il2CppObject *)eventData,
               (MethodInfo *)0x0);
    (__this->fields)._isDragging = true;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CoolScrolledButton :: public void OnDrag(PointerEventData eventData) { } | RVA 0x3AB4B0 | VA 0x1803AB4B0 | Ghidra 函数: CoolScrolledButton$$OnDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolScrolledButton__OnDrag
               (CoolScrolledButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  
  if (DAT_183441d60 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1968);
    DAT_183441d60 = '\x01';
  }
  pUVar3 = (__this->fields)._scrollRect;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar3 = (UnityEngine_UI_ScrollRect_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B67B0 *)
                        Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    (__this->fields)._scrollRect = pUVar3;
    thunk_FUN_180331db0(&(__this->fields)._scrollRect,pUVar3);
  }
  pUVar3 = (__this->fields)._scrollRect;
  if (pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    UnityEngine_Component__SendMessage
              ((UnityEngine_Component_o *)pUVar3,StringLiteral_1968,(Il2CppObject *)eventData,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CoolScrolledButton :: public void OnEndDrag(PointerEventData eventData) { } | RVA 0x3AB580 | VA 0x1803AB580 | Ghidra 函数: CoolScrolledButton$$OnEndDrag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolScrolledButton__OnEndDrag
               (CoolScrolledButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_UI_ScrollRect_o *pUVar3;
  
  if (DAT_183441d61 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_1980);
    DAT_183441d61 = '\x01';
  }
  pUVar3 = (__this->fields)._scrollRect;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar3 = (UnityEngine_UI_ScrollRect_o *)
             UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B67B0 *)
                        Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
    (__this->fields)._scrollRect = pUVar3;
    thunk_FUN_180331db0(&(__this->fields)._scrollRect,pUVar3);
  }
  pUVar3 = (__this->fields)._scrollRect;
  if (pUVar3 != (UnityEngine_UI_ScrollRect_o *)0x0) {
    UnityEngine_Component__SendMessage
              ((UnityEngine_Component_o *)pUVar3,StringLiteral_1980,(Il2CppObject *)eventData,
               (MethodInfo *)0x0);
    (__this->fields)._isDragging = false;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CoolScrolledButton :: public override void OnPointerDown(PointerEventData eventData) { } | RVA 0x3AB660 | VA 0x1803AB660 | Ghidra 函数: CoolScrolledButton$$OnPointerDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolScrolledButton__OnPointerDown
               (CoolScrolledButton_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  bool bVar1;
  DelegateUtl_NoArgsEvent_o *pDVar2;
  char cVar3;
  UnityEngine_EventSystems_EventSystem_o *eventSystem;
  UnityEngine_EventSystems_PointerEventData_o *__this_00;
  
  if (DAT_183441d62 == '\0') {
    FUN_1802b54c0(&CoolButton_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
    DAT_183441d62 = '\x01';
  }
  bVar1 = (__this->fields).super._isPointerInside;
  (__this->fields).super._isPointerDown = true;
  if ((bVar1 == false) && ((__this->fields)._isDragging == false)) {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    eventSystem = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    __this_00 = (UnityEngine_EventSystems_PointerEventData_o *)
                thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
    UnityEngine_EventSystems_PointerEventData___ctor(__this_00,eventSystem,(MethodInfo *)0x0);
    CoolButton__OnPointerEnter((CoolButton_o *)__this,__this_00,(MethodInfo *)0x0);
  }
  (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
            (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
  cVar3 = (*(__this->klass->vtable)._19_IsInteractable.methodPtr)
                    (__this,(__this->klass->vtable)._19_IsInteractable.method);
  if (cVar3 != '\0') {
    CoolButton_TypeInfo->static_fields->sPressedBtn = (CoolButton_o *)__this;
    thunk_FUN_180331db0(CoolButton_TypeInfo->static_fields,__this);
    if ((__this->fields).super.OnPressed != (DelegateUtl_NoArgsEvent_o *)0x0) {
      pDVar2 = (__this->fields).super.OnPressed;
                    /* WARNING: Could not recover jumptable at 0x0001803ab78f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pDVar2->fields).super.super.invoke_impl)
                ((pDVar2->fields).super.super.method_code,(pDVar2->fields).super.super.method);
      return;
    }
  }
  return;
}

/* ==================== CoolScrolledButton :: public override void RunOnPointerUp(PointerEventData.InputButton btn) { } | RVA 0x3AB7C0 | VA 0x1803AB7C0 | Ghidra 函数: CoolScrolledButton$$RunOnPointerUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolScrolledButton__RunOnPointerUp(CoolScrolledButton_o *__this,int32_t btn,MethodInfo *method)

{
  CoolScrolledButton_c *pCVar1;
  char cVar2;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  
  if ((((__this->fields).super._isInteractable != false) &&
      ((((__this->fields).super._isPointerDown != false &&
        ((__this->fields).super._isPointerInside != false)) ||
       ((__this->fields).super._isSelected != false)))) && ((__this->fields)._isDragging == false))
  {
    if (btn == 0) {
      if ((__this->fields).super.OnClicked == (DelegateUtl_NoArgsEvent_o *)0x0) goto LAB_1803ab831;
      pDVar3 = (__this->fields).super.OnClicked;
    }
    else {
      if ((btn != 1) || ((__this->fields).super.OnRightClicked == (DelegateUtl_NoArgsEvent_o *)0x0))
      goto LAB_1803ab831;
      pDVar3 = (__this->fields).super.OnRightClicked;
    }
    (*(code *)(pDVar3->fields).super.super.invoke_impl)
              ((pDVar3->fields).super.super.method_code,(pDVar3->fields).super.super.method);
  }
LAB_1803ab831:
  pCVar1 = __this->klass;
  (__this->fields).super._isPointerDown = false;
  cVar2 = (*(pCVar1->vtable)._19_IsInteractable.methodPtr)
                    (__this,(pCVar1->vtable)._19_IsInteractable.method);
  if (cVar2 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001803ab86d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
              (__this,0,(__this->klass->vtable)._28_ReevaluateState.method);
    return;
  }
  return;
}

/* ==================== CoolScrolledButton :: public void .ctor() { } | RVA 0x3AAC40 | VA 0x1803AAC40 | Ghidra 函数: CoolButton$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolButton___ctor__ICF6(CoolButton_o *__this,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  UnityEngine_UI_CoolNav_o *pUVar9;
  UnityEngine_UI_CoolNav_o UStack_38;
  
  (__this->fields)._btnState = 4;
  (__this->fields)._isInteractable = true;
  (__this->fields).super.IsSelectable = true;
  pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38,(MethodInfo *)0x0);
  uVar2 = *(undefined4 *)&(pUVar9->fields).field_0x4;
  uVar3 = *(undefined4 *)&(pUVar9->fields)._selectOnUp;
  uVar4 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnUp + 4);
  uVar5 = *(undefined4 *)&(pUVar9->fields)._selectOnDown;
  uVar6 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnDown + 4);
  uVar7 = *(undefined4 *)&(pUVar9->fields)._selectOnLeft;
  uVar8 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnLeft + 4);
  pCVar1 = (pUVar9->fields)._selectOnRight;
  (__this->fields).super.Nav.fields._mode = (pUVar9->fields)._mode;
  *(undefined4 *)&(__this->fields).super.Nav.fields.field_0x4 = uVar2;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnUp = uVar3;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnUp + 4) = uVar4;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnDown = uVar5;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnDown + 4) = uVar6;
  *(undefined4 *)&(__this->fields).super.Nav.fields._selectOnLeft = uVar7;
  *(undefined4 *)((longlong)&(__this->fields).super.Nav.fields._selectOnLeft + 4) = uVar8;
  (__this->fields).super.Nav.fields._selectOnRight = pCVar1;
  thunk_FUN_180331db0(&(__this->fields).super.Nav.fields._selectOnUp);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
