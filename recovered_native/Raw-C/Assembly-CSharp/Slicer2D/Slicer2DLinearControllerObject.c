/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DLinearControllerObject :: public void Initialize() { } | RVA 0x681D20 | VA 0x180681D20 | Ghidra 函数: Slicer2D.Slicer2DLinearControllerObject$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearControllerObject__Initialize
               (Slicer2D_Slicer2DLinearControllerObject_o *__this,MethodInfo *method)

{
  float *pfVar1;
  Pair2_array *pPVar2;
  Pair2_StaticFields *pPVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_1834430fe == '\0') {
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_1834430fe = '\x01';
  }
  uVar8 = 0;
  lVar9 = 0x20;
  do {
    pPVar2 = (__this->fields).linearPair;
    if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Pair2_TypeInfo);
    }
    pPVar3 = Pair2_TypeInfo->static_fields;
    if (pPVar2 == (Pair2_array *)0x0) {
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (*(uint *)&pPVar2->max_length <= uVar8) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    fVar5 = (pPVar3->zero).fields.a.fields.y;
    fVar6 = (pPVar3->zero).fields.b.fields.x;
    fVar7 = (pPVar3->zero).fields.b.fields.y;
    uVar8 = uVar8 + 1;
    pfVar1 = (float *)((longlong)&(((Pair2_array *)(pPVar2->m_Items + -2))->obj).klass + lVar9);
    *pfVar1 = (pPVar3->zero).fields.a.fields.x;
    pfVar1[1] = fVar5;
    pfVar1[2] = fVar6;
    pfVar1[3] = fVar7;
    lVar9 = lVar9 + 0x10;
  } while (lVar9 < 0xc0);
  return;
}

