/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolTextButton :: public override void SetButtonState(CoolButtonState btnState, bool force) { } | RVA 0x3AD450 | VA 0x1803AD450 | Ghidra 函数: CoolTextButton$$SetButtonState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolTextButton__SetButtonState
               (CoolTextButton_o *__this,int32_t btnState,bool force,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  
  CoolButton__SetButtonState((CoolButton_o *)__this,btnState,force,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Txt;
  if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if ((__this->fields).super._btnState != 1) {
    TMPro_TMP_Text__set_fontStyle
              ((TMPro_TMP_Text_o *)__this_00,(__this->fields).NormalFontStyle,(MethodInfo *)0x0);
    return;
  }
  TMPro_TMP_Text__set_fontStyle
            ((TMPro_TMP_Text_o *)__this_00,(__this->fields).PressedFontStyle,(MethodInfo *)0x0);
  return;
}

/* ==================== CoolTextButton :: public void .ctor() { } | RVA 0x3AAC40 | VA 0x1803AAC40 | Ghidra 函数: CoolButton$$.ctor__ICF6 ==================== */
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
