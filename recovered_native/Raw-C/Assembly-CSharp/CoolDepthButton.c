/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolDepthButton :: protected override void Awake() { } | RVA 0x3AACB0 | VA 0x1803AACB0 | Ghidra 函数: CoolDepthButton$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolDepthButton__Awake(CoolDepthButton_o *__this,MethodInfo *method)

{
  CoolButton__Awake((CoolButton_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CoolDepthButton :: public override void SetButtonState(CoolButtonState btnState, bool force) { } | RVA 0x3AACC0 | VA 0x1803AACC0 | Ghidra 函数: CoolDepthButton$$SetButtonState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolDepthButton__SetButtonState
               (CoolDepthButton_o *__this,int32_t btnState,bool force,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_RectTransform_o *pUVar5;
  CoolButtonViz_o *pCVar6;
  code *pcVar7;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  char cVar8;
  float fVar9;
  
  cVar8 = force;
  if ((__this->fields).super._btnState != btnState) {
    cVar8 = '\x01';
  }
  if (cVar8 != '\0') {
    pUVar5 = (__this->fields).XfmContent;
    fVar1 = (__this->fields)._defaultOffsetMin.fields.x;
    fVar2 = (__this->fields)._defaultOffsetMin.fields.y;
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
    fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
    pCVar6 = (__this->fields).super.Viz;
    if (pCVar6 != (CoolButtonViz_o *)0x0) {
      fVar9 = (float)(*(pCVar6->klass->vtable)._6_GetDepth.methodPtr)
                               (pCVar6,(ulonglong)(uint)btnState);
      if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
        value.fields.y = fVar4 * fVar9 + fVar2;
        value.fields.x = fVar3 * fVar9 + fVar1;
        UnityEngine_RectTransform__set_offsetMin(pUVar5,value,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).XfmContent;
        fVar1 = (__this->fields)._defaultOffsetMax.fields.x;
        fVar2 = (__this->fields)._defaultOffsetMax.fields.y;
        if (DAT_183441c9c == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441c9c = '\x01';
        }
        fVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
        fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
        pCVar6 = (__this->fields).super.Viz;
        if (pCVar6 != (CoolButtonViz_o *)0x0) {
          fVar9 = (float)(*(pCVar6->klass->vtable)._6_GetDepth.methodPtr)
                                   (pCVar6,(ulonglong)(uint)btnState);
          if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
            value_00.fields.y = fVar4 * fVar9 + fVar2;
            value_00.fields.x = fVar3 * fVar9 + fVar1;
            UnityEngine_RectTransform__set_offsetMax(pUVar5,value_00,(MethodInfo *)0x0);
            goto LAB_1803aae3f;
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
LAB_1803aae3f:
  CoolButton__SetButtonState((CoolButton_o *)__this,btnState,force,(MethodInfo *)0x0);
  return;
}

/* ==================== CoolDepthButton :: public void .ctor() { } | RVA 0x3AAC40 | VA 0x1803AAC40 | Ghidra 函数: CoolButton$$.ctor__ICF6 ==================== */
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
