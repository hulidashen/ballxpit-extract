/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DPolygonControllerObject :: public void Update(Vector2 pos) { } | RVA 0x683550 | VA 0x180683550 | Ghidra 函数: Slicer2D.Slicer2DPolygonControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DPolygonControllerObject__Update
               (Slicer2D_Slicer2DPolygonControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  Slicer2DInputController_o *__this_00;
  Slicer2D_Slicer2DVisuals_o *pSVar3;
  Slicer2D_Slice2DLayer_o *layer;
  code *pcVar4;
  bool bVar5;
  Polygon2D_o *slicePolygon;
  Vector2D_o *position;
  float fVar6;
  
  if (DAT_1834430fc == '\0') {
    FUN_1802b54c0(&StringLiteral_16770);
    DAT_1834430fc = '\x01';
  }
  fVar1 = (__this->fields).polygonSize;
  fVar6 = UnityEngine_Input__GetAxis(StringLiteral_16770,(MethodInfo *)0x0);
  fVar6 = fVar6 + fVar1;
  if (0.05 < fVar6) {
    (__this->fields).polygonSize = fVar6;
  }
  __this_00 = (__this->fields).super.input;
  if (__this_00 != (Slicer2DInputController_o *)0x0) {
    bVar5 = Slicer2DInputController__GetInputClicked(__this_00,0,(MethodInfo *)0x0);
    if (bVar5) {
      if (DAT_1834430fd == '\0') {
        FUN_1802b54c0(&Polygon2D_TypeInfo);
        FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
        DAT_1834430fd = '\x01';
      }
      iVar2 = (__this->fields).edgeCount;
      if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Polygon2D_TypeInfo);
      }
      Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar2;
      pSVar3 = (__this->fields).super.visuals;
      if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_1806836b5;
      slicePolygon = Polygon2D__Create((__this->fields).polygonType,
                                       (pSVar3->fields).visualScale * (__this->fields).polygonSize,
                                       (MethodInfo *)0x0);
      position = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
      bVar5 = (__this->fields).polygonDestroy;
      layer = (__this->fields).super.sliceLayer;
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      Slicer2D_Slicer2D__PolygonSliceAll(position,slicePolygon,bVar5,layer,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1806836b5:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DPolygonControllerObject :: private void PolygonSlice(Vector2 pos) { } | RVA 0x683450 | VA 0x180683450 | Ghidra 函数: Slicer2D.Slicer2DPolygonControllerObject$$PolygonSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DPolygonControllerObject__PolygonSlice
               (Slicer2D_Slicer2DPolygonControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  bool destroy;
  int32_t iVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  Slicer2D_Slice2DLayer_o *layer;
  code *pcVar3;
  Polygon2D_o *slicePolygon;
  Vector2D_o *position;
  
  if (DAT_1834430fd == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430fd = '\x01';
  }
  iVar1 = (__this->fields).edgeCount;
  if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Polygon2D_TypeInfo);
  }
  Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar1;
  pSVar2 = (__this->fields).super.visuals;
  if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
    slicePolygon = Polygon2D__Create((__this->fields).polygonType,
                                     (pSVar2->fields).visualScale * (__this->fields).polygonSize,
                                     (MethodInfo *)0x0);
    position = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
    destroy = (__this->fields).polygonDestroy;
    layer = (__this->fields).super.sliceLayer;
    if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Slicer2D_Slicer2D__PolygonSliceAll(position,slicePolygon,destroy,layer,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DPolygonControllerObject :: public void Draw(Transform transform) { } | RVA 0x676CF0 | VA 0x180676CF0 | Ghidra 函数: Slicer2D.Merger2DPolygonControllerObject$$Draw__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DPolygonControllerObject__Draw__ICF2
               (Slicer2D_Merger2DPolygonControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  Slicer2DInputController_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o pos;
  
  pSVar1 = (__this->fields).super.visuals;
  if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
    Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
    __this_00 = (__this->fields).super.input;
    pSVar1 = (__this->fields).super.visuals;
    if (__this_00 != (Slicer2DInputController_o *)0x0) {
      pos = Slicer2DInputController__GetInputPosition(__this_00,0,(MethodInfo *)0x0);
      if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        Slicer2D_Slicer2DVisuals__GeneratePolygonMesh
                  (pSVar1,pos,(__this->fields).polygonType,(__this->fields).polygonSize,
                   (MethodInfo *)0x0);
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

/* ==================== Slicer2D.Slicer2DPolygonControllerObject :: public void .ctor() { } | RVA 0x6836C0 | VA 0x1806836C0 | Ghidra 函数: Slicer2D.Slicer2DPolygonControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DPolygonControllerObject___ctor
               (Slicer2D_Slicer2DPolygonControllerObject_o *__this,MethodInfo *method)

{
  (__this->fields).polygonType = 1;
  (__this->fields).polygonSize = 1.0;
  (__this->fields).polygonDestroy = true;
  (__this->fields).edgeCount = 0x1e;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
