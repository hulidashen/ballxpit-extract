/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComplexClickControllerObject :: public void Update(Vector2 pos) { } | RVA 0x67E2F0 | VA 0x18067E2F0 | Ghidra 函数: Slicer2D.Slicer2DComplexClickControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexClickControllerObject__Update
               (Slicer2D_Slicer2DComplexClickControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Slicer2DInputController_o *__this_00;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  Vector2D_o *pVVar6;
  
  if (DAT_1834430e5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430e5 = '\x01';
  }
  __this_00 = (__this->fields).super.input;
  if (__this_00 != (Slicer2DInputController_o *)0x0) {
    if ((__this->fields).endSliceIfPossible == false) {
      bVar5 = Slicer2DInputController__GetInputClicked(__this_00,0,(MethodInfo *)0x0);
      if (bVar5) {
        pSVar3 = (__this->fields).pointsList;
        pVVar6 = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
        if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067e497;
        FUN_180001f30(pSVar3,pVVar6);
      }
      pSVar3 = (__this->fields).pointsList;
      if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067e497;
      if ((pSVar3->fields)._size < (__this->fields).pointsLimit) {
        return;
      }
      iVar2 = (__this->fields).complexSliceType;
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
      }
      Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar2;
      Slicer2D_Slicer2DComplexClickControllerObject__ComplexSlice
                (__this,(__this->fields).pointsList,(MethodInfo *)0x0);
    }
    else {
      bVar5 = Slicer2DInputController__GetInputClicked(__this_00,0,(MethodInfo *)0x0);
      if (!bVar5) {
        return;
      }
      pSVar3 = (__this->fields).pointsList;
      pVVar6 = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
      if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067e497;
      FUN_180001f30(pSVar3,pVVar6);
      iVar2 = (__this->fields).complexSliceType;
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
      }
      Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar2;
      bVar5 = Slicer2D_Slicer2DComplexClickControllerObject__ComplexSlice
                        (__this,(__this->fields).pointsList,(MethodInfo *)0x0);
      if (!bVar5) {
        return;
      }
    }
    pSVar3 = (__this->fields).pointsList;
    if (pSVar3 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar2 = (pSVar3->fields)._size;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18067e497:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexClickControllerObject :: private bool ComplexSlice(List<Vector2D> slice) { } | RVA 0x67DF50 | VA 0x18067DF50 | Ghidra 函数: Slicer2D.Slicer2DComplexClickControllerObject$$ComplexSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slicer2DComplexClickControllerObject__ComplexSlice
               (Slicer2D_Slicer2DComplexClickControllerObject_o *__this,
               System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  float forceAmount;
  Slicer2D_Slice2DLayer_o *layer;
  Slicer2DControllerEventHandling_o *__this_00;
  code *pcVar1;
  Slice2D_o *pSVar2;
  bool bVar3;
  undefined uVar4;
  System_Collections_Generic_List_Slice2D__o *__this_01;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  bool bVar6;
  undefined auStack_68 [8];
  undefined8 uStack_60;
  Slice2D_o *pSStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int32_t iStack_48;
  int32_t iStack_44;
  Slice2D_o *pSStack_40;
  
  if (DAT_1834430e6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430e6 = '\x01';
  }
  if ((__this->fields).sliceJoints != false) {
    Slicer2DJoints__ComplexSliceJoints(slice,(MethodInfo *)0x0);
  }
  layer = (__this->fields).super.sliceLayer;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__ComplexSliceAll(slice,layer,(MethodInfo *)0x0);
  bVar6 = false;
  if (__this_01 == (System_Collections_Generic_List_Slice2D__o *)0x0) {
    FUN_1802b5710();
LAB_18067e201:
    FUN_1802b5710();
LAB_18067e207:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,
               (System_Collections_Generic_List_object__o *)__this_01,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__
              );
    uStack_50 = auStack_68._0_4_;
    uStack_4c = auStack_68._4_4_;
    iStack_48 = (int32_t)uStack_60;
    iStack_44 = uStack_60._4_4_;
    pSStack_40 = pSStack_58;
    auStack_68 = (undefined  [8])0x0;
    uStack_60 = (Il2CppObject *)&uStack_50;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
      pSVar2 = pSStack_40;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_50,
                            Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        if ((__this->fields).addForce != false) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68,
                     (System_Collections_Generic_List_object__o *)__this_01,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
          uStack_50 = auStack_68._0_4_;
          uStack_4c = auStack_68._4_4_;
          iStack_48 = (int32_t)uStack_60;
          iStack_44 = uStack_60._4_4_;
          pSStack_40 = pSStack_58;
          auStack_68 = (undefined  [8])0x0;
          uStack_60 = (Il2CppObject *)&uStack_50;
          while( true ) {
            bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_50,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__
                              );
            pSVar2 = pSStack_40;
            if (!bVar3) break;
            forceAmount = (__this->fields).addForceAmount;
            if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Slicer2DAddForce__ComplexSlice(pSVar2,forceAmount,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_50,
                              Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        }
        return bVar6;
      }
      if (pSStack_40 == (Slice2D_o *)0x0) break;
      pSVar5 = Slice2D__GetGameObjects(pSStack_40,(MethodInfo *)0x0);
      if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18067e207;
      if (0 < (pSVar5->fields)._size) {
        bVar6 = true;
      }
      __this_00 = (__this->fields).super.eventHandler;
      if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) goto LAB_18067e201;
      Slicer2DControllerEventHandling__Perform(__this_00,pSVar2,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}

/* ==================== Slicer2D.Slicer2DComplexClickControllerObject :: public void Draw(Transform transform) { } | RVA 0x67E220 | VA 0x18067E220 | Ghidra 函数: Slicer2D.Slicer2DComplexClickControllerObject$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexClickControllerObject__Draw
               (Slicer2D_Slicer2DComplexClickControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *list;
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  Slicer2DInputController_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o v;
  Vector2List_o VStackX_8;
  
  if (DAT_1834430e7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    DAT_1834430e7 = '\x01';
  }
  list = (__this->fields).pointsList;
  VStackX_8.fields.points = (Vector2List_Fields)(System_Collections_Generic_List_Vector2__o *)0x0;
  if (list != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    if ((list->fields)._size < 1) {
      pSVar1 = (__this->fields).super.visuals;
      if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      Vector2List___ctor((Vector2List_o)&VStackX_8,list,(MethodInfo *)0x0);
      __this_00 = (__this->fields).super.input;
      if (__this_00 != (Slicer2DInputController_o *)0x0) {
        v = Slicer2DInputController__GetInputPosition(__this_00,0,(MethodInfo *)0x0);
        Vector2List__Add((Vector2List_o)&VStackX_8,v,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).super.visuals;
        if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
          Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
          pSVar1 = (__this->fields).super.visuals;
          if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
            Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,VStackX_8,(MethodInfo *)0x0);
            pSVar1 = (__this->fields).super.visuals;
            if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
              Slicer2D_Slicer2DVisuals__Draw(pSVar1,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexClickControllerObject :: public void .ctor() { } | RVA 0x67E4A0 | VA 0x18067E4A0 | Ghidra 函数: Slicer2D.Slicer2DComplexClickControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexClickControllerObject___ctor
               (Slicer2D_Slicer2DComplexClickControllerObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  
  if (DAT_1834430e8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834430e8 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsList);
  (__this->fields).complexSliceType = 1;
  (__this->fields).pointsLimit = 3;
  (__this->fields).addForce = true;
  (__this->fields).addForceAmount = 5.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
