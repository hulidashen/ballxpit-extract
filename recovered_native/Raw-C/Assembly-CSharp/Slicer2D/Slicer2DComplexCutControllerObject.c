/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComplexCutControllerObject :: public List<Vector2D> GetList() { } | RVA 0x67ED80 | VA 0x18067ED80 | Ghidra 函数: Slicer2D.Slicer2DComplexCutControllerObject$$GetList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Slicer2D_Slicer2DComplexCutControllerObject__GetList
          (Slicer2D_Slicer2DComplexCutControllerObject_o *__this,MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_Vector2D__o *__this_01;
  UnityEngine_Vector2_o point;
  Vector2D_o *__this_02;
  Vector2D_o *a;
  System_Collections_Generic_List_Vector2D__o *pSVar2;
  double dVar3;
  
  if (DAT_1834430ec == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834430ec = '\x01';
  }
  pSVar2 = (__this->fields).pointsList;
  __this_01 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this_01,
             (System_Collections_Generic_IEnumerable_T__o *)pSVar2,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (__this_01 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    if (0 < (__this_01->fields)._size) {
      __this_00 = (__this->fields).super.input;
      if (__this_00 == (Slicer2DInputController_o *)0x0) goto LAB_18067eeaf;
      point = Slicer2DInputController__GetInputPosition(__this_00,0,(MethodInfo *)0x0);
      __this_02 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
      Vector2D___ctor(__this_02,point,(MethodInfo *)0x0);
      a = (Vector2D_o *)
          System_Linq_Enumerable__Last<object>
                    ((System_Collections_Generic_IEnumerable_TSource__o *)__this_01,
                     (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      dVar3 = Vector2D__Distance(a,__this_02,(MethodInfo *)0x0);
      if (0.009999999776482582 < dVar3) {
        FUN_180001f30(__this_01,__this_02,Method_System_Collections_Generic_List<Vector2D>_Add__);
      }
    }
    return __this_01;
  }
LAB_18067eeaf:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Slicer2D.Slicer2DComplexCutControllerObject :: public void Update(Vector2 pos) { } | RVA 0x67EEC0 | VA 0x18067EEC0 | Ghidra 函数: Slicer2D.Slicer2DComplexCutControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexCutControllerObject__Update
               (Slicer2D_Slicer2DComplexCutControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int32_t length;
  Slicer2DInputController_o *pSVar3;
  Slicer2D_Slicer2DVisuals_o *pSVar4;
  Vector2D_array *pVVar5;
  Slicer2D_Slice2DLayer_o *layer;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  Vector2D_o *pVVar9;
  UnityEngine_Vector2_Fields b;
  System_Collections_Generic_List_Vector2D__o *pSVar10;
  ComplexCut_o *complexCut;
  int iVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  
  if (DAT_1834430ed == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16770);
    DAT_1834430ed = '\x01';
  }
  fVar12 = UnityEngine_Input__GetAxis(StringLiteral_16770,(MethodInfo *)0x0);
  fVar12 = fVar12 + (__this->fields).cutSize;
  if (0.05 < fVar12) {
    (__this->fields).cutSize = fVar12;
  }
  pSVar3 = (__this->fields).super.input;
  if (pSVar3 == (Slicer2DInputController_o *)0x0) goto LAB_18067f257;
  bVar8 = Slicer2DInputController__GetInputClicked(pSVar3,0,(MethodInfo *)0x0);
  if (bVar8) {
    pSVar10 = (__this->fields).pointsList;
    if (pSVar10 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f257;
    iVar11 = (pSVar10->fields)._size;
    piVar1 = &(pSVar10->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar10->fields)._size = 0;
    if (0 < iVar11) {
      System_Array__Clear((System_Array_o *)(pSVar10->fields)._items,0,iVar11,(MethodInfo *)0x0);
    }
    pSVar10 = (__this->fields).pointsList;
    pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(pVVar9,pos,(MethodInfo *)0x0);
    if (pSVar10 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f257;
    FUN_180001f30(pSVar10);
  }
  pSVar10 = (__this->fields).pointsList;
  if (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    if ((pSVar10->fields)._size < 1) {
      return;
    }
    pSVar3 = (__this->fields).super.input;
    if (pSVar3 != (Slicer2DInputController_o *)0x0) {
      bVar8 = Slicer2DInputController__GetInputHolding(pSVar3,0,(MethodInfo *)0x0);
      if (bVar8) {
        pVVar9 = (Vector2D_o *)
                 System_Linq_Enumerable__Last<object>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)
                            (__this->fields).pointsList,
                            (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
        if (pVVar9 != (Vector2D_o *)0x0) {
          b = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar9,(MethodInfo *)0x0);
          iVar11 = 0;
          fVar13 = (float)FUN_1803d3c20(b);
          fVar12 = (__this->fields).minVertexDistance;
          pSVar4 = (__this->fields).super.visuals;
          while (pSVar4 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
            if (fVar13 <= fVar12 * (pSVar4->fields).visualScale) goto LAB_18067f193;
            dVar14 = Vector2D__Atan2(pos,(UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).super.visuals;
            if (pSVar4 == (Slicer2D_Slicer2DVisuals_o *)0x0) break;
            b = (UnityEngine_Vector2_Fields)
                Extensions_Vector2Extension__Push
                          ((UnityEngine_Vector2_o)b,(float)dVar14,
                           (pSVar4->fields).visualScale * (__this->fields).minVertexDistance,
                           (MethodInfo *)0x0);
            pSVar10 = (__this->fields).pointsList;
            pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
            Vector2D___ctor(pVVar9,(UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
            pMVar7 = Method_System_Collections_Generic_List<Vector2D>_Add__;
            if (pSVar10 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
            piVar1 = &(pSVar10->fields)._version;
            *piVar1 = *piVar1 + 1;
            pVVar5 = (pSVar10->fields)._items;
            if (pVVar5 == (Vector2D_array *)0x0) break;
            uVar2 = (pSVar10->fields)._size;
            if (uVar2 < *(uint *)&pVVar5->max_length) {
              (pSVar10->fields)._size = uVar2 + 1;
              if (*(uint *)&pVVar5->max_length <= uVar2) {
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pVVar5->m_Items[(int)uVar2] = pVVar9;
              thunk_FUN_180331db0(pVVar5->m_Items + (int)uVar2);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)pVVar9
                         ,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            }
            iVar11 = iVar11 + 1;
            if (0x96 < iVar11) goto LAB_18067f193;
            fVar13 = (float)FUN_1803d3c20(b);
            fVar12 = (__this->fields).minVertexDistance;
            pSVar4 = (__this->fields).super.visuals;
          }
        }
      }
      else {
LAB_18067f193:
        pSVar3 = (__this->fields).super.input;
        if (pSVar3 != (Slicer2DInputController_o *)0x0) {
          bVar8 = Slicer2DInputController__GetInputReleased(pSVar3,0,(MethodInfo *)0x0);
          if (!bVar8) {
            return;
          }
          pSVar10 = Slicer2D_Slicer2DComplexCutControllerObject__GetList(__this,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).super.visuals;
          if (pSVar4 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
            complexCut = ComplexCut__Create(pSVar10,(pSVar4->fields).visualScale *
                                                    (__this->fields).cutSize,(MethodInfo *)0x0);
            layer = (__this->fields).super.sliceLayer;
            if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Slicer2D_Slicer2D__ComplexCutSliceAll(complexCut,layer,(MethodInfo *)0x0);
            pSVar10 = (__this->fields).pointsList;
            if (pSVar10 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
              length = (pSVar10->fields)._size;
              piVar1 = &(pSVar10->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar10->fields)._size = 0;
              if (length < 1) {
                return;
              }
              System_Array__Clear((System_Array_o *)(pSVar10->fields)._items,0,length,
                                  (MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_18067f257:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexCutControllerObject :: public void Draw(Transform transform) { } | RVA 0x67ECF0 | VA 0x18067ECF0 | Ghidra 函数: Slicer2D.Slicer2DComplexCutControllerObject$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexCutControllerObject__Draw
               (Slicer2D_Slicer2DComplexCutControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  Slicer2DInputController_o *__this_00;
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_Vector2D__o *pointsList;
  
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
      pointsList = Slicer2D_Slicer2DComplexCutControllerObject__GetList(__this,(MethodInfo *)0x0);
      if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        Slicer2D_Slicer2DVisuals__GenerateComplexCutMesh
                  (pSVar1,pointsList,(__this->fields).cutSize,(MethodInfo *)0x0);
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

/* ==================== Slicer2D.Slicer2DComplexCutControllerObject :: public void .ctor() { } | RVA 0x67F270 | VA 0x18067F270 | Ghidra 函数: Slicer2D.Slicer2DComplexCutControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexCutControllerObject___ctor
               (Slicer2D_Slicer2DComplexCutControllerObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  
  if (DAT_1834430ee == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834430ee = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsList);
  (__this->fields).cutSize = 0.5;
  (__this->fields).minVertexDistance = 1.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
