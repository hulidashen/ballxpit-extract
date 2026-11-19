/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DLinearCutControllerObject :: public void Update(Vector2 pos) { } | RVA 0x6825A0 | VA 0x1806825A0 | Ghidra 函数: Slicer2D.Slicer2DLinearCutControllerObject$$Update ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearCutControllerObject__Update
               (Slicer2D_Slicer2DLinearCutControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  Slicer2DInputController_o *pSVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  Slicer2D_Slice2DLayer_o *layer;
  code *pcVar3;
  bool bVar4;
  LinearCut_o *linearCut;
  float fVar5;
  Pair2_o aPStack_28 [2];
  
  if (DAT_183443103 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16770);
    DAT_183443103 = '\x01';
  }
  fVar5 = UnityEngine_Input__GetAxis(StringLiteral_16770,(MethodInfo *)0x0);
  fVar5 = fVar5 + (__this->fields).cutSize;
  if (0.05 < fVar5) {
    (__this->fields).cutSize = fVar5;
  }
  pSVar1 = (__this->fields).super.input;
  if (pSVar1 != (Slicer2DInputController_o *)0x0) {
    bVar4 = Slicer2DInputController__GetInputClicked(pSVar1,0,(MethodInfo *)0x0);
    if (bVar4) {
      (__this->fields).linearPair.fields.a.fields = pos.fields;
    }
    pSVar1 = (__this->fields).super.input;
    if (pSVar1 != (Slicer2DInputController_o *)0x0) {
      bVar4 = Slicer2DInputController__GetInputHolding(pSVar1,0,(MethodInfo *)0x0);
      if (bVar4) {
        (__this->fields).linearPair.fields.b.fields = pos.fields;
      }
      pSVar1 = (__this->fields).super.input;
      if (pSVar1 != (Slicer2DInputController_o *)0x0) {
        bVar4 = Slicer2DInputController__GetInputReleased(pSVar1,0,(MethodInfo *)0x0);
        if (bVar4) {
          pSVar2 = (__this->fields).super.visuals;
          if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_1806826bb;
          aPStack_28[0].fields.a.fields.x = (__this->fields).linearPair.fields.a.fields.x;
          aPStack_28[0].fields.a.fields.y = (__this->fields).linearPair.fields.a.fields.y;
          aPStack_28[0].fields.b.fields.x = (__this->fields).linearPair.fields.b.fields.x;
          aPStack_28[0].fields.b.fields.y = (__this->fields).linearPair.fields.b.fields.y;
          linearCut = LinearCut__Create(aPStack_28,
                                        (pSVar2->fields).visualScale * (__this->fields).cutSize,
                                        (MethodInfo *)0x0);
          layer = (__this->fields).super.sliceLayer;
          if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          Slicer2D_Slicer2D__LinearCutSliceAll(linearCut,layer,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_1806826bb:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DLinearCutControllerObject :: public void Draw(Transform transform) { } | RVA 0x682520 | VA 0x180682520 | Ghidra 函数: Slicer2D.Slicer2DLinearCutControllerObject$$Draw ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearCutControllerObject__Draw
               (Slicer2D_Slicer2DLinearCutControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Pair2_o PStack_18;
  
  __this_00 = (__this->fields).super.input;
  if (__this_00 != (Slicer2DInputController_o *)0x0) {
    bVar3 = Slicer2DInputController__GetInputHolding(__this_00,0,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).super.visuals;
    if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      if (!bVar3) {
        Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
        return;
      }
      Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).super.visuals;
      if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        PStack_18.fields.a.fields.x = (__this->fields).linearPair.fields.a.fields.x;
        PStack_18.fields.a.fields.y = (__this->fields).linearPair.fields.a.fields.y;
        PStack_18.fields.b.fields.x = (__this->fields).linearPair.fields.b.fields.x;
        PStack_18.fields.b.fields.y = (__this->fields).linearPair.fields.b.fields.y;
        Slicer2D_Slicer2DVisuals__GenerateLinearCutMesh
                  (pSVar1,&PStack_18,(__this->fields).cutSize,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).super.visuals;
        if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
          Slicer2D_Slicer2DVisuals__Draw(pSVar1,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slicer2DLinearCutControllerObject :: public void .ctor() { } | RVA 0x6826D0 | VA 0x1806826D0 | Ghidra 函数: Slicer2D.Slicer2DLinearCutControllerObject$$.ctor ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearCutControllerObject___ctor
               (Slicer2D_Slicer2DLinearCutControllerObject_o *__this,MethodInfo *method)

{
  Pair2_StaticFields *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (DAT_183443104 == '\0') {
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_183443104 = '\x01';
  }
  if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Pair2_TypeInfo);
  }
  pPVar1 = Pair2_TypeInfo->static_fields;
  fVar2 = (pPVar1->zero).fields.a.fields.x;
  fVar3 = (pPVar1->zero).fields.a.fields.y;
  fVar4 = (pPVar1->zero).fields.b.fields.x;
  fVar5 = (pPVar1->zero).fields.b.fields.y;
  (__this->fields).cutSize = 0.5;
  (__this->fields).linearPair.fields.a.fields.x = fVar2;
  (__this->fields).linearPair.fields.a.fields.y = fVar3;
  (__this->fields).linearPair.fields.b.fields.x = fVar4;
  (__this->fields).linearPair.fields.b.fields.y = fVar5;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
