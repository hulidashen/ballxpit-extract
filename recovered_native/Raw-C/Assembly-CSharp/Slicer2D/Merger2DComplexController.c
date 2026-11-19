/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Merger2DComplexController :: public void Start() { } | RVA 0x652480 | VA 0x180652480 | Ghidra 函数: Slicer2D.Merger2DComplexController$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexController__Start
               (Slicer2D_Merger2DComplexController_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  code *pcVar2;
  MethodInfo *method_00;
  UnityEngine_GameObject_o *setGameObject;
  
  pSVar1 = (__this->fields).visuals;
  method_00 = (MethodInfo *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
    Mathk__Log__ICF1633((Il2CppObject *)pSVar1,method_00);
    pSVar1 = (__this->fields).visuals;
    setGameObject =
         UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      Slicer2D_Slicer2DVisuals__SetGameObject(pSVar1,setGameObject,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Merger2DComplexController :: public void Update() { } | RVA 0x6524E0 | VA 0x1806524E0 | Ghidra 函数: Slicer2D.Merger2DComplexController$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexController__Update
               (Slicer2D_Merger2DComplexController_o *__this,MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183443073 == '\0') {
    FUN_1802b54c0(&Slicer2D_Merger2DComplexController_TypeInfo);
    DAT_183443073 = '\x01';
  }
  __this_00 = (__this->fields).input;
  if (__this_00 != (Slicer2DInputController_o *)0x0) {
    Slicer2DInputController__Update(__this_00,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).visuals;
    if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
      if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar3 = Vector2List__Count((Vector2List_o)
                                 Slicer2D_Merger2DComplexController_TypeInfo->static_fields,
                                 (MethodInfo *)0x0);
      if (0 < iVar3) {
        pSVar1 = (__this->fields).visuals;
        if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Merger2DComplexController_TypeInfo);
        }
        if (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_1806525b7;
        Slicer2D_Slicer2DVisuals__GenerateComplexMesh
                  (pSVar1,(Vector2List_o)
                          (Slicer2D_Merger2DComplexController_TypeInfo->static_fields->points).
                          fields.points,(MethodInfo *)0x0);
      }
      pSVar1 = (__this->fields).visuals;
      if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        Slicer2D_Slicer2DVisuals__Draw(pSVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1806525b7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Merger2DComplexController :: public void LateUpdate() { } | RVA 0x652100 | VA 0x180652100 | Ghidra 函数: Slicer2D.Merger2DComplexController$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexController__LateUpdate
               (Slicer2D_Merger2DComplexController_o *__this,MethodInfo *method)

{
  float *pfVar1;
  Slicer2DInputController_o *pSVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int32_t iVar7;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_Fields b;
  System_Collections_Generic_List_Vector2D__o *mergeSlice;
  float rot;
  double dVar8;
  undefined auVar9 [16];
  float fStackX_8;
  float fStackX_c;
  float fStackX_18;
  float fStackX_1c;
  
  if (DAT_183443074 == '\0') {
    FUN_1802b54c0(&Slicer2D_Merger2DComplexController_TypeInfo);
    DAT_183443074 = '\x01';
  }
  pSVar2 = (__this->fields).input;
  if (pSVar2 != (Slicer2DInputController_o *)0x0) {
    v = Slicer2DInputController__GetInputPosition(pSVar2,0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).input;
    if (pSVar2 != (Slicer2DInputController_o *)0x0) {
      bVar6 = Slicer2DInputController__GetInputClicked(pSVar2,0,(MethodInfo *)0x0);
      if (bVar6) {
        if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        Vector2List__Clear((Vector2List_o)Slicer2D_Merger2DComplexController_TypeInfo->static_fields
                           ,(MethodInfo *)0x0);
        Vector2List__Add((Vector2List_o)Slicer2D_Merger2DComplexController_TypeInfo->static_fields,v
                         ,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).input;
      if (pSVar2 != (Slicer2DInputController_o *)0x0) {
        bVar6 = Slicer2DInputController__GetInputPressed(pSVar2,0,(MethodInfo *)0x0);
        if (bVar6) {
          if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          b = (UnityEngine_Vector2_Fields)
              Vector2List__Last((Vector2List_o)
                                Slicer2D_Merger2DComplexController_TypeInfo->static_fields,
                                (MethodInfo *)0x0);
          fStackX_c = v.fields.y;
          fVar5 = fStackX_c;
          fStackX_8 = v.fields.x;
          fVar4 = fStackX_8;
          fStackX_1c = b.y;
          fStackX_18 = b.x;
          while( true ) {
            if (DAT_183441ece == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_183441ece = '\x01';
            }
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            dVar8 = (double)((fStackX_1c - fVar5) * (fStackX_1c - fVar5) +
                            (fStackX_18 - fVar4) * (fStackX_18 - fVar4));
            if (dVar8 < 0.0) {
              dVar8 = (double)FUN_18034a160();
            }
            else {
              auVar9._8_8_ = 0;
              auVar9._0_8_ = dVar8;
              auVar9 = sqrtpd(ZEXT816(0),auVar9);
              dVar8 = auVar9._0_8_;
            }
            pfVar1 = &(__this->fields).minVertexDistance;
            if ((float)dVar8 < *pfVar1 || (float)dVar8 == *pfVar1) break;
            rot = Extensions_Vector2Extension__Atan2(v,(UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
            b = (UnityEngine_Vector2_Fields)
                Extensions_Vector2Extension__Push
                          ((UnityEngine_Vector2_o)b,rot,(__this->fields).minVertexDistance,
                           (MethodInfo *)0x0);
            fStackX_8 = b.x;
            fStackX_c = b.y;
            if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Vector2List__Add((Vector2List_o)
                             Slicer2D_Merger2DComplexController_TypeInfo->static_fields,
                             (UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
            fStackX_1c = fStackX_c;
            fStackX_18 = fStackX_8;
          }
        }
        pSVar2 = (__this->fields).input;
        if (pSVar2 != (Slicer2DInputController_o *)0x0) {
          bVar6 = Slicer2DInputController__GetInputReleased(pSVar2,0,(MethodInfo *)0x0);
          if (bVar6) {
            pSVar2 = (__this->fields).input;
            if (pSVar2 == (Slicer2DInputController_o *)0x0) goto LAB_180652471;
            bVar6 = Slicer2DInputController__GetSlicingEnabled(pSVar2,0,(MethodInfo *)0x0);
            if (bVar6) {
              if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              mergeSlice = Vector2List__ToVector2DList
                                     ((Vector2List_o)
                                      Slicer2D_Merger2DComplexController_TypeInfo->static_fields,
                                      (MethodInfo *)0x0);
              Slicer2D_Merger2DComplexController__ComplexMerge(__this,mergeSlice,(MethodInfo *)0x0);
            }
            if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Vector2List__Clear((Vector2List_o)
                               Slicer2D_Merger2DComplexController_TypeInfo->static_fields,
                               (MethodInfo *)0x0);
          }
          pSVar2 = (__this->fields).input;
          if (pSVar2 != (Slicer2DInputController_o *)0x0) {
            bVar6 = Slicer2DInputController__GetInputPressed(pSVar2,0,(MethodInfo *)0x0);
            if (!bVar6) {
              if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar7 = Vector2List__Count((Vector2List_o)
                                         Slicer2D_Merger2DComplexController_TypeInfo->static_fields,
                                         (MethodInfo *)0x0);
              if (0 < iVar7) {
                if (*(int *)&(Slicer2D_Merger2DComplexController_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                Vector2List__Clear((Vector2List_o)
                                   Slicer2D_Merger2DComplexController_TypeInfo->static_fields,
                                   (MethodInfo *)0x0);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_180652471:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Merger2DComplexController :: private void ComplexMerge(List<Vector2D> mergeSlice) { } | RVA 0x651F90 | VA 0x180651F90 | Ghidra 函数: Slicer2D.Merger2DComplexController$$ComplexMerge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexController__ComplexMerge
               (Slicer2D_Merger2DComplexController_o *__this,
               System_Collections_Generic_List_Vector2D__o *mergeSlice,MethodInfo *method)

{
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Slicer2D_Slicer2D_o *pSStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Slicer2D_Slicer2D_o *pSStack_18;
  
  if (DAT_183443075 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_183443075 = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834430c6 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430c6 = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pSStack_18 = pSStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return;
      }
      if (pSStack_18 == (Slicer2D_Slicer2D_o *)0x0) break;
      Slicer2D_Slicer2D__ComplexMerge(pSStack_18,mergeSlice,true,(MethodInfo *)0x0);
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

/* ==================== Slicer2D.Merger2DComplexController :: public void .ctor() { } | RVA 0x652630 | VA 0x180652630 | Ghidra 函数: Slicer2D.Merger2DComplexController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexController___ctor
               (Slicer2D_Merger2DComplexController_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *__this_00;
  System_Collections_Generic_List_List_Vector2D___o *__this_01;
  Slicer2DInputController_o *__this_02;
  
  if (DAT_183443076 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
    FUN_1802b54c0(&Slicer2DInputController_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DVisuals_TypeInfo);
    DAT_183443076 = '\x01';
  }
  __this_00 = (Slicer2D_Slicer2DVisuals_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DVisuals_TypeInfo);
  Slicer2D_Slicer2DVisuals___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).visuals = __this_00;
  thunk_FUN_180331db0(&(__this->fields).visuals,__this_00);
  (__this->fields).minVertexDistance = 1.0;
  __this_01 = (System_Collections_Generic_List_List_Vector2D___o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<List<Vector2D>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<List<Vector2D>>__ctor__);
  (__this->fields).slices = __this_01;
  thunk_FUN_180331db0(&(__this->fields).slices);
  __this_02 = (Slicer2DInputController_o *)thunk_FUN_1802f0450(Slicer2DInputController_TypeInfo);
  Slicer2DInputController___ctor(__this_02,(MethodInfo *)0x0);
  (__this->fields).input = __this_02;
  thunk_FUN_180331db0(&(__this->fields).input);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Merger2DComplexController :: private static void .cctor() { } | RVA 0x6525C0 | VA 0x1806525C0 | Ghidra 函数: Slicer2D.Merger2DComplexController$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Merger2DComplexController___cctor(MethodInfo *method)

{
  System_Collections_Generic_List_Vector2__o *pSStackX_10;
  
  if (DAT_183443077 == '\0') {
    FUN_1802b54c0(&Slicer2D_Merger2DComplexController_TypeInfo);
    DAT_183443077 = '\x01';
  }
  pSStackX_10 = (System_Collections_Generic_List_Vector2__o *)0x0;
  Vector2List___ctor((Vector2List_o)&pSStackX_10,true,(MethodInfo *)0x0);
  (Slicer2D_Merger2DComplexController_TypeInfo->static_fields->points).fields.points = pSStackX_10;
  thunk_FUN_180331db0(Slicer2D_Merger2DComplexController_TypeInfo->static_fields,0);
  return;
}
