/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComplexControllerObject :: public void Initialize() { } | RVA 0x676770 | VA 0x180676770 | Ghidra 函数: Slicer2D.Merger2DComplexControllerObject$$Initialize__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexControllerObject__Initialize__ICF2
               (Slicer2D_Merger2DComplexControllerObject_o *__this,MethodInfo *method)

{
  Vector2List_array *pVVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar5;
  undefined8 uStackX_18;
  ulonglong uVar4;
  
  uVar4 = 0;
  lVar5 = 0x20;
  while( true ) {
    pVVar1 = (__this->fields).pointsList;
    uStackX_18 = 0;
    Vector2List___ctor((Vector2List_o)&uStackX_18,true,(MethodInfo *)0x0);
    if (pVVar1 == (Vector2List_array *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (*(uint *)&pVVar1->max_length <= (uint)uVar4) break;
    *(undefined8 *)((longlong)&(((Vector2List_array *)(pVVar1->m_Items + -4))->obj).klass + lVar5) =
         uStackX_18;
    thunk_FUN_180331db0(pVVar1->m_Items + uVar4,0);
    uVar3 = (uint)uVar4 + 1;
    uVar4 = (ulonglong)uVar3;
    lVar5 = lVar5 + 8;
    if (9 < (int)uVar3) {
      return;
    }
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexControllerObject :: public Vector2List GetList(int id) { } | RVA 0x676670 | VA 0x180676670 | Ghidra 函数: Slicer2D.Merger2DComplexControllerObject$$GetList__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2List_o
Slicer2D_Merger2DComplexControllerObject__GetList__ICF2
          (Slicer2D_Merger2DComplexControllerObject_o *__this,int32_t id,MethodInfo *method)

{
  Vector2List_array *pVVar1;
  Slicer2DInputController_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_o UVar4;
  Vector2List_o VVar5;
  float fVar6;
  Vector2List_o VStackX_8;
  
  pVVar1 = (__this->fields).pointsList;
  if (pVVar1 == (Vector2List_array *)0x0) {
LAB_180676724:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    VVar5.fields.points = (Vector2List_Fields)(*pcVar2)();
    return (Vector2List_o)VVar5.fields.points;
  }
  if (*(uint *)&pVVar1->max_length <= (uint)id) {
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    VVar5.fields.points = (Vector2List_Fields)(*pcVar2)();
    return (Vector2List_o)VVar5.fields.points;
  }
  VStackX_8 = Vector2List__Copy((Vector2List_o)(pVVar1->m_Items + id),(MethodInfo *)0x0);
  iVar3 = Vector2List__Count((Vector2List_o)&VStackX_8,(MethodInfo *)0x0);
  if (0 < iVar3) {
    __this_00 = (__this->fields).super.input;
    if (__this_00 == (Slicer2DInputController_o *)0x0) goto LAB_180676724;
    v = Slicer2DInputController__GetInputPosition(__this_00,id,(MethodInfo *)0x0);
    UVar4 = Vector2List__Last((Vector2List_o)&VStackX_8,(MethodInfo *)0x0);
    fVar6 = (float)FUN_1803d3c20(UVar4.fields,v.fields);
    if (0.01 < fVar6) {
      Vector2List__Add((Vector2List_o)&VStackX_8,v,(MethodInfo *)0x0);
    }
  }
  return (Vector2List_Fields)VStackX_8.fields.points;
}

/* ==================== Slicer2D.Slicer2DComplexControllerObject :: public Vector2List GetPoints(int id) { } | RVA 0x676730 | VA 0x180676730 | Ghidra 函数: Slicer2D.Merger2DComplexControllerObject$$GetPoints__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2List_o
Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2
          (Slicer2D_Merger2DComplexControllerObject_o *__this,int32_t id,MethodInfo *method)

{
  Vector2List_o VVar1;
  
  if ((__this->fields).autocomplete == false) {
    VVar1 = Slicer2D_Merger2DComplexControllerObject__GetList__ICF2(__this,id,(MethodInfo *)0x0);
    return (Vector2List_o)VVar1.fields.points;
  }
  VVar1 = Slicer2D_Merger2DComplexControllerObject__GetList__ICF2(__this,id,(MethodInfo *)0x0);
  VVar1 = Slicer2D_Slicer2DAutoComplete__GetPoints
                    (VVar1,(__this->fields).autocompleteDistance,(MethodInfo *)0x0);
  return (Vector2List_o)VVar1.fields.points;
}

/* ==================== Slicer2D.Slicer2DComplexControllerObject :: public void Update() { } | RVA 0x67E800 | VA 0x18067E800 | Ghidra 函数: Slicer2D.Slicer2DComplexControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexControllerObject__Update
               (Slicer2D_Slicer2DComplexControllerObject_o *__this,MethodInfo *method)

{
  Slicer2DInputController_o *pSVar1;
  Vector2List_array *pVVar2;
  Slicer2D_Slicer2DVisuals_o *pSVar3;
  code *pcVar4;
  byte bVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_Fields b;
  Vector2D_o *point;
  Slicer2D_Slicer2D_o *x;
  System_Collections_Generic_List_Vector2D__o *pSVar8;
  byte bVar9;
  uint id;
  int iVar10;
  float fVar11;
  Vector2List_o VStackX_18;
  
  if (DAT_1834430e9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430e9 = '\x01';
  }
  VStackX_18.fields.points = (Vector2List_Fields)(System_Collections_Generic_List_Vector2__o *)0x0;
  id = 0;
  while (pSVar1 = (__this->fields).super.input, pSVar1 != (Slicer2DInputController_o *)0x0) {
    v = Slicer2DInputController__GetInputPosition(pSVar1,id,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).super.input;
    if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
    bVar6 = Slicer2DInputController__GetInputClicked(pSVar1,id,(MethodInfo *)0x0);
    if (bVar6) {
      pVVar2 = (__this->fields).pointsList;
      if (pVVar2 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
      Vector2List__Clear((Vector2List_o)(pVVar2->m_Items + (int)id),(MethodInfo *)0x0);
      pVVar2 = (__this->fields).pointsList;
      if (pVVar2 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
      Vector2List__Add((Vector2List_o)(pVVar2->m_Items + (int)id),v,(MethodInfo *)0x0);
      (__this->fields).startedSlice = false;
    }
    pVVar2 = (__this->fields).pointsList;
    if (pVVar2 == (Vector2List_array *)0x0) break;
    if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
    iVar7 = Vector2List__Count((Vector2List_o)(pVVar2->m_Items + (int)id),(MethodInfo *)0x0);
    if (iVar7 < 1) {
      return;
    }
    pSVar1 = (__this->fields).super.input;
    if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
    bVar6 = Slicer2DInputController__GetInputHolding(pSVar1,id,(MethodInfo *)0x0);
    if (bVar6) {
      pVVar2 = (__this->fields).pointsList;
      if (pVVar2 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
      b = (UnityEngine_Vector2_Fields)
          Vector2List__Last((Vector2List_o)(pVVar2->m_Items + (int)id),(MethodInfo *)0x0);
      iVar10 = 0;
      bVar5 = 0;
      do {
        bVar9 = bVar5;
        fVar11 = (float)FUN_1803d3c20(b,v.fields);
        pSVar3 = (__this->fields).super.visuals;
        if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18067ec64;
        if (fVar11 <= (pSVar3->fields).visualScale * (__this->fields).minVertexDistance) break;
        fVar11 = Extensions_Vector2Extension__Atan2(v,(UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).super.visuals;
        if (pSVar3 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18067ec64;
        b = (UnityEngine_Vector2_Fields)
            Extensions_Vector2Extension__Push
                      ((UnityEngine_Vector2_o)b,fVar11,
                       (pSVar3->fields).visualScale * (__this->fields).minVertexDistance,
                       (MethodInfo *)0x0);
        if (((__this->fields).startSliceIfPossible != false) &&
           ((__this->fields).startedSlice == false)) {
          point = Extensions_Vector2Extension__ToVector2D
                            ((UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
          if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          x = Slicer2D_Slicer2D__PointInSlicerComponent(point,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar6 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (bVar6) {
            while( true ) {
              pVVar2 = (__this->fields).pointsList;
              if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067ec64;
              if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
              iVar7 = Vector2List__Count((Vector2List_o)(pVVar2->m_Items + (int)id),
                                         (MethodInfo *)0x0);
              if (iVar7 < 3) break;
              pVVar2 = (__this->fields).pointsList;
              if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067ec64;
              if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
              Vector2List__RemoveAt((Vector2List_o)(pVVar2->m_Items + (int)id),0,(MethodInfo *)0x0);
            }
            (__this->fields).startedSlice = true;
          }
        }
        pVVar2 = (__this->fields).pointsList;
        if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067ec64;
        if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
        Vector2List__Add((Vector2List_o)(pVVar2->m_Items + (int)id),(UnityEngine_Vector2_o)b,
                         (MethodInfo *)0x0);
        iVar10 = iVar10 + 1;
        bVar9 = 1;
        bVar5 = 1;
      } while (iVar10 < 0x97);
      if (((__this->fields).endSliceIfPossible & bVar9) != 0) {
        VStackX_18 = Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2
                               ((Slicer2D_Merger2DComplexControllerObject_o *)__this,id,
                                (MethodInfo *)0x0);
        pSVar8 = Vector2List__ToVector2DList((Vector2List_o)&VStackX_18,(MethodInfo *)0x0);
        bVar6 = Slicer2D_Slicer2DComplexControllerObject__ComplexSlice
                          (__this,pSVar8,(MethodInfo *)0x0);
        if (bVar6) {
          pVVar2 = (__this->fields).pointsList;
          if (pVVar2 == (Vector2List_array *)0x0) break;
          if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
          Vector2List__Clear((Vector2List_o)(pVVar2->m_Items + (int)id),(MethodInfo *)0x0);
          if ((__this->fields).startSliceIfPossible != false) {
            pVVar2 = (__this->fields).pointsList;
            if (pVVar2 == (Vector2List_array *)0x0) break;
            if (*(uint *)&pVVar2->max_length <= id) goto LAB_18067ec6a;
            Vector2List__Add((Vector2List_o)(pVVar2->m_Items + (int)id),v,(MethodInfo *)0x0);
            (__this->fields).startedSlice = false;
          }
        }
      }
    }
    pSVar1 = (__this->fields).super.input;
    if (pSVar1 == (Slicer2DInputController_o *)0x0) break;
    bVar6 = Slicer2DInputController__GetInputReleased(pSVar1,id,(MethodInfo *)0x0);
    if (bVar6) {
      iVar7 = (__this->fields).complexSliceType;
      (__this->fields).startedSlice = false;
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
      }
      Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar7;
      VStackX_18 = Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2
                             ((Slicer2D_Merger2DComplexControllerObject_o *)__this,id,
                              (MethodInfo *)0x0);
      pSVar8 = Vector2List__ToVector2DList((Vector2List_o)&VStackX_18,(MethodInfo *)0x0);
      Slicer2D_Slicer2DComplexControllerObject__ComplexSlice(__this,pSVar8,(MethodInfo *)0x0);
      pVVar2 = (__this->fields).pointsList;
      if (pVVar2 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar2->max_length <= id) {
LAB_18067ec6a:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      Vector2List__Clear((Vector2List_o)(pVVar2->m_Items + (int)id),(MethodInfo *)0x0);
    }
    id = id + 1;
    if (9 < (int)id) {
      return;
    }
  }
LAB_18067ec64:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexControllerObject :: public void Draw(Transform transform) { } | RVA 0x676590 | VA 0x180676590 | Ghidra 函数: Slicer2D.Merger2DComplexControllerObject$$Draw__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexControllerObject__Draw__ICF2
               (Slicer2D_Merger2DComplexControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  Slicer2DInputController_o *__this_00;
  Vector2List_array *pVVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  Vector2List_o points;
  uint id;
  
  pSVar1 = (__this->fields).super.visuals;
  if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
    Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
    id = 0;
    do {
      __this_00 = (__this->fields).super.input;
      if (__this_00 == (Slicer2DInputController_o *)0x0) goto LAB_18067665f;
      bVar4 = Slicer2DInputController__GetInputHolding(__this_00,id,(MethodInfo *)0x0);
      if (bVar4) {
        pVVar2 = (__this->fields).pointsList;
        if (pVVar2 == (Vector2List_array *)0x0) goto LAB_18067665f;
        if (*(uint *)&pVVar2->max_length <= id) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        iVar5 = Vector2List__Count((Vector2List_o)(pVVar2->m_Items + (int)id),(MethodInfo *)0x0);
        if ((0 < iVar5) &&
           (((__this->fields).startSliceIfPossible == false ||
            ((__this->fields).startedSlice != false)))) {
          points = Slicer2D_Merger2DComplexControllerObject__GetList__ICF2
                             (__this,id,(MethodInfo *)0x0);
          if ((__this->fields).autocompleteDisplay != false) {
            points = Slicer2D_Merger2DComplexControllerObject__GetPoints__ICF2
                               (__this,id,(MethodInfo *)0x0);
          }
          pSVar1 = (__this->fields).super.visuals;
          if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18067665f;
          Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar1,points,(MethodInfo *)0x0);
        }
      }
      id = id + 1;
    } while ((int)id < 10);
    pSVar1 = (__this->fields).super.visuals;
    if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      Slicer2D_Slicer2DVisuals__Draw(pSVar1,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18067665f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexControllerObject :: private bool ComplexSlice(List<Vector2D> slice) { } | RVA 0x67E530 | VA 0x18067E530 | Ghidra 函数: Slicer2D.Slicer2DComplexControllerObject$$ComplexSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slicer2DComplexControllerObject__ComplexSlice
               (Slicer2D_Slicer2DComplexControllerObject_o *__this,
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
  
  if (DAT_1834430ea == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430ea = '\x01';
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
LAB_18067e7e1:
    FUN_1802b5710();
LAB_18067e7e7:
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
      if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18067e7e7;
      if (0 < (pSVar5->fields)._size) {
        bVar6 = true;
      }
      __this_00 = (__this->fields).super.eventHandler;
      if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) goto LAB_18067e7e1;
      Slicer2DControllerEventHandling__Perform(__this_00,pSVar2,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}

/* ==================== Slicer2D.Slicer2DComplexControllerObject :: public void .ctor() { } | RVA 0x67EC70 | VA 0x18067EC70 | Ghidra 函数: Slicer2D.Slicer2DComplexControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexControllerObject___ctor
               (Slicer2D_Slicer2DComplexControllerObject_o *__this,MethodInfo *method)

{
  Vector2List_array *pVVar1;
  
  if (DAT_1834430eb == '\0') {
    FUN_1802b54c0(&Vector2List___TypeInfo);
    DAT_1834430eb = '\x01';
  }
  pVVar1 = (Vector2List_array *)FUN_1802b4870(Vector2List___TypeInfo,10);
  (__this->fields).pointsList = pVVar1;
  thunk_FUN_180331db0(&(__this->fields).pointsList);
  (__this->fields).complexSliceType = 1;
  (__this->fields).autocompleteDistance = 1.0;
  (__this->fields).minVertexDistance = 1.0;
  (__this->fields).addForce = true;
  (__this->fields).addForceAmount = 5.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
