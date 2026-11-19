/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2D :: public void OnDestroy() { } | RVA 0x665DF0 | VA 0x180665DF0 | Ghidra 函数: Slicer2D.Slicer2D$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__OnDestroy(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  UnityEngine_MeshFilter_o *pUVar1;
  Slicer2DEventHandling_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  
  if (DAT_183443088 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443088 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  if (bVar3) {
    pUVar4 = (UnityEngine_Object_o *)(__this->fields).meshFilter;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).meshFilter;
      if (pUVar1 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_180665f02;
      pUVar4 = (UnityEngine_Object_o *)
               UnityEngine_MeshFilter__get_sharedMesh(pUVar1,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        pUVar1 = (__this->fields).meshFilter;
        if (pUVar1 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_180665f02;
        pUVar4 = (UnityEngine_Object_o *)
                 UnityEngine_MeshFilter__get_sharedMesh(pUVar1,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy(pUVar4,(MethodInfo *)0x0);
      }
    }
  }
  __this_00 = (__this->fields).eventHandler;
  if (__this_00 != (Slicer2DEventHandling_o *)0x0) {
    Slicer2DEventHandling__ClearEvents(__this_00,(MethodInfo *)0x0);
    return;
  }
LAB_180665f02:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: private Polygon2D GetPolygonToSlice() { } | RVA 0x664CB0 | VA 0x180664CB0 | Ghidra 函数: Slicer2D.Slicer2D$$GetPolygonToSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Slicer2D_Slicer2D__GetPolygonToSlice(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  uint uVar1;
  Slicer2D_Slicer2DLimit_o *pSVar2;
  code *pcVar3;
  Polygon2D_o *pPVar4;
  
  pSVar2 = (__this->fields).limit;
  if (pSVar2 != (Slicer2D_Slicer2DLimit_o *)0x0) {
    uVar1 = (pSVar2->fields).maxSlices;
    method = (MethodInfo *)(ulonglong)uVar1;
    if (((int)uVar1 <= (pSVar2->fields).counter) && ((pSVar2->fields).enabled != false)) {
      return (Polygon2D_o *)0x0;
    }
    __this = (Slicer2D_Slicer2D_o *)(__this->fields).shape;
    if (__this != (Slicer2D_Slicer2D_o *)0x0) {
      pPVar4 = Slicer2D_Slicer2DShape__GetWorld
                         ((Slicer2D_Slicer2DShape_o *)__this,(MethodInfo *)0x0);
      return pPVar4;
    }
  }
  FUN_1802b5710(__this,method);
  pcVar3 = (code *)swi(3);
  pPVar4 = (Polygon2D_o *)(*pcVar3)();
  return pPVar4;
}

/* ==================== Slicer2D.Slicer2D :: public Rigidbody2D GetRigibody() { } | RVA 0x664D00 | VA 0x180664D00 | Ghidra 函数: Slicer2D.Slicer2D$$GetRigibody ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Rigidbody2D_o *
Slicer2D_Slicer2D__GetRigibody(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  UnityEngine_Rigidbody2D_o *pUVar2;
  
  if (DAT_183443089 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443089 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).body;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_Rigidbody2D_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
    (__this->fields).body = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).body,pUVar2);
  }
  return (__this->fields).body;
}

/* ==================== Slicer2D.Slicer2D :: public void AddAnchorEvent(Slicer2DEventHandling.Slice2DEvent slicerEvent) { } | RVA 0x663090 | VA 0x180663090 | Ghidra 函数: Slicer2D.Slicer2D$$AddAnchorEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddAnchorEvent
               (Slicer2D_Slicer2D_o *__this,Slicer2DEventHandling_Slice2DEvent_o *slicerEvent,
               MethodInfo *method)

{
  Slicer2DEventHandling_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).eventHandler;
  if (__this_00 != (Slicer2DEventHandling_o *)0x0) {
    Slicer2DEventHandling__add_anchorSliceEvent(__this_00,slicerEvent,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: public void AddAnchorResultEvent(Slicer2DEventHandling.Slice2DResultEvent slicerEvent) { } | RVA 0x6630B0 | VA 0x1806630B0 | Ghidra 函数: Slicer2D.Slicer2D$$AddAnchorResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddAnchorResultEvent
               (Slicer2D_Slicer2D_o *__this,Slicer2DEventHandling_Slice2DResultEvent_o *slicerEvent,
               MethodInfo *method)

{
  Slicer2DEventHandling_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).eventHandler;
  if (__this_00 != (Slicer2DEventHandling_o *)0x0) {
    Slicer2DEventHandling__add_anchorSliceResultEvent(__this_00,slicerEvent,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: public void AddEvent(Slicer2DEventHandling.Slice2DEvent slicerEvent) { } | RVA 0x6630D0 | VA 0x1806630D0 | Ghidra 函数: Slicer2D.Slicer2D$$AddEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddEvent
               (Slicer2D_Slicer2D_o *__this,Slicer2DEventHandling_Slice2DEvent_o *slicerEvent,
               MethodInfo *method)

{
  Slicer2DEventHandling_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).eventHandler;
  if (__this_00 != (Slicer2DEventHandling_o *)0x0) {
    Slicer2DEventHandling__add_sliceEvent(__this_00,slicerEvent,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: public void AddResultEvent(Slicer2DEventHandling.Slice2DResultEvent slicerEvent) { } | RVA 0x663130 | VA 0x180663130 | Ghidra 函数: Slicer2D.Slicer2D$$AddResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddResultEvent
               (Slicer2D_Slicer2D_o *__this,Slicer2DEventHandling_Slice2DResultEvent_o *slicerEvent,
               MethodInfo *method)

{
  Slicer2DEventHandling_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).eventHandler;
  if (__this_00 != (Slicer2DEventHandling_o *)0x0) {
    Slicer2DEventHandling__add_sliceResultEvent(__this_00,slicerEvent,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: public static void AddGlobalAnchorEvent(Slicer2DEventHandling.Slice2DEvent slicerEvent) { } | RVA 0x6630F0 | VA 0x1806630F0 | Ghidra 函数: Slicer2D.Slicer2D$$AddGlobalAnchorEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddGlobalAnchorEvent
               (Slicer2DEventHandling_Slice2DEvent_o *slicerEvent,MethodInfo *method)

{
  Slicer2DEventHandling__add_anchorGlobalSliceEvent(slicerEvent,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2D :: public static void AddGlobalResultAnchorEvent(Slicer2DEventHandling.Slice2DResultEvent slicerEvent) { } | RVA 0x663110 | VA 0x180663110 | Ghidra 函数: Slicer2D.Slicer2D$$AddGlobalResultAnchorEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddGlobalResultAnchorEvent
               (Slicer2DEventHandling_Slice2DResultEvent_o *slicerEvent,MethodInfo *method)

{
  Slicer2DEventHandling__add_anchorGlobalSliceResultEvent(slicerEvent,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2D :: public static void AddGlobalEvent(Slicer2DEventHandling.Slice2DEvent slicerEvent) { } | RVA 0x663100 | VA 0x180663100 | Ghidra 函数: Slicer2D.Slicer2D$$AddGlobalEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddGlobalEvent
               (Slicer2DEventHandling_Slice2DEvent_o *slicerEvent,MethodInfo *method)

{
  Slicer2DEventHandling__add_globalSliceEvent(slicerEvent,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2D :: public static void AddGlobalResultEvent(Slicer2DEventHandling.Slice2DResultEvent slicerEvent) { } | RVA 0x663120 | VA 0x180663120 | Ghidra 函数: Slicer2D.Slicer2D$$AddGlobalResultEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__AddGlobalResultEvent
               (Slicer2DEventHandling_Slice2DResultEvent_o *slicerEvent,MethodInfo *method)

{
  Slicer2DEventHandling__add_globalSliceResultEvent(slicerEvent,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2D :: public static int GetListCount() { } | RVA 0x6649D0 | VA 0x1806649D0 | Ghidra 函数: Slicer2D.Slicer2D$$GetListCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_Slicer2D__GetListCount(MethodInfo *method)

{
  System_Collections_Generic_List_Slicer2D__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_18344308a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344308a = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
  }
  pSVar1 = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
  if (pSVar1 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slicer2D> GetList() { } | RVA 0x664C60 | VA 0x180664C60 | Ghidra 函数: Slicer2D.Slicer2D$$GetList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slicer2D__o * Slicer2D_Slicer2D__GetList(MethodInfo *method)

{
  if (DAT_18344308b == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344308b = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
  }
  return Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slicer2D> GetListCopy() { } | RVA 0x664930 | VA 0x180664930 | Ghidra 函数: Slicer2D.Slicer2D$$GetListCopy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slicer2D__o * Slicer2D_Slicer2D__GetListCopy(MethodInfo *method)

{
  System_Collections_Generic_List_Slicer2D__o *collection;
  System_Collections_Generic_List_Slicer2D__o *__this;
  
  if (DAT_18344308c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slicer2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344308c = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
  }
  collection = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
  __this = (System_Collections_Generic_List_Slicer2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2D>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this,
             (System_Collections_Generic_IEnumerable_T__o *)collection,
             (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Slicer2D>__ctor__);
  return __this;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slicer2D> GetListLayer(Slice2DLayer layer) { } | RVA 0x664A40 | VA 0x180664A40 | Ghidra 函数: Slicer2D.Slicer2D$$GetListLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slicer2D__o *
Slicer2D_Slicer2D__GetListLayer(Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  System_Collections_Generic_List_Slicer2D__o *pSVar5;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_18344308d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344308d = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
  }
  pSVar5 = Slicer2D_Slicer2D_TypeInfo->static_fields->getLayerList;
  if (pSVar5 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    length = (pSVar5->fields)._size;
    (pSVar5->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length,(MethodInfo *)0x0);
    }
    pSVar5 = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
    if (pSVar5 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                 (System_Collections_Generic_List_object__o *)pSVar5,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
      uStack_28 = auStack_40._0_4_;
      uStack_24 = auStack_40._4_4_;
      iStack_20 = (int32_t)uStack_38;
      iStack_1c = uStack_38._4_4_;
      pIStack_18 = pIStack_30;
      auStack_40 = (undefined  [8])0x0;
      uStack_38 = (Il2CppObject *)&uStack_28;
LAB_180664b60:
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      pIVar3 = pIStack_18;
      if (!bVar4) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
        }
        return Slicer2D_Slicer2D_TypeInfo->static_fields->getLayerList;
      }
      if (pIStack_18 != (Il2CppObject *)0x0) {
        if ((layer != (Slicer2D_Slice2DLayer_o *)0x0) && ((layer->fields).layer != 0))
        goto code_r0x000180664b8e;
        goto LAB_180664ba0;
      }
      goto LAB_180664c52;
    }
  }
  FUN_1802b5710();
LAB_180664c4c:
  FUN_1802b5710();
LAB_180664c52:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_Slicer2D__o *)(*pcVar2)();
  return pSVar5;
code_r0x000180664b8e:
  bVar4 = Slicer2D_Slice2DLayer__GetLayerState
                    (layer,*(int32_t *)((longlong)&pIStack_18[2].klass + 4),(MethodInfo *)0x0);
  if (bVar4) {
LAB_180664ba0:
    if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
    }
    pSVar5 = Slicer2D_Slicer2D_TypeInfo->static_fields->getLayerList;
    if (pSVar5 == (System_Collections_Generic_List_Slicer2D__o *)0x0) goto LAB_180664c4c;
    FUN_180001f30(pSVar5,pIVar3);
  }
  goto LAB_180664b60;
}

/* ==================== Slicer2D.Slicer2D :: public int GetLayerID() { } | RVA 0x664920 | VA 0x180664920 | Ghidra 函数: Slicer2D.Slicer2D$$GetLayerID__ICF57 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2D_Slicer2D__GetLayerID__ICF57(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  return (__this->fields).slicingLayer;
}

/* ==================== Slicer2D.Slicer2D :: public bool MatchLayers(Slice2DLayer sliceLayer) { } | RVA 0x665DB0 | VA 0x180665DB0 | Ghidra 函数: Slicer2D.Slicer2D$$MatchLayers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slicer2D__MatchLayers
               (Slicer2D_Slicer2D_o *__this,Slicer2D_Slice2DLayer_o *sliceLayer,MethodInfo *method)

{
  bool bVar1;
  
  if ((sliceLayer != (Slicer2D_Slice2DLayer_o *)0x0) && ((sliceLayer->fields).layer != 0)) {
    bVar1 = Slicer2D_Slice2DLayer__GetLayerState
                      (sliceLayer,(__this->fields).slicingLayer,(MethodInfo *)0x0);
    return bVar1;
  }
  return true;
}

/* ==================== Slicer2D.Slicer2D :: private void OnEnable() { } | RVA 0x665F90 | VA 0x180665F90 | Ghidra 函数: Slicer2D.Slicer2D$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__OnEnable(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  Slicer2D_Slicer2D_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_18344308e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_Add__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344308e = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
  }
  pMVar7 = Method_System_Collections_Generic_List<Slicer2D>_Add__;
  __this_00 = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this_00->fields)._items;
    if (pSVar5 != (Slicer2D_Slicer2D_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pSVar5->m_Items[(int)uVar8] = __this;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: private void OnDisable() { } | RVA 0x665F10 | VA 0x180665F10 | Ghidra 函数: Slicer2D.Slicer2D$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__OnDisable(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  code *pcVar1;
  
  if (DAT_18344308f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_Remove__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344308f = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2D_TypeInfo);
  }
  __this_00 = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Slicer2D>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: private void Awake() { } | RVA 0x663150 | VA 0x180663150 | Ghidra 函数: Slicer2D.Slicer2D$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__Awake(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Slicer2D_Slicer2DShape_o *pSVar4;
  code *pcVar5;
  uint uVar6;
  
  Slicer2DProfiler__IncObjectsCreated((MethodInfo *)0x0);
  pSVar4 = (__this->fields).shape;
  if (pSVar4 == (Slicer2D_Slicer2DShape_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pSVar4->fields).slicer = __this;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pSVar4->fields).slicer >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Slicer2D.Slicer2D :: private void Start() { } | RVA 0x668F70 | VA 0x180668F70 | Ghidra 函数: Slicer2D.Slicer2D$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__Start(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  if ((__this->fields).supportJoints != false) {
    Slicer2D_Slicer2D__RecalculateJoints(__this,(MethodInfo *)0x0);
  }
  Slicer2D_Slicer2D__StartAnchor(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2D :: public void Initialize() { } | RVA 0x664D90 | VA 0x180664D90 | Ghidra 函数: Slicer2D.Slicer2D$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__Initialize(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  float zSize;
  int iVar1;
  Slicer2D_Slicer2DShape_o *pSVar2;
  Slicer2D_MaterialSettings_o *pSVar3;
  UnityEngine_Material_o *pUVar4;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar5;
  UnityEngine_Vector2_Fields UVScale;
  UnityEngine_Vector2_Fields UVOffset;
  bool bVar6;
  int32_t triangulation;
  UnityEngine_GameObject_o *pUVar7;
  System_Collections_Generic_List_Polygon2D__o *pSVar8;
  Slice2D_o *__this_01;
  UnityEngine_SpriteRenderer_o *pUVar9;
  VirtualSpriteRenderer_o *__this_02;
  Polygon2D_o *pPVar10;
  UnityEngine_MeshRenderer_o *pUVar11;
  UnityEngine_MeshFilter_o *pUVar12;
  UnityEngine_Material_array *value;
  longlong lVar13;
  VirtualSpriteRenderer_o *pVVar14;
  undefined8 uVar15;
  VirtualSpriteRenderer_o **ppVVar16;
  
  if (DAT_183443090 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slice2D_TypeInfo);
    FUN_1802b54c0(&VirtualSpriteRenderer_TypeInfo);
    DAT_183443090 = '\x01';
  }
  pSVar2 = (__this->fields).shape;
  if (pSVar2 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_18066535f;
  Slicer2D_Slicer2DShape__ForceUpdate(pSVar2,(MethodInfo *)0x0);
  pUVar7 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar8 = Polygon2DList__CreateFromGameObject(pUVar7,(MethodInfo *)0x0);
  if (pSVar8 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18066535f;
  if (1 < (pSVar8->fields)._size) {
    __this_01 = (Slice2D_o *)thunk_FUN_1802f0450(Slice2D_TypeInfo);
    Slice2D___ctor(__this_01,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._4_PerformResult.methodPtr)(__this);
  }
  iVar1 = (__this->fields).textureType;
  if (iVar1 == 0) {
    if ((__this->fields).spriteRenderer != (VirtualSpriteRenderer_o *)0x0) {
      pUVar9 = (__this->fields).spriteRendererComponent;
      pVVar14 = (VirtualSpriteRenderer_o *)thunk_FUN_1802f0450(VirtualSpriteRenderer_TypeInfo);
      VirtualSpriteRenderer___ctor(pVVar14,pUVar9,(MethodInfo *)0x0);
      (__this->fields).spriteRenderer = pVVar14;
      thunk_FUN_180331db0(&(__this->fields).spriteRenderer);
      goto LAB_1806652db;
    }
    pUVar9 = (UnityEngine_SpriteRenderer_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    (__this->fields).spriteRendererComponent = pUVar9;
    thunk_FUN_180331db0(&(__this->fields).spriteRendererComponent,pUVar9);
    pUVar9 = (__this->fields).spriteRendererComponent;
  }
  else {
    if (iVar1 == 1) {
      if ((__this->fields).spriteRenderer == (VirtualSpriteRenderer_o *)0x0) {
        pUVar9 = (UnityEngine_SpriteRenderer_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
        (__this->fields).spriteRendererComponent = pUVar9;
        thunk_FUN_180331db0(&(__this->fields).spriteRendererComponent,pUVar9);
        pUVar9 = (__this->fields).spriteRendererComponent;
        pVVar14 = (VirtualSpriteRenderer_o *)thunk_FUN_1802f0450(VirtualSpriteRenderer_TypeInfo);
        VirtualSpriteRenderer___ctor(pVVar14,pUVar9,(MethodInfo *)0x0);
        (__this->fields).spriteRenderer = pVVar14;
        thunk_FUN_180331db0(&(__this->fields).spriteRenderer);
        pUVar9 = (__this->fields).spriteRendererComponent;
        (__this->fields).reinitialize = true;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy((UnityEngine_Object_o *)pUVar9,(MethodInfo *)0x0);
        ppVVar16 = (VirtualSpriteRenderer_o **)&(__this->fields).spriteRendererComponent;
        (__this->fields).spriteRendererComponent = (UnityEngine_SpriteRenderer_o *)0x0;
        __this_02 = (VirtualSpriteRenderer_o *)0x0;
        goto LAB_180664f2e;
      }
LAB_1806652db:
      pSVar3 = (__this->fields).materialSettings;
      if (pSVar3 == (Slicer2D_MaterialSettings_o *)0x0) {
LAB_18066535f:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      bVar6 = Slicer2D_Slicer2DSettings__GetBatching
                        ((pSVar3->fields).batchMaterial,(MethodInfo *)0x0);
      if (bVar6) {
        return;
      }
      pVVar14 = (__this->fields).spriteRenderer;
      if (pVVar14 == (VirtualSpriteRenderer_o *)0x0) goto LAB_18066535f;
      pUVar4 = (pVVar14->fields).material;
      __this_02 = (VirtualSpriteRenderer_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
      UnityEngine_Material___ctor((UnityEngine_Material_o *)__this_02,pUVar4,(MethodInfo *)0x0);
      ppVVar16 = (VirtualSpriteRenderer_o **)&(pVVar14->fields).material;
      (pVVar14->fields).material = (UnityEngine_Material_o *)__this_02;
      goto LAB_180664f2e;
    }
    if (iVar1 == 2) {
      pSVar3 = (__this->fields).materialSettings;
      if (pSVar3 != (Slicer2D_MaterialSettings_o *)0x0) {
        bVar6 = Slicer2D_Slicer2DSettings__GetBatching
                          ((pSVar3->fields).batchMaterial,(MethodInfo *)0x0);
        if ((bVar6) && ((__this->fields).spriteRenderer != (VirtualSpriteRenderer_o *)0x0)) {
          pSVar3 = (__this->fields).materialSettings;
          if (pSVar3 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_18066535f;
          (pSVar3->fields).material = (((__this->fields).spriteRenderer)->fields).material;
          thunk_FUN_180331db0(&(pSVar3->fields).material);
        }
        pSVar3 = (__this->fields).materialSettings;
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).shape;
        if ((pSVar2 != (Slicer2D_Slicer2DShape_o *)0x0) &&
           (pPVar10 = Slicer2D_Slicer2DShape__GetLocal(pSVar2,(MethodInfo *)0x0),
           pSVar3 != (Slicer2D_MaterialSettings_o *)0x0)) {
          Slicer2D_MaterialSettings__CreateMesh(pSVar3,pUVar7,pPVar10,(MethodInfo *)0x0);
          pUVar11 = (UnityEngine_MeshRenderer_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)__this,
                               (MethodInfo_8B6A30 *)
                               Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
          (__this->fields).meshRenderer = pUVar11;
          thunk_FUN_180331db0(&(__this->fields).meshRenderer,pUVar11);
          __this_02 = (VirtualSpriteRenderer_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)__this,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<MeshFilter>__);
          (__this->fields).meshFilter = (UnityEngine_MeshFilter_o *)__this_02;
          ppVVar16 = (VirtualSpriteRenderer_o **)&(__this->fields).meshFilter;
          goto LAB_180664f2e;
        }
      }
      goto LAB_18066535f;
    }
    if (iVar1 == 3) {
      pSVar2 = (__this->fields).shape;
      if (pSVar2 != (Slicer2D_Slicer2DShape_o *)0x0) {
        pPVar10 = Slicer2D_Slicer2DShape__GetLocal(pSVar2,(MethodInfo *)0x0);
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        pSVar3 = (__this->fields).materialSettings;
        if (pSVar3 != (Slicer2D_MaterialSettings_o *)0x0) {
          zSize = (pSVar3->fields).depth;
          UVScale = (pSVar3->fields).scale.fields;
          UVOffset = (pSVar3->fields).offset.fields;
          triangulation = Slicer2D_MaterialSettings__GetTriangulation(pSVar3,(MethodInfo *)0x0);
          if (pPVar10 != (Polygon2D_o *)0x0) {
            Polygon2D__CreateMesh3D
                      (pPVar10,pUVar7,zSize,(UnityEngine_Vector2_o)UVScale,
                       (UnityEngine_Vector2_o)UVOffset,0.0,triangulation,(MethodInfo *)0x0);
            pUVar11 = (UnityEngine_MeshRenderer_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)__this,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
            (__this->fields).meshRenderer = pUVar11;
            thunk_FUN_180331db0(&(__this->fields).meshRenderer,pUVar11);
            pUVar12 = (UnityEngine_MeshFilter_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)__this,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<MeshFilter>__);
            (__this->fields).meshFilter = pUVar12;
            thunk_FUN_180331db0(&(__this->fields).meshFilter,pUVar12);
            value = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,2);
            pSVar3 = (__this->fields).materialSettings;
            if ((pSVar3 != (Slicer2D_MaterialSettings_o *)0x0) &&
               (pUVar4 = (pSVar3->fields).material, value != (UnityEngine_Material_array *)0x0)) {
              if ((pUVar4 != (UnityEngine_Material_o *)0x0) &&
                 (lVar13 = thunk_FUN_1802ef2d0(pUVar4,(((value->obj).klass)->_1).element_class),
                 lVar13 == 0)) {
                uVar15 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar15,0);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              if (*(uint *)&value->max_length < 2) {
LAB_180665385:
                FUN_1802b5700();
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              value->m_Items[1] = pUVar4;
              thunk_FUN_180331db0(value->m_Items + 1,pUVar4);
              pSVar3 = (__this->fields).materialSettings;
              if (pSVar3 != (Slicer2D_MaterialSettings_o *)0x0) {
                pUVar4 = (pSVar3->fields).sideMaterial;
                if ((pUVar4 != (UnityEngine_Material_o *)0x0) &&
                   (lVar13 = thunk_FUN_1802ef2d0(pUVar4,(((value->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar15 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar15,0);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                if (*(int *)&value->max_length == 0) goto LAB_180665385;
                value->m_Items[0] = pUVar4;
                thunk_FUN_180331db0(value->m_Items,pUVar4);
                __this_00 = (UnityEngine_Renderer_o *)(__this->fields).meshRenderer;
                if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
                  UnityEngine_Renderer__set_materials__ICF2(__this_00,value,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
      goto LAB_18066535f;
    }
    if (iVar1 != 4) {
      return;
    }
    if ((__this->fields).spriteRenderer != (VirtualSpriteRenderer_o *)0x0) {
      return;
    }
    pUVar9 = (UnityEngine_SpriteRenderer_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
  }
  __this_02 = (VirtualSpriteRenderer_o *)thunk_FUN_1802f0450(VirtualSpriteRenderer_TypeInfo);
  VirtualSpriteRenderer___ctor(__this_02,pUVar9,(MethodInfo *)0x0);
  ppVVar16 = &(__this->fields).spriteRenderer;
  (__this->fields).spriteRenderer = __this_02;
LAB_180664f2e:
  thunk_FUN_180331db0(ppVVar16,__this_02);
  return;
}

/* ==================== Slicer2D.Slicer2D :: public virtual List<GameObject> PerformResult(List<Polygon2D> result, Slice2D slice) { } | RVA 0x6661B0 | VA 0x1806661B0 | Ghidra 函数: Slicer2D.Slicer2D$$PerformResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GameObject__o *
Slicer2D_Slicer2D__PerformResult
          (Slicer2D_Slicer2D_o *__this,System_Collections_Generic_List_Polygon2D__o *result,
          Slice2D_o *slice,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  Slicer2D_Slicer2DLimit_o *pSVar5;
  VirtualSpriteRenderer_o *pVVar6;
  UnityEngine_Material_o *pUVar7;
  code *pcVar8;
  double dVar9;
  UnityEngine_Vector2_Fields UVar10;
  float fVar11;
  bool bVar12;
  bool bVar13;
  int32_t iVar14;
  System_Collections_Generic_List_GameObject__o *pSVar15;
  UnityEngine_GameObject_o *pUVar16;
  Polygon2D_o *pPVar17;
  UnityEngine_Collider2D_o *pUVar18;
  UnityEngine_Object_o *pUVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Transform_o *pUVar21;
  UnityEngine_Vector3_o *pUVar22;
  UnityEngine_Quaternion_o *pUVar23;
  System_String_o *pSVar24;
  System_String_o *str2;
  Slicer2D_Slicer2D_o *slicer;
  Slicer2D_Slicer2DLimit_o *pSVar25;
  Slicer2DEventHandling_o *pSVar26;
  Slicer2D_Slicer2DShape_o *pSVar27;
  Slicer2D_MaterialSettings_o *pSVar28;
  Slicer2D_Slicer2DAnchor_o *pSVar29;
  Polygon2D_o *__this_00;
  UnityEngine_Rect_o *pUVar30;
  Vector2D_o *pVVar31;
  UnityEngine_Renderer_o *__this_01;
  UnityEngine_Material_array *value;
  longlong lVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  int aiStack_1e8 [2];
  System_Collections_Generic_List_GameObject__o *pSStack_1e0;
  undefined8 uStack_1d8;
  Il2CppObject *pIStack_1d0;
  UnityEngine_Rigidbody2D_o *pUStack_1c8;
  UnityEngine_PhysicsMaterial2D_o *pUStack_1c0;
  System_Collections_Generic_List_GameObject__o *pSStack_1b8;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_Vector3_o UStack_198;
  UnityEngine_Vector3_o UStack_188;
  UnityEngine_Vector3_o UStack_178;
  UnityEngine_Quaternion_o UStack_168;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  Polygon2D_o *pPStack_148;
  undefined auStack_140 [8];
  float fStack_138;
  float fStack_134;
  Polygon2D_o *pPStack_130;
  UnityEngine_Vector3_o UStack_120;
  UnityEngine_Vector3_o UStack_110;
  UnityEngine_Vector3_o UStack_100;
  UnityEngine_Vector3_o UStack_f0;
  UnityEngine_Vector3_o UStack_e0;
  UnityEngine_Quaternion_o UStack_d0;
  UnityEngine_Quaternion_o aUStack_c0 [8];
  
  if (DAT_183443091 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<BoxCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CapsuleCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<CircleCollider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DLimit_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DShape_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10152);
    FUN_1802b54c0(&StringLiteral_3686);
    DAT_183443091 = '\x01';
  }
  pSVar15 = (System_Collections_Generic_List_GameObject__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
  pSStack_1e0 = pSVar15;
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar15,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
  pSStack_1b8 = pSVar15;
  if (result != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    if ((result->fields)._size < 1) {
      return pSVar15;
    }
    if (slice != (Slice2D_o *)0x0) {
      Slice2D__SetPolygons(slice,result,(MethodInfo *)0x0);
      pUVar16 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      (slice->fields).originGameObject = pUVar16;
      thunk_FUN_180331db0(&(slice->fields).originGameObject,pUVar16);
      pSVar26 = (__this->fields).eventHandler;
      if (pSVar26 != (Slicer2DEventHandling_o *)0x0) {
        bVar12 = Slicer2DEventHandling__SliceEvent(pSVar26,slice,(MethodInfo *)0x0);
        if (!bVar12) {
          return pSVar15;
        }
        bVar12 = Slicer2DEventHandling__GlobalSliceEvent(slice,(MethodInfo *)0x0);
        if (!bVar12) {
          return pSVar15;
        }
        uVar34 = 0;
        uVar35 = 0x3ff00000;
        if ((__this->fields).recalculateMass != false) {
          pSVar27 = (__this->fields).shape;
          if ((pSVar27 == (Slicer2D_Slicer2DShape_o *)0x0) ||
             (pPVar17 = Slicer2D_Slicer2DShape__GetLocal(pSVar27,(MethodInfo *)0x0),
             pPVar17 == (Polygon2D_o *)0x0)) goto LAB_1806671ba;
          dVar9 = Polygon2D__GetArea(pPVar17,(MethodInfo *)0x0);
          uVar34 = SUB84(dVar9,0);
          uVar35 = (undefined4)((ulonglong)dVar9 >> 0x20);
        }
        pUVar16 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar16 != (UnityEngine_GameObject_o *)0x0) {
          pUStack_1c8 = (UnityEngine_Rigidbody2D_o *)
                        UnityEngine_GameObject__GetComponent<object>
                                  (pUVar16,(MethodInfo_9017D0 *)
                                           Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__
                                  );
          pUVar16 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if ((pUVar16 != (UnityEngine_GameObject_o *)0x0) &&
             (pUVar18 = (UnityEngine_Collider2D_o *)
                        UnityEngine_GameObject__GetComponent<object>
                                  (pUVar16,(MethodInfo_9017D0 *)
                                           Method_UnityEngine_GameObject_GetComponent<Collider2D>__)
             , pUVar18 != (UnityEngine_Collider2D_o *)0x0)) {
            pUStack_1c0 = UnityEngine_Collider2D__get_sharedMaterial(pUVar18,(MethodInfo *)0x0);
            bVar12 = UnityEngine_Collider2D__get_isTrigger(pUVar18,(MethodInfo *)0x0);
            iVar14 = Slicer2D_Slicer2DSettings__GetComponentsCopy
                               ((__this->fields).instantiateMethod,(MethodInfo *)0x0);
            if (iVar14 == 1) {
              if ((uint)(__this->fields).textureType < 2) {
                pUVar4 = (__this->fields).spriteRendererComponent;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar13 = UnityEngine_Object__op_Implicit
                                   ((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
                if (bVar13) {
                  pUVar4 = (__this->fields).spriteRendererComponent;
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  UnityEngine_Object__DestroyImmediate
                            ((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
                  (__this->fields).spriteRendererComponent = (UnityEngine_SpriteRenderer_o *)0x0;
                  thunk_FUN_180331db0(&(__this->fields).spriteRendererComponent);
                }
              }
              pUVar16 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806671ba;
              pUVar19 = (UnityEngine_Object_o *)
                        UnityEngine_GameObject__GetComponent<object>
                                  (pUVar16,(MethodInfo_9017D0 *)
                                           Method_UnityEngine_GameObject_GetComponent<BoxCollider2D>__
                                  );
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar13 = UnityEngine_Object__op_Inequality
                                 (pUVar19,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
              if (bVar13) {
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Object__DestroyImmediate(pUVar19,(MethodInfo *)0x0);
              }
              pUVar16 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806671ba;
              pUVar19 = (UnityEngine_Object_o *)
                        UnityEngine_GameObject__GetComponent<object>
                                  (pUVar16,(MethodInfo_9017D0 *)
                                           Method_UnityEngine_GameObject_GetComponent<CircleCollider2D>__
                                  );
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar13 = UnityEngine_Object__op_Inequality
                                 (pUVar19,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
              if (bVar13) {
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Object__DestroyImmediate(pUVar19,(MethodInfo *)0x0);
              }
              pUVar16 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806671ba;
              pUVar19 = (UnityEngine_Object_o *)
                        UnityEngine_GameObject__GetComponent<object>
                                  (pUVar16,(MethodInfo_9017D0 *)
                                           Method_UnityEngine_GameObject_GetComponent<CapsuleCollider2D>__
                                  );
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar13 = UnityEngine_Object__op_Inequality
                                 (pUVar19,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
              if (bVar13) {
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Object__DestroyImmediate(pUVar19,(MethodInfo *)0x0);
              }
            }
            aiStack_1e8[0] = 1;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_140,
                       (System_Collections_Generic_List_object__o *)result,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
            fStack_158 = (float)auStack_140._0_4_;
            fStack_154 = (float)auStack_140._4_4_;
            fStack_150 = fStack_138;
            fStack_14c = fStack_134;
            pPStack_148 = pPStack_130;
            uStack_1d8 = 0;
            pIStack_1d0 = (Il2CppObject *)&fStack_158;
            while( true ) {
              pUVar19 = (UnityEngine_Object_o *)0x0;
              bVar13 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_158,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                 );
              pPVar17 = pPStack_148;
              if (!bVar13) break;
              iVar14 = Slicer2D_Slicer2DSettings__GetComponentsCopy
                                 ((__this->fields).instantiateMethod,(MethodInfo *)0x0);
              if (iVar14 == 0) {
                Slicer2DProfiler__IncSlicesCreatedWithQuality((MethodInfo *)0x0);
                pUVar19 = (UnityEngine_Object_o *)
                          thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
                UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0)
                ;
                if (pUVar19 == (UnityEngine_Object_o *)0x0) goto LAB_1806671df;
                pUVar20 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
                pUVar21 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671da;
                pUVar21 = UnityEngine_Transform__GetParent__ICF3(pUVar21,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671d5;
                UnityEngine_Transform__set_parent(pUVar20,pUVar21,(MethodInfo *)0x0);
                pUVar20 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
                pUVar21 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671d0;
                pUVar22 = UnityEngine_Transform__get_position(&UStack_120,pUVar21,(MethodInfo *)0x0)
                ;
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671cb;
                UStack_1a8.fields.x = (pUVar22->fields).x;
                UStack_1a8.fields.y = (pUVar22->fields).y;
                UStack_1a8.fields.z = (pUVar22->fields).z;
                UnityEngine_Transform__set_position(pUVar20,&UStack_1a8,(MethodInfo *)0x0);
                pUVar20 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
                pUVar21 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671c6;
                pUVar23 = UnityEngine_Transform__get_rotation(&UStack_d0,pUVar21,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671c0;
                UStack_168.fields.x = (pUVar23->fields).x;
                UStack_168.fields.y = (pUVar23->fields).y;
                UStack_168.fields.z = (pUVar23->fields).z;
                UStack_168.fields.w = (pUVar23->fields).w;
                UnityEngine_Transform__set_rotation(pUVar20,&UStack_168,(MethodInfo *)0x0);
              }
              else if (iVar14 == 1) {
                Slicer2DProfiler__IncSlicesCreatedWithPerformance((MethodInfo *)0x0);
                pUVar16 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671ee;
                pUVar22 = UnityEngine_Transform__get_position(&UStack_110,pUVar20,(MethodInfo *)0x0)
                ;
                uVar33._0_4_ = (pUVar22->fields).x;
                uVar33._4_4_ = (pUVar22->fields).y;
                fVar36 = (pUVar22->fields).z;
                pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671e9;
                pUVar23 = UnityEngine_Transform__get_rotation(aUStack_c0,pUVar20,(MethodInfo *)0x0);
                fVar37 = (pUVar23->fields).x;
                fVar1 = (pUVar23->fields).y;
                fVar2 = (pUVar23->fields).z;
                fVar11 = (pUVar23->fields).w;
                pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671e4;
                pUVar20 = UnityEngine_Transform__GetParent__ICF3(pUVar20,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UStack_198.fields._0_8_ = uVar33;
                UStack_198.fields.z = fVar36;
                UStack_168.fields.x = fVar37;
                UStack_168.fields.y = fVar1;
                UStack_168.fields.z = fVar2;
                UStack_168.fields.w = fVar11;
                pUVar19 = (UnityEngine_Object_o *)
                          UnityEngine_Object__Instantiate<object>
                                    ((Il2CppObject *)pUVar16,&UStack_198,&UStack_168,pUVar20,
                                     (MethodInfo_95D780 *)
                                     Method_UnityEngine_Object_Instantiate<GameObject>__);
                pSVar15 = pSStack_1e0;
              }
              pSVar24 = UnityEngine_Object__get_name
                                  ((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
              str2 = System_Int32__ToString((int32_t)aiStack_1e8,(MethodInfo *)0x0);
              pSVar24 = System_String__Concat
                                  (pSVar24,StringLiteral_3686,str2,StringLiteral_10152,
                                   (MethodInfo *)0x0);
              if (pUVar19 == (UnityEngine_Object_o *)0x0) goto LAB_1806672cf;
              UnityEngine_Object__set_name(pUVar19,pSVar24,(MethodInfo *)0x0);
              pUVar20 = UnityEngine_GameObject__get_transform
                                  ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
              pUVar21 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1806672ca;
              pUVar22 = UnityEngine_Transform__get_localScale(&UStack_100,pUVar21,(MethodInfo *)0x0)
              ;
              if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806672c5;
              UStack_188.fields.x = (pUVar22->fields).x;
              UStack_188.fields.y = (pUVar22->fields).y;
              UStack_188.fields.z = (pUVar22->fields).z;
              UnityEngine_Transform__set_localScale(pUVar20,&UStack_188,(MethodInfo *)0x0);
              pUVar16 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806672c0;
              iVar14 = UnityEngine_GameObject__get_layer(pUVar16,(MethodInfo *)0x0);
              UnityEngine_GameObject__set_layer
                        ((UnityEngine_GameObject_o *)pUVar19,iVar14,(MethodInfo *)0x0);
              pUVar16 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar16 == (UnityEngine_GameObject_o *)0x0) goto LAB_1806672bb;
              pSVar24 = UnityEngine_GameObject__get_tag(pUVar16,(MethodInfo *)0x0);
              UnityEngine_GameObject__set_tag
                        ((UnityEngine_GameObject_o *)pUVar19,pSVar24,(MethodInfo *)0x0);
              if (pSVar15 == (System_Collections_Generic_List_GameObject__o *)0x0)
              goto LAB_1806672b6;
              FUN_180001f30(pSVar15);
              iVar14 = Slicer2D_Slicer2DSettings__GetComponentsCopy
                                 ((__this->fields).instantiateMethod,(MethodInfo *)0x0);
              if (iVar14 == 0) {
                Slicer2D_Slicer2DComponents__Copy
                          (__this,(UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
              }
              slicer = (Slicer2D_Slicer2D_o *)
                       UnityEngine_GameObject__GetComponent<object>
                                 ((UnityEngine_GameObject_o *)pUVar19,
                                  (MethodInfo_9017D0 *)
                                  Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
              pSVar25 = (Slicer2D_Slicer2DLimit_o *)
                        thunk_FUN_1802f0450(Slicer2D_Slicer2DLimit_TypeInfo);
              Slicer2D_Slicer2DLimit___ctor(pSVar25,(MethodInfo *)0x0);
              if (slicer == (Slicer2D_Slicer2D_o *)0x0) goto LAB_1806672b1;
              (slicer->fields).limit = pSVar25;
              thunk_FUN_180331db0(&(slicer->fields).limit,pSVar25);
              pSVar25 = (slicer->fields).limit;
              pSVar5 = (__this->fields).limit;
              if (pSVar5 == (Slicer2D_Slicer2DLimit_o *)0x0) goto LAB_1806672ac;
              if (pSVar25 == (Slicer2D_Slicer2DLimit_o *)0x0) goto LAB_1806672a7;
              (pSVar25->fields).counter = (pSVar5->fields).counter + 1;
              pSVar25 = (slicer->fields).limit;
              pSVar5 = (__this->fields).limit;
              if (pSVar5 == (Slicer2D_Slicer2DLimit_o *)0x0) goto LAB_1806672a2;
              if (pSVar25 == (Slicer2D_Slicer2DLimit_o *)0x0) goto LAB_18066729d;
              (pSVar25->fields).maxSlices = (pSVar5->fields).maxSlices;
              pSVar25 = (slicer->fields).limit;
              pSVar5 = (__this->fields).limit;
              if (pSVar5 == (Slicer2D_Slicer2DLimit_o *)0x0) goto LAB_180667298;
              if (pSVar25 == (Slicer2D_Slicer2DLimit_o *)0x0) goto LAB_180667293;
              (pSVar25->fields).enabled = (pSVar5->fields).enabled;
              pSVar26 = (Slicer2DEventHandling_o *)
                        thunk_FUN_1802f0450(Slicer2DEventHandling_TypeInfo);
              Mathd___ctor__ICF1881((Mathd_o *)pSVar26,(MethodInfo *)0x0);
              (slicer->fields).eventHandler = pSVar26;
              thunk_FUN_180331db0(&(slicer->fields).eventHandler);
              pSVar27 = (Slicer2D_Slicer2DShape_o *)
                        thunk_FUN_1802f0450(Slicer2D_Slicer2DShape_TypeInfo);
              Slicer2D_Slicer2DShape___ctor(pSVar27,(MethodInfo *)0x0);
              (slicer->fields).shape = pSVar27;
              thunk_FUN_180331db0(&(slicer->fields).shape,pSVar27);
              pSVar27 = (slicer->fields).shape;
              if (pSVar27 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_18066728e;
              (pSVar27->fields).slicer = slicer;
              thunk_FUN_180331db0(&(pSVar27->fields).slicer);
              pSVar27 = (slicer->fields).shape;
              if (pSVar27 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180667289;
              Slicer2D_Slicer2DShape__ForceUpdate(pSVar27,(MethodInfo *)0x0);
              pSVar28 = (__this->fields).materialSettings;
              if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_180667284;
              pSVar28 = Slicer2D_MaterialSettings__Copy(pSVar28,(MethodInfo *)0x0);
              (slicer->fields).materialSettings = pSVar28;
              thunk_FUN_180331db0(&(slicer->fields).materialSettings);
              pSVar29 = (__this->fields).anchor;
              if (pSVar29 == (Slicer2D_Slicer2DAnchor_o *)0x0) goto LAB_18066727f;
              pSVar29 = Slicer2D_Slicer2DAnchor__Copy(pSVar29,(MethodInfo *)0x0);
              (slicer->fields).anchor = pSVar29;
              thunk_FUN_180331db0(&(slicer->fields).anchor,pSVar29);
              Slicer2D_Slicer2DComponents__CopyRigidbody2D
                        (pUStack_1c8,slicer,pPVar17,(double)CONCAT44(uVar35,uVar34),
                         (MethodInfo *)0x0);
              iVar14 = Slicer2D_Slicer2DSettings__GetCenterOfSliceTransform
                                 ((__this->fields).centerOfSlice,(MethodInfo *)0x0);
              if (iVar14 == 1) {
                pUVar20 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
                if (pPVar17 == (Polygon2D_o *)0x0) goto LAB_18066720c;
                __this_00 = Polygon2D__ToLocalSpace(pPVar17,pUVar20,(MethodInfo *)0x0);
                if (__this_00 == (Polygon2D_o *)0x0) goto LAB_180667207;
                pUVar30 = Polygon2D__GetBounds
                                    ((UnityEngine_Rect_o *)auStack_140,__this_00,(MethodInfo *)0x0);
                fVar36 = (pUVar30->fields).m_Height * 0.5 + (pUVar30->fields).m_YMin;
                fVar37 = (pUVar30->fields).m_Width * 0.5 + (pUVar30->fields).m_XMin;
                pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180667202;
                pUVar22 = UnityEngine_Transform__get_lossyScale
                                    (&UStack_f0,pUVar20,(MethodInfo *)0x0);
                fVar1 = (pUVar22->fields).x;
                pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671fd;
                pUVar22 = UnityEngine_Transform__get_lossyScale
                                    (&UStack_e0,pUVar20,(MethodInfo *)0x0);
                fVar2 = (pUVar22->fields).y;
                pUVar20 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
                if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_1806671f8;
                UStack_178.fields.y = fVar36 * fVar2;
                UStack_178.fields.x = fVar1 * fVar37;
                UStack_178.fields.z = 0.0;
                UnityEngine_Transform__Translate(pUVar20,&UStack_178,(MethodInfo *)0x0);
                pSVar28 = (slicer->fields).materialSettings;
                if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_1806671f3;
                fVar1 = (pSVar28->fields).offset.fields.y;
                (pSVar28->fields).offset.fields.x = fVar37 + (pSVar28->fields).offset.fields.x;
                (pSVar28->fields).offset.fields.y = fVar36 + fVar1;
              }
              iVar3 = (__this->fields).colliderType;
              if (iVar3 == 0) {
                pUVar20 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
                if (pPVar17 == (Polygon2D_o *)0x0) goto LAB_180667216;
                pPVar17 = Polygon2D__ToLocalSpace(pPVar17,pUVar20,(MethodInfo *)0x0);
                if (pPVar17 == (Polygon2D_o *)0x0) goto LAB_180667211;
                pUVar18 = (UnityEngine_Collider2D_o *)
                          Polygon2D__CreatePolygonCollider
                                    (pPVar17,(UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
              }
              else {
                if (iVar3 != 1) goto LAB_18066727a;
                pUVar20 = UnityEngine_GameObject__get_transform
                                    ((UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
                if (pPVar17 == (Polygon2D_o *)0x0) goto LAB_180667275;
                pPVar17 = Polygon2D__ToLocalSpace(pPVar17,pUVar20,(MethodInfo *)0x0);
                if (pPVar17 == (Polygon2D_o *)0x0) goto LAB_180667270;
                pUVar18 = (UnityEngine_Collider2D_o *)
                          Polygon2D__CreateEdgeCollider
                                    (pPVar17,(UnityEngine_GameObject_o *)pUVar19,(MethodInfo *)0x0);
              }
              if (pUVar18 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18066727a;
              UnityEngine_Collider2D__set_sharedMaterial(pUVar18,pUStack_1c0,(MethodInfo *)0x0);
              UnityEngine_Collider2D__set_isTrigger(pUVar18,bVar12,(MethodInfo *)0x0);
              iVar3 = (__this->fields).textureType;
              if (iVar3 == 0) {
                (slicer->fields).spriteRenderer = (__this->fields).spriteRenderer;
                thunk_FUN_180331db0(&(slicer->fields).spriteRenderer);
                pSVar28 = (slicer->fields).materialSettings;
                if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_18066726b;
                UVar10 = (pSVar28->fields).offset.fields;
                pVVar31 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
                Vector2D___ctor(pVVar31,(UnityEngine_Vector2_o)UVar10,(MethodInfo *)0x0);
                pVVar6 = (__this->fields).spriteRenderer;
                pSVar28 = (__this->fields).materialSettings;
                if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_180667266;
                iVar14 = Slicer2D_MaterialSettings__GetTriangulation(pSVar28,(MethodInfo *)0x0);
                if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                Polygon2D__SpriteToMesh
                          ((UnityEngine_GameObject_o *)pUVar19,pVVar6,iVar14,pVVar31,
                           (MethodInfo *)0x0);
LAB_180667095:
                aiStack_1e8[0] = aiStack_1e8[0] + 1;
                pSVar15 = pSStack_1e0;
              }
              else if (iVar3 == 1) {
                (slicer->fields).spriteRenderer = (__this->fields).spriteRenderer;
                thunk_FUN_180331db0(&(slicer->fields).spriteRenderer);
                pSVar28 = (slicer->fields).materialSettings;
                if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_180667261;
                UVar10 = (pSVar28->fields).offset.fields;
                pVVar31 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
                Vector2D___ctor(pVVar31,(UnityEngine_Vector2_o)UVar10,(MethodInfo *)0x0);
                pVVar6 = (__this->fields).spriteRenderer;
                pSVar28 = (__this->fields).materialSettings;
                if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_18066725c;
                fVar36 = (pSVar28->fields).depth;
                iVar14 = Slicer2D_MaterialSettings__GetTriangulation(pSVar28,(MethodInfo *)0x0);
                if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                Polygon2D__SpriteToMesh3D
                          ((UnityEngine_GameObject_o *)pUVar19,pVVar6,fVar36,iVar14,pVVar31,
                           (MethodInfo *)0x0);
                __this_01 = (UnityEngine_Renderer_o *)
                            UnityEngine_Component__GetComponent<object>
                                      ((UnityEngine_Component_o *)slicer,
                                       (MethodInfo_8B6A30 *)
                                       Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
                value = (UnityEngine_Material_array *)
                        FUN_1802b4870(UnityEngine_Material___TypeInfo,2);
                pVVar6 = (__this->fields).spriteRenderer;
                if (pVVar6 == (VirtualSpriteRenderer_o *)0x0) goto LAB_180667257;
                pUVar7 = (pVVar6->fields).material;
                if (value == (UnityEngine_Material_array *)0x0) goto LAB_180667252;
                if ((pUVar7 != (UnityEngine_Material_o *)0x0) &&
                   (lVar32 = thunk_FUN_1802ef2d0(pUVar7,(((value->obj).klass)->_1).element_class),
                   lVar32 == 0)) goto LAB_180667220;
                if (*(uint *)&value->max_length < 2) goto LAB_18066722f;
                value->m_Items[1] = pUVar7;
                thunk_FUN_180331db0(value->m_Items + 1,pUVar7);
                pSVar28 = (__this->fields).materialSettings;
                if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_18066724d;
                pUVar7 = (pSVar28->fields).sideMaterial;
                if ((pUVar7 != (UnityEngine_Material_o *)0x0) &&
                   (lVar32 = thunk_FUN_1802ef2d0(pUVar7,(((value->obj).klass)->_1).element_class),
                   lVar32 == 0)) goto LAB_180667234;
                if (*(int *)&value->max_length == 0) goto LAB_180667243;
                value->m_Items[0] = pUVar7;
                thunk_FUN_180331db0(value->m_Items,pUVar7);
                if (__this_01 == (UnityEngine_Renderer_o *)0x0) goto LAB_180667248;
                UnityEngine_Renderer__set_materials__ICF2(__this_01,value,(MethodInfo *)0x0);
                aiStack_1e8[0] = aiStack_1e8[0] + 1;
                pSVar15 = pSStack_1e0;
              }
              else {
                if (((iVar3 == 2) || (iVar3 == 3)) || (iVar3 != 4)) goto LAB_180667095;
                (slicer->fields).textureType = 0;
                pVVar6 = (__this->fields).spriteRenderer;
                pSVar28 = (__this->fields).materialSettings;
                if (pSVar28 == (Slicer2D_MaterialSettings_o *)0x0) goto LAB_18066721b;
                iVar14 = Slicer2D_MaterialSettings__GetTriangulation(pSVar28,(MethodInfo *)0x0);
                if (*(int *)&(Polygon2D_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                Polygon2D__SpriteToMesh
                          ((UnityEngine_GameObject_o *)pUVar19,pVVar6,iVar14,(Vector2D_o *)0x0,
                           (MethodInfo *)0x0);
                aiStack_1e8[0] = aiStack_1e8[0] + 1;
                pSVar15 = pSStack_1e0;
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)&fStack_158,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            if ((__this->fields).afterSliceRemoveOrigin != false) {
              pUVar19 = (UnityEngine_Object_o *)
                        UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Object__Destroy(pUVar19,(MethodInfo *)0x0);
            }
            if (pSVar15 != (System_Collections_Generic_List_GameObject__o *)0x0) {
              if (0 < (pSVar15->fields)._size) {
                pUVar16 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                (slice->fields).originGameObject = pUVar16;
                thunk_FUN_180331db0(&(slice->fields).originGameObject,pUVar16);
                Slice2D__SetGameObjects(slice,pSVar15,(MethodInfo *)0x0);
                if ((__this->fields).supportJoints != false) {
                  Slicer2D_Slicer2D__SliceJointEvent(__this,slice,(MethodInfo *)0x0);
                }
                pSVar26 = (__this->fields).eventHandler;
                if (pSVar26 == (Slicer2DEventHandling_o *)0x0) goto LAB_1806671ba;
                Slicer2DEventHandling__Result(pSVar26,slice,(MethodInfo *)0x0);
              }
              return pSVar15;
            }
          }
        }
      }
    }
  }
LAB_1806671ba:
  FUN_1802b5710();
LAB_1806671c0:
  FUN_1802b5710();
LAB_1806671c6:
  FUN_1802b5710();
LAB_1806671cb:
  FUN_1802b5710();
LAB_1806671d0:
  FUN_1802b5710();
LAB_1806671d5:
  FUN_1802b5710();
LAB_1806671da:
  FUN_1802b5710();
LAB_1806671df:
  FUN_1802b5710();
LAB_1806671e4:
  FUN_1802b5710();
LAB_1806671e9:
  FUN_1802b5710();
LAB_1806671ee:
  FUN_1802b5710();
LAB_1806671f3:
  FUN_1802b5710();
LAB_1806671f8:
  FUN_1802b5710();
LAB_1806671fd:
  FUN_1802b5710();
LAB_180667202:
  FUN_1802b5710();
LAB_180667207:
  FUN_1802b5710();
LAB_18066720c:
  FUN_1802b5710();
LAB_180667211:
  FUN_1802b5710();
LAB_180667216:
  FUN_1802b5710();
LAB_18066721b:
  FUN_1802b5710();
LAB_180667220:
  uVar33 = thunk_FUN_1802c9ca0();
  FUN_1802b56d0(uVar33,0);
LAB_18066722f:
  FUN_1802b5700();
LAB_180667234:
  uVar33 = thunk_FUN_1802c9ca0();
  FUN_1802b56d0(uVar33,0);
LAB_180667243:
  FUN_1802b5700();
LAB_180667248:
  FUN_1802b5710();
LAB_18066724d:
  FUN_1802b5710();
LAB_180667252:
  FUN_1802b5710();
LAB_180667257:
  FUN_1802b5710();
LAB_18066725c:
  FUN_1802b5710();
LAB_180667261:
  FUN_1802b5710();
LAB_180667266:
  FUN_1802b5710();
LAB_18066726b:
  FUN_1802b5710();
LAB_180667270:
  FUN_1802b5710();
LAB_180667275:
  FUN_1802b5710();
LAB_18066727a:
  FUN_1802b5710();
LAB_18066727f:
  FUN_1802b5710();
LAB_180667284:
  FUN_1802b5710();
LAB_180667289:
  FUN_1802b5710();
LAB_18066728e:
  FUN_1802b5710();
LAB_180667293:
  FUN_1802b5710();
LAB_180667298:
  FUN_1802b5710();
LAB_18066729d:
  FUN_1802b5710();
LAB_1806672a2:
  FUN_1802b5710();
LAB_1806672a7:
  FUN_1802b5710();
LAB_1806672ac:
  FUN_1802b5710();
LAB_1806672b1:
  FUN_1802b5710();
LAB_1806672b6:
  FUN_1802b5710();
LAB_1806672bb:
  FUN_1802b5710();
LAB_1806672c0:
  FUN_1802b5710();
LAB_1806672c5:
  FUN_1802b5710();
LAB_1806672ca:
  FUN_1802b5710();
LAB_1806672cf:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar8 = (code *)swi(3);
  pSVar15 = (System_Collections_Generic_List_GameObject__o *)(*pcVar8)();
  return pSVar15;
}

/* ==================== Slicer2D.Slicer2D :: public Merge2D PolygonMerge(Polygon2D slice, bool perform = True) { } | RVA 0x667B50 | VA 0x180667B50 | Ghidra 函数: Slicer2D.Slicer2D$$PolygonMerge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_Slicer2D__PolygonMerge
          (Slicer2D_Slicer2D_o *__this,Polygon2D_o *slice,bool perform,MethodInfo *method)

{
  Slicer2D_Slicer2DShape_o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *polygons;
  code *pcVar1;
  bool bVar2;
  Merge2D_o *pMVar3;
  Polygon2D_o *polygon;
  
  if (DAT_183443092 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    DAT_183443092 = '\x01';
  }
  if (slice != (Polygon2D_o *)0x0) {
    pMVar3 = Merge2D__Create((slice->fields).pointsList,(MethodInfo *)0x0);
    bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
    if (bVar2) {
      __this_00 = (__this->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180667c1a;
      polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        pMVar3 = Slicer2D_ComplexMergerExtended__MergePolygon(polygon,slice,(MethodInfo *)0x0);
        if ((pMVar3 == (Merge2D_o *)0x0) ||
           (polygons = (pMVar3->fields).polygons,
           polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0)) goto LAB_180667c1a;
        if ((0 < (polygons->fields)._size) && (perform)) {
          Slicer2D_Slicer2D__PerformMergeResult(__this,polygons,pMVar3,(MethodInfo *)0x0);
        }
      }
    }
    return pMVar3;
  }
LAB_180667c1a:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pMVar3 = (Merge2D_o *)(*pcVar1)();
  return pMVar3;
}

/* ==================== Slicer2D.Slicer2D :: public Merge2D ComplexMerge(List<Vector2D> slice, bool perform = True) { } | RVA 0x663920 | VA 0x180663920 | Ghidra 函数: Slicer2D.Slicer2D$$ComplexMerge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_Slicer2D__ComplexMerge
          (Slicer2D_Slicer2D_o *__this,System_Collections_Generic_List_Vector2D__o *slice,
          bool perform,MethodInfo *method)

{
  Slicer2D_Slicer2DShape_o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *polygons;
  code *pcVar1;
  bool bVar2;
  Merge2D_o *pMVar3;
  Polygon2D_o *polygon;
  
  if (DAT_183443093 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    DAT_183443093 = '\x01';
  }
  pMVar3 = Merge2D__Create(slice,(MethodInfo *)0x0);
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = (__this->fields).shape;
    if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) {
LAB_180663a2d:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pMVar3 = (Merge2D_o *)(*pcVar1)();
      return pMVar3;
    }
    polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
    if (polygon != (Polygon2D_o *)0x0) {
      if (DAT_1834430af == '\0') {
        FUN_1802b54c0(&Slicer2D_ComplexMerger_TypeInfo);
        DAT_1834430af = '\x01';
      }
      if (*(int *)&(Slicer2D_ComplexMerger_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pMVar3 = Slicer2D_ComplexMerger__Merge(polygon,slice,(MethodInfo *)0x0);
      if ((pMVar3 == (Merge2D_o *)0x0) ||
         (polygons = (pMVar3->fields).polygons,
         polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0)) goto LAB_180663a2d;
      if ((0 < (polygons->fields)._size) && (perform)) {
        Slicer2D_Slicer2D__PerformMergeResult(__this,polygons,pMVar3,(MethodInfo *)0x0);
      }
    }
  }
  return pMVar3;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Merge2D> ComplexMergeAll(List<Vector2D> slice, Slice2DLayer layer) { } | RVA 0x663720 | VA 0x180663720 | Ghidra 函数: Slicer2D.Slicer2D$$ComplexMergeAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Merge2D__o *
Slicer2D_Slicer2D__ComplexMergeAll
          (System_Collections_Generic_List_Vector2D__o *slice,Slicer2D_Slice2DLayer_o *layer,
          MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_Merge2D__o *pSVar4;
  System_Collections_Generic_List_Slicer2D__o *__this;
  Merge2D_o *pMVar5;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Slicer2D_Slicer2D_o *pSStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Slicer2D_Slicer2D_o *pSStack_18;
  
  if (DAT_183443094 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Merge2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Merge2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Merge2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_183443094 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Merge2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Merge2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Merge2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_1806638ff:
    FUN_1802b5710();
LAB_180663905:
    FUN_1802b5710();
LAB_18066390a:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this,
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
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar4;
      }
      if (pSStack_18 == (Slicer2D_Slicer2D_o *)0x0) break;
      pMVar5 = Slicer2D_Slicer2D__ComplexMerge(pSStack_18,slice,true,(MethodInfo *)0x0);
      if (pMVar5 == (Merge2D_o *)0x0) goto LAB_18066390a;
      pSVar1 = (pMVar5->fields).polygons;
      if (pSVar1 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_180663905;
      if (0 < (pSVar1->fields)._size) {
        if (pSVar4 == (System_Collections_Generic_List_Merge2D__o *)0x0) goto LAB_1806638ff;
        FUN_180001f30(pSVar4,pMVar5,Method_System_Collections_Generic_List<Merge2D>_Add__);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_Merge2D__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Merge2D> PolygonMergeAll(Polygon2D slicePolygon, Slice2DLayer layer) { } | RVA 0x667870 | VA 0x180667870 | Ghidra 函数: Slicer2D.Slicer2D$$PolygonMergeAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Merge2D__o *
Slicer2D_Slicer2D__PolygonMergeAll
          (Polygon2D_o *slicePolygon,Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slicer2D_Slicer2DShape_o *__this;
  System_Collections_Generic_List_Polygon2D__o *polygons;
  Merge2D_array *pMVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Slicer2D_Slicer2D_o *__this_00;
  bool bVar6;
  System_Collections_Generic_List_Merge2D__o *pSVar7;
  System_Collections_Generic_List_Slicer2D__o *__this_01;
  Merge2D_o *mergeResult;
  Polygon2D_o *polygon;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Slicer2D_Slicer2D_o *pSStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Slicer2D_Slicer2D_o *pSStack_28;
  
  if (DAT_183443095 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Merge2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Merge2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Merge2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_183443095 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_Merge2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Merge2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Merge2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_01 = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this_01 == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_180667b15:
    FUN_1802b5710();
LAB_180667b1b:
    FUN_1802b5710();
LAB_180667b20:
    FUN_1802b5710();
LAB_180667b25:
    FUN_1802b5700();
LAB_180667b2a:
    FUN_1802b5710();
LAB_180667b2f:
    FUN_1802b5710();
LAB_180667b34:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_01,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pSStack_28 = pSStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while( true ) {
      bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this_00 = pSStack_28;
      if (!bVar6) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar7;
      }
      if (pSStack_28 == (Slicer2D_Slicer2D_o *)0x0) break;
      if (DAT_183443092 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
        DAT_183443092 = '\x01';
      }
      if (slicePolygon == (Polygon2D_o *)0x0) goto LAB_180667b34;
      mergeResult = Merge2D__Create((slicePolygon->fields).pointsList,(MethodInfo *)0x0);
      bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
      if (bVar6) {
        __this = (__this_00->fields).shape;
        if (__this == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180667b20;
        polygon = Slicer2D_Slicer2DShape__GetWorld(__this,(MethodInfo *)0x0);
        if (polygon != (Polygon2D_o *)0x0) {
          mergeResult = Slicer2D_ComplexMergerExtended__MergePolygon
                                  (polygon,slicePolygon,(MethodInfo *)0x0);
          if (mergeResult == (Merge2D_o *)0x0) goto LAB_180667b1b;
          polygons = (mergeResult->fields).polygons;
          if (polygons == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_180667b15;
          if (0 < (polygons->fields)._size) {
            Slicer2D_Slicer2D__PerformMergeResult(__this_00,polygons,mergeResult,(MethodInfo *)0x0);
          }
        }
      }
      pMVar5 = Method_System_Collections_Generic_List<Merge2D>_Add__;
      if (pSVar7 == (System_Collections_Generic_List_Merge2D__o *)0x0) goto LAB_180667b2f;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pMVar3 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      if (pMVar3 == (Merge2D_array *)0x0) goto LAB_180667b2a;
      if (uVar2 < *(uint *)&pMVar3->max_length) {
        (pSVar7->fields)._size = uVar2 + 1;
        if (*(uint *)&pMVar3->max_length <= uVar2) goto LAB_180667b25;
        pMVar3->m_Items[(int)uVar2] = mergeResult;
        thunk_FUN_180331db0(pMVar3->m_Items + (int)uVar2,mergeResult);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)mergeResult,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_Merge2D__o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== Slicer2D.Slicer2D :: public void PerformMergeResult(List<Polygon2D> polygons, Merge2D mergeResult) { } | RVA 0x666060 | VA 0x180666060 | Ghidra 函数: Slicer2D.Slicer2D$$PerformMergeResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__PerformMergeResult
               (Slicer2D_Slicer2D_o *__this,System_Collections_Generic_List_Polygon2D__o *polygons,
               Merge2D_o *mergeResult,MethodInfo *method)

{
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  code *pcVar1;
  Polygon2D_o *pPVar2;
  UnityEngine_Transform_o *transform;
  UnityEngine_GameObject_o *gameObject;
  Slicer2D_Slicer2DShape_o *pSVar3;
  Slicer2D_ColliderLineRenderer2D_o *__this_01;
  
  if (DAT_183443096 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ColliderLineRenderer2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&Slicer2D_Slicer2DShape_TypeInfo);
    DAT_183443096 = '\x01';
  }
  if ((mergeResult != (Merge2D_o *)0x0) &&
     (__this_00 = (mergeResult->fields).polygons,
     __this_00 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
    if (((__this_00->fields)._size < 1) ||
       (pPVar2 = (Polygon2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_00,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Polygon2D>_get_Item__),
       pPVar2 == (Polygon2D_o *)0x0)) {
      return;
    }
    transform = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pPVar2 = Polygon2D__ToLocalSpace(pPVar2,transform,(MethodInfo *)0x0);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pPVar2 != (Polygon2D_o *)0x0) {
      Polygon2D__CreatePolygonCollider(pPVar2,gameObject,(MethodInfo *)0x0);
      pSVar3 = (Slicer2D_Slicer2DShape_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DShape_TypeInfo);
      Slicer2D_Slicer2DShape___ctor(pSVar3,(MethodInfo *)0x0);
      (__this->fields).shape = pSVar3;
      thunk_FUN_180331db0(&(__this->fields).shape,pSVar3);
      pSVar3 = (__this->fields).shape;
      if (pSVar3 != (Slicer2D_Slicer2DShape_o *)0x0) {
        (pSVar3->fields).slicer = __this;
        thunk_FUN_180331db0(&(pSVar3->fields).slicer);
        Slicer2D_Slicer2D__Initialize(__this,(MethodInfo *)0x0);
        __this_01 = (Slicer2D_ColliderLineRenderer2D_o *)
                    UnityEngine_Component__GetComponent<object>
                              ((UnityEngine_Component_o *)__this,
                               (MethodInfo_8B6A30 *)
                               Method_UnityEngine_Component_GetComponent<ColliderLineRenderer2D>__);
        if (__this_01 != (Slicer2D_ColliderLineRenderer2D_o *)0x0) {
          Slicer2D_ColliderLineRenderer2D__Start__ICF2(__this_01,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D LinearSlice(Pair2D slice, bool perform = True) { } | RVA 0x665C80 | VA 0x180665C80 | Ghidra 函数: Slicer2D.Slicer2D$$LinearSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__LinearSlice
          (Slicer2D_Slicer2D_o *__this,Pair2D_o *slice,bool perform,MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *pSVar4;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  
  originGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Slice2D__Create(originGameObject,slice,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar1 = (__this->fields).limit;
    if (pSVar1 == (Slicer2D_Slicer2DLimit_o *)0x0) {
LAB_180665da2:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar4 = (Slice2D_o *)(*pcVar2)();
      return pSVar4;
    }
    if (((pSVar1->fields).counter < (pSVar1->fields).maxSlices) ||
       ((pSVar1->fields).enabled == false)) {
      __this_00 = (__this->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180665da2;
      polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        if (DAT_1834430a9 == '\0') {
          FUN_1802b54c0(&Slicer2D_LinearSlicer_TypeInfo);
          DAT_1834430a9 = '\x01';
        }
        if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar4 = Slicer2D_LinearSlicer__Slice(polygon,slice,(MethodInfo *)0x0);
        if (perform) {
          if (pSVar4 == (Slice2D_o *)0x0) goto LAB_180665da2;
          pSVar5 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
          (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                    (__this,pSVar5,pSVar4,(__this->klass->vtable)._4_PerformResult.method);
        }
      }
    }
  }
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D LinearCutSlice(LinearCut slice) { } | RVA 0x6655A0 | VA 0x1806655A0 | Ghidra 函数: Slicer2D.Slicer2D$$LinearCutSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__LinearCutSlice(Slicer2D_Slicer2D_o *__this,LinearCut_o *slice,MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  Slice2D_o *pSVar5;
  Polygon2D_o *pPVar6;
  Vector2List_o polygonPointsList;
  Polygon2D_o *__this_01;
  System_Collections_Generic_List_Polygon2D__o *pSVar7;
  System_Collections_Generic_List_object__o *__this_02;
  UnityEngine_Object_o *obj;
  undefined auStack_70 [8];
  undefined8 uStack_68;
  Polygon2D_o *pPStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Polygon2D_o *pPStack_48;
  
  if (DAT_183443097 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183443097 = '\x01';
  }
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar5 = Slice2D__Create(pUVar4,slice,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return pSVar5;
  }
  pSVar1 = (__this->fields).limit;
  if (pSVar1 != (Slicer2D_Slicer2DLimit_o *)0x0) {
    if (((pSVar1->fields).maxSlices <= (pSVar1->fields).counter) &&
       ((pSVar1->fields).enabled != false)) {
LAB_1806656a8:
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar5 = Slice2D__Create(pUVar4,slice,(MethodInfo *)0x0);
      return pSVar5;
    }
    __this_00 = (__this->fields).shape;
    if (__this_00 != (Slicer2D_Slicer2DShape_o *)0x0) {
      pPVar6 = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (pPVar6 == (Polygon2D_o *)0x0) goto LAB_1806656a8;
      if (slice != (LinearCut_o *)0x0) {
        polygonPointsList = LinearCut__GetPointsList(slice,1.01,(MethodInfo *)0x0);
        __this_01 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
        Polygon2D___ctor(__this_01,polygonPointsList,(MethodInfo *)0x0);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = Math2D__PolyInPoly(__this_01,pPVar6,(MethodInfo *)0x0);
        if (bVar3) {
          obj = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
          return pSVar5;
        }
        if ((bool)DAT_1834430aa == bVar3) {
          FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
          DAT_1834430aa = '\x01';
        }
        if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = Slicer2D_ComplexSlicerExtended__LinearCutSlice(pPVar6,slice,(MethodInfo *)0x0);
        if (pSVar5 != (Slice2D_o *)0x0) {
          pSVar7 = Slice2D__GetPolygons(pSVar5,(MethodInfo *)0x0);
          __this_02 = (System_Collections_Generic_List_object__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    (__this_02,(System_Collections_Generic_IEnumerable_T__o *)pSVar7,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__
                    );
          if (__this_02 != (System_Collections_Generic_List_object__o *)0x0) {
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,__this_02,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
            uStack_58 = auStack_70._0_4_;
            uStack_54 = auStack_70._4_4_;
            iStack_50 = (int32_t)uStack_68;
            iStack_4c = uStack_68._4_4_;
            pPStack_48 = pPStack_60;
            auStack_70 = (undefined  [8])0x0;
            uStack_68 = (Il2CppObject *)&uStack_58;
            while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                                      (MethodInfo_10BF4A0 *)
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                     ), pPVar6 = pPStack_48, bVar3) {
              if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar3 = Math2D__PolyInPoly(__this_01,pPVar6,(MethodInfo *)0x0);
              if (bVar3) {
                Slice2D__RemovePolygon(pSVar5,pPVar6,(MethodInfo *)0x0);
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            pSVar7 = Slice2D__GetPolygons(pSVar5,(MethodInfo *)0x0);
            (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                      (__this,pSVar7,pSVar5,(__this->klass->vtable)._4_PerformResult.method);
            return pSVar5;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar2)();
  return pSVar5;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D ComplexSlice(List<Vector2D> slice) { } | RVA 0x663D50 | VA 0x180663D50 | Ghidra 函数: Slicer2D.Slicer2D$$ComplexSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__ComplexSlice
          (Slicer2D_Slicer2D_o *__this,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *pSVar4;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  
  originGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Slice2D__Create(originGameObject,slice,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return pSVar4;
  }
  pSVar1 = (__this->fields).limit;
  if (pSVar1 != (Slicer2D_Slicer2DLimit_o *)0x0) {
    if (((pSVar1->fields).counter < (pSVar1->fields).maxSlices) ||
       ((pSVar1->fields).enabled == false)) {
      __this_00 = (__this->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_180663e6b;
      polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        if (DAT_1834430ab == '\0') {
          FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
          DAT_1834430ab = '\x01';
        }
        if (*(int *)&(Slicer2D_ComplexSlicer_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar4 = Slicer2D_ComplexSlicer__Slice(polygon,slice,(MethodInfo *)0x0);
        if (pSVar4 == (Slice2D_o *)0x0) goto LAB_180663e6b;
        pSVar5 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                  (__this,pSVar5,pSVar4,(__this->klass->vtable)._4_PerformResult.method);
      }
    }
    return pSVar4;
  }
LAB_180663e6b:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (Slice2D_o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D ComplexCutSlice(ComplexCut slice) { } | RVA 0x6633A0 | VA 0x1806633A0 | Ghidra 函数: Slicer2D.Slicer2D$$ComplexCutSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__ComplexCutSlice
          (Slicer2D_Slicer2D_o *__this,ComplexCut_o *slice,MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  Slice2D_o *pSVar5;
  Polygon2D_o *pPVar6;
  Vector2List_o polygonPointsList;
  Polygon2D_o *__this_01;
  System_Collections_Generic_List_Polygon2D__o *pSVar7;
  System_Collections_Generic_List_object__o *__this_02;
  UnityEngine_Object_o *obj;
  undefined auStack_70 [8];
  undefined8 uStack_68;
  Polygon2D_o *pPStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  int32_t iStack_4c;
  Polygon2D_o *pPStack_48;
  
  if (DAT_183443098 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Polygon2D_TypeInfo);
    DAT_183443098 = '\x01';
  }
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar5 = Slice2D__Create(pUVar4,slice,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return pSVar5;
  }
  pSVar1 = (__this->fields).limit;
  if (pSVar1 != (Slicer2D_Slicer2DLimit_o *)0x0) {
    if (((pSVar1->fields).maxSlices <= (pSVar1->fields).counter) &&
       ((pSVar1->fields).enabled != false)) {
LAB_1806634a8:
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pSVar5 = Slice2D__Create(pUVar4,slice,(MethodInfo *)0x0);
      return pSVar5;
    }
    __this_00 = (__this->fields).shape;
    if (__this_00 != (Slicer2D_Slicer2DShape_o *)0x0) {
      pPVar6 = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (pPVar6 == (Polygon2D_o *)0x0) goto LAB_1806634a8;
      if (slice != (ComplexCut_o *)0x0) {
        polygonPointsList = ComplexCut__GetPointsList(slice,1.01,(MethodInfo *)0x0);
        __this_01 = (Polygon2D_o *)thunk_FUN_1802f0450(Polygon2D_TypeInfo);
        Polygon2D___ctor(__this_01,polygonPointsList,(MethodInfo *)0x0);
        if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = Math2D__PolyInPoly(__this_01,pPVar6,(MethodInfo *)0x0);
        if (bVar3) {
          obj = (UnityEngine_Object_o *)
                UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
          return pSVar5;
        }
        if ((bool)DAT_1834430ac == bVar3) {
          FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
          DAT_1834430ac = '\x01';
        }
        if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar5 = Slicer2D_ComplexSlicerExtended__ComplexCutSlice(pPVar6,slice,(MethodInfo *)0x0);
        if (pSVar5 != (Slice2D_o *)0x0) {
          pSVar7 = Slice2D__GetPolygons(pSVar5,(MethodInfo *)0x0);
          __this_02 = (System_Collections_Generic_List_object__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    (__this_02,(System_Collections_Generic_IEnumerable_T__o *)pSVar7,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__
                    );
          if (__this_02 != (System_Collections_Generic_List_object__o *)0x0) {
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,__this_02,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
            uStack_58 = auStack_70._0_4_;
            uStack_54 = auStack_70._4_4_;
            iStack_50 = (int32_t)uStack_68;
            iStack_4c = uStack_68._4_4_;
            pPStack_48 = pPStack_60;
            auStack_70 = (undefined  [8])0x0;
            uStack_68 = (Il2CppObject *)&uStack_58;
            while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_58,
                                      (MethodInfo_10BF4A0 *)
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                     ), pPVar6 = pPStack_48, bVar3) {
              if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar3 = Math2D__PolyInPoly(__this_01,pPVar6,(MethodInfo *)0x0);
              if (bVar3) {
                Slice2D__RemovePolygon(pSVar5,pPVar6,(MethodInfo *)0x0);
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_58,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            pSVar7 = Slice2D__GetPolygons(pSVar5,(MethodInfo *)0x0);
            (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                      (__this,pSVar7,pSVar5,(__this->klass->vtable)._4_PerformResult.method);
            return pSVar5;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar5 = (Slice2D_o *)(*pcVar2)();
  return pSVar5;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D PointSlice(Vector2D point, float rotation) { } | RVA 0x667790 | VA 0x180667790 | Ghidra 函数: Slicer2D.Slicer2D$$PointSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__PointSlice
          (Slicer2D_Slicer2D_o *__this,Vector2D_o *point,float rotation,MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *pSVar4;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  
  originGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Slice2D__Create(originGameObject,point,rotation,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar1 = (__this->fields).limit;
    if (pSVar1 == (Slicer2D_Slicer2DLimit_o *)0x0) {
LAB_18066785d:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar4 = (Slice2D_o *)(*pcVar2)();
      return pSVar4;
    }
    if (((pSVar1->fields).counter < (pSVar1->fields).maxSlices) ||
       ((pSVar1->fields).enabled == false)) {
      __this_00 = (__this->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_18066785d;
      polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        pSVar4 = Slicer2D_LinearSlicerExtended__SliceFromPoint
                           (polygon,point,rotation,(MethodInfo *)0x0);
        if (pSVar4 == (Slice2D_o *)0x0) goto LAB_18066785d;
        pSVar5 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                  (__this,pSVar5,pSVar4,(__this->klass->vtable)._4_PerformResult.method);
      }
    }
  }
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D PolygonSlice(Polygon2D slice, Polygon2D slicePolygonDestroy) { } | RVA 0x667ED0 | VA 0x180667ED0 | Ghidra 函数: Slicer2D.Slicer2D$$PolygonSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__PolygonSlice
          (Slicer2D_Slicer2D_o *__this,Polygon2D_o *slice,Polygon2D_o *slicePolygonDestroy,
          MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *pSVar4;
  Polygon2D_o *pPVar5;
  Slice2D_o *__this_01;
  System_Collections_Generic_List_Polygon2D__o *pSVar6;
  System_Collections_Generic_List_object__o *__this_02;
  UnityEngine_Object_o *obj;
  System_Collections_Generic_List_GameObject__o *newGameObjects;
  Slice2D_o *pSVar7;
  undefined auStack_70 [12];
  int32_t iStack_64;
  Polygon2D_o *pPStack_60;
  System_Collections_Generic_List_Enumerator_T__o SStack_58;
  
  if (DAT_183443099 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443099 = '\x01';
  }
  SStack_58.fields._0_16_ = ZEXT816(0);
  SStack_58.fields._current = (Il2CppObject *)0x0;
  originGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Slice2D__Create(originGameObject,slice,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (!bVar3) {
    return pSVar4;
  }
  pSVar1 = (__this->fields).limit;
  if (pSVar1 != (Slicer2D_Slicer2DLimit_o *)0x0) {
    if (((pSVar1->fields).maxSlices <= (pSVar1->fields).counter) &&
       ((pSVar1->fields).enabled != false)) {
      return pSVar4;
    }
    __this_00 = (__this->fields).shape;
    if (__this_00 != (Slicer2D_Slicer2DShape_o *)0x0) {
      pPVar5 = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (pPVar5 == (Polygon2D_o *)0x0) {
        return pSVar4;
      }
      if (DAT_1834430ad == '\0') {
        FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
        DAT_1834430ad = '\x01';
      }
      if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_01 = Slicer2D_ComplexSlicerExtended__PolygonSlice(pPVar5,slice,(MethodInfo *)0x0);
      if ((__this_01 != (Slice2D_o *)0x0) &&
         (pSVar7 = __this_01, pSVar6 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0),
         pSVar6 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
        if ((pSVar6->fields)._size < 1) {
          return pSVar4;
        }
        if (slicePolygonDestroy != (Polygon2D_o *)0x0) {
          pSVar6 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
          __this_02 = (System_Collections_Generic_List_object__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
          System_Collections_Generic_List<object>___ctor
                    (__this_02,(System_Collections_Generic_IEnumerable_T__o *)pSVar6,
                     (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__
                    );
          if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_18066822d;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,__this_02,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          SStack_58.fields._index = auStack_70._8_4_;
          SStack_58.fields._list = (System_Collections_Generic_List_T__o *)auStack_70._0_8_;
          SStack_58.fields._version = iStack_64;
          SStack_58.fields._current = (Il2CppObject *)pPStack_60;
          auStack_70._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          unique0x10000520 = (Il2CppObject *)&SStack_58;
          while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                   (&SStack_58,
                                    (MethodInfo_10BF4A0 *)
                                    Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                   ), pPVar5 = (Polygon2D_o *)SStack_58.fields._current, bVar3) {
            bVar3 = Polygon2D__PolyInPoly
                              (slicePolygonDestroy,(Polygon2D_o *)SStack_58.fields._current,
                               (MethodInfo *)0x0);
            if (bVar3) {
              Slice2D__RemovePolygon(__this_01,pPVar5,(MethodInfo *)0x0);
            }
          }
          Mathk__Log__ICF1633((Il2CppObject *)&SStack_58,
                              Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                             );
        }
        pSVar6 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
        if (pSVar6 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          if ((pSVar6->fields)._size < 1) {
            if (slicePolygonDestroy != (Polygon2D_o *)0x0) {
              obj = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
              return __this_01;
            }
          }
          else {
            pSVar6 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
            newGameObjects =
                 (System_Collections_Generic_List_GameObject__o *)
                 (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                           (__this,pSVar6,pSVar4,(__this->klass->vtable)._4_PerformResult.method,
                            pSVar7);
            Slice2D__AddGameObjects(__this_01,newGameObjects,(MethodInfo *)0x0);
          }
          return __this_01;
        }
      }
    }
  }
LAB_18066822d:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (Slice2D_o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D ExplodeByPoint(Vector2D point, int explosionSlices = 0) { } | RVA 0x664400 | VA 0x180664400 | Ghidra 函数: Slicer2D.Slicer2D$$ExplodeByPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__ExplodeByPoint
          (Slicer2D_Slicer2D_o *__this,Vector2D_o *point,int32_t explosionSlices,MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *pSVar4;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  
  originGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Slice2D__Create(originGameObject,point,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar1 = (__this->fields).limit;
    if (pSVar1 == (Slicer2D_Slicer2DLimit_o *)0x0) {
LAB_1806644ca:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar4 = (Slice2D_o *)(*pcVar2)();
      return pSVar4;
    }
    if (((pSVar1->fields).counter < (pSVar1->fields).maxSlices) ||
       ((pSVar1->fields).enabled == false)) {
      __this_00 = (__this->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_1806644ca;
      polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        pSVar4 = Slicer2D_LinearSlicerExtended__ExplodeByPoint
                           (polygon,point,explosionSlices,(MethodInfo *)0x0);
        if (pSVar4 == (Slice2D_o *)0x0) goto LAB_1806644ca;
        pSVar5 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                  (__this,pSVar5,pSVar4,(__this->klass->vtable)._4_PerformResult.method);
      }
    }
  }
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D ExplodeInPoint(Vector2D point, int explosionSlices = 0) { } | RVA 0x664790 | VA 0x180664790 | Ghidra 函数: Slicer2D.Slicer2D$$ExplodeInPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__ExplodeInPoint
          (Slicer2D_Slicer2D_o *__this,Vector2D_o *point,int32_t explosionSlices,MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *pSVar4;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  
  originGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Slice2D__Create(originGameObject,point,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar1 = (__this->fields).limit;
    if (pSVar1 == (Slicer2D_Slicer2DLimit_o *)0x0) {
LAB_18066484d:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar4 = (Slice2D_o *)(*pcVar2)();
      return pSVar4;
    }
    if (((pSVar1->fields).counter < (pSVar1->fields).maxSlices) ||
       ((pSVar1->fields).enabled == false)) {
      __this_00 = (__this->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_18066484d;
      polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        pSVar4 = Slicer2D_LinearSlicerExtended__ExplodeInPoint(polygon,point,0,(MethodInfo *)0x0);
        if (pSVar4 == (Slice2D_o *)0x0) goto LAB_18066484d;
        pSVar5 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                  (__this,pSVar5,pSVar4,(__this->klass->vtable)._4_PerformResult.method);
      }
    }
  }
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public Slice2D Explode(int explosionSlices = 0) { } | RVA 0x664860 | VA 0x180664860 | Ghidra 函数: Slicer2D.Slicer2D$$Explode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D__Explode(Slicer2D_Slicer2D_o *__this,int32_t explosionSlices,MethodInfo *method)

{
  Slicer2D_Slicer2DLimit_o *pSVar1;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *pSVar4;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  
  originGameObject =
       UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pSVar4 = Slice2D__Create(originGameObject,8,(MethodInfo *)0x0);
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar1 = (__this->fields).limit;
    if (pSVar1 == (Slicer2D_Slicer2DLimit_o *)0x0) {
LAB_18066491a:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar4 = (Slice2D_o *)(*pcVar2)();
      return pSVar4;
    }
    if (((pSVar1->fields).counter < (pSVar1->fields).maxSlices) ||
       ((pSVar1->fields).enabled == false)) {
      __this_00 = (__this->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_18066491a;
      polygon = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (polygon != (Polygon2D_o *)0x0) {
        pSVar4 = Slicer2D_LinearSlicerExtended__Explode(polygon,explosionSlices,(MethodInfo *)0x0);
        if (pSVar4 == (Slice2D_o *)0x0) goto LAB_18066491a;
        pSVar5 = Slice2D__GetPolygons(pSVar4,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._4_PerformResult.methodPtr)
                  (__this,pSVar5,pSVar4,(__this->klass->vtable)._4_PerformResult.method);
      }
    }
  }
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> LinearSliceAll(Pair2D slice, Slice2DLayer layer, bool perform = True) { } | RVA 0x665920 | VA 0x180665920 | Ghidra 函数: Slicer2D.Slicer2D$$LinearSliceAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__LinearSliceAll
          (Pair2D_o *slice,Slicer2D_Slice2DLayer_o *layer,bool perform,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this;
  bool bVar3;
  System_Collections_Generic_List_Slice2D__o *pSVar4;
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *__this_01;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  UnityEngine_Component_o *pUStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  UnityEngine_Component_o *pUStack_38;
  
  if (DAT_18344309a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344309a = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this_00 == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_180665c3e:
    FUN_1802b5710();
LAB_180665c44:
    FUN_1802b5710();
LAB_180665c49:
    FUN_1802b5710();
LAB_180665c4e:
    FUN_1802b5710();
LAB_180665c53:
    FUN_1802b5710();
LAB_180665c58:
    FUN_1802b5710();
LAB_180665c5d:
    FUN_1802b5710();
LAB_180665c62:
    FUN_1802b5710();
LAB_180665c67:
    FUN_1802b5710();
LAB_180665c6c:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
    return pSVar4;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
             (System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__)
  ;
  uStack_48 = auStack_60._0_4_;
  uStack_44 = auStack_60._4_4_;
  iStack_40 = (int32_t)uStack_58;
  iStack_3c = uStack_58._4_4_;
  pUStack_38 = pUStack_50;
  auStack_60 = (undefined  [8])0x0;
  uStack_58 = (Il2CppObject *)&uStack_48;
LAB_180665a63:
  do {
    bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    __this = pUStack_38;
    if (!bVar3) {
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                          Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
      return pSVar4;
    }
    if (pUStack_38 == (UnityEngine_Component_o *)0x0) goto LAB_180665c6c;
    originGameObject = UnityEngine_Component__get_gameObject(pUStack_38,(MethodInfo *)0x0);
    __this_01 = Slice2D__Create(originGameObject,slice,(MethodInfo *)0x0);
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
    if (!bVar3) {
LAB_180665b6b:
      if (!perform) goto LAB_180665b70;
      if (__this_01 != (Slice2D_o *)0x0) {
        pSVar6 = Slice2D__GetGameObjects(__this_01,(MethodInfo *)0x0);
        if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) break;
        goto LAB_180665c62;
      }
      goto LAB_180665c67;
    }
    lVar1 = __this[2].fields.super.m_CachedPtr;
    if (lVar1 == 0) goto LAB_180665c4e;
    if ((*(int *)(lVar1 + 0x18) <= *(int *)(lVar1 + 0x14)) && (*(char *)(lVar1 + 0x10) != '\0'))
    goto LAB_180665b6b;
    if ((Slicer2D_Slicer2DShape_o *)__this[5].monitor == (Slicer2D_Slicer2DShape_o *)0x0)
    goto LAB_180665c49;
    polygon = Slicer2D_Slicer2DShape__GetWorld
                        ((Slicer2D_Slicer2DShape_o *)__this[5].monitor,(MethodInfo *)0x0);
    if (polygon == (Polygon2D_o *)0x0) goto LAB_180665b6b;
    if (DAT_1834430a9 == '\0') {
      FUN_1802b54c0(&Slicer2D_LinearSlicer_TypeInfo);
      DAT_1834430a9 = '\x01';
    }
    if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = Slicer2D_LinearSlicer__Slice(polygon,slice,(MethodInfo *)0x0);
    if (perform) {
      if (__this_01 != (Slice2D_o *)0x0) {
        pSVar5 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
        (*(code *)__this->klass[1]._1.image)(__this,pSVar5,__this_01,__this->klass[1]._1.gc_desc);
        goto LAB_180665b6b;
      }
      goto LAB_180665c44;
    }
LAB_180665b70:
    if (__this_01 == (Slice2D_o *)0x0) goto LAB_180665c58;
    pSVar5 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
    if (pSVar5 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_180665c53;
    if (0 < (pSVar5->fields)._size) {
      if (pSVar4 != (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180665bd0;
      goto LAB_180665c3e;
    }
  } while( true );
  if (0 < (pSVar6->fields)._size) {
    if (pSVar4 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180665c5d;
LAB_180665bd0:
    FUN_180001f30(pSVar4,__this_01);
  }
  goto LAB_180665a63;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> LinearCutSliceAll(LinearCut linearCut, Slice2DLayer layer) { } | RVA 0x665390 | VA 0x180665390 | Ghidra 函数: Slicer2D.Slicer2D$$LinearCutSliceAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__LinearCutSliceAll
          (LinearCut_o *linearCut,Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_Slice2D__o *pSVar3;
  System_Collections_Generic_List_Slicer2D__o *__this;
  Slice2D_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Slicer2D_Slicer2D_o *pSStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Slicer2D_Slicer2D_o *pSStack_18;
  
  if (DAT_18344309b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344309b = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_180665579:
    FUN_1802b5710();
LAB_18066557f:
    FUN_1802b5710();
LAB_180665584:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this,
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
        return pSVar3;
      }
      if (pSStack_18 == (Slicer2D_Slicer2D_o *)0x0) break;
      __this_00 = Slicer2D_Slicer2D__LinearCutSlice(pSStack_18,linearCut,(MethodInfo *)0x0);
      if (__this_00 == (Slice2D_o *)0x0) goto LAB_180665584;
      pSVar4 = Slice2D__GetGameObjects(__this_00,(MethodInfo *)0x0);
      if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18066557f;
      if (0 < (pSVar4->fields)._size) {
        if (pSVar3 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180665579;
        FUN_180001f30(pSVar3,__this_00);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> ComplexSliceAll(List<Vector2D> slice, Slice2DLayer layer) { } | RVA 0x663A40 | VA 0x180663A40 | Ghidra 函数: Slicer2D.Slicer2D$$ComplexSliceAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__ComplexSliceAll
          (System_Collections_Generic_List_Vector2D__o *slice,Slicer2D_Slice2DLayer_o *layer,
          MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this;
  bool bVar3;
  System_Collections_Generic_List_Slice2D__o *pSVar4;
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *__this_01;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  UnityEngine_Component_o *pUStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  UnityEngine_Component_o *pUStack_28;
  
  if (DAT_18344309c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344309c = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pUStack_28 = pUStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    do {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this = pUStack_28;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar4;
      }
      if (pUStack_28 == (UnityEngine_Component_o *)0x0) goto LAB_180663d3e;
      originGameObject = UnityEngine_Component__get_gameObject(pUStack_28,(MethodInfo *)0x0);
      __this_01 = Slice2D__Create(originGameObject,slice,(MethodInfo *)0x0);
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
      if (bVar3) {
        lVar1 = __this[2].fields.super.m_CachedPtr;
        if (lVar1 == 0) goto LAB_180663d2a;
        if ((*(int *)(lVar1 + 0x18) <= *(int *)(lVar1 + 0x14)) && (*(char *)(lVar1 + 0x10) != '\0'))
        goto LAB_180663c85;
        if ((Slicer2D_Slicer2DShape_o *)__this[5].monitor == (Slicer2D_Slicer2DShape_o *)0x0)
        goto LAB_180663d25;
        polygon = Slicer2D_Slicer2DShape__GetWorld
                            ((Slicer2D_Slicer2DShape_o *)__this[5].monitor,(MethodInfo *)0x0);
        if (polygon == (Polygon2D_o *)0x0) goto LAB_180663c85;
        if (DAT_1834430ab == '\0') {
          FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
          DAT_1834430ab = '\x01';
        }
        if (*(int *)&(Slicer2D_ComplexSlicer_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_01 = Slicer2D_ComplexSlicer__Slice(polygon,slice,(MethodInfo *)0x0);
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_180663d1f;
        pSVar5 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
        (*(code *)__this->klass[1]._1.image)(__this,pSVar5,__this_01,__this->klass[1]._1.gc_desc);
      }
      else {
LAB_180663c85:
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_180663d39;
      }
      pSVar6 = Slice2D__GetGameObjects(__this_01,(MethodInfo *)0x0);
      if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180663d34;
      if (0 < (pSVar6->fields)._size) {
        if (pSVar4 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180663d2f;
        FUN_180001f30(pSVar4,__this_01);
      }
    } while( true );
  }
  FUN_1802b5710();
LAB_180663d1f:
  FUN_1802b5710();
LAB_180663d25:
  FUN_1802b5710();
LAB_180663d2a:
  FUN_1802b5710();
LAB_180663d2f:
  FUN_1802b5710();
LAB_180663d34:
  FUN_1802b5710();
LAB_180663d39:
  FUN_1802b5710();
LAB_180663d3e:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> ComplexCutSliceAll(ComplexCut complexCut, Slice2DLayer layer) { } | RVA 0x663190 | VA 0x180663190 | Ghidra 函数: Slicer2D.Slicer2D$$ComplexCutSliceAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__ComplexCutSliceAll
          (ComplexCut_o *complexCut,Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_Slice2D__o *pSVar3;
  System_Collections_Generic_List_Slicer2D__o *__this;
  Slice2D_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Slicer2D_Slicer2D_o *pSStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Slicer2D_Slicer2D_o *pSStack_18;
  
  if (DAT_18344309d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344309d = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_180663379:
    FUN_1802b5710();
LAB_18066337f:
    FUN_1802b5710();
LAB_180663384:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this,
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
        return pSVar3;
      }
      if (pSStack_18 == (Slicer2D_Slicer2D_o *)0x0) break;
      __this_00 = Slicer2D_Slicer2D__ComplexCutSlice(pSStack_18,complexCut,(MethodInfo *)0x0);
      if (__this_00 == (Slice2D_o *)0x0) goto LAB_180663384;
      pSVar4 = Slice2D__GetGameObjects(__this_00,(MethodInfo *)0x0);
      if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18066337f;
      if (0 < (pSVar4->fields)._size) {
        if (pSVar3 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180663379;
        FUN_180001f30(pSVar3,__this_00);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> PointSliceAll(Vector2D slice, float rotation, Slice2DLayer layer) { } | RVA 0x6674B0 | VA 0x1806674B0 | Ghidra 函数: Slicer2D.Slicer2D$$PointSliceAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__PointSliceAll
          (Vector2D_o *slice,float rotation,Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this;
  bool bVar3;
  System_Collections_Generic_List_Slice2D__o *pSVar4;
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *__this_01;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  UnityEngine_Component_o *pUStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  UnityEngine_Component_o *pUStack_38;
  
  if (DAT_18344309e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344309e = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    uStack_48 = auStack_60._0_4_;
    uStack_44 = auStack_60._4_4_;
    iStack_40 = (int32_t)uStack_58;
    iStack_3c = uStack_58._4_4_;
    pUStack_38 = pUStack_50;
    auStack_60 = (undefined  [8])0x0;
    uStack_58 = (Il2CppObject *)&uStack_48;
    do {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this = pUStack_38;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar4;
      }
      if (pUStack_38 == (UnityEngine_Component_o *)0x0) goto LAB_180667778;
      originGameObject = UnityEngine_Component__get_gameObject(pUStack_38,(MethodInfo *)0x0);
      __this_01 = Slice2D__Create(originGameObject,slice,rotation,(MethodInfo *)0x0);
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
      if (bVar3) {
        lVar1 = __this[2].fields.super.m_CachedPtr;
        if (lVar1 == 0) goto LAB_180667764;
        if ((*(int *)(lVar1 + 0x18) <= *(int *)(lVar1 + 0x14)) && (*(char *)(lVar1 + 0x10) != '\0'))
        goto LAB_1806676bf;
        if ((Slicer2D_Slicer2DShape_o *)__this[5].monitor == (Slicer2D_Slicer2DShape_o *)0x0)
        goto LAB_18066775f;
        polygon = Slicer2D_Slicer2DShape__GetWorld
                            ((Slicer2D_Slicer2DShape_o *)__this[5].monitor,(MethodInfo *)0x0);
        if (polygon == (Polygon2D_o *)0x0) goto LAB_1806676bf;
        __this_01 = Slicer2D_LinearSlicerExtended__SliceFromPoint
                              (polygon,slice,rotation,(MethodInfo *)0x0);
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_180667759;
        pSVar5 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
        (*(code *)__this->klass[1]._1.image)(__this,pSVar5,__this_01);
      }
      else {
LAB_1806676bf:
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_180667773;
      }
      pSVar6 = Slice2D__GetGameObjects(__this_01,(MethodInfo *)0x0);
      if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18066776e;
      if (0 < (pSVar6->fields)._size) {
        if (pSVar4 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180667769;
        FUN_180001f30(pSVar4,__this_01,Method_System_Collections_Generic_List<Slice2D>_Add__);
      }
    } while( true );
  }
  FUN_1802b5710();
LAB_180667759:
  FUN_1802b5710();
LAB_18066775f:
  FUN_1802b5710();
LAB_180667764:
  FUN_1802b5710();
LAB_180667769:
  FUN_1802b5710();
LAB_18066776e:
  FUN_1802b5710();
LAB_180667773:
  FUN_1802b5710();
LAB_180667778:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> PolygonSliceAll(Vector2D position, Polygon2D slicePolygon, bool destroy, Slice2DLayer layer) { } | RVA 0x667C20 | VA 0x180667C20 | Ghidra 函数: Slicer2D.Slicer2D$$PolygonSliceAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__PolygonSliceAll
          (Vector2D_o *position,Polygon2D_o *slicePolygon,bool destroy,
          Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Slice2D_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  System_Collections_Generic_List_Slice2D__o *pSVar7;
  Polygon2D_o *pPVar8;
  Polygon2D_o *slice;
  System_Collections_Generic_List_Slicer2D__o *__this;
  Slice2D_o *item;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Slicer2D_Slicer2D_o *pSStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Slicer2D_Slicer2D_o *pSStack_28;
  
  if (DAT_18344309f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344309f = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar7,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (destroy) {
    if (slicePolygon != (Polygon2D_o *)0x0) {
      pPVar8 = Polygon2D__ToScale(slicePolygon,(UnityEngine_Vector2_o)0x3f8ccccd3f8ccccd,
                                  (Vector2D_o *)0x0,(MethodInfo *)0x0);
      if (pPVar8 != (Polygon2D_o *)0x0) {
        pPVar8 = Polygon2D__ToOffset(pPVar8,position,(MethodInfo *)0x0);
        goto LAB_180667d3c;
      }
    }
  }
  else {
    pPVar8 = (Polygon2D_o *)0x0;
    if (slicePolygon != (Polygon2D_o *)0x0) {
LAB_180667d3c:
      slice = Polygon2D__ToOffset(slicePolygon,position,(MethodInfo *)0x0);
      if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
      if (__this != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
                   (System_Collections_Generic_List_object__o *)__this,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
        uStack_38 = auStack_50._0_4_;
        uStack_34 = auStack_50._4_4_;
        iStack_30 = (int32_t)uStack_48;
        iStack_2c = uStack_48._4_4_;
        pSStack_28 = pSStack_40;
        auStack_50 = (undefined  [8])0x0;
        uStack_48 = (Il2CppObject *)&uStack_38;
        while( true ) {
          bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__)
          ;
          if (!bVar6) {
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                                Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__
                               );
            return pSVar7;
          }
          if (pSStack_28 == (Slicer2D_Slicer2D_o *)0x0) break;
          item = Slicer2D_Slicer2D__PolygonSlice(pSStack_28,slice,pPVar8,(MethodInfo *)0x0);
          pMVar5 = Method_System_Collections_Generic_List<Slice2D>_Add__;
          if (pSVar7 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180667eb2;
          piVar1 = &(pSVar7->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar3 = (pSVar7->fields)._items;
          uVar2 = (pSVar7->fields)._size;
          if (pSVar3 == (Slice2D_array *)0x0) goto LAB_180667ead;
          if (uVar2 < *(uint *)&pSVar3->max_length) {
            (pSVar7->fields)._size = uVar2 + 1;
            if (*(uint *)&pSVar3->max_length <= uVar2) goto LAB_180667ea7;
            pSVar3->m_Items[(int)uVar2] = item;
            thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,item);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                       (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
          }
        }
        goto LAB_180667eb7;
      }
    }
  }
  FUN_1802b5710();
LAB_180667ea7:
  FUN_1802b5700();
LAB_180667ead:
  FUN_1802b5710();
LAB_180667eb2:
  FUN_1802b5710();
LAB_180667eb7:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> ExplodeByPointAll(Vector2D point, Slice2DLayer layer) { } | RVA 0x664140 | VA 0x180664140 | Ghidra 函数: Slicer2D.Slicer2D$$ExplodeByPointAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__ExplodeByPointAll
          (Vector2D_o *point,Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this;
  bool bVar3;
  System_Collections_Generic_List_Slice2D__o *pSVar4;
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *__this_01;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  UnityEngine_Component_o *pUStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  UnityEngine_Component_o *pUStack_28;
  
  if (DAT_1834430a0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430a0 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pUStack_28 = pUStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    do {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this = pUStack_28;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar4;
      }
      if (pUStack_28 == (UnityEngine_Component_o *)0x0) goto LAB_1806643f0;
      originGameObject = UnityEngine_Component__get_gameObject(pUStack_28,(MethodInfo *)0x0);
      __this_01 = Slice2D__Create(originGameObject,point,(MethodInfo *)0x0);
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
      if (bVar3) {
        lVar1 = __this[2].fields.super.m_CachedPtr;
        if (lVar1 == 0) goto LAB_1806643dc;
        if ((*(int *)(lVar1 + 0x18) <= *(int *)(lVar1 + 0x14)) && (*(char *)(lVar1 + 0x10) != '\0'))
        goto LAB_18066433c;
        if ((Slicer2D_Slicer2DShape_o *)__this[5].monitor == (Slicer2D_Slicer2DShape_o *)0x0)
        goto LAB_1806643d7;
        polygon = Slicer2D_Slicer2DShape__GetWorld
                            ((Slicer2D_Slicer2DShape_o *)__this[5].monitor,(MethodInfo *)0x0);
        if (polygon == (Polygon2D_o *)0x0) goto LAB_18066433c;
        __this_01 = Slicer2D_LinearSlicerExtended__ExplodeByPoint(polygon,point,0,(MethodInfo *)0x0)
        ;
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_1806643d1;
        Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
        (*(code *)__this->klass[1]._1.image)(__this);
      }
      else {
LAB_18066433c:
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_1806643eb;
      }
      pSVar5 = Slice2D__GetGameObjects(__this_01,(MethodInfo *)0x0);
      if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1806643e6;
      if (0 < (pSVar5->fields)._size) {
        if (pSVar4 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_1806643e1;
        FUN_180001f30(pSVar4,__this_01);
      }
    } while( true );
  }
  FUN_1802b5710();
LAB_1806643d1:
  FUN_1802b5710();
LAB_1806643d7:
  FUN_1802b5710();
LAB_1806643dc:
  FUN_1802b5710();
LAB_1806643e1:
  FUN_1802b5710();
LAB_1806643e6:
  FUN_1802b5710();
LAB_1806643eb:
  FUN_1802b5710();
LAB_1806643f0:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> ExplodeInPointAll(Vector2D point, Slice2DLayer layer) { } | RVA 0x6644D0 | VA 0x1806644D0 | Ghidra 函数: Slicer2D.Slicer2D$$ExplodeInPointAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__ExplodeInPointAll
          (Vector2D_o *point,Slicer2D_Slice2DLayer_o *layer,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this;
  bool bVar3;
  System_Collections_Generic_List_Slice2D__o *pSVar4;
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *__this_01;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  UnityEngine_Component_o *pUStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  UnityEngine_Component_o *pUStack_28;
  
  if (DAT_1834430a1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430a1 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pUStack_28 = pUStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    do {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this = pUStack_28;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar4;
      }
      if (pUStack_28 == (UnityEngine_Component_o *)0x0) goto LAB_180664780;
      originGameObject = UnityEngine_Component__get_gameObject(pUStack_28,(MethodInfo *)0x0);
      __this_01 = Slice2D__Create(originGameObject,point,(MethodInfo *)0x0);
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
      if (bVar3) {
        lVar1 = __this[2].fields.super.m_CachedPtr;
        if (lVar1 == 0) goto LAB_18066476c;
        if ((*(int *)(lVar1 + 0x18) <= *(int *)(lVar1 + 0x14)) && (*(char *)(lVar1 + 0x10) != '\0'))
        goto LAB_1806646cc;
        if ((Slicer2D_Slicer2DShape_o *)__this[5].monitor == (Slicer2D_Slicer2DShape_o *)0x0)
        goto LAB_180664767;
        polygon = Slicer2D_Slicer2DShape__GetWorld
                            ((Slicer2D_Slicer2DShape_o *)__this[5].monitor,(MethodInfo *)0x0);
        if (polygon == (Polygon2D_o *)0x0) goto LAB_1806646cc;
        __this_01 = Slicer2D_LinearSlicerExtended__ExplodeInPoint(polygon,point,0,(MethodInfo *)0x0)
        ;
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_180664761;
        Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
        (*(code *)__this->klass[1]._1.image)(__this);
      }
      else {
LAB_1806646cc:
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_18066477b;
      }
      pSVar5 = Slice2D__GetGameObjects(__this_01,(MethodInfo *)0x0);
      if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180664776;
      if (0 < (pSVar5->fields)._size) {
        if (pSVar4 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180664771;
        FUN_180001f30(pSVar4,__this_01);
      }
    } while( true );
  }
  FUN_1802b5710();
LAB_180664761:
  FUN_1802b5710();
LAB_180664767:
  FUN_1802b5710();
LAB_18066476c:
  FUN_1802b5710();
LAB_180664771:
  FUN_1802b5710();
LAB_180664776:
  FUN_1802b5710();
LAB_18066477b:
  FUN_1802b5710();
LAB_180664780:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public static List<Slice2D> ExplodeAll(Slice2DLayer layer, int explosionSlices = 0) { } | RVA 0x663E80 | VA 0x180663E80 | Ghidra 函数: Slicer2D.Slicer2D$$ExplodeAll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Slice2D__o *
Slicer2D_Slicer2D__ExplodeAll
          (Slicer2D_Slice2DLayer_o *layer,int32_t explosionSlices,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this;
  bool bVar3;
  System_Collections_Generic_List_Slice2D__o *pSVar4;
  System_Collections_Generic_List_Slicer2D__o *__this_00;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *__this_01;
  Polygon2D_o *polygon;
  System_Collections_Generic_List_Polygon2D__o *pSVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  UnityEngine_Component_o *pUStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  UnityEngine_Component_o *pUStack_28;
  
  if (DAT_1834430a2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slice2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430a2 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slice2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slice2D>__ctor__);
  if (layer == (Slicer2D_Slice2DLayer_o *)0x0) {
    layer = Slicer2D_Slice2DLayer__Create((MethodInfo *)0x0);
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Slicer2D_Slicer2D__GetListLayer(layer,(MethodInfo *)0x0);
  if (__this_00 != (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pUStack_28 = pUStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    do {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
      __this = pUStack_28;
      if (!bVar3) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar4;
      }
      if (pUStack_28 == (UnityEngine_Component_o *)0x0) goto LAB_18066412f;
      originGameObject = UnityEngine_Component__get_gameObject(pUStack_28,(MethodInfo *)0x0);
      __this_01 = Slice2D__Create(originGameObject,8,(MethodInfo *)0x0);
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
      if (bVar3) {
        lVar1 = __this[2].fields.super.m_CachedPtr;
        if (lVar1 == 0) goto LAB_18066411b;
        if ((*(int *)(lVar1 + 0x18) <= *(int *)(lVar1 + 0x14)) && (*(char *)(lVar1 + 0x10) != '\0'))
        goto LAB_18066407b;
        if ((Slicer2D_Slicer2DShape_o *)__this[5].monitor == (Slicer2D_Slicer2DShape_o *)0x0)
        goto LAB_180664116;
        polygon = Slicer2D_Slicer2DShape__GetWorld
                            ((Slicer2D_Slicer2DShape_o *)__this[5].monitor,(MethodInfo *)0x0);
        if (polygon == (Polygon2D_o *)0x0) goto LAB_18066407b;
        __this_01 = Slicer2D_LinearSlicerExtended__Explode
                              (polygon,explosionSlices,(MethodInfo *)0x0);
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_180664110;
        pSVar5 = Slice2D__GetPolygons(__this_01,(MethodInfo *)0x0);
        (*(code *)__this->klass[1]._1.image)(__this,pSVar5,__this_01,__this->klass[1]._1.gc_desc);
      }
      else {
LAB_18066407b:
        if (__this_01 == (Slice2D_o *)0x0) goto LAB_18066412a;
      }
      pSVar6 = Slice2D__GetGameObjects(__this_01,(MethodInfo *)0x0);
      if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180664125;
      if (0 < (pSVar6->fields)._size) {
        if (pSVar4 == (System_Collections_Generic_List_Slice2D__o *)0x0) goto LAB_180664120;
        FUN_180001f30(pSVar4,__this_01);
      }
    } while( true );
  }
  FUN_1802b5710();
LAB_180664110:
  FUN_1802b5710();
LAB_180664116:
  FUN_1802b5710();
LAB_18066411b:
  FUN_1802b5710();
LAB_180664120:
  FUN_1802b5710();
LAB_180664125:
  FUN_1802b5710();
LAB_18066412a:
  FUN_1802b5710();
LAB_18066412f:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_Slice2D__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.Slicer2D :: public void RecalculateJoints() { } | RVA 0x668240 | VA 0x180668240 | Ghidra 函数: Slicer2D.Slicer2D$$RecalculateJoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__RecalculateJoints(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Object_o *exists;
  System_Collections_Generic_List_Joint2D__o *pSVar2;
  
  if (DAT_1834430a3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834430a3 = '\x01';
  }
  exists = (UnityEngine_Object_o *)Slicer2D_Slicer2D__GetRigibody(__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
  if (bVar1) {
    pSVar2 = Joint2D__GetJointsConnected((UnityEngine_Rigidbody2D_o *)exists,(MethodInfo *)0x0);
    (__this->fields).joints = pSVar2;
    thunk_FUN_180331db0(&(__this->fields).joints,pSVar2);
  }
  return;
}

/* ==================== Slicer2D.Slicer2D :: protected void SliceJointEvent(Slice2D sliceResult) { } | RVA 0x6682C0 | VA 0x1806682C0 | Ghidra 函数: Slicer2D.Slicer2D$$SliceJointEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__SliceJointEvent
               (Slicer2D_Slicer2D_o *__this,Slice2D_o *sliceResult,MethodInfo *method)

{
  UnityEngine_Joint2D_o *pUVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  bool bVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  System_Collections_Generic_List_Joint2D__o *pSVar6;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_o *pPVar7;
  UnityEngine_Vector2_o UVar8;
  Vector2D_o *pVVar9;
  UnityEngine_Object_o *pUVar10;
  UnityEngine_Component_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  Slicer2D_Slicer2D_o *__this_01;
  Il2CppObject *pIVar13;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields UVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  UnityEngine_Rigidbody2D_o *pUVar16;
  undefined auStack_118 [8];
  undefined8 uStack_110;
  UnityEngine_GameObject_o *pUStack_108;
  System_Collections_Generic_List_Enumerator_T__o SStack_100;
  undefined auStack_e8 [16];
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  int32_t iStack_cc;
  UnityEngine_GameObject_o *pUStack_c8;
  UnityEngine_Vector2_Fields UStack_b8;
  undefined4 uStack_b0;
  undefined auStack_a8 [8];
  float fStack_a0;
  int32_t iStack_9c;
  UnityEngine_GameObject_o *pUStack_98;
  
  if (DAT_1834430a4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834430a4 = '\x01';
  }
  SStack_100.fields._0_16_ = ZEXT816(0);
  SStack_100.fields._current = (Il2CppObject *)0x0;
  Slicer2D_Slicer2D__RecalculateJoints(__this,(MethodInfo *)0x0);
  if (sliceResult != (Slice2D_o *)0x0) {
    pSVar5 = Slice2D__GetGameObjects(sliceResult,(MethodInfo *)0x0);
    if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_118,
                 (System_Collections_Generic_List_object__o *)pSVar5,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      fStack_d8 = (float)auStack_118._0_4_;
      fStack_d4 = (float)auStack_118._4_4_;
      fStack_d0 = (float)uStack_110;
      iStack_cc = uStack_110._4_4_;
      pUStack_c8 = pUStack_108;
      auStack_e8._0_4_ = 0.0;
      auStack_e8._4_4_ = 0.0;
      auStack_e8._8_8_ = &fStack_d8;
LAB_180668420:
      bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_d8,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
      pUVar3 = pUStack_c8;
      if (bVar4) {
        pSVar6 = Joint2D__GetJoints(pUStack_c8,(MethodInfo *)0x0);
        if (pSVar6 != (System_Collections_Generic_List_Joint2D__o *)0x0) goto code_r0x000180668454;
LAB_180668ac0:
        FUN_1802b5710();
        FUN_1802b1490();
LAB_180668acc:
        FUN_1802b5710();
LAB_180668ad1:
        FUN_1802b5710();
LAB_180668ad6:
        FUN_1802b5710();
LAB_180668adb:
        FUN_1802b5710();
LAB_180668ae0:
        FUN_1802b5710();
LAB_180668ae5:
        FUN_1802b5710();
LAB_180668aea:
        FUN_1802b5710();
LAB_180668aef:
        FUN_1802b5710();
LAB_180668af4:
        FUN_1802b5710();
LAB_180668af9:
        FUN_1802b5710();
LAB_180668afe:
        FUN_1802b5710();
LAB_180668b03:
        FUN_1802b5710();
        FUN_1802b1490();
        goto LAB_180668b0e;
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_e8._8_8_,
                          Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
      pUVar10 = (UnityEngine_Object_o *)Slicer2D_Slicer2D__GetRigibody(__this,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
      ;
      if (!bVar4) {
        pSVar6 = (__this->fields).joints;
        if (pSVar6 == (System_Collections_Generic_List_Joint2D__o *)0x0) goto LAB_180668b1f;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_118,
                   (System_Collections_Generic_List_object__o *)pSVar6,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
        SStack_100.fields._index = (int32_t)(float)uStack_110;
        SStack_100.fields._list = (System_Collections_Generic_List_T__o *)auStack_118;
        SStack_100.fields._version = uStack_110._4_4_;
        SStack_100.fields._current = (Il2CppObject *)pUStack_108;
        while( true ) {
          bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            (&SStack_100,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
          pUVar3 = (UnityEngine_GameObject_o *)SStack_100.fields._current;
          if (!bVar4) break;
          if ((UnityEngine_GameObject_o *)SStack_100.fields._current ==
              (UnityEngine_GameObject_o *)0x0) goto LAB_180668b13;
          pUVar10 = (UnityEngine_Object_o *)
                    ((UnityEngine_GameObject_o *)((longlong)SStack_100.fields._current + 0x60))->
                    monitor;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Equality
                            (pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar4) {
            pSVar5 = Slice2D__GetGameObjects(sliceResult,(MethodInfo *)0x0);
            if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_180668b0e:
              FUN_1802b5710();
LAB_180668b13:
              FUN_1802b5710();
              FUN_1802b1490();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_a8,
                       (System_Collections_Generic_List_object__o *)pSVar5,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
            fStack_d8 = (float)auStack_a8._0_4_;
            fStack_d4 = (float)auStack_a8._4_4_;
            fStack_d0 = fStack_a0;
            iStack_cc = iStack_9c;
            pUStack_c8 = pUStack_98;
            auStack_118 = (undefined  [8])0x0;
            uStack_110 = (Il2CppObject *)&fStack_d8;
            while( true ) {
              bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_d8,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                );
              pUVar12 = pUStack_c8;
              if (!bVar4) break;
              if (pUStack_c8 == (UnityEngine_GameObject_o *)0x0) goto LAB_180668b03;
              pIVar13 = UnityEngine_GameObject__GetComponent<object>
                                  (pUStack_c8,
                                   (MethodInfo_9017D0 *)
                                   Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
              if (pIVar13 == (Il2CppObject *)0x0) goto LAB_180668afe;
              if (pIVar13[8].klass == (Il2CppClass *)0x0) goto LAB_180668af9;
              pPVar7 = Slicer2D_Slicer2DShape__GetWorld
                                 ((Slicer2D_Slicer2DShape_o *)pIVar13[8].klass,(MethodInfo *)0x0);
              if ((UnityEngine_AnchoredJoint2D_o *)pUVar3[4].monitor ==
                  (UnityEngine_AnchoredJoint2D_o *)0x0) goto LAB_180668af4;
              UVar8 = UnityEngine_AnchoredJoint2D__get_connectedAnchor
                                ((UnityEngine_AnchoredJoint2D_o *)pUVar3[4].monitor,
                                 (MethodInfo *)0x0);
              pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
              Vector2D___ctor(pVVar9,UVar8,(MethodInfo *)0x0);
              if ((UnityEngine_Joint2D_o *)pUVar3[4].monitor == (UnityEngine_Joint2D_o *)0x0)
              goto LAB_180668aef;
              pUVar11 = (UnityEngine_Component_o *)
                        UnityEngine_Joint2D__get_connectedBody
                                  ((UnityEngine_Joint2D_o *)pUVar3[4].monitor,(MethodInfo *)0x0);
              if (pUVar11 == (UnityEngine_Component_o *)0x0) goto LAB_180668aea;
              __this_02 = UnityEngine_Component__get_transform(pUVar11,(MethodInfo *)0x0);
              if (pVVar9 == (Vector2D_o *)0x0) goto LAB_180668ae5;
              UVar14 = (UnityEngine_Vector2_Fields)Vector2D__ToVector2(pVVar9,(MethodInfo *)0x0);
              if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_180668ae0;
              uStack_b0 = 0;
              UStack_b8 = UVar14;
              pUVar15 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__TransformPoint
                                  ((UnityEngine_Vector3_o *)auStack_e8,__this_02,
                                   (UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
              UVar14 = *pUVar15;
              fStack_a0 = pUVar15[1].x;
              auStack_a8 = (undefined  [8])UVar14;
              pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
              Vector2D___ctor(pVVar9,(UnityEngine_Vector2_o)UVar14,(MethodInfo *)0x0);
              if (*(int *)&(pUVar3->fields).super.m_CachedPtr == 3) {
                if (pPVar7 == (Polygon2D_o *)0x0) goto LAB_180668adb;
                bVar4 = Polygon2D__PointInPoly(pPVar7,pVVar9,(MethodInfo *)0x0);
                if (bVar4) {
                  pUVar1 = (UnityEngine_Joint2D_o *)pUVar3[4].monitor;
                  pUVar16 = (UnityEngine_Rigidbody2D_o *)
                            UnityEngine_GameObject__GetComponent<object>
                                      (pUVar12,(MethodInfo_9017D0 *)
                                               Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__
                                      );
                  if (pUVar1 == (UnityEngine_Joint2D_o *)0x0) goto LAB_180668ad6;
                  UnityEngine_Joint2D__set_connectedBody(pUVar1,pUVar16,(MethodInfo *)0x0);
                }
              }
              else {
                if (pPVar7 == (Polygon2D_o *)0x0) goto LAB_180668ad1;
                bVar4 = Polygon2D__PointInPoly(pPVar7,pVVar9,(MethodInfo *)0x0);
                if (bVar4) {
                  pUVar1 = (UnityEngine_Joint2D_o *)pUVar3[4].monitor;
                  pUVar16 = (UnityEngine_Rigidbody2D_o *)
                            UnityEngine_GameObject__GetComponent<object>
                                      (pUVar12,(MethodInfo_9017D0 *)
                                               Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__
                                      );
                  if (pUVar1 == (UnityEngine_Joint2D_o *)0x0) goto LAB_180668acc;
                  UnityEngine_Joint2D__set_connectedBody(pUVar1,pUVar16,(MethodInfo *)0x0);
                }
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)&fStack_d8,
                                Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                               );
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)&SStack_100,
                            Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
      }
      return;
    }
  }
LAB_180668b1f:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
code_r0x000180668454:
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_118,
             (System_Collections_Generic_List_object__o *)pSVar6,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
  SStack_100.fields._index = (int32_t)(float)uStack_110;
  SStack_100.fields._list = (System_Collections_Generic_List_T__o *)auStack_118;
  SStack_100.fields._version = uStack_110._4_4_;
  SStack_100.fields._current = (Il2CppObject *)pUStack_108;
LAB_180668491:
  bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                    (&SStack_100,
                     (MethodInfo_10BF4A0 *)
                     Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
  pUVar12 = (UnityEngine_GameObject_o *)SStack_100.fields._current;
  if (bVar4) {
    __this_00 = Polygon2DList__CreateFromGameObject(pUVar3,(MethodInfo *)0x0);
    if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
LAB_180668ab5:
      FUN_1802b5710();
      FUN_1802b1490();
      goto LAB_180668ac0;
    }
    pPVar7 = (Polygon2D_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,0,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    if (pUVar12 == (UnityEngine_GameObject_o *)0x0) {
LAB_180668ab0:
      FUN_1802b5710();
      goto LAB_180668ab5;
    }
    if ((UnityEngine_AnchoredJoint2D_o *)pUVar12[4].monitor == (UnityEngine_AnchoredJoint2D_o *)0x0)
    {
LAB_180668aab:
      FUN_1802b5710();
      goto LAB_180668ab0;
    }
    UVar8 = UnityEngine_AnchoredJoint2D__get_anchor
                      ((UnityEngine_AnchoredJoint2D_o *)pUVar12[4].monitor,(MethodInfo *)0x0);
    pVVar9 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(pVVar9,UVar8,(MethodInfo *)0x0);
    if (pPVar7 == (Polygon2D_o *)0x0) {
LAB_180668aa6:
      FUN_1802b5710();
      goto LAB_180668aab;
    }
    bVar4 = Polygon2D__PointInPoly(pPVar7,pVVar9,(MethodInfo *)0x0);
    pUVar10 = (UnityEngine_Object_o *)pUVar12[4].monitor;
    if (bVar4) {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        (pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        if ((UnityEngine_Joint2D_o *)pUVar12[4].monitor != (UnityEngine_Joint2D_o *)0x0) {
          pUVar10 = (UnityEngine_Object_o *)
                    UnityEngine_Joint2D__get_connectedBody
                              ((UnityEngine_Joint2D_o *)pUVar12[4].monitor,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Inequality
                            (pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar4) goto LAB_180668491;
          if ((UnityEngine_Joint2D_o *)pUVar12[4].monitor != (UnityEngine_Joint2D_o *)0x0) {
            pUVar11 = (UnityEngine_Component_o *)
                      UnityEngine_Joint2D__get_connectedBody
                                ((UnityEngine_Joint2D_o *)pUVar12[4].monitor,(MethodInfo *)0x0);
            if (pUVar11 != (UnityEngine_Component_o *)0x0) {
              pUVar12 = UnityEngine_Component__get_gameObject(pUVar11,(MethodInfo *)0x0);
              if (pUVar12 != (UnityEngine_GameObject_o *)0x0) {
                __this_01 = (Slicer2D_Slicer2D_o *)
                            UnityEngine_GameObject__GetComponent<object>
                                      (pUVar12,(MethodInfo_9017D0 *)
                                               Method_UnityEngine_GameObject_GetComponent<Slicer2D>__
                                      );
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar4 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0,
                                   (MethodInfo *)0x0);
                if (!bVar4) goto LAB_180668491;
                if (__this_01 != (Slicer2D_Slicer2D_o *)0x0) {
                  Slicer2D_Slicer2D__RecalculateJoints(__this_01,(MethodInfo *)0x0);
                  goto LAB_180668491;
                }
                FUN_1802b5710();
              }
              FUN_1802b5710();
            }
            FUN_1802b5710();
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
        goto LAB_180668aa6;
      }
    }
    else {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Destroy(pUVar10,(MethodInfo *)0x0);
    }
    goto LAB_180668491;
  }
  Mathk__Log__ICF1633((Il2CppObject *)&SStack_100,
                      Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
  goto LAB_180668420;
}

/* ==================== Slicer2D.Slicer2D :: private void StartAnchor() { } | RVA 0x668B30 | VA 0x180668B30 | Ghidra 函数: Slicer2D.Slicer2D$$StartAnchor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__StartAnchor(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Slicer2D_Slicer2DAnchor_o *pSVar2;
  UnityEngine_Collider2D_array *pUVar3;
  UnityEngine_Component_o *__this_00;
  Polygon2D_array *pPVar4;
  UnityEngine_Collider2D_array *pUVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  bool bVar9;
  UnityEngine_Object_o *pUVar10;
  Slicer2DEventHandling_Slice2DResultEvent_o *value;
  Slicer2DEventHandling_Slice2DEvent_o *value_00;
  System_Collections_Generic_List_Polygon2D__o *pSVar11;
  System_Collections_Generic_List_Collider2D__o *pSVar12;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_List_Polygon2D__o *__this_01;
  Polygon2D_o *item;
  uint uVar13;
  uint uVar14;
  UnityEngine_Collider2D_o **ppUVar15;
  
  if (DAT_1834430a5 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Slicer2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Collider2D>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DEvent_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FUN_1802b54c0(&Method_Slicer2D_Slicer2D_OnAnchorSliceResult__);
    FUN_1802b54c0(&Method_Slicer2D_Slicer2D_OnAnchorSlice__);
    DAT_1834430a5 = '\x01';
  }
  pSVar2 = (__this->fields).anchor;
  bVar9 = false;
  if (pSVar2 != (Slicer2D_Slicer2DAnchor_o *)0x0) {
    pUVar3 = (pSVar2->fields).anchorsList;
    uVar13 = 0;
    uVar14 = 0;
    if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
      ppUVar15 = pUVar3->m_Items;
      for (; (int)uVar14 < *(int *)&pUVar3->max_length; uVar14 = uVar14 + 1) {
        if (*(uint *)&pUVar3->max_length <= uVar14) goto LAB_180668f61;
        pUVar10 = (UnityEngine_Object_o *)*ppUVar15;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar8 = UnityEngine_Object__op_Inequality
                          (pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar8) {
          bVar9 = true;
        }
        ppUVar15 = ppUVar15 + 1;
      }
      if (!bVar9) {
        return;
      }
      pUVar10 = (UnityEngine_Object_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<Slicer2D>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Inequality
                        (pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar9) {
        value = (Slicer2DEventHandling_Slice2DResultEvent_o *)
                thunk_FUN_1802f0450(Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
        FastPool_ObjPoolEvent<object>___ctor__ICF22();
        if ((pUVar10 == (UnityEngine_Object_o *)0x0) ||
           (pUVar10[3].klass == (UnityEngine_Object_c *)0x0)) goto LAB_180668f67;
        Slicer2DEventHandling__add_sliceResultEvent
                  ((Slicer2DEventHandling_o *)pUVar10[3].klass,value,(MethodInfo *)0x0);
        value_00 = (Slicer2DEventHandling_Slice2DEvent_o *)
                   thunk_FUN_1802f0450(Slicer2DEventHandling_Slice2DEvent_TypeInfo);
        System_Predicate<object>___ctor__ICF2();
        if (pUVar10[3].klass == (UnityEngine_Object_c *)0x0) goto LAB_180668f67;
        Slicer2DEventHandling__add_sliceEvent
                  ((Slicer2DEventHandling_o *)pUVar10[3].klass,value_00,(MethodInfo *)0x0);
      }
      pSVar2 = (__this->fields).anchor;
      pSVar11 = (System_Collections_Generic_List_Polygon2D__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)pSVar11,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
      if (pSVar2 != (Slicer2D_Slicer2DAnchor_o *)0x0) {
        (pSVar2->fields).anchorPolygons = pSVar11;
        thunk_FUN_180331db0(&(pSVar2->fields).anchorPolygons,pSVar11);
        pSVar2 = (__this->fields).anchor;
        pSVar12 = (System_Collections_Generic_List_Collider2D__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<Collider2D>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)pSVar12,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Collider2D>__ctor__)
        ;
        if (pSVar2 != (Slicer2D_Slicer2DAnchor_o *)0x0) {
          (pSVar2->fields).anchorColliders = pSVar12;
          thunk_FUN_180331db0(&(pSVar2->fields).anchorColliders);
          pSVar2 = (__this->fields).anchor;
          if ((pSVar2 != (Slicer2D_Slicer2DAnchor_o *)0x0) &&
             (pUVar3 = (pSVar2->fields).anchorsList, pUVar3 != (UnityEngine_Collider2D_array *)0x0))
          {
            ppUVar15 = pUVar3->m_Items;
            do {
              if (*(int *)&pUVar3->max_length <= (int)uVar13) {
                return;
              }
              if (*(uint *)&pUVar3->max_length <= uVar13) {
LAB_180668f61:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              pSVar2 = (__this->fields).anchor;
              __this_00 = (UnityEngine_Component_o *)*ppUVar15;
              if ((pSVar2 == (Slicer2D_Slicer2DAnchor_o *)0x0) ||
                 (pSVar11 = (pSVar2->fields).anchorPolygons,
                 __this_00 == (UnityEngine_Component_o *)0x0)) break;
              gameObject = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0);
              __this_01 = Polygon2DList__CreateFromGameObject(gameObject,(MethodInfo *)0x0);
              if ((__this_01 == (System_Collections_Generic_List_Polygon2D__o *)0x0) ||
                 (item = (Polygon2D_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)__this_01,0,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<Polygon2D>_get_Item__),
                 pMVar7 = Method_System_Collections_Generic_List<Polygon2D>_Add__,
                 pSVar11 == (System_Collections_Generic_List_Polygon2D__o *)0x0)) break;
              piVar1 = &(pSVar11->fields)._version;
              *piVar1 = *piVar1 + 1;
              pPVar4 = (pSVar11->fields)._items;
              if (pPVar4 == (Polygon2D_array *)0x0) break;
              uVar14 = (pSVar11->fields)._size;
              if (uVar14 < *(uint *)&pPVar4->max_length) {
                (pSVar11->fields)._size = uVar14 + 1;
                if (*(uint *)&pPVar4->max_length <= uVar14) goto LAB_180668f61;
                pPVar4->m_Items[(int)uVar14] = item;
                thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar14,item);
              }
              else {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar11,(Il2CppObject *)item
                           ,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
              }
              pMVar7 = Method_System_Collections_Generic_List<Collider2D>_Add__;
              pSVar2 = (__this->fields).anchor;
              if ((pSVar2 == (Slicer2D_Slicer2DAnchor_o *)0x0) ||
                 (pSVar12 = (pSVar2->fields).anchorColliders,
                 pSVar12 == (System_Collections_Generic_List_Collider2D__o *)0x0)) break;
              piVar1 = &(pSVar12->fields)._version;
              *piVar1 = *piVar1 + 1;
              pUVar5 = (pSVar12->fields)._items;
              if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) break;
              uVar14 = (pSVar12->fields)._size;
              if (uVar14 < *(uint *)&pUVar5->max_length) {
                (pSVar12->fields)._size = uVar14 + 1;
                if (*(uint *)&pUVar5->max_length <= uVar14) goto LAB_180668f61;
                pUVar5->m_Items[(int)uVar14] = (UnityEngine_Collider2D_o *)__this_00;
                thunk_FUN_180331db0(pUVar5->m_Items + (int)uVar14);
                uVar13 = uVar13 + 1;
                ppUVar15 = ppUVar15 + 1;
              }
              else {
                System_Collections_Generic_List<object>__AddWithResize
                          ((System_Collections_Generic_List_object__o *)pSVar12,
                           (Il2CppObject *)__this_00,
                           (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
                uVar13 = uVar13 + 1;
                ppUVar15 = ppUVar15 + 1;
              }
            } while( true );
          }
        }
      }
    }
  }
LAB_180668f67:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Slicer2D.Slicer2D :: private bool OnAnchorSlice(Slice2D sliceResult) { } | RVA 0x665DE0 | VA 0x180665DE0 | Ghidra 函数: Slicer2D.Slicer2D$$OnAnchorSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slicer2D__OnAnchorSlice
               (Slicer2D_Slicer2D_o *__this,Slice2D_o *sliceResult,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Slicer2D_Slicer2DAnchor__OnAnchorSlice(__this,sliceResult,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Slicer2D.Slicer2D :: private void OnAnchorSliceResult(Slice2D sliceResult) { } | RVA 0x665DD0 | VA 0x180665DD0 | Ghidra 函数: Slicer2D.Slicer2D$$OnAnchorSliceResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D__OnAnchorSliceResult
               (Slicer2D_Slicer2D_o *__this,Slice2D_o *sliceResult,MethodInfo *method)

{
  Slicer2D_Slicer2DAnchor__OnAnchorSliceResult(__this,sliceResult,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2D :: public static Slicer2D PointInSlicerComponent(Vector2D point) { } | RVA 0x6672E0 | VA 0x1806672E0 | Ghidra 函数: Slicer2D.Slicer2D$$PointInSlicerComponent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_Slicer2D_o *
Slicer2D_Slicer2D__PointInSlicerComponent(Vector2D_o *point,MethodInfo *method)

{
  System_Collections_Generic_List_Slicer2D__o *__this;
  Slicer2D_Slicer2DShape_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Polygon2D_o *__this_01;
  Slicer2D_Slicer2D_o *pSVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Slicer2D_Slicer2D_o *pSStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Slicer2D_Slicer2D_o *pSStack_18;
  
  if (DAT_1834430a6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slicer2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>_GetEnumerator__);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430a6 = '\x01';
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
  __this = Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList;
  if (__this == (System_Collections_Generic_List_Slicer2D__o *)0x0) {
    FUN_1802b5710();
LAB_180667497:
    FUN_1802b5710();
LAB_18066749d:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this,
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
      pSVar3 = pSStack_18;
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return (Slicer2D_Slicer2D_o *)0x0;
      }
      if (pSStack_18 == (Slicer2D_Slicer2D_o *)0x0) break;
      __this_00 = (pSStack_18->fields).shape;
      if (__this_00 == (Slicer2D_Slicer2DShape_o *)0x0) goto LAB_18066749d;
      __this_01 = Slicer2D_Slicer2DShape__GetWorld(__this_00,(MethodInfo *)0x0);
      if (__this_01 == (Polygon2D_o *)0x0) goto LAB_180667497;
      bVar2 = Polygon2D__PointInPoly(__this_01,point,(MethodInfo *)0x0);
      if (bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Slicer2D>_Dispose__);
        return pSVar3;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar3 = (Slicer2D_Slicer2D_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Slicer2D.Slicer2D :: public void .ctor() { } | RVA 0x669090 | VA 0x180669090 | Ghidra 函数: Slicer2D.Slicer2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D___ctor(Slicer2D_Slicer2D_o *__this,MethodInfo *method)

{
  Slicer2D_MaterialSettings_o *__this_00;
  Slicer2D_Slicer2DLimit_o *__this_01;
  Slicer2DEventHandling_o *__this_02;
  System_Collections_Generic_List_Joint2D__o *__this_03;
  Slicer2D_Slicer2DShape_o *__this_04;
  Slicer2D_Slicer2DAnchor_o *__this_05;
  
  if (DAT_1834430a7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Joint2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_MaterialSettings_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DAnchor_TypeInfo);
    FUN_1802b54c0(&Slicer2DEventHandling_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DLimit_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DShape_TypeInfo);
    DAT_1834430a7 = '\x01';
  }
  __this_00 = (Slicer2D_MaterialSettings_o *)thunk_FUN_1802f0450(Slicer2D_MaterialSettings_TypeInfo)
  ;
  Slicer2D_MaterialSettings___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).materialSettings = __this_00;
  thunk_FUN_180331db0(&(__this->fields).materialSettings);
  __this_01 = (Slicer2D_Slicer2DLimit_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DLimit_TypeInfo);
  Slicer2D_Slicer2DLimit___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).limit = __this_01;
  thunk_FUN_180331db0(&(__this->fields).limit);
  __this_02 = (Slicer2DEventHandling_o *)thunk_FUN_1802f0450(Slicer2DEventHandling_TypeInfo);
  Mathd___ctor__ICF1881((Mathd_o *)__this_02,(MethodInfo *)0x0);
  (__this->fields).eventHandler = __this_02;
  thunk_FUN_180331db0(&(__this->fields).eventHandler,__this_02);
  __this_03 = (System_Collections_Generic_List_Joint2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_03,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
  (__this->fields).joints = __this_03;
  thunk_FUN_180331db0(&(__this->fields).joints);
  __this_04 = (Slicer2D_Slicer2DShape_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DShape_TypeInfo);
  Slicer2D_Slicer2DShape___ctor(__this_04,(MethodInfo *)0x0);
  (__this->fields).shape = __this_04;
  thunk_FUN_180331db0(&(__this->fields).shape);
  __this_05 = (Slicer2D_Slicer2DAnchor_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DAnchor_TypeInfo);
  Slicer2D_Slicer2DAnchor___ctor(__this_05,(MethodInfo *)0x0);
  (__this->fields).anchor = __this_05;
  thunk_FUN_180331db0(&(__this->fields).anchor);
  (__this->fields).afterSliceRemoveOrigin = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2D :: private static void .cctor() { } | RVA 0x668FA0 | VA 0x180668FA0 | Ghidra 函数: Slicer2D.Slicer2D$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Slicer2D__o *pSVar4;
  uint uVar5;
  
  if (DAT_1834430a8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Slicer2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_1834430a8 = '\x01';
  }
  Slicer2D_Slicer2D_TypeInfo->static_fields->complexSliceType = 0;
  pSVar4 = (System_Collections_Generic_List_Slicer2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slicer2D>__ctor__);
  Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList = pSVar4;
  thunk_FUN_180331db0(&Slicer2D_Slicer2D_TypeInfo->static_fields->slicer2DList,pSVar4);
  pSVar4 = (System_Collections_Generic_List_Slicer2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slicer2D>__ctor__);
  Slicer2D_Slicer2D_TypeInfo->static_fields->getLayerList = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&Slicer2D_Slicer2D_TypeInfo->static_fields->getLayerList >> 0xc);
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

/* ==================== Slicer2D.API :: public static Slice2D LinearSlice(Polygon2D polygon, Pair2D slice) { } | RVA 0x651510 | VA 0x180651510 | Ghidra 函数: Slicer2D.Slicer2D.API$$LinearSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__LinearSlice(Polygon2D_o *polygon,Pair2D_o *slice,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  if (DAT_1834430a9 == '\0') {
    FUN_1802b54c0(&Slicer2D_LinearSlicer_TypeInfo);
    DAT_1834430a9 = '\x01';
  }
  if (*(int *)&(Slicer2D_LinearSlicer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = Slicer2D_LinearSlicer__Slice(polygon,slice,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D LinearCutSlice(Polygon2D polygon, LinearCut linearCut) { } | RVA 0x6514B0 | VA 0x1806514B0 | Ghidra 函数: Slicer2D.Slicer2D.API$$LinearCutSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__LinearCutSlice
          (Polygon2D_o *polygon,LinearCut_o *linearCut,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  if (DAT_1834430aa == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
    DAT_1834430aa = '\x01';
  }
  if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = Slicer2D_ComplexSlicerExtended__LinearCutSlice(polygon,linearCut,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D ComplexSlice(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x6513D0 | VA 0x1806513D0 | Ghidra 函数: Slicer2D.Slicer2D.API$$ComplexSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__ComplexSlice
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  if (DAT_1834430ab == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicer_TypeInfo);
    DAT_1834430ab = '\x01';
  }
  if (*(int *)&(Slicer2D_ComplexSlicer_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = Slicer2D_ComplexSlicer__Slice(polygon,slice,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D ComplexCutSlice(Polygon2D polygon, ComplexCut complexCut) { } | RVA 0x651310 | VA 0x180651310 | Ghidra 函数: Slicer2D.Slicer2D.API$$ComplexCutSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__ComplexCutSlice
          (Polygon2D_o *polygon,ComplexCut_o *complexCut,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  if (DAT_1834430ac == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
    DAT_1834430ac = '\x01';
  }
  if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = Slicer2D_ComplexSlicerExtended__ComplexCutSlice(polygon,complexCut,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D PointSlice(Polygon2D polygon, Vector2D point, float rotation) { } | RVA 0x651570 | VA 0x180651570 | Ghidra 函数: Slicer2D.Slicer2D.API$$PointSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__PointSlice
          (Polygon2D_o *polygon,Vector2D_o *point,float rotation,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  pSVar1 = Slicer2D_LinearSlicerExtended__SliceFromPoint(polygon,point,rotation,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D PolygonSlice(Polygon2D polygon, Polygon2D polygonB) { } | RVA 0x651590 | VA 0x180651590 | Ghidra 函数: Slicer2D.Slicer2D.API$$PolygonSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__PolygonSlice(Polygon2D_o *polygon,Polygon2D_o *polygonB,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  if (DAT_1834430ad == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
    DAT_1834430ad = '\x01';
  }
  if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = Slicer2D_ComplexSlicerExtended__PolygonSlice(polygon,polygonB,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D ExplodeByPoint(Polygon2D polygon, Vector2D point, int explosionSlices = 0) { } | RVA 0x651480 | VA 0x180651480 | Ghidra 函数: Slicer2D.Slicer2D.API$$ExplodeByPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__ExplodeByPoint
          (Polygon2D_o *polygon,Vector2D_o *point,int32_t explosionSlices,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  pSVar1 = Slicer2D_LinearSlicerExtended__ExplodeByPoint
                     (polygon,point,explosionSlices,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D ExplodeInPoint(Polygon2D polygon, Vector2D point, int explosionSlices = 0) { } | RVA 0x651490 | VA 0x180651490 | Ghidra 函数: Slicer2D.Slicer2D.API$$ExplodeInPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__ExplodeInPoint
          (Polygon2D_o *polygon,Vector2D_o *point,int32_t explosionSlices,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  pSVar1 = Slicer2D_LinearSlicerExtended__ExplodeInPoint(polygon,point,0,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Slice2D Explode(Polygon2D polygon, int explosionSlices = 0) { } | RVA 0x6514A0 | VA 0x1806514A0 | Ghidra 函数: Slicer2D.Slicer2D.API$$Explode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slice2D_o *
Slicer2D_Slicer2D_API__Explode(Polygon2D_o *polygon,int32_t explosionSlices,MethodInfo *method)

{
  Slice2D_o *pSVar1;
  
  pSVar1 = Slicer2D_LinearSlicerExtended__Explode(polygon,explosionSlices,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Slicer2D.API :: public static Polygon2D CreatorSlice(List<Vector2D> slice) { } | RVA 0x651430 | VA 0x180651430 | Ghidra 函数: Slicer2D.Slicer2D.API$$CreatorSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Slicer2D_Slicer2D_API__CreatorSlice
          (System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  Polygon2D_o *pPVar1;
  
  if (DAT_1834430ae == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerExtended_TypeInfo);
    DAT_1834430ae = '\x01';
  }
  if (*(int *)&(Slicer2D_ComplexSlicerExtended_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pPVar1 = Slicer2D_ComplexSlicerExtended__CreateSlice(slice,(MethodInfo *)0x0);
  return pPVar1;
}

/* ==================== Slicer2D.API :: public static Merge2D ComplexMerge(Polygon2D polygon, List<Vector2D> slice) { } | RVA 0x651370 | VA 0x180651370 | Ghidra 函数: Slicer2D.Slicer2D.API$$ComplexMerge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_Slicer2D_API__ComplexMerge
          (Polygon2D_o *polygon,System_Collections_Generic_List_Vector2D__o *slice,
          MethodInfo *method)

{
  Merge2D_o *pMVar1;
  
  if (DAT_1834430af == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexMerger_TypeInfo);
    DAT_1834430af = '\x01';
  }
  if (*(int *)&(Slicer2D_ComplexMerger_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pMVar1 = Slicer2D_ComplexMerger__Merge(polygon,slice,(MethodInfo *)0x0);
  return pMVar1;
}

/* ==================== Slicer2D.API :: public static Merge2D PolygonMerge(Polygon2D polygon, Polygon2D mergePolygon) { } | RVA 0x651580 | VA 0x180651580 | Ghidra 函数: Slicer2D.Slicer2D.API$$PolygonMerge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Merge2D_o *
Slicer2D_Slicer2D_API__PolygonMerge
          (Polygon2D_o *polygon,Polygon2D_o *mergePolygon,MethodInfo *method)

{
  Merge2D_o *pMVar1;
  
  pMVar1 = Slicer2D_ComplexMergerExtended__MergePolygon(polygon,mergePolygon,(MethodInfo *)0x0);
  return pMVar1;
}

/* ==================== Slicer2D.API :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Debug :: private static void .cctor() { } | RVA 0x651830 | VA 0x180651830 | Ghidra 函数: Slicer2D.Slicer2D.Debug$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2D_Debug___cctor(MethodInfo *method)

{
  if (DAT_1834430b0 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    DAT_1834430b0 = '\x01';
  }
  Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled = true;
  return;
}
