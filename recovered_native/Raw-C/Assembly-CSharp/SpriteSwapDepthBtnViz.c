/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SpriteSwapDepthBtnViz :: public override void ApplyViz(CoolButtonState btnState, Graphic img) { } | RVA 0x49DB90 | VA 0x18049DB90 | Ghidra 函数: SpriteSwapDepthBtnViz$$ApplyViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteSwapDepthBtnViz__ApplyViz
               (SpriteSwapDepthBtnViz_o *__this,int32_t btnState,UnityEngine_UI_Graphic_o *img,
               MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  
  if (DAT_1834422c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    DAT_1834422c3 = '\x01';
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
      if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_18049dc27;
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
LAB_18049dc27:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SpriteSwapDepthBtnViz :: public override float GetDepth(CoolButtonState btnState) { } | RVA 0x49DC40 | VA 0x18049DC40 | Ghidra 函数: SpriteSwapDepthBtnViz$$GetDepth ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SpriteSwapDepthBtnViz__GetDepth
                (SpriteSwapDepthBtnViz_o *__this,int32_t btnState,MethodInfo *method)

{
  System_Single_array *pSVar1;
  code *pcVar2;
  float fVar3;
  
  pSVar1 = (__this->fields).Depth;
  if (pSVar1 == (System_Single_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if ((int)*(uint *)&pSVar1->max_length <= btnState) {
    return 0.0;
  }
  if ((uint)btnState < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[btnState];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== SpriteSwapDepthBtnViz :: public void .ctor() { } | RVA 0x49AAE0 | VA 0x18049AAE0 | Ghidra 函数: MatSwapViz$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatSwapViz___ctor__ICF10(MatSwapViz_o *__this,MethodInfo *method)

{
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
