/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolGradBtn :: protected override void Awake() { } | RVA 0x3AAE80 | VA 0x1803AAE80 | Ghidra 函数: CoolGradBtn$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolGradBtn__Awake(CoolGradBtn_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Graphic_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *source;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_183441d5b == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    DAT_183441d5b = '\x01';
  }
  pUVar1 = (__this->fields).super.ImgBackground;
  if (pUVar1 != (UnityEngine_UI_Graphic_o *)0x0) {
    source = (UnityEngine_Material_o *)
             (*(pUVar1->klass->vtable)._32_get_material.methodPtr)
                       (pUVar1,(pUVar1->klass->vtable)._32_get_material.method);
    __this_00 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_00,source,(MethodInfo *)0x0);
    (__this->fields)._bgMat = __this_00;
    thunk_FUN_180331db0(&(__this->fields)._bgMat,__this_00);
    pUVar1 = (__this->fields).super.ImgBackground;
    if (pUVar1 != (UnityEngine_UI_Graphic_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803aaf3b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._33_set_material.methodPtr)
                (pUVar1,(__this->fields)._bgMat,(pUVar1->klass->vtable)._33_set_material.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CoolGradBtn :: protected override void RefreshViz(CoolButtonState btnState) { } | RVA 0x3AAF50 | VA 0x1803AAF50 | Ghidra 函数: CoolGradBtn$$RefreshViz ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolGradBtn__RefreshViz(CoolGradBtn_o *__this,int32_t btnState,MethodInfo *method)

{
  CoolButtonViz_o *x;
  CoolGradViz_o *pCVar1;
  GradVizState_array *pGVar2;
  GradVizState_o *pGVar3;
  UnityEngine_Material_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183441d5c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9847);
    FUN_1802b54c0(&StringLiteral_9854);
    DAT_183441d5c = '\x01';
  }
  x = (__this->fields).super.Viz;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    return;
  }
  pCVar1 = (__this->fields).GradViz;
  if ((pCVar1 != (CoolGradViz_o *)0x0) &&
     (pGVar2 = (pCVar1->fields).States, pGVar2 != (GradVizState_array *)0x0)) {
    if (*(uint *)&pGVar2->max_length <= (uint)btnState) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    pGVar3 = pGVar2->m_Items[btnState];
    if ((pGVar3 != (GradVizState_o *)0x0) &&
       (pUVar4 = (__this->fields)._bgMat, pUVar4 != (UnityEngine_Material_o *)0x0)) {
      UStack_18.fields.r = (pGVar3->fields).CenterColor.fields.r;
      UStack_18.fields.g = (pGVar3->fields).CenterColor.fields.g;
      UStack_18.fields.b = (pGVar3->fields).CenterColor.fields.b;
      UStack_18.fields.a = (pGVar3->fields).CenterColor.fields.a;
      UnityEngine_Material__SetColor(pUVar4,StringLiteral_9847,&UStack_18,(MethodInfo *)0x0);
      pUVar4 = (__this->fields)._bgMat;
      if (pUVar4 != (UnityEngine_Material_o *)0x0) {
        UStack_18.fields.r = (pGVar3->fields).BackgroundColor.fields.r;
        UStack_18.fields.g = (pGVar3->fields).BackgroundColor.fields.g;
        UStack_18.fields.b = (pGVar3->fields).BackgroundColor.fields.b;
        UStack_18.fields.a = (pGVar3->fields).BackgroundColor.fields.a;
        UnityEngine_Material__SetColor(pUVar4,StringLiteral_9854,&UStack_18,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== CoolGradBtn :: public void .ctor() { } | RVA 0x3AAC40 | VA 0x1803AAC40 | Ghidra 函数: CoolButton$$.ctor__ICF6 ==================== */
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
