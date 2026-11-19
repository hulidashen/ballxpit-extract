/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DPointControllerObject :: public void Update(Vector2 pos) { } | RVA 0x6833F0 | VA 0x1806833F0 | Ghidra 函数: Slicer2D.Slicer2DPointControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DPointControllerObject__Update
               (Slicer2D_Slicer2DPointControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = (__this->fields).super.input;
  if (__this_00 != (Slicer2DInputController_o *)0x0) {
    bVar2 = Slicer2DInputController__GetInputClicked(__this_00,0,(MethodInfo *)0x0);
    if (bVar2) {
      Slicer2D_Slicer2DPointControllerObject__PointSlice(__this,pos,(MethodInfo *)0x0);
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2DPointControllerObject :: private void PointSlice(Vector2 pos) { } | RVA 0x683230 | VA 0x180683230 | Ghidra 函数: Slicer2D.Slicer2DPointControllerObject$$PointSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DPointControllerObject__PointSlice
               (Slicer2D_Slicer2DPointControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  int iVar1;
  Slicer2D_Slice2DLayer_o *layer;
  Slicer2DControllerEventHandling_o *__this_00;
  code *pcVar2;
  bool bVar3;
  Vector2D_o *slice;
  System_Collections_Generic_List_Slice2D__o *__this_01;
  float rotation;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  Slice2D_o *pSStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  Slice2D_o *pSStack_38;
  
  if (DAT_1834430fb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430fb = '\x01';
  }
  rotation = 0.0;
  iVar1 = (__this->fields).sliceRotation;
  if (iVar1 == 0) {
    rotation = UnityEngine_Random__Range(0.0,6.283185,(MethodInfo *)0x0);
  }
  else if (iVar1 == 1) {
    rotation = 1.570796;
  }
  else if (iVar1 == 2) {
    rotation = 3.141593;
  }
  slice = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
  layer = (__this->fields).super.sliceLayer;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__PointSliceAll(slice,rotation,layer,(MethodInfo *)0x0);
  if (__this_01 != (System_Collections_Generic_List_Slice2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
               (System_Collections_Generic_List_object__o *)__this_01,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__
              );
    uStack_48 = auStack_60._0_4_;
    uStack_44 = auStack_60._4_4_;
    iStack_40 = (int32_t)uStack_58;
    iStack_3c = uStack_58._4_4_;
    pSStack_38 = pSStack_50;
    auStack_60 = (undefined  [8])0x0;
    uStack_58 = (Il2CppObject *)&uStack_48;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                            Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        return;
      }
      __this_00 = (__this->fields).super.eventHandler;
      if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) break;
      Slicer2DControllerEventHandling__Perform(__this_00,pSStack_38,(MethodInfo *)0x0);
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slicer2DPointControllerObject :: public void Draw(Transform transform) { } | RVA 0x681080 | VA 0x180681080 | Ghidra 函数: Slicer2D.Slicer2DPointControllerObject$$Draw__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DPointControllerObject__Draw__ICF2
               (Slicer2D_Slicer2DPointControllerObject_o *__this,UnityEngine_Transform_o *transform,
               MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  code *pcVar2;
  UnityEngine_Vector2_o a;
  Pair2_Fields PStack_38;
  Pair2_o aPStack_28 [2];
  
  __this_00 = (__this->fields).super.input;
  if (__this_00 != (Slicer2DInputController_o *)0x0) {
    a = Slicer2DInputController__GetInputPosition(__this_00,0,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).super.visuals;
    if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).super.visuals;
      PStack_38 = (Pair2_Fields)ZEXT816(0);
      Pair2___ctor__ICF4((Pair2_o *)&PStack_38,a,a,(MethodInfo *)0x0);
      if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        aPStack_28[0].fields.a.fields.x = PStack_38.a.fields.x;
        aPStack_28[0].fields.a.fields.y = PStack_38.a.fields.y;
        aPStack_28[0].fields.b.fields.x = PStack_38.b.fields.x;
        aPStack_28[0].fields.b.fields.y = PStack_38.b.fields.y;
        Slicer2D_Slicer2DVisuals__GeneratePointMesh(pSVar1,aPStack_28,(MethodInfo *)0x0);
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

/* ==================== Slicer2D.Slicer2DPointControllerObject :: public void .ctor() { } | RVA 0x683440 | VA 0x180683440 | Ghidra 函数: Slicer2D.Slicer2DPointControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DPointControllerObject___ctor
               (Slicer2D_Slicer2DPointControllerObject_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
