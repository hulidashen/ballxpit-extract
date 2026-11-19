/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolGradViz :: public GradVizState GetState(CoolButtonState state) { } | RVA 0x3AB060 | VA 0x1803AB060 | Ghidra 函数: CoolGradViz$$GetState__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GradVizState_o * CoolGradViz__GetState__ICF4(CoolGradViz_o *__this,int32_t state,MethodInfo *method)

{
  GradVizState_array *pGVar1;
  code *pcVar2;
  GradVizState_o *pGVar3;
  
  pGVar1 = (__this->fields).States;
  if (pGVar1 == (GradVizState_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pGVar3 = (GradVizState_o *)(*pcVar2)();
    return pGVar3;
  }
  if ((uint)state < *(uint *)&pGVar1->max_length) {
    return pGVar1->m_Items[state];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pGVar3 = (GradVizState_o *)(*pcVar2)();
  return pGVar3;
}

/* ==================== CoolGradViz :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