/* ==================== Slicer2D.Slicer2DLinearControllerObject :: public Pair2 GetPair(int id) { } | RVA 0x681C90 | VA 0x180681C90 | Ghidra 函数: Slicer2D.Slicer2DLinearControllerObject$$GetPair ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Pair2_o * Slicer2D_Slicer2DLinearControllerObject__GetPair
                    (Pair2_o *__return_storage_ptr__,
                    Slicer2D_Slicer2DLinearControllerObject_o *__this,int32_t id,MethodInfo *method)

{
  Pair2_array *pPVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  Pair2_o *pPVar6;
  Pair2_o PStack_28;
  Pair2_o PStack_18;
  
  pPVar1 = (__this->fields).linearPair;
  if ((__this->fields).autocomplete == false) {
    if (pPVar1 == (Pair2_array *)0x0) {
LAB_180681d0e:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pPVar6 = (Pair2_o *)(*pcVar2)();
      return pPVar6;
    }
    if ((uint)id < *(uint *)&pPVar1->max_length) {
      pPVar6 = pPVar1->m_Items + id;
      fVar3 = (pPVar6->fields).a.fields.y;
      fVar4 = (pPVar6->fields).b.fields.x;
      fVar5 = (pPVar6->fields).b.fields.y;
      (__return_storage_ptr__->fields).a.fields.x = (pPVar6->fields).a.fields.x;
      (__return_storage_ptr__->fields).a.fields.y = fVar3;
      (__return_storage_ptr__->fields).b.fields.x = fVar4;
      (__return_storage_ptr__->fields).b.fields.y = fVar5;
      return __return_storage_ptr__;
    }
  }
  else {
    if (pPVar1 == (Pair2_array *)0x0) goto LAB_180681d0e;
    if ((uint)id < *(uint *)&pPVar1->max_length) {
      pPVar6 = pPVar1->m_Items + id;
      PStack_28.fields.a.fields.x = (pPVar6->fields).a.fields.x;
      PStack_28.fields.a.fields.y = (pPVar6->fields).a.fields.y;
      PStack_28.fields.b.fields.x = (pPVar6->fields).b.fields.x;
      PStack_28.fields.b.fields.y = (pPVar6->fields).b.fields.y;
      pPVar6 = Slicer2D_Slicer2DAutoComplete__GetPair
                         (&PStack_18,&PStack_28,(__this->fields).autocompleteDistance,
                          (MethodInfo *)0x0);
      fVar3 = (pPVar6->fields).a.fields.y;
      fVar4 = (pPVar6->fields).b.fields.x;
      fVar5 = (pPVar6->fields).b.fields.y;
      (__return_storage_ptr__->fields).a.fields.x = (pPVar6->fields).a.fields.x;
      (__return_storage_ptr__->fields).a.fields.y = fVar3;
      (__return_storage_ptr__->fields).b.fields.x = fVar4;
      (__return_storage_ptr__->fields).b.fields.y = fVar5;
      return __return_storage_ptr__;
    }
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pPVar6 = (Pair2_o *)(*pcVar2)();
  return pPVar6;
}

/* ==================== Slicer2D.Slicer2DLinearControllerObject :: public void Update() { } | RVA 0x6820B0 | VA 0x1806820B0 | Ghidra 函数: Slicer2D.Slicer2DLinearControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearControllerObject__Update
               (Slicer2D_Slicer2DLinearControllerObject_o *__this,MethodInfo *method)

{
  float *pfVar1;
  Slicer2DInputController_o *pSVar2;
  Pair2_array *pPVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Vector2_o a;
  Vector2D_o *pVVar6;
  Slicer2D_Slicer2D_o *pSVar7;
  Pair2_Fields *pPVar8;
  Pair2D_o *pPVar9;
  longlong lVar10;
  uint id;
  float fStackX_18;
  float fStackX_1c;
  Pair2_Fields PStack_78;
  Pair2_Fields PStack_68;
  Pair2_o PStack_58;
  Pair2_o aPStack_48 [4];
  
  if (DAT_1834430ff == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430ff = '\x01';
  }
  id = 0;
  lVar10 = 0x20;
  PStack_78 = (Pair2_Fields)ZEXT816(0);
  while (pSVar2 = (__this->fields).super.input, pSVar2 != (Slicer2DInputController_o *)0x0) {
    a = Slicer2DInputController__GetInputPosition(pSVar2,id,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).super.input;
    if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
    bVar5 = Slicer2DInputController__GetInputClicked(pSVar2,id,(MethodInfo *)0x0);
    if (bVar5) {
      pPVar3 = (__this->fields).linearPair;
      PStack_68 = (Pair2_Fields)ZEXT816(0);
      Pair2___ctor__ICF4((Pair2_o *)&PStack_68,a,a,(MethodInfo *)0x0);
      if (pPVar3 == (Pair2_array *)0x0) {
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (*(uint *)&pPVar3->max_length <= id) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pfVar1 = (float *)((longlong)&(((Pair2_array *)(pPVar3->m_Items + -2))->obj).klass + lVar10);
      *pfVar1 = PStack_68.a.fields.x;
      pfVar1[1] = PStack_68.a.fields.y;
      pfVar1[2] = PStack_68.b.fields.x;
      pfVar1[3] = PStack_68.b.fields.y;
      (__this->fields).startedSlice = false;
    }
    fStackX_1c = a.fields.y;
    fStackX_18 = a.fields.x;
    if ((__this->fields).startSliceIfPossible != false) {
      if ((__this->fields).startedSlice == false) {
        pVVar6 = Extensions_Vector2Extension__ToVector2D(a,(MethodInfo *)0x0);
        if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar7 = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar6,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pSVar7,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          (__this->fields).startedSlice = true;
        }
        else {
          pPVar3 = (__this->fields).linearPair;
          if (pPVar3 == (Pair2_array *)0x0) break;
          if (*(uint *)&pPVar3->max_length <= id) goto LAB_18068249c;
          *(float *)((longlong)&(((Pair2_array *)(pPVar3->m_Items + -2))->obj).klass + lVar10) =
               fStackX_18;
          *(float *)((longlong)pPVar3->m_Items + lVar10 + -0x1c) = fStackX_1c;
        }
      }
      else {
        pVVar6 = Extensions_Vector2Extension__ToVector2D(a,(MethodInfo *)0x0);
        if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar7 = Slicer2D_Slicer2D__PointInSlicerComponent(pVVar6,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pSVar7,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          (__this->fields).startedSlice = false;
        }
      }
    }
    pSVar2 = (__this->fields).super.input;
    if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
    bVar5 = Slicer2DInputController__GetInputHolding(pSVar2,id,(MethodInfo *)0x0);
    if (bVar5) {
      pPVar3 = (__this->fields).linearPair;
      if (pPVar3 == (Pair2_array *)0x0) break;
      if (*(uint *)&pPVar3->max_length <= id) {
LAB_18068249c:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      *(float *)((longlong)pPVar3->m_Items + lVar10 + -0x18) = fStackX_18;
      *(float *)((longlong)pPVar3->m_Items + lVar10 + -0x14) = fStackX_1c;
      if ((__this->fields).endSliceIfPossible != false) {
        pSVar2 = (__this->fields).super.input;
        if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
        bVar5 = Slicer2DInputController__GetSlicingEnabled(pSVar2,id,(MethodInfo *)0x0);
        if (bVar5) {
          pPVar8 = &Slicer2D_Slicer2DLinearControllerObject__GetPair
                              (&PStack_58,__this,id,(MethodInfo *)0x0)->fields;
          PStack_78 = *pPVar8;
          if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pPVar9 = Pair2__ToPair2D((Pair2_o *)&PStack_78,(MethodInfo *)0x0);
          bVar5 = Slicer2D_Slicer2DLinearControllerObject__LinearSlice
                            (__this,pPVar9,(MethodInfo *)0x0);
          if (bVar5) {
            pPVar3 = (__this->fields).linearPair;
            if (pPVar3 == (Pair2_array *)0x0) break;
            if (*(uint *)&pPVar3->max_length <= id) goto LAB_18068249c;
            *(float *)((longlong)&(((Pair2_array *)(pPVar3->m_Items + -2))->obj).klass + lVar10) =
                 fStackX_18;
            *(float *)((longlong)pPVar3->m_Items + lVar10 + -0x1c) = fStackX_1c;
            if ((__this->fields).startSliceIfPossible != false) {
              pPVar3 = (__this->fields).linearPair;
              PStack_68 = (Pair2_Fields)ZEXT816(0);
              Pair2___ctor__ICF4((Pair2_o *)&PStack_68,a,a,(MethodInfo *)0x0);
              if (pPVar3 == (Pair2_array *)0x0) {
                FUN_1802b5710();
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              if (*(uint *)&pPVar3->max_length <= id) {
                FUN_1802b5700();
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              pfVar1 = (float *)((longlong)&(((Pair2_array *)(pPVar3->m_Items + -2))->obj).klass +
                                lVar10);
              *pfVar1 = PStack_68.a.fields.x;
              pfVar1[1] = PStack_68.a.fields.y;
              pfVar1[2] = PStack_68.b.fields.x;
              pfVar1[3] = PStack_68.b.fields.y;
              (__this->fields).startedSlice = false;
            }
          }
        }
      }
    }
    pSVar2 = (__this->fields).super.input;
    if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
    bVar5 = Slicer2DInputController__GetInputReleased(pSVar2,id,(MethodInfo *)0x0);
    if (bVar5) {
      pSVar2 = (__this->fields).super.input;
      if (pSVar2 == (Slicer2DInputController_o *)0x0) break;
      bVar5 = Slicer2DInputController__GetSlicingEnabled(pSVar2,id,(MethodInfo *)0x0);
      if (bVar5) {
        pPVar8 = &Slicer2D_Slicer2DLinearControllerObject__GetPair
                            (aPStack_48,__this,id,(MethodInfo *)0x0)->fields;
        PStack_78 = *pPVar8;
        if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar9 = Pair2__ToPair2D((Pair2_o *)&PStack_78,(MethodInfo *)0x0);
        Slicer2D_Slicer2DLinearControllerObject__LinearSlice(__this,pPVar9,(MethodInfo *)0x0);
      }
    }
    id = id + 1;
    lVar10 = lVar10 + 0x10;
    if (9 < (int)id) {
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DLinearControllerObject :: public void Draw(Transform transform) { } | RVA 0x681690 | VA 0x180681690 | Ghidra 函数: Slicer2D.Slicer2DLinearControllerObject$$Draw ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearControllerObject__Draw
               (Slicer2D_Slicer2DLinearControllerObject_o *__this,UnityEngine_Transform_o *transform
               ,MethodInfo *method)

{
  Slicer2DInputController_o *pSVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  Pair2_array *pPVar3;
  Slicer2D_Slice2DLayer_o *layer;
  code *pcVar4;
  Slice2D_o *__this_00;
  bool bVar5;
  int32_t iVar6;
  Pair2_o *pPVar7;
  Pair2D_o *slice;
  System_Collections_Generic_List_Slice2D__o *__this_01;
  System_Collections_Generic_List_Vector2D__o *__this_02;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o b;
  uint id;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  Vector2List_o VStack_f8;
  Pair2_Fields PStack_e8;
  Slice2D_o *pSStack_d8;
  undefined8 uStack_c8;
  Il2CppObject *pIStack_c0;
  undefined8 uStack_b8;
  Il2CppObject *pIStack_b0;
  System_Collections_Generic_List_Enumerator_T__o SStack_a8;
  System_Collections_Generic_List_Enumerator_T__o SStack_90;
  Slicer2D_Slicer2DLinearControllerObject_o *pSStack_78;
  Pair2_Fields aPStack_70 [2];
  Pair2_o aPStack_50 [3];
  
  pSStack_78 = __this;
  if (DAT_183443100 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Pair2_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_183443100 = '\x01';
  }
  id = 0;
  VStack_f8.fields.points = (Vector2List_Fields)(System_Collections_Generic_List_Vector2__o *)0x0;
  SStack_a8.fields._0_16_ = ZEXT816(0);
  SStack_a8.fields._current = (Il2CppObject *)0x0;
  SStack_90.fields._0_16_ = ZEXT816(0);
  SStack_90.fields._current = (Il2CppObject *)0x0;
  aPStack_70[0] = (Pair2_Fields)ZEXT816(0);
  pSVar1 = (__this->fields).super.input;
  if (pSVar1 != (Slicer2DInputController_o *)0x0) {
    bVar5 = Slicer2DInputController__GetVisualsEnabled(pSVar1,0,(MethodInfo *)0x0);
    if (!bVar5) {
      return;
    }
    pSVar2 = (__this->fields).super.visuals;
    if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
      for (; (int)id < 10; id = id + 1) {
        pSVar1 = (__this->fields).super.input;
        if (pSVar1 == (Slicer2DInputController_o *)0x0) goto LAB_180681b6e;
        bVar5 = Slicer2DInputController__GetInputHolding(pSVar1,id,(MethodInfo *)0x0);
        if ((bVar5) &&
           (((__this->fields).startSliceIfPossible == false ||
            ((__this->fields).startedSlice != false)))) {
          pPVar3 = (__this->fields).linearPair;
          if (pPVar3 == (Pair2_array *)0x0) goto LAB_180681b6e;
          if (*(uint *)&pPVar3->max_length <= id) {
LAB_180681b96:
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pPVar7 = pPVar3->m_Items + (int)id;
          fVar8 = (pPVar7->fields).a.fields.x;
          fVar9 = (pPVar7->fields).a.fields.y;
          fVar10 = (pPVar7->fields).b.fields.x;
          fVar11 = (pPVar7->fields).b.fields.y;
          if ((__this->fields).autocompleteDisplay != false) {
            pPVar7 = Slicer2D_Slicer2DLinearControllerObject__GetPair
                               (aPStack_50,__this,id,(MethodInfo *)0x0);
            fVar8 = (pPVar7->fields).a.fields.x;
            fVar9 = (pPVar7->fields).a.fields.y;
            fVar10 = (pPVar7->fields).b.fields.x;
            fVar11 = (pPVar7->fields).b.fields.y;
          }
          pSVar2 = (pSStack_78->fields).super.visuals;
          if ((__this->fields).strippedLinear == false) {
            if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b6e;
            PStack_e8.a.fields.y = fVar9;
            PStack_e8.a.fields.x = fVar8;
            PStack_e8.b.fields.x = fVar10;
            PStack_e8.b.fields.y = fVar11;
            Slicer2D_Slicer2DVisuals__GenerateLinearMesh
                      (pSVar2,(Pair2_o *)&PStack_e8,(MethodInfo *)0x0);
          }
          else {
            if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b6e;
            PStack_e8.a.fields.y = fVar9;
            PStack_e8.a.fields.x = fVar8;
            PStack_e8.b.fields.x = fVar10;
            PStack_e8.b.fields.y = fVar11;
            VStack_f8 = Slicer2D_Slicer2DLinearControllerObject__GetLinearVertices
                                  ((Pair2_o *)&PStack_e8,
                                   (__this->fields).minVertexDistance * (pSVar2->fields).visualScale
                                   ,(MethodInfo *)0x0);
            iVar6 = Vector2List__Count((Vector2List_o)&VStack_f8,(MethodInfo *)0x0);
            if (1 < iVar6) {
              pSVar2 = (__this->fields).super.visuals;
              if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b6e;
              Slicer2D_Slicer2DVisuals__GenerateComplexMesh(pSVar2,VStack_f8,(MethodInfo *)0x0);
            }
          }
          if ((__this->fields).displayCollisions != false) {
            pPVar3 = (__this->fields).linearPair;
            if (pPVar3 == (Pair2_array *)0x0) goto LAB_180681b6e;
            if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            if (*(uint *)&pPVar3->max_length <= id) goto LAB_180681b96;
            slice = Pair2__ToPair2D(pPVar3->m_Items + (int)id,(MethodInfo *)0x0);
            layer = (__this->fields).super.sliceLayer;
            if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            __this_01 = Slicer2D_Slicer2D__LinearSliceAll(slice,layer,false,(MethodInfo *)0x0);
            if (__this_01 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180681b6e;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&PStack_e8,
                       (System_Collections_Generic_List_object__o *)__this_01,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
            SStack_a8.fields._0_16_ = (undefined  [16])PStack_e8;
            SStack_a8.fields._current = (Il2CppObject *)pSStack_d8;
            uStack_c8 = 0;
            pIStack_c0 = (Il2CppObject *)&SStack_a8;
            while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     (&SStack_a8,
                                      (MethodInfo_10BF4A0 *)
                                      Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__
                                     ), bVar5) {
              if ((Slice2D_o *)SStack_a8.fields._current == (Slice2D_o *)0x0) goto LAB_180681b8a;
              __this_02 = Slice2D__GetCollisions
                                    ((Slice2D_o *)SStack_a8.fields._current,(MethodInfo *)0x0);
              if (__this_02 == (System_Collections_Generic_List_Vector2D__o *)0x0)
              goto LAB_180681b85;
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)&PStack_e8,
                         (System_Collections_Generic_List_object__o *)__this_02,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
              SStack_90.fields._0_16_ = (undefined  [16])PStack_e8;
              SStack_90.fields._current = (Il2CppObject *)pSStack_d8;
              uStack_b8 = 0;
              pIStack_b0 = (Il2CppObject *)&SStack_90;
              while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                       (&SStack_90,
                                        (MethodInfo_10BF4A0 *)
                                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                       ), __this_00 = (Slice2D_o *)SStack_90.fields._current, bVar5)
              {
                if ((Slice2D_o *)SStack_90.fields._current == (Slice2D_o *)0x0) goto LAB_180681b7a;
                a = Vector2D__ToVector2((Vector2D_o *)SStack_90.fields._current,(MethodInfo *)0x0);
                b = Vector2D__ToVector2((Vector2D_o *)__this_00,(MethodInfo *)0x0);
                if (*(int *)&(Pair2_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                Pair2___ctor__ICF4((Pair2_o *)aPStack_70,a,b,(MethodInfo *)0x0);
                pSVar2 = (__this->fields).super.visuals;
                if (pSVar2 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180681b74;
                PStack_e8 = aPStack_70[0];
                Slicer2D_Slicer2DVisuals__GenerateLinearMesh
                          (pSVar2,(Pair2_o *)&PStack_e8,(MethodInfo *)0x0);
              }
              Mathk__Log__ICF1633((Il2CppObject *)&SStack_90,
                                  Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__
                                 );
            }
            Mathk__Log__ICF1633(pIStack_c0,
                                Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__
                               );
          }
        }
      }
      pSVar2 = (__this->fields).super.visuals;
      if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        Slicer2D_Slicer2DVisuals__Draw(pSVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180681b6e:
  FUN_1802b5710();
LAB_180681b74:
  FUN_1802b5710();
LAB_180681b7a:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_180681b85:
  FUN_1802b5710();
LAB_180681b8a:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DLinearControllerObject :: private bool LinearSlice(Pair2D slice) { } | RVA 0x681DD0 | VA 0x180681DD0 | Ghidra 函数: Slicer2D.Slicer2DLinearControllerObject$$LinearSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slicer2DLinearControllerObject__LinearSlice
               (Slicer2D_Slicer2DLinearControllerObject_o *__this,Pair2D_o *slice,MethodInfo *method
               )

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
  
  if (DAT_183443101 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_183443101 = '\x01';
  }
  if ((__this->fields).sliceJoints != false) {
    Slicer2DJoints__LinearSliceJoints(slice,(MethodInfo *)0x0);
  }
  layer = (__this->fields).super.sliceLayer;
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__LinearSliceAll(slice,layer,true,(MethodInfo *)0x0);
  bVar6 = false;
  if (__this_01 == (System_Collections_Generic_List_Slice2D__o *)0x0) {
    FUN_1802b5710();
LAB_18068208d:
    FUN_1802b5710();
LAB_180682093:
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
            Slicer2DAddForce__LinearSlice(pSVar2,forceAmount,(MethodInfo *)0x0);
          }
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_50,
                              Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
        }
        return bVar6;
      }
      if (pSStack_40 == (Slice2D_o *)0x0) break;
      pSVar5 = Slice2D__GetGameObjects(pSStack_40,(MethodInfo *)0x0);
      if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180682093;
      if (0 < (pSVar5->fields)._size) {
        bVar6 = true;
      }
      __this_00 = (__this->fields).super.eventHandler;
      if (__this_00 == (Slicer2DControllerEventHandling_o *)0x0) goto LAB_18068208d;
      Slicer2DControllerEventHandling__Perform(__this_00,pSVar2,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return (bool)uVar4;
}

/* ==================== Slicer2D.Slicer2DLinearControllerObject :: public static Vector2List GetLinearVertices(Pair2 pair, float minVertexDistance) { } | RVA 0x681BA0 | VA 0x180681BA0 | Ghidra 函数: Slicer2D.Slicer2DLinearControllerObject$$GetLinearVertices ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2List_o
Slicer2D_Slicer2DLinearControllerObject__GetLinearVertices
          (Pair2_o *pair,float minVertexDistance,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector2_o a;
  UnityEngine_Vector2_o v;
  UnityEngine_Vector2_Fields v_00;
  int iVar3;
  float fVar4;
  Vector2List_Fields VStackX_8;
  
  fVar1 = (pair->fields).b.fields.y;
  iVar3 = 0;
  v_00 = (pair->fields).a.fields;
  VStackX_8.points = (System_Collections_Generic_List_Vector2__o *)0x0;
  Vector2List___ctor((Vector2List_o)&VStackX_8,true,(MethodInfo *)0x0);
  fVar2 = (pair->fields).b.fields.x;
  fVar4 = (float)FUN_1803d3c20((pair->fields).a.fields,CONCAT44(fVar1,fVar2));
  while (minVertexDistance < fVar4) {
    Vector2List__Add((Vector2List_o)&VStackX_8,(UnityEngine_Vector2_o)v_00,(MethodInfo *)0x0);
    a.fields.y = fVar1;
    a.fields.x = fVar2;
    fVar4 = Extensions_Vector2Extension__Atan2(a,(UnityEngine_Vector2_o)v_00,(MethodInfo *)0x0);
    v_00 = (UnityEngine_Vector2_Fields)
           Extensions_Vector2Extension__Push
                     ((UnityEngine_Vector2_o)v_00,fVar4,minVertexDistance,(MethodInfo *)0x0);
    iVar3 = iVar3 + 1;
    if (0x96 < iVar3) break;
    fVar4 = (float)FUN_1803d3c20(v_00,CONCAT44(fVar1,fVar2));
  }
  v.fields.y = fVar1;
  v.fields.x = fVar2;
  Vector2List__Add((Vector2List_o)&VStackX_8,v,(MethodInfo *)0x0);
  return (Vector2List_o)(Vector2List_Fields)VStackX_8.points;
}

/* ==================== Slicer2D.Slicer2DLinearControllerObject :: public void .ctor() { } | RVA 0x6824B0 | VA 0x1806824B0 | Ghidra 函数: Slicer2D.Slicer2DLinearControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearControllerObject___ctor
               (Slicer2D_Slicer2DLinearControllerObject_o *__this,MethodInfo *method)

{
  Pair2_array *pPVar1;
  
  if (DAT_183443102 == '\0') {
    FUN_1802b54c0(&Pair2___TypeInfo);
    DAT_183443102 = '\x01';
  }
  pPVar1 = (Pair2_array *)FUN_1802b4870(Pair2___TypeInfo,10);
  (__this->fields).linearPair = pPVar1;
  thunk_FUN_180331db0(&(__this->fields).linearPair);
  (__this->fields).minVertexDistance = 1.0;
  (__this->fields).autocompleteDistance = 1.0;
  (__this->fields).addForce = true;
  (__this->fields).addForceAmount = 5.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
