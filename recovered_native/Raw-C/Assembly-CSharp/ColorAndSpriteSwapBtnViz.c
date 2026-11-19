/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ColorAndSpriteSwapBtnViz :: public override void ApplyViz(CoolButtonState btnState, Graphic img) { } | RVA 0x3A8E80 | VA 0x1803A8E80 | Ghidra 函数: ColorAndSpriteSwapBtnViz$$ApplyViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ColorAndSpriteSwapBtnViz__ApplyViz
               (ColorAndSpriteSwapBtnViz_o *__this,int32_t btnState,UnityEngine_UI_Graphic_o *img,
               MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  byte bVar2;
  UnityEngine_Color_array *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  code *pcVar5;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183441d44 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    DAT_183441d44 = '\x01';
  }
  pUVar3 = (__this->fields).Colors;
  if (pUVar3 != (UnityEngine_Color_array *)0x0) {
    if (btnState < (int)*(uint *)&pUVar3->max_length) {
      if (*(uint *)&pUVar3->max_length <= (uint)btnState) goto LAB_1803a8f6c;
      if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_1803a8f66;
      pUVar1 = pUVar3->m_Items + btnState;
      fStack_18 = (pUVar1->fields).r;
      fStack_14 = (pUVar1->fields).g;
      fStack_10 = (pUVar1->fields).b;
      fStack_c = (pUVar1->fields).a;
      (*(img->klass->vtable)._23_set_color.methodPtr)
                (img,&fStack_18,(img->klass->vtable)._23_set_color.method);
    }
    pUVar4 = (__this->fields).Sprites;
    if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
      if (btnState < (int)*(uint *)&pUVar4->max_length) {
        if (*(uint *)&pUVar4->max_length <= (uint)btnState) {
LAB_1803a8f6c:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_1803a8f66;
        bVar2 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
        if (((img->klass->_2).naturalAligment < bVar2) ||
           ((img->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
            (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
          FUN_1802b4830(img);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        UnityEngine_UI_Image__set_sprite
                  ((UnityEngine_UI_Image_o *)img,pUVar4->m_Items[btnState],(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1803a8f66:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== ColorAndSpriteSwapBtnViz :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
