/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DComplexTrailControllerObject :: public void Initialize() { } | RVA 0x67F900 | VA 0x18067F900 | Ghidra 函数: Slicer2D.Slicer2DComplexTrailControllerObject$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrailControllerObject__Initialize
               (Slicer2D_Slicer2DComplexTrailControllerObject_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_array_array *pUVar1;
  Slicer2D_ComplexSlicerTrail_array *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  Il2CppObject *msg;
  Il2CppClass *__this_00;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_1834430f2 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerTrail_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3___TypeInfo);
    DAT_1834430f2 = '\x01';
  }
  uVar6 = 0;
  lVar7 = 0x20;
  while( true ) {
    pUVar1 = (__this->fields).trailPositions;
    uVar4 = FUN_1802b4870(UnityEngine_Vector3___TypeInfo,500);
    if (pUVar1 == (UnityEngine_Vector3_array_array *)0x0) break;
    if (*(uint *)&pUVar1->max_length <= uVar6) {
LAB_18067fa74:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    *(undefined8 *)((longlong)pUVar1->m_Items + lVar7 + -0x20) = uVar4;
    thunk_FUN_180331db0(pUVar1->m_Items + (int)uVar6,uVar4);
    pSVar2 = (__this->fields).complexTrail;
    msg = (Il2CppObject *)thunk_FUN_1802f0450(Slicer2D_ComplexSlicerTrail_TypeInfo);
    if (DAT_1834430de == '\0') {
      FUN_1802b54c0(&
                    Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>__ctor__
                   );
      FUN_1802b54c0(&System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TypeInfo);
      DAT_1834430de = '\x01';
    }
    __this_00 = (Il2CppClass *)
                thunk_FUN_1802f0450(
                                   System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>_TypeInfo
                                   );
    System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_1000EB0 *)
               Method_System_Collections_Generic_Dictionary<Slicer2D,_SlicerTrailObject>__ctor__);
    msg[1].klass = __this_00;
    thunk_FUN_180331db0(msg + 1);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    if (pSVar2 == (Slicer2D_ComplexSlicerTrail_array *)0x0) break;
    lVar5 = thunk_FUN_1802ef2d0(msg,(((pSVar2->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar4 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar4,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (*(uint *)&pSVar2->max_length <= uVar6) goto LAB_18067fa74;
    *(Il2CppObject **)((longlong)pSVar2->m_Items + lVar7 + -0x20) = msg;
    thunk_FUN_180331db0(pSVar2->m_Items + (int)uVar6,msg);
    uVar6 = uVar6 + 1;
    lVar7 = lVar7 + 8;
    if (9 < (int)uVar6) {
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexTrailControllerObject :: public void Update() { } | RVA 0x67FB20 | VA 0x18067FB20 | Ghidra 函数: Slicer2D.Slicer2DComplexTrailControllerObject$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrailControllerObject__Update
               (Slicer2D_Slicer2DComplexTrailControllerObject_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point;
  UnityEngine_TrailRenderer_array *pUVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_array_array *pUVar2;
  UnityEngine_Vector3_array *pUVar3;
  Slicer2D_ComplexSlicerTrail_array *pSVar4;
  Slicer2D_ComplexSlicerTrail_o *__this_00;
  code *pcVar5;
  Slice2D_o *slice;
  bool bVar6;
  int32_t iVar7;
  Vector2D_o *__this_01;
  System_Collections_Generic_List_Slice2D__o *__this_02;
  uint id;
  float fVar8;
  System_Collections_Generic_List_Enumerator_T__o SStack_88;
  undefined8 uStack_68;
  Il2CppObject *pIStack_60;
  System_Collections_Generic_List_Enumerator_T__o aSStack_58 [2];
  
  if (DAT_1834430f3 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Slice2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11091);
    DAT_1834430f3 = '\x01';
  }
  aSStack_58[0].fields._0_16_ = ZEXT816(0);
  aSStack_58[0].fields._current = (Il2CppObject *)0x0;
  id = 0;
  while (pUVar1 = (__this->fields).trailRenderer, pUVar1 != (UnityEngine_TrailRenderer_array *)0x0)
  {
    if ((int)*(uint *)&pUVar1->max_length <= (int)id) {
      return;
    }
    if (*(uint *)&pUVar1->max_length <= id) {
LAB_18067ff10:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    x = (UnityEngine_Object_o *)pUVar1->m_Items[(int)id];
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
      }
      if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled == false) {
        return;
      }
      if (id != 0) {
        return;
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11091,(MethodInfo *)0x0);
      return;
    }
    pUVar1 = (__this->fields).trailRenderer;
    if (pUVar1 == (UnityEngine_TrailRenderer_array *)0x0) break;
    if (*(uint *)&pUVar1->max_length <= id) goto LAB_18067ff10;
    Slicer2D_Slicer2DLinearTrailControllerObject__SetTrailPosition__ICF2
              ((Slicer2D_Slicer2DLinearTrailControllerObject_o *)__this,pUVar1->m_Items[(int)id],id,
               (MethodInfo *)0x0);
    pUVar1 = (__this->fields).trailRenderer;
    if (pUVar1 == (UnityEngine_TrailRenderer_array *)0x0) break;
    if (*(uint *)&pUVar1->max_length <= id) goto LAB_18067ff10;
    pUVar2 = (__this->fields).trailPositions;
    if (pUVar2 == (UnityEngine_Vector3_array_array *)0x0) break;
    if (*(uint *)&pUVar2->max_length <= id) goto LAB_18067ff10;
    if (pUVar1->m_Items[(int)id] == (UnityEngine_TrailRenderer_o *)0x0) break;
    iVar7 = UnityEngine_TrailRenderer__GetPositions
                      (pUVar1->m_Items[(int)id],pUVar2->m_Items[(int)id],(MethodInfo *)0x0);
    if (iVar7 < 1) {
      return;
    }
    pUVar2 = (__this->fields).trailPositions;
    if (pUVar2 == (UnityEngine_Vector3_array_array *)0x0) break;
    if (*(uint *)&pUVar2->max_length <= id) goto LAB_18067ff10;
    pUVar3 = pUVar2->m_Items[(int)id];
    if (pUVar3 == (UnityEngine_Vector3_array *)0x0) break;
    if (*(uint *)&pUVar3->max_length <= iVar7 - 1U) goto LAB_18067ff10;
    point = *(UnityEngine_Vector2_Fields *)(pUVar3->m_Items + (longlong)iVar7 + -1);
    SStack_88.fields._index = (int32_t)pUVar3->m_Items[(longlong)iVar7 + -1].fields.z;
    SStack_88.fields._list = (System_Collections_Generic_List_T__o *)point;
    __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Vector2D___ctor(__this_01,(UnityEngine_Vector2_o)point,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).complexTrail;
    if (pSVar4 == (Slicer2D_ComplexSlicerTrail_array *)0x0) break;
    if (*(uint *)&pSVar4->max_length <= id) goto LAB_18067ff10;
    __this_00 = pSVar4->m_Items[(int)id];
    pUVar1 = (__this->fields).trailRenderer;
    if (pUVar1 == (UnityEngine_TrailRenderer_array *)0x0) break;
    if (*(uint *)&pUVar1->max_length <= id) goto LAB_18067ff10;
    if ((pUVar1->m_Items[(int)id] == (UnityEngine_TrailRenderer_o *)0x0) ||
       (fVar8 = UnityEngine_TrailRenderer__get_time(pUVar1->m_Items[(int)id],(MethodInfo *)0x0),
       __this_00 == (Slicer2D_ComplexSlicerTrail_o *)0x0)) break;
    __this_02 = Slicer2D_ComplexSlicerTrail__Update
                          (__this_00,__this_01,fVar8,(__this->fields).super.sliceLayer,
                           (MethodInfo *)0x0);
    if ((__this->fields).addForce != false) {
      if (__this_02 == (System_Collections_Generic_List_Slice2D__o *)0x0) break;
      System_Collections_Generic_List<object>__GetEnumerator
                (&SStack_88,(System_Collections_Generic_List_object__o *)__this_02,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Slice2D>_GetEnumerator__);
      aSStack_58[0].fields._index = SStack_88.fields._index;
      aSStack_58[0].fields._list = SStack_88.fields._list;
      aSStack_58[0].fields._version = SStack_88.fields._version;
      aSStack_58[0].fields._current = SStack_88.fields._current;
      uStack_68 = 0;
      pIStack_60 = (Il2CppObject *)aSStack_58;
      while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               (aSStack_58,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<Slice2D>_MoveNext__
                               ), slice = (Slice2D_o *)aSStack_58[0].fields._current, bVar6) {
        fVar8 = (__this->fields).addForceAmount;
        if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        Slicer2DAddForce__ComplexTrail(slice,fVar8,(MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)aSStack_58,
                          Method_System_Collections_Generic_List_Enumerator<Slice2D>_Dispose__);
    }
    id = id + 1;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexTrailControllerObject :: public void Draw(Transform transform) { } | RVA 0x67F860 | VA 0x18067F860 | Ghidra 函数: Slicer2D.Slicer2DLinearTrailControllerObject$$Draw__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrailControllerObject__Draw__ICF2
               (Slicer2D_Slicer2DLinearTrailControllerObject_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
  Slicer2D_Slicer2DVisuals_o *pSVar1;
  Slicer2D_LinearSlicerTrail_array *pSVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_TrailRenderer_array *pUVar5;
  longlong lVar6;
  uint uVar7;
  
  pSVar1 = (__this->fields).super.visuals;
  if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
    Slicer2D_Slicer2DVisuals__Clear(pSVar1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).trailRenderer;
    uVar7 = 0;
    if (pUVar5 != (UnityEngine_TrailRenderer_array *)0x0) {
      lVar6 = 0x20;
      while (pSVar1 = (__this->fields).super.visuals, (int)uVar7 < *(int *)&pUVar5->max_length) {
        pSVar2 = (__this->fields).linearTrail;
        if (pSVar2 == (Slicer2D_LinearSlicerTrail_array *)0x0) goto LAB_18067f8f3;
        if (*(uint *)&pSVar2->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        lVar3 = *(longlong *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
        if ((lVar3 == 0) || (pSVar1 == (Slicer2D_Slicer2DVisuals_o *)0x0)) goto LAB_18067f8f3;
        Slicer2D_Slicer2DVisuals__GenerateTrailMesh
                  (pSVar1,*(System_Collections_Generic_Dictionary_Slicer2D__SlicerTrailObject__o **)
                           (lVar3 + 0x10),(MethodInfo *)0x0);
        pUVar5 = (__this->fields).trailRenderer;
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 8;
        if (pUVar5 == (UnityEngine_TrailRenderer_array *)0x0) goto LAB_18067f8f3;
      }
      if (pSVar1 != (Slicer2D_Slicer2DVisuals_o *)0x0) {
        Slicer2D_Slicer2DVisuals__Draw(pSVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18067f8f3:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2D.Slicer2DComplexTrailControllerObject :: public void SetTrailPosition(TrailRenderer trail, int id) { } | RVA 0x67FA80 | VA 0x18067FA80 | Ghidra 函数: Slicer2D.Slicer2DLinearTrailControllerObject$$SetTrailPosition__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DLinearTrailControllerObject__SetTrailPosition__ICF2
               (Slicer2D_Slicer2DLinearTrailControllerObject_o *__this,
               UnityEngine_TrailRenderer_o *trail,int32_t id,MethodInfo *method)

{
  float fVar1;
  Slicer2DInputController_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector2_Fields UStack_28;
  float fStack_20;
  
  __this_00 = (__this->fields).super.input;
  if (__this_00 != (Slicer2DInputController_o *)0x0) {
    UVar3 = (UnityEngine_Vector2_Fields)
            Slicer2DInputController__GetInputPosition(__this_00,id,(MethodInfo *)0x0);
    if (trail != (UnityEngine_TrailRenderer_o *)0x0) {
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)trail,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_28,pUVar4,(MethodInfo *)0x0);
        fVar1 = (pUVar5->fields).z;
        pUVar4 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)trail,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          UStack_28 = UVar3;
          fStack_20 = fVar1;
          UnityEngine_Transform__set_position
                    (pUVar4,(UnityEngine_Vector3_o *)&UStack_28,(MethodInfo *)0x0);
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

/* ==================== Slicer2D.Slicer2DComplexTrailControllerObject :: public void .ctor() { } | RVA 0x67FF20 | VA 0x18067FF20 | Ghidra 函数: Slicer2D.Slicer2DComplexTrailControllerObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DComplexTrailControllerObject___ctor
               (Slicer2D_Slicer2DComplexTrailControllerObject_o *__this,MethodInfo *method)

{
  Slicer2D_ComplexSlicerTrail_array *pSVar1;
  UnityEngine_Vector3_array_array *pUVar2;
  UnityEngine_TrailRenderer_array *pUVar3;
  
  if (DAT_1834430f4 == '\0') {
    FUN_1802b54c0(&Slicer2D_ComplexSlicerTrail___TypeInfo);
    FUN_1802b54c0(&UnityEngine_TrailRenderer___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Vector3_____TypeInfo);
    DAT_1834430f4 = '\x01';
  }
  pSVar1 = (Slicer2D_ComplexSlicerTrail_array *)
           FUN_1802b4870(Slicer2D_ComplexSlicerTrail___TypeInfo,10);
  (__this->fields).complexTrail = pSVar1;
  thunk_FUN_180331db0(&(__this->fields).complexTrail,pSVar1);
  pUVar2 = (UnityEngine_Vector3_array_array *)FUN_1802b4870(UnityEngine_Vector3_____TypeInfo,10);
  (__this->fields).trailPositions = pUVar2;
  thunk_FUN_180331db0(&(__this->fields).trailPositions,pUVar2);
  pUVar3 = (UnityEngine_TrailRenderer_array *)FUN_1802b4870(UnityEngine_TrailRenderer___TypeInfo,10)
  ;
  (__this->fields).trailRenderer = pUVar3;
  thunk_FUN_180331db0(&(__this->fields).trailRenderer);
  (__this->fields).trailRendererCount = 1;
  (__this->fields).addForce = true;
  (__this->fields).addForceAmount = 5.0;
  Slicer2D_Slicer2DControllerObject___ctor
            ((Slicer2D_Slicer2DControllerObject_o *)__this,(MethodInfo *)0x0);
  return;
}
