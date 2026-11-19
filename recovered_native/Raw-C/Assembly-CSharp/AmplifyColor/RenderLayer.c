/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColor.RenderLayer :: public void .ctor(LayerMask mask, Color color) { } | RVA 0x6EE6D0 | VA 0x1806EE6D0 | Ghidra 函数: TMPro.HighlightState$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_HighlightState___ctor__ICF6
               (TMPro_HighlightState_o *__this,UnityEngine_Color32_o color,
               TMPro_TMP_Offset_o *padding,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (padding->fields).m_Left;
  fVar2 = (padding->fields).m_Right;
  fVar3 = (padding->fields).m_Top;
  fVar4 = (padding->fields).m_Bottom;
  (__this->fields).color.fields.rgba = color.fields.rgba;
  *(float *)&(__this->fields).color.fields.r = fVar1;
  (__this->fields).padding.fields.m_Left = fVar2;
  (__this->fields).padding.fields.m_Right = fVar3;
  (__this->fields).padding.fields.m_Top = fVar4;
  return;
}
