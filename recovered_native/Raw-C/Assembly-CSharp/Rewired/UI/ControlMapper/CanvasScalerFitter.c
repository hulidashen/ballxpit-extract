/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.CanvasScalerFitter :: private void OnEnable() { } | RVA 0x5F9620 | VA 0x1805F9620 | Ghidra 函数: Rewired.UI.ControlMapper.CanvasScalerFitter$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CanvasScalerFitter__OnEnable
               (Rewired_UI_ControlMapper_CanvasScalerFitter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Rewired_UI_ControlMapper_CanvasScalerExt_o *pRVar2;
  
  if (DAT_183442d5e == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasScalerExt>__);
    DAT_183442d5e = '\x01';
  }
  pRVar2 = (Rewired_UI_ControlMapper_CanvasScalerExt_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<CanvasScalerExt>__);
  (__this->fields).canvasScaler = pRVar2;
  thunk_FUN_180331db0(&(__this->fields).canvasScaler);
  Rewired_UI_ControlMapper_CanvasScalerFitter__Update(__this,(MethodInfo *)0x0);
  pRVar2 = (__this->fields).canvasScaler;
  if (pRVar2 != (Rewired_UI_ControlMapper_CanvasScalerExt_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805f968d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pRVar2->klass->vtable)._17_Handle.methodPtr)
              (pRVar2,(pRVar2->klass->vtable)._17_Handle.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.CanvasScalerFitter :: private void Update() { } | RVA 0x5F9830 | VA 0x1805F9830 | Ghidra 函数: Rewired.UI.ControlMapper.CanvasScalerFitter$$Update ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CanvasScalerFitter__Update
               (Rewired_UI_ControlMapper_CanvasScalerFitter_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CanvasScalerExt_o *pRVar1;
  Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *pRVar2;
  longlong lVar3;
  UnityEngine_UI_CanvasScaler_o *__this_00;
  Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *pRVar4;
  code *pcVar5;
  bool bVar6;
  int32_t iVar7;
  int32_t iVar8;
  Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *pRVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  UnityEngine_Vector2_o value;
  float fVar13;
  float fVar14;
  
  iVar7 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  if ((iVar7 == (__this->fields).screenWidth) &&
     (iVar7 = UnityEngine_Screen__get_height((MethodInfo *)0x0),
     iVar7 == (__this->fields).screenHeight)) {
    return;
  }
  iVar7 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
  (__this->fields).screenWidth = iVar7;
  iVar7 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
  (__this->fields).screenHeight = iVar7;
  pRVar1 = (__this->fields).canvasScaler;
  if (pRVar1 != (Rewired_UI_ControlMapper_CanvasScalerExt_o *)0x0) {
    if ((pRVar1->fields).super.m_UiScaleMode != 1) {
      return;
    }
    if ((__this->fields).breakPoints ==
        (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
      return;
    }
    iVar7 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
    iVar8 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    uVar10 = 0;
    uVar12 = 0;
    fVar14 = INFINITY;
    pRVar9 = (__this->fields).breakPoints;
    if (pRVar9 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
      lVar11 = 0x20;
      do {
        pRVar2 = (__this->fields).breakPoints;
        if (*(int *)&pRVar9->max_length <= (int)uVar12) {
          __this_00 = (UnityEngine_UI_CanvasScaler_o *)(__this->fields).canvasScaler;
          if (pRVar2 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
            if (*(uint *)&pRVar2->max_length <= uVar10) {
LAB_1805f99f8:
              FUN_1802b5700();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            pRVar4 = pRVar2->m_Items[(int)uVar10];
            if ((pRVar4 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *)0x0) &&
               (__this_00 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
              value.fields.y = (pRVar4->fields).referenceResolution.fields.y;
              value.fields.x = (pRVar4->fields).referenceResolution.fields.x;
              UnityEngine_UI_CanvasScaler__set_referenceResolution
                        (__this_00,value,(MethodInfo *)0x0);
              return;
            }
          }
          break;
        }
        if (pRVar2 == (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) break;
        if (*(uint *)&pRVar2->max_length <= uVar12) goto LAB_1805f99f8;
        lVar3 = *(longlong *)((longlong)pRVar2->m_Items + lVar11 + -0x20);
        if (lVar3 == 0) break;
        fVar13 = (float)((uint)((float)iVar7 / (float)iVar8 - *(float *)(lVar3 + 0x18)) & 0x7fffffff
                        );
        if (((fVar13 < *(float *)(lVar3 + 0x18) || fVar13 == *(float *)(lVar3 + 0x18)) ||
            (bVar6 = Rewired_Utils_MathTools__IsNear
                               (*(float *)(lVar3 + 0x18),0.01,(MethodInfo *)0x0), bVar6)) &&
           (fVar13 < fVar14)) {
          fVar14 = fVar13;
          uVar10 = uVar12;
        }
        pRVar9 = (__this->fields).breakPoints;
        uVar12 = uVar12 + 1;
        lVar11 = lVar11 + 8;
      } while (pRVar9 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.CanvasScalerFitter :: private void UpdateSize() { } | RVA 0x5F96A0 | VA 0x1805F96A0 | Ghidra 函数: Rewired.UI.ControlMapper.CanvasScalerFitter$$UpdateSize ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CanvasScalerFitter__UpdateSize
               (Rewired_UI_ControlMapper_CanvasScalerFitter_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CanvasScalerExt_o *pRVar1;
  longlong lVar2;
  UnityEngine_UI_CanvasScaler_o *__this_00;
  Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *pRVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  int32_t iVar7;
  Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *pRVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  UnityEngine_Vector2_o value;
  float fVar12;
  float fVar13;
  
  pRVar1 = (__this->fields).canvasScaler;
  if (pRVar1 != (Rewired_UI_ControlMapper_CanvasScalerExt_o *)0x0) {
    if (((pRVar1->fields).super.m_UiScaleMode != 1) ||
       ((__this->fields).breakPoints ==
        (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0)) {
      return;
    }
    iVar6 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
    iVar7 = UnityEngine_Screen__get_height((MethodInfo *)0x0);
    uVar9 = 0;
    uVar11 = 0;
    fVar13 = INFINITY;
    pRVar8 = (__this->fields).breakPoints;
    if (pRVar8 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
      lVar10 = 0x20;
      do {
        if (*(int *)&pRVar8->max_length <= (int)uVar11) {
          pRVar8 = (__this->fields).breakPoints;
          __this_00 = (UnityEngine_UI_CanvasScaler_o *)(__this->fields).canvasScaler;
          if (pRVar8 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) {
            if (*(uint *)&pRVar8->max_length <= uVar9) {
LAB_1805f9822:
              FUN_1802b5700();
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            pRVar3 = pRVar8->m_Items[(int)uVar9];
            if ((pRVar3 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_o *)0x0) &&
               (__this_00 != (UnityEngine_UI_CanvasScaler_o *)0x0)) {
              value.fields.y = (pRVar3->fields).referenceResolution.fields.y;
              value.fields.x = (pRVar3->fields).referenceResolution.fields.x;
              UnityEngine_UI_CanvasScaler__set_referenceResolution
                        (__this_00,value,(MethodInfo *)0x0);
              return;
            }
          }
          break;
        }
        pRVar8 = (__this->fields).breakPoints;
        if (pRVar8 == (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0) break;
        if (*(uint *)&pRVar8->max_length <= uVar11) goto LAB_1805f9822;
        lVar2 = *(longlong *)((longlong)pRVar8->m_Items + lVar10 + -0x20);
        if (lVar2 == 0) break;
        fVar12 = (float)((uint)((float)iVar6 / (float)iVar7 - *(float *)(lVar2 + 0x18)) & 0x7fffffff
                        );
        if (((fVar12 < *(float *)(lVar2 + 0x18) || fVar12 == *(float *)(lVar2 + 0x18)) ||
            (bVar5 = Rewired_Utils_MathTools__IsNear
                               (*(float *)(lVar2 + 0x18),0.01,(MethodInfo *)0x0), bVar5)) &&
           (fVar12 < fVar13)) {
          fVar13 = fVar12;
          uVar9 = uVar11;
        }
        pRVar8 = (__this->fields).breakPoints;
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 8;
      } while (pRVar8 != (Rewired_UI_ControlMapper_CanvasScalerFitter_BreakPoint_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.CanvasScalerFitter :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CanvasScalerFitter.BreakPoint :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
