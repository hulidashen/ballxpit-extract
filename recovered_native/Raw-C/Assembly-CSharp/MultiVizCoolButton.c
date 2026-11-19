/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MultiVizCoolButton :: protected override void RefreshViz(CoolButtonState btnState) { } | RVA 0x49AAF0 | VA 0x18049AAF0 | Ghidra 函数: MultiVizCoolButton$$RefreshViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiVizCoolButton__RefreshViz
               (MultiVizCoolButton_o *__this,int32_t btnState,MethodInfo *method)

{
  CoolButtonViz_array *pCVar1;
  longlong *plVar2;
  code *pcVar3;
  uint uVar4;
  longlong lVar5;
  UnityEngine_UI_Graphic_array *pUVar6;
  
  CoolButton__RefreshViz((CoolButton_o *)__this,btnState,(MethodInfo *)0x0);
  pUVar6 = (__this->fields).ExtraGraphics;
  uVar4 = 0;
  if (pUVar6 != (UnityEngine_UI_Graphic_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pUVar6->max_length <= (int)uVar4) {
        return;
      }
      pCVar1 = (__this->fields).ExtraViz;
      if (pCVar1 == (CoolButtonViz_array *)0x0) break;
      if (*(uint *)&pCVar1->max_length <= uVar4) {
LAB_18049aba7:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (pUVar6 == (UnityEngine_UI_Graphic_array *)0x0) break;
      if (*(uint *)&pUVar6->max_length <= uVar4) goto LAB_18049aba7;
      plVar2 = *(longlong **)((longlong)pCVar1->m_Items + lVar5 + -0x20);
      if (plVar2 == (longlong *)0x0) break;
      (**(code **)(*plVar2 + 0x188))
                (plVar2,btnState,*(undefined8 *)((longlong)pUVar6->m_Items + lVar5 + -0x20),
                 *(undefined8 *)(*plVar2 + 400));
      pUVar6 = (__this->fields).ExtraGraphics;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pUVar6 != (UnityEngine_UI_Graphic_array *)0x0);
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MultiVizCoolButton :: public void .ctor() { } | RVA 0x49ABB0 | VA 0x18049ABB0 | Ghidra 函数: MultiVizCoolButton$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MultiVizCoolButton___ctor(MultiVizCoolButton_o *__this,MethodInfo *method)

{
  CoolButton___ctor__ICF6((CoolButton_o *)__this,(MethodInfo *)0x0);
  return;
}
