/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.UIImageHelper :: public void SetEnabledState(bool newState) { } | RVA 0x631430 | VA 0x180631430 | Ghidra 函数: Rewired.UI.ControlMapper.UIImageHelper$$SetEnabledState ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIImageHelper__SetEnabledState
               (Rewired_UI_ControlMapper_UIImageHelper_o *__this,bool newState,MethodInfo *method)

{
  Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *x;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183442ea7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6288);
    DAT_183442ea7 = '\x01';
  }
  (__this->fields).currentState = newState;
  pRVar1 = (&(__this->fields).enabledState)[(ulonglong)newState ^ 1];
  if (pRVar1 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_180631586:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    x = (UnityEngine_Object_o *)
        UnityEngine_GameObject__GetComponent<object>
                  (__this_00,
                   (MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_6288,(MethodInfo *)0x0);
      return;
    }
    if ((bool)DAT_183442ea9 == bVar3) {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442ea9 = '\x01';
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      if (x == (UnityEngine_Object_o *)0x0) goto LAB_180631586;
      fStack_18 = (pRVar1->fields).color.fields.r;
      fStack_14 = (pRVar1->fields).color.fields.g;
      fStack_10 = (pRVar1->fields).color.fields.b;
      fStack_c = (pRVar1->fields).color.fields.a;
      (**(code **)&x->klass[1]._2.naturalAligment)
                (x,&fStack_18,x->klass[1].vtable._0_Equals.methodPtr);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIImageHelper :: public void SetEnabledStateColor(Color color) { } | RVA 0x631410 | VA 0x180631410 | Ghidra 函数: Rewired.UI.ControlMapper.UIImageHelper$$SetEnabledStateColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIImageHelper__SetEnabledStateColor
               (Rewired_UI_ControlMapper_UIImageHelper_o *__this,UnityEngine_Color_o *color,
               MethodInfo *method)

{
  Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pRVar1 = (__this->fields).enabledState;
  if (pRVar1 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
    fVar3 = (color->fields).g;
    fVar4 = (color->fields).b;
    fVar5 = (color->fields).a;
    (pRVar1->fields).color.fields.r = (color->fields).r;
    (pRVar1->fields).color.fields.g = fVar3;
    (pRVar1->fields).color.fields.b = fVar4;
    (pRVar1->fields).color.fields.a = fVar5;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIImageHelper :: public void SetDisabledStateColor(Color color) { } | RVA 0x6313F0 | VA 0x1806313F0 | Ghidra 函数: Rewired.UI.ControlMapper.UIImageHelper$$SetDisabledStateColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIImageHelper__SetDisabledStateColor
               (Rewired_UI_ControlMapper_UIImageHelper_o *__this,UnityEngine_Color_o *color,
               MethodInfo *method)

{
  Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  pRVar1 = (__this->fields).disabledState;
  if (pRVar1 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
    fVar3 = (color->fields).g;
    fVar4 = (color->fields).b;
    fVar5 = (color->fields).a;
    (pRVar1->fields).color.fields.r = (color->fields).r;
    (pRVar1->fields).color.fields.g = fVar3;
    (pRVar1->fields).color.fields.b = fVar4;
    (pRVar1->fields).color.fields.a = fVar5;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIImageHelper :: public void Refresh() { } | RVA 0x6312D0 | VA 0x1806312D0 | Ghidra 函数: Rewired.UI.ControlMapper.UIImageHelper$$Refresh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIImageHelper__Refresh
               (Rewired_UI_ControlMapper_UIImageHelper_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *x;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_183442ea8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ea8 = '\x01';
  }
  lVar3 = 0x20;
  if ((__this->fields).currentState == false) {
    lVar3 = 0x28;
  }
  lVar3 = *(longlong *)((longlong)&__this->klass + lVar3);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_GameObject__GetComponent<object>
                  (__this_00,
                   (MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      if (lVar3 == 0) goto LAB_1806313df;
      if ((bool)DAT_183442ea9 == bVar2) {
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_183442ea9 = '\x01';
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar2) {
        if (x == (UnityEngine_Object_o *)0x0) goto LAB_1806313df;
        uStack_18 = *(undefined4 *)(lVar3 + 0x10);
        uStack_14 = *(undefined4 *)(lVar3 + 0x14);
        uStack_10 = *(undefined4 *)(lVar3 + 0x18);
        uStack_c = *(undefined4 *)(lVar3 + 0x1c);
        (**(code **)&x->klass[1]._2.naturalAligment)
                  (x,&uStack_18,x->klass[1].vtable._0_Equals.methodPtr);
      }
    }
    return;
  }
LAB_1806313df:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.UIImageHelper :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UIImageHelper.State :: public void Set(Image image) { } | RVA 0x62D300 | VA 0x18062D300 | Ghidra 函数: Rewired.UI.ControlMapper.UIImageHelper.State$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_UIImageHelper_State__Set
               (Rewired_UI_ControlMapper_UIImageHelper_State_o *__this,UnityEngine_UI_Image_o *image
               ,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183442ea9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ea9 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (image == (UnityEngine_UI_Image_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    fStack_18 = (__this->fields).color.fields.r;
    fStack_14 = (__this->fields).color.fields.g;
    fStack_10 = (__this->fields).color.fields.b;
    fStack_c = (__this->fields).color.fields.a;
    (*(image->klass->vtable)._23_set_color.methodPtr)
              (image,&fStack_18,(image->klass->vtable)._23_set_color.method);
  }
  return;
}

/* ==================== UIImageHelper.State :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
