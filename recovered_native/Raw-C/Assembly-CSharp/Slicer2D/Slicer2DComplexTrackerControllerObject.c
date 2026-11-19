/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComplexTrackerControllerObject :: public void Update(Vector2 pos) { } | RVA 0x67F3B0 | VA 0x18067F3B0 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackerControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrackerControllerObject__Update
               (Slicer2D_Slicer2DComplexTrackerControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  int32_t iVar3;
  uint uVar4;
  Slicer2DInputController_o *pSVar5;
  System_Collections_Generic_List_Vector2D__o *pSVar6;
  Slicer2D_ComplexSlicerTracker_o *pSVar7;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar8;
  Vector2D_array *pVVar9;
  code *pcVar10;
  MethodInfo *pMVar11;
  bool bVar12;
  Vector2D_o *pVVar13;
  UnityEngine_Vector2_Fields b;
  int iVar14;
  float fVar15;
  double dVar16;
  
  if (DAT_1834430ef == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__
                 );
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834430ef = '\x01';
  }
  pSVar5 = (__this->fields).super.input;
  if (pSVar5 == (Slicer2DInputController_o *)0x0) goto LAB_18067f72c;
  bVar12 = Slicer2DInputController__GetInputClicked(pSVar5,0,(MethodInfo *)0x0);
  if (bVar12) {
    pSVar6 = (__this->fields).pointsList;
    if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f72c;
    iVar14 = (pSVar6->fields)._size;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar6->fields)._size = 0;
    if (0 < iVar14) {
      System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar14,(MethodInfo *)0x0);
    }
    pSVar7 = (__this->fields).complexTracker;
    if ((pSVar7 == (Slicer2D_ComplexSlicerTracker_o *)0x0) ||
       (pSVar8 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                 (pSVar7->fields).trackerList,
       pSVar8 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) goto LAB_18067f72c;
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (pSVar8,(MethodInfo_F60340 *)
                      Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__
              );
    pSVar6 = (__this->fields).pointsList;
    pVVar13 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(pVVar13,pos,(MethodInfo *)0x0);
    if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f72c;
    FUN_180001f30(pSVar6);
  }
  pSVar5 = (__this->fields).super.input;
  if (pSVar5 == (Slicer2DInputController_o *)0x0) goto LAB_18067f72c;
  bVar12 = Slicer2DInputController__GetInputPressed(pSVar5,0,(MethodInfo *)0x0);
  if (bVar12) {
    pSVar6 = (__this->fields).pointsList;
    if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f72c;
    if (0 < (pSVar6->fields)._size) {
      pVVar13 = (Vector2D_o *)
                System_Linq_Enumerable__Last<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)pSVar6,
                           (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
      if (pVVar13 == (Vector2D_o *)0x0) goto LAB_18067f72c;
      b = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar13,(MethodInfo *)0x0);
      iVar14 = 0;
      fVar15 = (float)FUN_1803d3c20(b,pos.fields);
      pfVar2 = &(__this->fields).minVertexDistance;
      if (*pfVar2 <= fVar15 && fVar15 != *pfVar2) {
        do {
          dVar16 = Vector2D__Atan2(pos,(UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
          b = (UnityEngine_Vector2_Fields)
              Extensions_Vector2Extension__Push
                        ((UnityEngine_Vector2_o)b,(float)dVar16,(__this->fields).minVertexDistance,
                         (MethodInfo *)0x0);
          iVar3 = (__this->fields).complexSliceType;
          if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
          }
          Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = iVar3;
          pSVar6 = (__this->fields).pointsList;
          pVVar13 = Extensions_Vector2Extension__ToVector2D
                              ((UnityEngine_Vector2_o)b,(MethodInfo *)0x0);
          pMVar11 = Method_System_Collections_Generic_List<Vector2D>_Add__;
          if (pSVar6 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_18067f72c;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          pVVar9 = (pSVar6->fields)._items;
          if (pVVar9 == (Vector2D_array *)0x0) goto LAB_18067f72c;
          uVar4 = (pSVar6->fields)._size;
          if (uVar4 < *(uint *)&pVVar9->max_length) {
            (pSVar6->fields)._size = uVar4 + 1;
            if (*(uint *)&pVVar9->max_length <= uVar4) {
              FUN_1802b5700();
              pcVar10 = (code *)swi(3);
              (*pcVar10)();
              return;
            }
            pVVar9->m_Items[(int)uVar4] = pVVar13;
            thunk_FUN_180331db0(pVVar9->m_Items + (int)uVar4,pVVar13);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pVVar13,
                       (MethodInfo_13CF940 *)pMVar11->klass->rgctx_data[0xe].method);
          }
          pSVar7 = (__this->fields).complexTracker;
          if (pSVar7 == (Slicer2D_ComplexSlicerTracker_o *)0x0) goto LAB_18067f72c;
          Slicer2D_ComplexSlicerTracker__Update
                    (pSVar7,(UnityEngine_Vector2_o)b,0.0,(MethodInfo *)0x0);
          iVar14 = iVar14 + 1;
        } while ((iVar14 < 0x97) &&
                (fVar15 = (float)FUN_1803d3c20(b,pos.fields),
                pfVar2 = &(__this->fields).minVertexDistance, *pfVar2 <= fVar15 && fVar15 != *pfVar2
                ));
      }
      pSVar7 = (__this->fields).complexTracker;
      if (pSVar7 == (Slicer2D_ComplexSlicerTracker_o *)0x0) goto LAB_18067f72c;
      Slicer2D_ComplexSlicerTracker__Update
                (pSVar7,(UnityEngine_Vector2_o)b,(__this->fields).minVertexDistance,
                 (MethodInfo *)0x0);
    }
  }
  pSVar5 = (__this->fields).super.input;
  if (pSVar5 != (Slicer2DInputController_o *)0x0) {
    bVar12 = Slicer2DInputController__GetInputReleased(pSVar5,0,(MethodInfo *)0x0);
    if (!bVar12) {
      return;
    }
    pSVar6 = (__this->fields).pointsList;
    if (pSVar6 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      iVar3 = (pSVar6->fields)._size;
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar6->fields)._size = 0;
      if (0 < iVar3) {
        System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar3,(MethodInfo *)0x0);
      }
      pSVar7 = (__this->fields).complexTracker;
      if ((pSVar7 != (Slicer2D_ComplexSlicerTracker_o *)0x0) &&
         (pSVar8 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                   (pSVar7->fields).trackerList,
         pSVar8 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
        System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                  (pSVar8,(MethodInfo_F60340 *)
                          Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__
                  );
        return;
      }
    }
  }
