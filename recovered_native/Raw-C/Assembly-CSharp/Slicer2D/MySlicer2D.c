/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.MySlicer2D :: public override List<GameObject> PerformResult(List<Polygon2D> result, Slice2D slice) { } | RVA 0x652720 | VA 0x180652720 | Ghidra 函数: Slicer2D.MySlicer2D$$PerformResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GameObject__o *
Slicer2D_MySlicer2D__PerformResult
          (Slicer2D_MySlicer2D_o *__this,System_Collections_Generic_List_Polygon2D__o *result,
          Slice2D_o *slice,MethodInfo *method)

{
  Slicer2DEventHandling_o *__this_00;
  Slicer2D_Slicer2DShape_o *__this_01;
  DestructionPart_o *pDVar1;
  UnityEngine_Collider2D_o *__this_02;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  Polygon2D_o *__this_03;
  
  if (DAT_18344306e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
    DAT_18344306e = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
  if (result != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
    if ((result->fields)._size < 1) {
      return pSVar4;
    }
    if (slice != (Slice2D_o *)0x0) {
      Slice2D__SetPolygons(slice,result,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      (slice->fields).originGameObject = pUVar5;
      thunk_FUN_180331db0(&(slice->fields).originGameObject,pUVar5);
      __this_00 = (__this->fields).super.eventHandler;
      if (__this_00 != (Slicer2DEventHandling_o *)0x0) {
        bVar3 = Slicer2DEventHandling__SliceEvent(__this_00,slice,(MethodInfo *)0x0);
        if ((bVar3) &&
           (bVar3 = Slicer2DEventHandling__GlobalSliceEvent(slice,(MethodInfo *)0x0), bVar3)) {
          if ((__this->fields).super.recalculateMass != false) {
            __this_01 = (__this->fields).super.shape;
            if ((__this_01 == (Slicer2D_Slicer2DShape_o *)0x0) ||
               (__this_03 = Slicer2D_Slicer2DShape__GetLocal(__this_01,(MethodInfo *)0x0),
               __this_03 == (Polygon2D_o *)0x0)) goto LAB_180652866;
            Polygon2D__GetArea(__this_03,(MethodInfo *)0x0);
          }
          pDVar1 = (__this->fields).DestPart;
          if ((pDVar1 == (DestructionPart_o *)0x0) ||
             (__this_02 = (UnityEngine_Collider2D_o *)(pDVar1->fields).Col,
             __this_02 == (UnityEngine_Collider2D_o *)0x0)) goto LAB_180652866;
          UnityEngine_Collider2D__get_sharedMaterial(__this_02,(MethodInfo *)0x0);
          UnityEngine_Collider2D__get_isTrigger(__this_02,(MethodInfo *)0x0);
        }
        return pSVar4;
      }
    }
  }
LAB_180652866:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Slicer2D.MySlicer2D :: public void .ctor() { } | RVA 0x652870 | VA 0x180652870 | Ghidra 函数: Slicer2D.MySlicer2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_MySlicer2D___ctor(Slicer2D_MySlicer2D_o *__this,MethodInfo *method)

{
  Slicer2D_MaterialSettings_o *__this_00;
  Slicer2D_Slicer2DLimit_o *__this_01;
  Slicer2DEventHandling_o *__this_02;
  System_Collections_Generic_List_Joint2D__o *__this_03;
  Slicer2D_Slicer2DShape_o *__this_04;
  Slicer2D_Slicer2DAnchor_o *__this_05;
  
  if (DAT_18344306f == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_TypeInfo);
    DAT_18344306f = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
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
  (__this->fields).super.materialSettings = __this_00;
  thunk_FUN_180331db0(&(__this->fields).super.materialSettings);
  __this_01 = (Slicer2D_Slicer2DLimit_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DLimit_TypeInfo);
  Slicer2D_Slicer2DLimit___ctor(__this_01,(MethodInfo *)0x0);
  (__this->fields).super.limit = __this_01;
  thunk_FUN_180331db0(&(__this->fields).super.limit);
  __this_02 = (Slicer2DEventHandling_o *)thunk_FUN_1802f0450(Slicer2DEventHandling_TypeInfo);
  Mathd___ctor__ICF1881((Mathd_o *)__this_02,(MethodInfo *)0x0);
  (__this->fields).super.eventHandler = __this_02;
  thunk_FUN_180331db0(&(__this->fields).super.eventHandler,__this_02);
  __this_03 = (System_Collections_Generic_List_Joint2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Joint2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_03,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Joint2D>__ctor__);
  (__this->fields).super.joints = __this_03;
  thunk_FUN_180331db0(&(__this->fields).super.joints);
  __this_04 = (Slicer2D_Slicer2DShape_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DShape_TypeInfo);
  Slicer2D_Slicer2DShape___ctor(__this_04,(MethodInfo *)0x0);
  (__this->fields).super.shape = __this_04;
  thunk_FUN_180331db0(&(__this->fields).super.shape);
  __this_05 = (Slicer2D_Slicer2DAnchor_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DAnchor_TypeInfo);
  Slicer2D_Slicer2DAnchor___ctor(__this_05,(MethodInfo *)0x0);
  (__this->fields).super.anchor = __this_05;
  thunk_FUN_180331db0(&(__this->fields).super.anchor);
  (__this->fields).super.afterSliceRemoveOrigin = true;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
