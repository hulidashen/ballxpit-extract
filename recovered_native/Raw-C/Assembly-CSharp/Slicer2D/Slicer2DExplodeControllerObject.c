/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DExplodeControllerObject :: public void Update(Vector2 pos) { } | RVA 0x6815F0 | VA 0x1806815F0 | Ghidra 函数: Slicer2D.Slicer2DExplodeControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DExplodeControllerObject__Update
               (Slicer2D_Slicer2DExplodeControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Vector2D_o *pVVar3;
  
  __this_00 = (__this->fields).super.input;
  if (__this_00 == (Slicer2DInputController_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = Slicer2DInputController__GetInputClicked(__this_00,0,(MethodInfo *)0x0);
  if (bVar2) {
    if ((__this->fields).explodeFromPoint != false) {
      pVVar3 = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
      Slicer2D_Slicer2DExplodeControllerObject__ExplodeFromPoint(__this,pVVar3,(MethodInfo *)0x0);
      return;
    }
    pVVar3 = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
    Slicer2D_Slicer2DExplodeControllerObject__Explode(__this,pVVar3,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Slicer2D.Slicer2DExplodeControllerObject :: private void ExplodeFromPoint(Vector2D pos) { } | RVA 0x681130 | VA 0x180681130 | Ghidra 函数: Slicer2D.Slicer2DExplodeControllerObject$$ExplodeFromPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DExplodeControllerObject__ExplodeFromPoint
               (Slicer2D_Slicer2DExplodeControllerObject_o *__this,Vector2D_o *pos,
               MethodInfo *method)

{
  float forceAmount;
  Slicer2D_Slice2DLayer_o *layer;
  Slicer2DControllerEventHandling_o *__this_00;
  code *pcVar1;
  Slice2D_o *slice;
  bool bVar2;
  System_Collections_Generic_List_Slice2D__o *__this_01;
  undefined auStack_58 [8];
  undefined8 uStack_50;
  Slice2D_o *pSStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  Slice2D_o *pSStack_30;
  
  if (DAT_1834430f9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430f9 = '\x01';
  }
  layer = (__this->fields).super.sliceLayer;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__ExplodeByPointAll(pos,layer,(MethodInfo *)0x0);
  if (__this_01 != (System_Collections_Generic_List_Slice2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
               (System_Collections_Generic_List_object__o *)__this_01,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__
              );
    uStack_40 = auStack_58._0_4_;
    uStack_3c = auStack_58._4_4_;
    iStack_38 = (int32_t)uStack_50;
    iStack_34 = uStack_50._4_4_;
    pSStack_30 = pSStack_48;
    auStack_58 = (undefined  [8])0x0;
    uStack_50 = (Il2CppObject *)&uStack_40;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,
                            Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        if ((__this->fields).addForce != false) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                     (System_Collections_Generic_List_object__o *)__this_01,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
          uStack_40 = auStack_58._0_4_;
          uStack_3c = auStack_58._4_4_;
          iStack_38 = (int32_t)uStack_50;
          iStack_34 = uStack_50._4_4_;
          pSStack_30 = pSStack_48;
          auStack_58 = (undefined  [8])0x0;
          uStack_50 = (Il2CppObject *)&uStack_40;
          while( true ) {
            bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__
                              );
            slice = pSStack_30;
            if (!bVar2) break;
            forceAmount = (__this->fields).addForceAmount;
            if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Slicer2DAddForce__ExplodeByPoint(slice,forceAmount,pos,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,
                              Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        }
        return;
      }
      __this_00 = (__this->fields).super.eventHandler;
      if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) break;
      Slicer2DControllerEventHandling__Perform(__this_00,pSStack_30,(MethodInfo *)0x0);
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2DExplodeControllerObject :: private void Explode(Vector2D pos) { } | RVA 0x681390 | VA 0x180681390 | Ghidra 函数: Slicer2D.Slicer2DExplodeControllerObject$$Explode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DExplodeControllerObject__Explode
               (Slicer2D_Slicer2DExplodeControllerObject_o *__this,Vector2D_o *pos,
               MethodInfo *method)

{
  float forceAmount;
  Slicer2D_Slice2DLayer_o *layer;
  Slicer2DControllerEventHandling_o *__this_00;
  code *pcVar1;
  Slice2D_o *slice;
  bool bVar2;
  System_Collections_Generic_List_Slice2D__o *__this_01;
  undefined auStack_58 [8];
  undefined8 uStack_50;
  Slice2D_o *pSStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  Slice2D_o *pSStack_30;
  
  if (DAT_1834430fa == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430fa = '\x01';
  }
  layer = (__this->fields).super.sliceLayer;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__ExplodeInPointAll(pos,layer,(MethodInfo *)0x0);
  if (__this_01 != (System_Collections_Generic_List_Slice2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
               (System_Collections_Generic_List_object__o *)__this_01,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__
              );
    uStack_40 = auStack_58._0_4_;
    uStack_3c = auStack_58._4_4_;
    iStack_38 = (int32_t)uStack_50;
    iStack_34 = uStack_50._4_4_;
    pSStack_30 = pSStack_48;
    auStack_58 = (undefined  [8])0x0;
    uStack_50 = (Il2CppObject *)&uStack_40;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,
                            Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        if ((__this->fields).addForce != false) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                     (System_Collections_Generic_List_object__o *)__this_01,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
          uStack_40 = auStack_58._0_4_;
          uStack_3c = auStack_58._4_4_;
          iStack_38 = (int32_t)uStack_50;
          iStack_34 = uStack_50._4_4_;
          pSStack_30 = pSStack_48;
          auStack_58 = (undefined  [8])0x0;
          uStack_50 = (Il2CppObject *)&uStack_40;
          while( true ) {
            bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__
                              );
            slice = pSStack_30;
            if (!bVar2) break;
            forceAmount = (__this->fields).addForceAmount;
            if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Slicer2DAddForce__ExplodeInPoint(slice,forceAmount,pos,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_40,
                              Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        }
        return;
      }
      __this_00 = (__this->fields).super.eventHandler;
      if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) break;
      Slicer2DControllerEventHandling__Perform(__this_00,pSStack_30,(MethodInfo *)0x0);
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2DExplodeControllerObject :: public void Draw(Transform transform) { } | RVA 0x681080 | VA 0x180681080 | Ghidra 函数: Slicer2D.Slicer2DPointControllerObject$$Draw__ICF2 ==================== */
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

/* ==================== Slicer2D.Slicer2DExplodeControllerObject :: public void .ctor() { } | RVA 0x681670 | VA 0x180681670 | Ghidra 函数: Slicer2D.Slicer2DExplodeControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DExplodeControllerObject___ctor
               (Slicer2D_Slicer2DExplodeControllerObject_o *__this,MethodInfo *method)

{
  (__this->fields).addForce = true;
  (__this->fields).addForceAmount = 5.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