LAB_18067f72c:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexTrackerControllerObject :: public void Draw(Transform transform) { } | RVA 0x67F300 | VA 0x18067F300 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackerControllerObject$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrackerControllerObject__Draw
               (Slicer2D_Slicer2DComplexTrackerControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pSVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  Slicer2DInputController_o *__this_00;
  Slicer2D_ComplexSlicerTracker_o *pSVar3;
  code *pcVar4;
  UnityEngine_Vector2_o pos;
  
  if (DAT_1834430f0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    DAT_1834430f0 = '\x01';
  }
  pSVar1 = (__this->fields).pointsList;
  if (pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    pSVar2 = (__this->fields).super.visuals;
    if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
      Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
      __this_00 = (__this->fields).super.input;
      pSVar2 = (__this->fields).super.visuals;
      if (__this_00 != (Slicer2DInputController_o *)0x0) {
        pos = Slicer2DInputController__GetInputPosition(__this_00,0,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).complexTracker;
        if ((pSVar3 != (Slicer2D_ComplexSlicerTracker_o *)0x0) &&
           (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
          Slicer2D_Slicer2DVisuals__GenerateComplexTrackerMesh
                    (pSVar2,pos,(pSVar3->fields).trackerList,(MethodInfo *)0x0);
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
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexTrackerControllerObject :: public void .ctor() { } | RVA 0x67F740 | VA 0x18067F740 | Ghidra 函数: Slicer2D.Slicer2DComplexTrackerControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrackerControllerObject___ctor
               (Slicer2D_Slicer2DComplexTrackerControllerObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Slicer2D_ComplexSlicerTracker_o *msg;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  
  if (DAT_1834430f1 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerTracker_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_1834430f1 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsList,__this_00);
  msg = (Slicer2D_ComplexSlicerTracker_o *)
        thunk_FUN_1802f0450(Slicer2D_ComplexSlicerTracker_TypeInfo);
  if (DAT_1834430dc == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo);
    DAT_1834430dc = '\x01';
  }
  __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_01,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__);
  (msg->fields).trackerList =
       (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *)__this_01;
  thunk_FUN_180331db0(&msg->fields);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (__this->fields).complexTracker = msg;
  thunk_FUN_180331db0(&(__this->fields).complexTracker);
  (__this->fields).complexSliceType = 1;
  (__this->fields).minVertexDistance = 1.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
