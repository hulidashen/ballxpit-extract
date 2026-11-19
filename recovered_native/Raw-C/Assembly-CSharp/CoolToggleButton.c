/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolToggleButton :: public void SetToggled(bool isOn) { } | RVA 0x3AD4A0 | VA 0x1803AD4A0 | Ghidra 函数: CoolToggleButton$$SetToggled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolToggleButton__SetToggled(CoolToggleButton_o *__this,bool isOn,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  CoolButtonViz_array *pCVar1;
  longlong lVar2;
  CoolButtonViz_o *pCVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  UnityEngine_UI_Graphic_array *pUVar7;
  CoolButtonViz_array *pCVar8;
  longlong lVar9;
  undefined8 uVar10;
  UnityEngine_UI_Graphic_o *pUVar11;
  uint uVar12;
  longlong lVar13;
  
  if (DAT_183441d6c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d6c = '\x01';
  }
  pUVar7 = (__this->fields).super.ExtraGraphics;
  (__this->fields).IsToggled = isOn;
  uVar12 = 0;
  if (pUVar7 != (UnityEngine_UI_Graphic_array *)0x0) {
    lVar13 = 0x20;
    do {
      if (*(int *)&pUVar7->max_length <= (int)uVar12) {
        pCVar3 = (__this->fields).VizToggled;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          pCVar3 = (__this->fields).VizUntoggled;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar5) {
            lVar13 = 0x128;
            if ((__this->fields).IsToggled == false) {
              lVar13 = 0x138;
            }
            (__this->fields).super.super.Viz =
                 *(CoolButtonViz_o **)((longlong)&__this->klass + lVar13);
            thunk_FUN_180331db0(&(__this->fields).super.super.Viz);
            pCVar3 = (__this->fields).super.super.Viz;
            if (pCVar3 == (CoolButtonViz_o *)0x0) break;
            pUVar11 = (__this->fields).super.super.ImgBackground;
            (*(pCVar3->klass->vtable)._4_Init.methodPtr)
                      (pCVar3,pUVar11,(pCVar3->klass->vtable)._4_Init.method);
            (*(__this->klass->vtable)._28_ReevaluateState.methodPtr)
                      (__this,CONCAT71((int7)((ulonglong)pUVar11 >> 8),1),
                       (__this->klass->vtable)._28_ReevaluateState.method);
          }
        }
                    /* WARNING: Could not recover jumptable at 0x0001803ad70a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(__this->klass->vtable)._29_RefreshViz.methodPtr)
                  (__this,(ulonglong)(uint)(__this->fields).super.super._btnState,
                   (__this->klass->vtable)._29_RefreshViz.method);
        return;
      }
      pCVar8 = (__this->fields).ExtraVizToggled;
      if (pCVar8 == (CoolButtonViz_array *)0x0) break;
      if (*(uint *)&pCVar8->max_length <= uVar12) {
LAB_1803ad723:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      x = *(UnityEngine_Object_o **)((longlong)pCVar8->m_Items + lVar13 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      pCVar8 = (__this->fields).ExtraVizUntoggled;
      if (pCVar8 == (CoolButtonViz_array *)0x0) break;
      if (*(uint *)&pCVar8->max_length <= uVar12) goto LAB_1803ad723;
      bVar6 = UnityEngine_Object__op_Inequality
                        (*(UnityEngine_Object_o **)((longlong)pCVar8->m_Items + lVar13 + -0x20),
                         (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar5 && bVar6) {
        if ((__this->fields).IsToggled == false) {
          pCVar8 = (__this->fields).ExtraVizUntoggled;
        }
        else {
          pCVar8 = (__this->fields).ExtraVizToggled;
        }
        if (pCVar8 == (CoolButtonViz_array *)0x0) break;
        if (*(uint *)&pCVar8->max_length <= uVar12) goto LAB_1803ad723;
        pCVar1 = (__this->fields).super.ExtraViz;
        lVar2 = *(longlong *)((longlong)pCVar8->m_Items + lVar13 + -0x20);
        if (pCVar1 == (CoolButtonViz_array *)0x0) break;
        if ((lVar2 != 0) &&
           (lVar9 = thunk_FUN_1802ef2d0(lVar2,(((pCVar1->obj).klass)->_1).element_class), lVar9 == 0
           )) {
          uVar10 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar10,0);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (*(uint *)&pCVar1->max_length <= uVar12) goto LAB_1803ad723;
        *(longlong *)((longlong)pCVar1->m_Items + lVar13 + -0x20) = lVar2;
        thunk_FUN_180331db0(pCVar1->m_Items + (int)uVar12);
      }
      pUVar7 = (__this->fields).super.ExtraGraphics;
      uVar12 = uVar12 + 1;
      lVar13 = lVar13 + 8;
    } while (pUVar7 != (UnityEngine_UI_Graphic_array *)0x0);
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== CoolToggleButton :: public void .ctor() { } | RVA 0x3AD730 | VA 0x1803AD730 | Ghidra 函数: CoolToggleButton$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolToggleButton___ctor(CoolToggleButton_o *__this,MethodInfo *method)

{
  MultiVizCoolButton___ctor((MultiVizCoolButton_o *)__this,(MethodInfo *)0x0);
  return;
}
