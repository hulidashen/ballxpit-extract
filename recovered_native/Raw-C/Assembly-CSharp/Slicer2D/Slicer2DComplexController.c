/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComplexController :: public void Start() { } | RVA 0x65F980 | VA 0x18065F980 | Ghidra 函数: Slicer2D.Slicer2DComplexController$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexController__Start
               (Slicer2D_Slicer2DComplexController_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *msg;
  Vector2List_array *pVVar1;
  code *pcVar2;
  MethodInfo *method_00;
  uint uVar3;
  longlong lVar5;
  undefined8 uStackX_8;
  ulonglong uVar4;
  
  if (DAT_183443078 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DComplexController_TypeInfo);
    DAT_183443078 = '\x01';
  }
  msg = (__this->fields).visuals;
  method_00 = (MethodInfo *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (msg == (Slicer2D_Slicer2DVisuals_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  Mathk__Log__ICF1633((Il2CppObject *)msg,method_00);
  uVar4 = 0;
  lVar5 = 0x20;
  do {
    if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
    }
    pVVar1 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
    uStackX_8 = 0;
    Vector2List___ctor((Vector2List_o)&uStackX_8,true,(MethodInfo *)0x0);
    if (pVVar1 == (Vector2List_array *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (*(uint *)&pVVar1->max_length <= (uint)uVar4) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    *(undefined8 *)((longlong)&(((Vector2List_array *)(pVVar1->m_Items + -4))->obj).klass + lVar5) =
         uStackX_8;
    thunk_FUN_180331db0(pVVar1->m_Items + uVar4,0);
    uVar3 = (uint)uVar4 + 1;
    uVar4 = (ulonglong)uVar3;
    lVar5 = lVar5 + 8;
  } while ((int)uVar3 < 10);
  return;
}

/* ==================== Slicer2D.Slicer2DComplexController :: public void Update() { } | RVA 0x65FA80 | VA 0x18065FA80 | Ghidra 函数: Slicer2D.Slicer2DComplexController$$Update ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexController__Update
               (Slicer2D_Slicer2DComplexController_o *__this,MethodInfo *method)

{
  Slicer2DInputController_o *pSVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  Vector2List_array *pVVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  uint id;
  longlong lVar7;
  
  if (DAT_183443079 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DComplexController_TypeInfo);
    DAT_183443079 = '\x01';
  }
  pSVar1 = (__this->fields).input;
  if (pSVar1 != (Slicer2DInputController_o *)0x0) {
    Slicer2DInputController__Update(pSVar1,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).visuals;
    if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      if ((pSVar2->fields).drawSlicer != false) {
        Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
        id = 0;
        lVar7 = 0x20;
        do {
          if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
          }
          pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
          if (pVVar3 == (Vector2List_array *)0x0) goto LAB_18065fbdc;
          if (*(uint *)&pVVar3->max_length <= id) {
LAB_18065fbe2:
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          iVar6 = Vector2List__Count((Vector2List_o)(pVVar3->m_Items + (int)id),(MethodInfo *)0x0);
          if (0 < iVar6) {
            pSVar1 = (__this->fields).input;
            if (pSVar1 == (Slicer2DInputController_o *)0x0) goto LAB_18065fbdc;
            bVar5 = Slicer2DInputController__GetVisualsEnabled(pSVar1,id,(MethodInfo *)0x0);
            if (bVar5) {
              pSVar2 = (__this->fields).visuals;
              if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
              }
              pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
              if (pVVar3 == (Vector2List_array *)0x0) goto LAB_18065fbdc;
              if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065fbe2;
              if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18065fbdc;
              Slicer2D_Slicer2DVisuals__GenerateComplexMesh
                        (pSVar2,(Vector2List_o)
                                ((Vector2List_Fields *)
                                ((longlong)
                                 &(((Vector2List_array *)(pVVar3->m_Items + -4))->obj).klass + lVar7
                                ))->points,(MethodInfo *)0x0);
            }
          }
          id = id + 1;
          lVar7 = lVar7 + 8;
        } while ((int)id < 10);
        pSVar2 = (__this->fields).visuals;
        if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_18065fbdc;
        Slicer2D_Slicer2DVisuals__Draw(pSVar2,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18065fbdc:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexController :: public void LateUpdate() { } | RVA 0x65F540 | VA 0x18065F540 | Ghidra 函数: Slicer2D.Slicer2DComplexController$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexController__LateUpdate
               (Slicer2D_Slicer2DComplexController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  Slicer2DInputController_o *pSVar2;
  Vector2List_array *pVVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_Fields b;
  System_Collections_Generic_List_Vector2D__o *slice;
  uint id;
  float fVar7;
  double dVar8;
  
  if (DAT_18344307a == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DComplexController_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344307a = '\x01';
  }
  id = 0;
  while (pSVar2 = (__this->fields).input, pSVar2 != (Slicer2DInputController_o *)0x0) {
    v = Slicer2DInputController__GetInputPosition(pSVar2,id,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).input;
    if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
    bVar5 = Slicer2DInputController__GetInputClicked(pSVar2,id,(MethodInfo *)0x0);
    if (bVar5) {
      if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
      }
      pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
      if (pVVar3 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065f974;
      Vector2List__Clear((Vector2List_o)(pVVar3->m_Items + (int)id),(MethodInfo *)0x0);
      pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
      if (pVVar3 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065f974;
      Vector2List__Add((Vector2List_o)(pVVar3->m_Items + (int)id),v,(MethodInfo *)0x0);
    }
    pSVar2 = (__this->fields).input;
    if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
    bVar5 = Slicer2DInputController__GetInputPressed(pSVar2,id,(MethodInfo *)0x0);
    if (bVar5) {
      if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
      }
      pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
      if (pVVar3 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065f974;
      b = (UnityEngine_Vector2_Fields)
          Vector2List__Last((Vector2List_o)(pVVar3->m_Items + (int)id),(MethodInfo *)0x0);
      fVar7 = (float)FUN_1803d3c20(b,v.fields);
      pfVar1 = &(__this->fields).minVertexDistance;
      if (*pfVar1 <= fVar7 && fVar7 != *pfVar1) {
        do {
          dVar8 = Vector2D__Atan2(v,(UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
          b = (UnityEngine_Vector2_Fields)
              Extensions_Vector2Extension__Push
                        ((UnityEngine_Vector2_o)b,(float)dVar8,(__this->fields).minVertexDistance,
                         (MethodInfo *)0x0);
          if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
          }
          pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
          if (pVVar3 == (Vector2List_array *)0x0) goto LAB_18065f96e;
          if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065f974;
          Vector2List__Add((Vector2List_o)(pVVar3->m_Items + (int)id),(UnityEngine_Vector2_o)b,
                           (MethodInfo *)0x0);
          fVar7 = (float)FUN_1803d3c20(b,v.fields);
          pfVar1 = &(__this->fields).minVertexDistance;
        } while (*pfVar1 <= fVar7 && fVar7 != *pfVar1);
      }
    }
    pSVar2 = (__this->fields).input;
    if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
    bVar5 = Slicer2DInputController__GetInputReleased(pSVar2,id,(MethodInfo *)0x0);
    if (bVar5) {
      iVar6 = (__this->fields).complexSliceType;
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
      }
      Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar6;
      pSVar2 = (__this->fields).input;
      if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
      bVar5 = Slicer2DInputController__GetSlicingEnabled(pSVar2,id,(MethodInfo *)0x0);
      if (bVar5) {
        if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
        }
        pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
        if (pVVar3 == (Vector2List_array *)0x0) break;
        if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065f974;
        slice = Vector2List__ToVector2DList
                          ((Vector2List_o)(pVVar3->m_Items + (int)id),(MethodInfo *)0x0);
        Slicer2D_Slicer2DComplexController__ComplexSlice(__this,slice,(MethodInfo *)0x0);
      }
      if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
      }
      pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
      if (pVVar3 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065f974;
      Vector2List__Clear((Vector2List_o)(pVVar3->m_Items + (int)id),(MethodInfo *)0x0);
    }
    pSVar2 = (__this->fields).input;
    if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
    bVar5 = Slicer2DInputController__GetInputPressed(pSVar2,id,(MethodInfo *)0x0);
    if (!bVar5) {
      if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
      }
      pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
      if (pVVar3 == (Vector2List_array *)0x0) break;
      if (*(uint *)&pVVar3->max_length <= id) {
LAB_18065f974:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      iVar6 = Vector2List__Count((Vector2List_o)(pVVar3->m_Items + (int)id),(MethodInfo *)0x0);
      if (0 < iVar6) {
        if (*(int *)&(Slicer2D_Slicer2DComplexController_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2DComplexController_TypeInfo);
        }
        pVVar3 = Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points;
        if (pVVar3 == (Vector2List_array *)0x0) break;
        if (*(uint *)&pVVar3->max_length <= id) goto LAB_18065f974;
        Vector2List__Clear((Vector2List_o)(pVVar3->m_Items + (int)id),(MethodInfo *)0x0);
      }
    }
    id = id + 1;
    if (9 < (int)id) {
      return;
    }
  }
LAB_18065f96e:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexController :: private void ComplexSlice(List<Vector2D> slice) { } | RVA 0x65F3C0 | VA 0x18065F3C0 | Ghidra 函数: Slicer2D.Slicer2DComplexController$$ComplexSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexController__ComplexSlice
               (Slicer2D_Slicer2DComplexController_o *__this,
               System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  float forceAmount;
  code *pcVar1;
  Slice2D_o *slice_00;
  bool bVar2;
  System_Collections_Generic_List_Slice2D__o *__this_00;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Slice2D_o *pSStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Slice2D_o *pSStack_28;
  
  if (DAT_18344307b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344307b = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D__ComplexSliceAll
                        (slice,(Slicer2D_Slice2DLayer_o *)0x0,(MethodInfo *)0x0);
  if ((__this->fields).addForce != false) {
    if (__this_00 == (System_Collections_Generic_List_Slice2D__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__
              );
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pSStack_28 = pSStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
      slice_00 = pSStack_28;
      if (!bVar2) break;
      forceAmount = (__this->fields).addForceAmount;
      if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      Slicer2DAddForce__ComplexSlice(slice_00,forceAmount,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                        Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
  }
  return;
}

/* ==================== Slicer2D.Slicer2DComplexController :: public void .ctor() { } | RVA 0x65FC60 | VA 0x18065FC60 | Ghidra 函数: Slicer2D.Slicer2DComplexController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexController___ctor
               (Slicer2D_Slicer2DComplexController_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *__this_00;
  Slicer2DInputController_o *__this_01;
  
  if (DAT_18344307c == '\0') {
    FUN_1802b54c0(&Slicer2DInputController_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
    DAT_18344307c = '\x01';
  }
  __this_00 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
  Slicer2D_Slicer2DVisuals___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).visuals = __this_00;
  thunk_FUN_180331db0(&(__this->fields).visuals);
  (__this->fields).addForce = true;
  (__this->fields).addForceAmount = 5.0;
  (__this->fields).minVertexDistance = 1.0;
  __this_01 = (Slicer2DInputController_o *)thunk_FUN_1802f0450(Slicer2DInputController_TypeInfo);
  Slicer2DInputController___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).input = __this_01;
  thunk_FUN_180331db0(&(__this->fields).input);
  (__this->fields).complexSliceType = 1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2DComplexController :: private static void .cctor() { } | RVA 0x65FBF0 | VA 0x18065FBF0 | Ghidra 函数: Slicer2D.Slicer2DComplexController$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexController___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Vector2List_array *pVVar4;
  uint uVar5;
  
  if (DAT_18344307d == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DComplexController_TypeInfo);
    FUN_1802b54c0(&Vector2List___TypeInfo);
    DAT_18344307d = '\x01';
  }
  pVVar4 = (Vector2List_array *)FUN_1802b4870(Vector2List___TypeInfo,10);
  Slicer2D_Slicer2DComplexController_TypeInfo->static_fields->points = pVVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)Slicer2D_Slicer2DComplexController_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
