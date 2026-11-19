/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MatSwapViz :: public override void ApplyViz(CoolButtonState btnState, Graphic img) { } | RVA 0x49AA80 | VA 0x18049AA80 | Ghidra 函数: MatSwapViz$$ApplyViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatSwapViz__ApplyViz
               (MatSwapViz_o *__this,int32_t btnState,UnityEngine_UI_Graphic_o *img,
               MethodInfo *method)

{
  UnityEngine_Material_array *pUVar1;
  code *pcVar2;
  
  pUVar1 = (__this->fields).Mats;
  if (pUVar1 != (UnityEngine_Material_array *)0x0) {
    if ((int)*(uint *)&pUVar1->max_length <= btnState) {
      return;
    }
    if (*(uint *)&pUVar1->max_length <= (uint)btnState) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (img != (UnityEngine_UI_Graphic_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018049aabf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(img->klass->vtable)._33_set_material.methodPtr)
                (img,pUVar1->m_Items[btnState],(img->klass->vtable)._33_set_material.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== MatSwapViz :: public void .ctor() { } | RVA 0x49AAE0 | VA 0x18049AAE0 | Ghidra 函数: MatSwapViz$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatSwapViz___ctor__ICF10(MatSwapViz_o *__this,MethodInfo *method)

{
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
