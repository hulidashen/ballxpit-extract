/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SpriteSwapBtnViz :: public override void ApplyViz(CoolButtonState btnState, Graphic img) { } | RVA 0x49DAE0 | VA 0x18049DAE0 | Ghidra 函数: SpriteSwapBtnViz$$ApplyViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteSwapBtnViz__ApplyViz
               (SpriteSwapBtnViz_o *__this,int32_t btnState,UnityEngine_UI_Graphic_o *img,
               MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  
  if (DAT_1834422c2 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    DAT_1834422c2 = '\x01';
  }
  pUVar2 = (__this->fields).Sprites;
  if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
    if (btnState < (int)*(uint *)&pUVar2->max_length) {
      if (*(uint *)&pUVar2->max_length <= (uint)btnState) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_18049db77;
      bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
      if (((img->klass->_2).naturalAligment < bVar1) ||
         ((img->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
        FUN_1802b4830(img);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      UnityEngine_UI_Image__set_sprite
                ((UnityEngine_UI_Image_o *)img,pUVar2->m_Items[btnState],(MethodInfo *)0x0);
    }
    return;
  }
LAB_18049db77:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SpriteSwapBtnViz :: public void .ctor() { } | RVA 0x49AAE0 | VA 0x18049AAE0 | Ghidra 函数: MatSwapViz$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatSwapViz___ctor__ICF10(MatSwapViz_o *__this,MethodInfo *method)

{
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
