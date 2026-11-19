/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolRectButton :: protected override void Awake() { } | RVA 0x3AB090 | VA 0x1803AB090 | Ghidra 函数: CoolRectButton$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolRectButton__Awake(CoolRectButton_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_00;
  CoolButtonViz_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_RectTransform_array *pUVar4;
  UnityEngine_GameObject_o *__this_01;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_183441d5d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d5d = '\x01';
  }
  pUVar4 = (__this->fields).Overlays;
  uVar5 = 0;
  if (pUVar4 != (UnityEngine_RectTransform_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pUVar4->max_length <= (int)uVar5) {
        if (DAT_183441d45 == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183441d45 = '\x01';
        }
        pCVar1 = (__this->fields).super.Viz;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar3) {
          pCVar1 = (__this->fields).super.Viz;
          if (pCVar1 == (CoolButtonViz_o *)0x0) break;
          (*(pCVar1->klass->vtable)._4_Init.methodPtr)
                    (pCVar1,(__this->fields).super.ImgBackground,
                     (pCVar1->klass->vtable)._4_Init.method);
        }
        return;
      }
      pUVar4 = (__this->fields).Overlays;
      if (pUVar4 == (UnityEngine_RectTransform_array *)0x0) break;
      if (*(uint *)&pUVar4->max_length <= uVar5) {
LAB_1803ab216:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      x = *(UnityEngine_Object_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        pUVar4 = (__this->fields).Overlays;
        if (pUVar4 == (UnityEngine_RectTransform_array *)0x0) break;
        if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_1803ab216;
        __this_00 = *(UnityEngine_Component_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
        if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
           (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
           __this_01 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      }
      pUVar4 = (__this->fields).Overlays;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pUVar4 != (UnityEngine_RectTransform_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CoolRectButton :: public override void SetButtonState(CoolButtonState btnState, bool force) { } | RVA 0x3AB220 | VA 0x1803AB220 | Ghidra 函数: CoolRectButton$$SetButtonState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolRectButton__SetButtonState
               (CoolRectButton_o *__this,int32_t btnState,bool force,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  UnityEngine_RectTransform_array *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  
  if (DAT_183441d5e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d5e = '\x01';
  }
  uVar1 = (__this->fields).super._btnState;
  CoolButton__SetButtonState((CoolButton_o *)__this,btnState,force,(MethodInfo *)0x0);
  if ((__this->fields).super._btnState != uVar1) {
    pUVar3 = (__this->fields).Overlays;
    uVar2 = (__this->fields).super._btnState;
    if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1803ab395;
    if ((int)uVar1 < (int)*(uint *)&pUVar3->max_length) {
      if (*(uint *)&pUVar3->max_length <= uVar1) goto LAB_1803ab39b;
      pUVar4 = pUVar3->m_Items[(int)uVar1];
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar6) {
        pUVar3 = (__this->fields).Overlays;
        if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1803ab395;
        if (*(uint *)&pUVar3->max_length <= uVar1) goto LAB_1803ab39b;
        if ((pUVar3->m_Items[(int)uVar1] == (UnityEngine_RectTransform_o *)0x0) ||
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar3->m_Items[(int)uVar1],
                                (MethodInfo *)0x0), pUVar7 == (UnityEngine_GameObject_o *)0x0))
        goto LAB_1803ab395;
        UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      }
    }
    pUVar3 = (__this->fields).Overlays;
    if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1803ab395;
    if ((int)uVar2 < (int)*(uint *)&pUVar3->max_length) {
      if (*(uint *)&pUVar3->max_length <= uVar2) {
LAB_1803ab39b:
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pUVar4 = pUVar3->m_Items[(int)uVar2];
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar6) {
        pUVar3 = (__this->fields).Overlays;
        if (pUVar3 != (UnityEngine_RectTransform_array *)0x0) {
          if (*(uint *)&pUVar3->max_length <= uVar2) goto LAB_1803ab39b;
          if ((pUVar3->m_Items[(int)uVar2] != (UnityEngine_RectTransform_o *)0x0) &&
             (pUVar7 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar3->m_Items[(int)uVar2],
                                  (MethodInfo *)0x0), pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
            return;
          }
        }
LAB_1803ab395:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
  }
  return;
}

/* ==================== CoolRectButton :: public void .ctor() { } | RVA 0x3AAC40 | VA 0x1803AAC40 | Ghidra 函数: CoolButton$$.ctor__ICF6 ==================== */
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
