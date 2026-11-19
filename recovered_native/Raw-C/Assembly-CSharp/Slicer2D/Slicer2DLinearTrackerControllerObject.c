/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DLinearTrackerControllerObject :: public void Update(Vector2 pos) { } | RVA 0x682840 | VA 0x180682840 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackerControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrackerControllerObject__Update
               (Slicer2D_Slicer2DLinearTrackerControllerObject_o *__this,UnityEngine_Vector2_o pos,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Slicer2DInputController_o *pSVar3;
  System_Collections_Generic_List_Vector2D__o *pSVar4;
  Slicer2D_LinearSlicerTracker_o *pSVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  
  if (DAT_183443105 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
    DAT_183443105 = '\x01';
  }
  pSVar3 = (__this->fields).super.input;
  if (pSVar3 == (Slicer2DInputController_o *)0x0) goto LAB_180682a71;
  bVar8 = Slicer2DInputController__GetInputClicked(pSVar3,0,(MethodInfo *)0x0);
  if (bVar8) {
    pSVar4 = (__this->fields).pointsList;
    if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180682a71;
    iVar2 = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    if (*(int *)&(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
    }
    pSVar5 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker;
    if ((pSVar5 == (Slicer2D_LinearSlicerTracker_o *)0x0) ||
       (pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                 (pSVar5->fields).trackerList,
       pSVar6 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) goto LAB_180682a71;
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (pSVar6,(MethodInfo_F60340 *)
                      Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__
              );
    pSVar4 = (__this->fields).pointsList;
    Extensions_Vector2Extension__ToVector2D(pos,(MethodInfo *)0x0);
    if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180682a71;
    FUN_180001f30(pSVar4);
  }
  pSVar3 = (__this->fields).super.input;
  if (pSVar3 != (Slicer2DInputController_o *)0x0) {
    bVar8 = Slicer2DInputController__GetInputPressed(pSVar3,0,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar4 = (__this->fields).pointsList;
      if (pSVar4 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_180682a71;
      if (0 < (pSVar4->fields)._size) {
        if (*(int *)&(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->_2).field_0x1c == 0)
        {
          il2cpp_runtime_class_init(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
        }
        pSVar5 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->
                 linearTracker;
        if (pSVar5 == (Slicer2D_LinearSlicerTracker_o *)0x0) goto LAB_180682a71;
        Slicer2D_LinearSlicerTracker__Update
                  (pSVar5,pos,(__this->fields).minVertexDistance,(MethodInfo *)0x0);
      }
    }
    pSVar3 = (__this->fields).super.input;
    if (pSVar3 != (Slicer2DInputController_o *)0x0) {
      bVar8 = Slicer2DInputController__GetInputReleased(pSVar3,0,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
      pSVar4 = (__this->fields).pointsList;
      if (pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0);
        }
        if (*(int *)&(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->_2).field_0x1c == 0)
        {
          il2cpp_runtime_class_init(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
        }
        pSVar5 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->
                 linearTracker;
        if ((pSVar5 != (Slicer2D_LinearSlicerTracker_o *)0x0) &&
           (pSVar6 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                     (pSVar5->fields).trackerList,
           pSVar6 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
          System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                    (pSVar6,(MethodInfo_F60340 *)
                            Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_Clear__
                    );
          return;
        }
      }
    }
  }
LAB_180682a71:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Slicer2D.Slicer2DLinearTrackerControllerObject :: public void Draw(Transform transform) { } | RVA 0x682740 | VA 0x180682740 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackerControllerObject$$Draw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrackerControllerObject__Draw
               (Slicer2D_Slicer2DLinearTrackerControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *pSVar1;
  Slicer2D_Slicer2DVisuals_o *pSVar2;
  Slicer2DInputController_o *__this_00;
  Slicer2D_LinearSlicerTracker_o *pSVar3;
  code *pcVar4;
  UnityEngine_Vector2_o pos;
  
  if (DAT_183443106 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
    DAT_183443106 = '\x01';
  }
  pSVar1 = (__this->fields).pointsList;
  if ((pSVar1 != (System_Collections_Generic_List_Vector2D__o *)0x0) &&
     (pSVar2 = (__this->fields).super.visuals, pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
    if ((pSVar1->fields)._size < 1) {
      Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
      return;
    }
    Slicer2D_Slicer2DVisuals__Clear(pSVar2,(MethodInfo *)0x0);
    __this_00 = (__this->fields).super.input;
    pSVar2 = (__this->fields).super.visuals;
    if (__this_00 != (Slicer2DInputController_o *)0x0) {
      pos = Slicer2DInputController__GetInputPosition(__this_00,0,(MethodInfo *)0x0);
      if (*(int *)&(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
      }
      pSVar3 = Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker
      ;
      if ((pSVar3 != (Slicer2D_LinearSlicerTracker_o *)0x0) &&
         (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0)) {
        Slicer2D_Slicer2DVisuals__GenerateLinearTrackerMesh
                  (pSVar2,pos,(pSVar3->fields).trackerList,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).super.visuals;
        if (pSVar2 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
          Slicer2D_Slicer2DVisuals__Draw(pSVar2,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DLinearTrackerControllerObject :: public void .ctor() { } | RVA 0x682B60 | VA 0x180682B60 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackerControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrackerControllerObject___ctor
               (Slicer2D_Slicer2DLinearTrackerControllerObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector2D__o *__this_00;
  
  if (DAT_183443107 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    DAT_183443107 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsList = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsList);
  (__this->fields).minVertexDistance = 1.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2DLinearTrackerControllerObject :: private static void .cctor() { } | RVA 0x682A80 | VA 0x180682A80 | Ghidra 函数: Slicer2D.Slicer2DLinearTrackerControllerObject$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrackerControllerObject___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Slicer2D_LinearSlicerTracker_o *msg;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this;
  uint uVar4;
  
  if (DAT_183443108 == '\0') {
    FUN_1802b54c0(&Slicer2D_LinearSlicerTracker_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo);
    DAT_183443108 = '\x01';
  }
  msg = (Slicer2D_LinearSlicerTracker_o *)thunk_FUN_1802f0450(Slicer2D_LinearSlicerTracker_TypeInfo)
  ;
  if (DAT_18344311d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo);
    DAT_18344311d = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrackerObject>__ctor__
            );
  (msg->fields).trackerList =
       (System_Collections_Generic_Dictionary_Slicer2D__SlicerTrackerObject__o *)__this;
  thunk_FUN_180331db0(&msg->fields);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields->linearTracker = msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Slicer2D_Slicer2DLinearTrackerControllerObject_TypeInfo->static_fields
                  >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
