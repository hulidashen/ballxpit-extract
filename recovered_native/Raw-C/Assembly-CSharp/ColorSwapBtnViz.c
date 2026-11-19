/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ColorSwapBtnViz :: public override void ApplyViz(CoolButtonState btnState, Graphic img) { } | RVA 0x3A9110 | VA 0x1803A9110 | Ghidra 函数: ColorSwapBtnViz$$ApplyViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColorSwapBtnViz__ApplyViz
               (ColorSwapBtnViz_o *__this,int32_t btnState,UnityEngine_UI_Graphic_o *img,
               MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  UnityEngine_Color_array *pUVar2;
  code *pcVar3;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  pUVar2 = (__this->fields).Colors;
  if (pUVar2 != (UnityEngine_Color_array *)0x0) {
    if (btnState < (int)*(uint *)&pUVar2->max_length) {
      if (*(uint *)&pUVar2->max_length <= (uint)btnState) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_1803a9162;
      pUVar1 = pUVar2->m_Items + btnState;
      fStack_18 = (pUVar1->fields).r;
      fStack_14 = (pUVar1->fields).g;
      fStack_10 = (pUVar1->fields).b;
      fStack_c = (pUVar1->fields).a;
      (*(img->klass->vtable)._23_set_color.methodPtr)
                (img,&fStack_18,(img->klass->vtable)._23_set_color.method);
    }
    return;
  }
LAB_1803a9162:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ColorSwapBtnViz :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
