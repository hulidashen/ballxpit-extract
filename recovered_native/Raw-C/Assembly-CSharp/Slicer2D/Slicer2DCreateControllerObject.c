/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DCreateControllerObject :: public void Update(Vector2 pos, Transform transform) { } | RVA 0x680D20 | VA 0x180680D20 | Ghidra 函数: Slicer2D.Slicer2DCreateControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DCreateControllerObject__Update
               (Slicer2D_Slicer2DCreateControllerObject_o *__this,UnityEngine_Vector2_o pos,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int32_t iVar3;
  Slicer2DInputController_o *pSVar4;
  System_Collections_Generic_List_Vector2D__o *pSVar5;
  Slicer2D_Slicer2DVisuals_o *pSVar6;
  code *pcVar7;
  bool bVar8;
  Vector2D_o *pVVar9;
  Polygon2D_o *pPVar10;
  Vector2D_o *b;
  float fVar11;
  double dVar12;
  
  if (DAT_1834430f5 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&StringLiteral_16770);
    DAT_1834430f5 = '\x01';
  }
  fVar2 = (__this->fields).polygonSize;
  fVar11 = UnityEngine_Input__GetAxis(StringLiteral_16770,(MethodInfo *)0x0);
  fVar11 = fVar11 + fVar2;
  if (0.05 < fVar11) {
    (__this->fields).polygonSize = fVar11;
  }
  pSVar4 = (__this->fields).super.input;
  if (pSVar4 == (Slicer2DInputController_o *)0x0) goto LAB_180680fc7;
  bVar8 = Slicer2DInputController__GetInputClicked(pSVar4,0,(MethodInfo *)0x0);
  if (bVar8) {
    pSVar5 = (__this->fields).pointsList;
    if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
    iVar3 = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < iVar3) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar3,(MethodInfo *)0x0);
    }
    pSVar5 = (__this->fields).pointsList;
    Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
    if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
    FUN_180001f30(pSVar5);
  }
  pSVar4 = (__this->fields).super.input;
  if (pSVar4 == (Slicer2DInputController_o *)0x0) goto LAB_180680fc7;
  if ((__this->fields).createType != 0) {
    bVar8 = Slicer2DInputController__GetInputClicked(pSVar4,0,(MethodInfo *)0x0);
    if (!bVar8) {
      return;
    }
    pVVar9 = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
    if (DAT_1834430f6 == '\0') {
      FUN_1802b54c0(&Polygon2D_TypeInfo);
      DAT_1834430f6 = '\x01';
    }
    iVar3 = (__this->fields).edgeCount;
    if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Polygon2D_TypeInfo);
    }
    Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar3;
    pPVar10 = Polygon2D__Create((__this->fields).polygonType,(__this->fields).polygonSize,
                                (MethodInfo *)0x0);
    if (pPVar10 == (Polygon2D_o *)0x0) goto LAB_180680fc7;
    pPVar10 = Polygon2D__ToOffset(pPVar10,pVVar9,(MethodInfo *)0x0);
    goto LAB_180680ed8;
  }
  bVar8 = Slicer2DInputController__GetInputHolding(pSVar4,0,(MethodInfo *)0x0);
  if (bVar8) {
    pSVar5 = (__this->fields).pointsList;
    if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
    if ((pSVar5->fields)._size != 0) {
      pVVar9 = Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
      b = (Vector2D_o *)
          System_Linq_Enumerable__Last<object>
                    ((System_Collections_Generic_IEnumerable_TSource__o *)
                     (__this->fields).pointsList,
                     (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      dVar12 = Vector2D__Distance(pVVar9,b,(MethodInfo *)0x0);
      pSVar6 = (__this->fields).super.visuals;
      if (pSVar6 == (Slicer2D_Slicer2DVisuals_o *)0x0) goto LAB_180680fc7;
      if (dVar12 <= (double)((pSVar6->fields).visualScale * (__this->fields).minVertexDistance))
      goto LAB_180680f93;
    }
    pSVar5 = (__this->fields).pointsList;
    Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
    if (pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180680fc7;
    FUN_180001f30(pSVar5);
  }
LAB_180680f93:
  pSVar4 = (__this->fields).super.input;
  if (pSVar4 != (Slicer2DInputController_o *)0x0) {
    bVar8 = Slicer2DInputController__GetInputReleased(pSVar4,0,(MethodInfo *)0x0);
    if (!bVar8) {
      return;
    }
    pPVar10 = Slicer2D_Slicer2D_API__CreatorSlice((__this->fields).pointsList,(MethodInfo *)0x0);
    if (pPVar10 == (Polygon2D_o *)0x0) {
      return;
    }
LAB_180680ed8:
    Slicer2D_Slicer2DCreateControllerObject__CreatePolygon
              (__this,pPVar10,transform,(MethodInfo *)0x0);
    return;
  }
LAB_180680fc7:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Slicer2D.Slicer2DCreateControllerObject :: private void CreatorSlice(List<Vector2D> slice, Transform transform) { } | RVA 0x680B50 | VA 0x180680B50 | Ghidra 函数: Slicer2D.Slicer2DCreateControllerObject$$CreatorSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DCreateControllerObject__CreatorSlice
               (Slicer2D_Slicer2DCreateControllerObject_o *__this,
               System_Collections_Generic_List_Vector2D__o *slice,UnityEngine_Transform_o *transform
               ,MethodInfo *method)

{
  Polygon2D_o *newPolygon;
  
  newPolygon = Slicer2D_Slicer2D_API__CreatorSlice(slice,(MethodInfo *)0x0);
  if (newPolygon != (Polygon2D_o *)0x0) {
    Slicer2D_Slicer2DCreateControllerObject__CreatePolygon
              (__this,newPolygon,transform,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Slicer2D.Slicer2DCreateControllerObject :: private void PolygonCreator(Vector2D pos, Transform transform) { } | RVA 0x680C60 | VA 0x180680C60 | Ghidra 函数: Slicer2D.Slicer2DCreateControllerObject$$PolygonCreator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DCreateControllerObject__PolygonCreator
               (Slicer2D_Slicer2DCreateControllerObject_o *__this,Vector2D_o *pos,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  int32_t iVar1;
  code *pcVar2;
  Polygon2D_o *pPVar3;
  
  if (DAT_1834430f6 == '\0') {
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_1834430f6 = '\x01';
  }
  iVar1 = (__this->fields).edgeCount;
  if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Polygon2D_TypeInfo);
  }
  Polygon2D_TypeInfo->static_fields->defaultCircleVerticesCount = iVar1;
  pPVar3 = Polygon2D__Create((__this->fields).polygonType,(__this->fields).polygonSize,
                             (MethodInfo *)0x0);
  if (pPVar3 != (Polygon2D_o *)0x0) {
    pPVar3 = Polygon2D__ToOffset(pPVar3,pos,(MethodInfo *)0x0);
    Slicer2D_Slicer2DCreateControllerObject__CreatePolygon
              (__this,pPVar3,transform,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slicer2DCreateControllerObject :: private void CreatePolygon(Polygon2D newPolygon, Transform transform) { } | RVA 0x680940 | VA 0x180680940 | Ghidra 函数: Slicer2D.Slicer2DCreateControllerObject$$CreatePolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DCreateControllerObject__CreatePolygon
               (Slicer2D_Slicer2DCreateControllerObject_o *__this,Polygon2D_o *newPolygon,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  Il2CppClass *pIVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar4;
  Il2CppObject *pIVar5;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834430f7 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<ColliderLineRenderer2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Slicer2D>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    DAT_1834430f7 = '\x01';
  }
  __this_00 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pUVar4 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_parent(pUVar4,transform,(MethodInfo *)0x0);
      pUVar4 = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).super.visuals;
      if ((pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) &&
         (pUVar4 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_28[0].fields.x = 0.0;
        aUStack_28[0].fields.y = 0.0;
        aUStack_28[0].fields.z = (pSVar1->fields).zPosition + 0.01;
        UnityEngine_Transform__set_position(pUVar4,aUStack_28,(MethodInfo *)0x0);
        UnityEngine_GameObject__AddComponent<object>
                  (__this_00,
                   (MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
        pIVar5 = UnityEngine_GameObject__AddComponent<object>
                           (__this_00,
                            (MethodInfo_900DA0 *)
                            Method_UnityEngine_GameObject_AddComponent<ColliderLineRenderer2D>__);
        if (pIVar5 != (Il2CppObject *)0x0) {
          *(undefined4 *)((longlong)&pIVar5[2].klass + 4) = 0;
          *(undefined4 *)&pIVar5[2].monitor = 0;
          *(undefined4 *)((longlong)&pIVar5[2].monitor + 4) = 0;
          *(undefined4 *)&pIVar5[3].klass = 0x3f800000;
          pIVar5 = UnityEngine_GameObject__AddComponent<object>
                             (__this_00,
                              (MethodInfo_900DA0 *)
                              Method_UnityEngine_GameObject_AddComponent<Slicer2D>__);
          if (pIVar5 != (Il2CppObject *)0x0) {
            pIVar2 = pIVar5[3].klass;
            *(undefined4 *)&pIVar5[2].klass = 2;
            if (pIVar2 != (Il2CppClass *)0x0) {
              (pIVar2->_1).namespaze = (char *)(__this->fields).material;
              thunk_FUN_180331db0(&(pIVar2->_1).namespaze);
              if (newPolygon != (Polygon2D_o *)0x0) {
                Polygon2D__CreatePolygonCollider(newPolygon,__this_00,(MethodInfo *)0x0);
                if (DAT_183441d87 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                  DAT_183441d87 = '\x01';
                }
                Polygon2D__CreateMesh
                          (newPolygon,__this_00,(UnityEngine_Vector2_o)0x3f8000003f800000,
                           (UnityEngine_Vector2_o)
                           (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,0,
                           (MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DCreateControllerObject :: public void Draw(Transform transform) { } | RVA 0x680B90 | VA 0x180680B90 | Ghidra 函数: Slicer2D.Slicer2DCreateControllerObject$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DCreateControllerObject__Draw
               (Slicer2D_Slicer2DCreateControllerObject_o *__this,UnityEngine_Transform_o *transform
               ,MethodInfo *method)

{
  Slicer2DInputController_o *pSVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Vector2_o pos;
  
  pSVar1 = (__this->fields).super.input;
  if (pSVar1 != (Slicer2DInputController_o *)0x0) {
    bVar4 = Slicer2DInputController__GetInputHolding(pSVar1,0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).super.visuals;
    if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      if (!bVar4) {
        Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
        return;
      }
      Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).super.input;
      pSVar2 = (__this->fields).super.visuals;
      if (pSVar1 != (Slicer2DInputController_o *)0x0) {
        pos = Slicer2DInputController__GetInputPosition(pSVar1,0,(MethodInfo *)0x0);
        if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
          Slicer2D_Slicer2DVisuals__GenerateCreateMesh
                    (pSVar2,pos,(__this->fields).polygonType,(__this->fields).polygonSize,
                     (__this->fields).createType,(__this->fields).pointsList,
                     (__this->fields).linearPair,(MethodInfo *)0x0);
          pSVar2 = (__this->fields).super.visuals;
          if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
            Slicer2D_Slicer2DVisuals__Draw(pSVar2,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DCreateControllerObject :: public void .ctor() { } | RVA 0x680FD0 | VA 0x180680FD0 | Ghidra 函数: Slicer2D.Slicer2DCreateControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DCreateControllerObject___ctor
               (Slicer2D_Slicer2DCreateControllerObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Pair2D_o *pPVar1;
  
  if (DAT_1834430f8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834430f8 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsList,__this_00);
  pPVar1 = Pair2D__Zero((MethodInfo *)0x0);
  (__this->fields).linearPair = pPVar1;
  thunk_FUN_180331db0(&(__this->fields).linearPair);
  (__this->fields).polygonType = 1;
  (__this->fields).polygonSize = 1.0;
  (__this->fields).edgeCount = 0x1e;
  (__this->fields).minVertexDistance = 1.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
