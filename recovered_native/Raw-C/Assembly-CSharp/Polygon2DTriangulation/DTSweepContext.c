/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.DTSweepContext :: public TriangulationPoint get_Head() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void set_Head(TriangulationPoint value) { } | RVA 0x5DCB50 | VA 0x1805DCB50 | Ghidra 函数: System.Xml.XmlDocument$$set_Schemas__ICF61 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlDocument__set_Schemas__ICF61
               (System_Xml_XmlDocument_o *__this,System_Xml_Schema_XmlSchemaSet_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).schemas = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).schemas >> 0xc);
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

/* ==================== Polygon2DTriangulation.DTSweepContext :: public TriangulationPoint get_Tail() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void set_Tail(TriangulationPoint value) { } | RVA 0x635E10 | VA 0x180635E10 | Ghidra 函数: Newtonsoft.Json.JsonWriter$$set_Culture__ICF45 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Newtonsoft_Json_JsonWriter__set_Culture__ICF45
               (Newtonsoft_Json_JsonWriter_o *__this,System_Globalization_CultureInfo_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._culture = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._culture >> 0xc);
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

/* ==================== Polygon2DTriangulation.DTSweepContext :: public override TriangulationAlgorithm get_Algorithm() { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void .ctor() { } | RVA 0x63C090 | VA 0x18063C090 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext___ctor
               (Polygon2DTriangulation_DTSweepContext_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_DTSweepBasin_o *msg;
  Polygon2DTriangulation_DTSweepEdgeEvent_o *msg_00;
  Il2CppObject *msg_01;
  System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
  System_Collections_Generic_List_TriangulationPoint__o *__this_01;
  
  if (DAT_183442f1e == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_DTSweepBasin_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_DTSweepEdgeEvent_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_DTSweepPointComparator_TypeInfo);
    DAT_183442f1e = '\x01';
  }
  (__this->fields).ALPHA = 0.3;
  msg = (Polygon2DTriangulation_DTSweepBasin_o *)
        thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepBasin_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (__this->fields).Basin = msg;
  thunk_FUN_180331db0(&(__this->fields).Basin);
  msg_00 = (Polygon2DTriangulation_DTSweepEdgeEvent_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepEdgeEvent_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg_00,(MethodInfo *)0x0);
  (__this->fields).EdgeEvent = msg_00;
  thunk_FUN_180331db0(&(__this->fields).EdgeEvent);
  msg_01 = (Il2CppObject *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepPointComparator_TypeInfo);
  Mathk__Log__ICF1633(msg_01,(MethodInfo *)0x0);
  (__this->fields)._comparator = (Polygon2DTriangulation_DTSweepPointComparator_o *)msg_01;
  thunk_FUN_180331db0(&(__this->fields)._comparator,msg_01);
  if (DAT_183442f89 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
    DAT_183442f89 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_DelaunayTriangle__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__)
  ;
  (__this->fields).super.Triangles = __this_00;
  thunk_FUN_180331db0(&(__this->fields).super.Triangles,__this_00);
  __this_01 = (System_Collections_Generic_List_TriangulationPoint__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this_01,200,
             (MethodInfo_13511F0 *)
             Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
  (__this->fields).super.Points = __this_01;
  thunk_FUN_180331db0(&(__this->fields).super.Points);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00018063c21c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_Clear.methodPtr)(__this,(__this->klass->vtable)._7_Clear.method);
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public override bool get_IsDebugEnabled() { } | RVA 0x63C220 | VA 0x18063C220 | Ghidra 函数: TMPro.KerningPair$$get_ignoreSpacingAdjustments__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_KerningPair__get_ignoreSpacingAdjustments__ICF6
               (TMPro_KerningPair_o *__this,MethodInfo *method)

{
  return (__this->fields).m_IgnoreSpacingAdjustments;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: protected override void set_IsDebugEnabled(bool value) { } | RVA 0x63C230 | VA 0x18063C230 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$set_IsDebugEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__set_IsDebugEnabled
               (Polygon2DTriangulation_DTSweepContext_o *__this,bool value,MethodInfo *method)

{
  Polygon2DTriangulation_TriangulationDebugContext_o *msg;
  
  if (DAT_183442f1f == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_DTSweepDebugContext_TypeInfo);
    DAT_183442f1f = '\x01';
  }
  if ((value) &&
     ((__this->fields).super._DebugContext_k__BackingField ==
      (Polygon2DTriangulation_TriangulationDebugContext_o *)0x0)) {
    msg = (Polygon2DTriangulation_TriangulationDebugContext_o *)
          thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepDebugContext_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
    (msg->fields)._tcx = (Polygon2DTriangulation_TriangulationContext_o *)__this;
    thunk_FUN_180331db0(&msg->fields,__this);
    (__this->fields).super._DebugContext_k__BackingField = msg;
    thunk_FUN_180331db0(&__this->fields,msg);
  }
  (__this->fields).super._IsDebugEnabled_k__BackingField = value;
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void RemoveFromList(DelaunayTriangle triangle) { } | RVA 0x63C030 | VA 0x18063C030 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$RemoveFromList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__RemoveFromList
               (Polygon2DTriangulation_DTSweepContext_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *triangle,MethodInfo *method)

{
  System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442f20 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__);
    DAT_183442f20 = '\x01';
  }
  __this_00 = (__this->fields).super.Triangles;
  if (__this_00 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)triangle,
               (MethodInfo_13D6E10 *)
               Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void MeshClean(DelaunayTriangle triangle) { } | RVA 0x63BAD0 | VA 0x18063BAD0 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$MeshClean ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__MeshClean
               (Polygon2DTriangulation_DTSweepContext_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *triangle,MethodInfo *method)

{
  Polygon2DTriangulation_DTSweepContext__MeshCleanReq(__this,triangle,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: private void MeshCleanReq(DelaunayTriangle triangle) { } | RVA 0x63B9E0 | VA 0x18063B9E0 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$MeshCleanReq ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__MeshCleanReq
               (Polygon2DTriangulation_DTSweepContext_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *triangle,MethodInfo *method)

{
  Polygon2DTriangulation_ITriangulatable_o *pPVar1;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_DelaunayTriangle_o *triangle_00;
  int index;
  undefined2 uStackX_10;
  undefined uStackX_12;
  
  if (DAT_183442f21 == '\0') {
    FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
    FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
    DAT_183442f21 = '\x01';
  }
  uStackX_10 = 0;
  uStackX_12 = 0;
  if ((triangle != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) &&
     ((triangle->fields)._IsInterior_k__BackingField == false)) {
    (triangle->fields)._IsInterior_k__BackingField = true;
    pPVar1 = (__this->fields).super._Triangulatable_k__BackingField;
    if (pPVar1 == (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_180002400(0x12,Polygon2DTriangulation_ITriangulatable_TypeInfo,pPVar1,triangle);
    index = 0;
    do {
      uStackX_10._0_1_ = (triangle->fields).mEdgeIsConstrained.fields._0;
      uStackX_10._1_1_ = (triangle->fields).mEdgeIsConstrained.fields._1;
      uStackX_12 = (triangle->fields).mEdgeIsConstrained.fields._2;
      bVar3 = Polygon2DTriangulation_FixedBitArray3__get_Item
                        ((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_10,0),index,
                         (MethodInfo *)0x0);
      if (!bVar3) {
        triangle_00 = (Polygon2DTriangulation_DelaunayTriangle_o *)
                      Polygon2DTriangulation_FixedArray3<object>__get_Item
                                ((Polygon2DTriangulation_FixedArray3_T__o *)
                                 &(triangle->fields).Neighbors,index,
                                 (MethodInfo_122FE40 *)
                                 Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__
                                );
        Polygon2DTriangulation_DTSweepContext__MeshCleanReq(__this,triangle_00,(MethodInfo *)0x0);
      }
      index = index + 1;
    } while (index < 3);
  }
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public override void Clear() { } | RVA 0x63B2B0 | VA 0x18063B2B0 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__Clear
               (Polygon2DTriangulation_DTSweepContext_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_TriangulationPoint__o *pSVar3;
  System_Collections_Generic_List_DelaunayTriangle__o *pSVar4;
  code *pcVar5;
  
  if (DAT_183442f22 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
    DAT_183442f22 = '\x01';
  }
  if (DAT_183442f87 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Clear__);
    DAT_183442f87 = '\x01';
  }
  pSVar3 = (__this->fields).super.Points;
  if (pSVar3 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    if ((__this->fields).super._DebugContext_k__BackingField !=
        (Polygon2DTriangulation_TriangulationDebugContext_o *)0x0) {
      (*(code *)((__this->fields).super._DebugContext_k__BackingField)->klass[1]._1.image)();
    }
    pSVar4 = (__this->fields).super.Triangles;
    (__this->fields).super._StepCount_k__BackingField = 0;
    if (pSVar4 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void AddNode(AdvancingFrontNode node) { } | RVA 0x63B290 | VA 0x18063B290 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$AddNode__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__AddNode__ICF2
               (Polygon2DTriangulation_DTSweepContext_o *__this,
               Polygon2DTriangulation_AdvancingFrontNode_o *node,MethodInfo *method)

{
  code *pcVar1;
  
  if ((__this->fields).Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public AdvancingFrontNode LocateNode(TriangulationPoint point) { } | RVA 0x63B820 | VA 0x18063B820 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$LocateNode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_AdvancingFrontNode_o *
Polygon2DTriangulation_DTSweepContext__LocateNode
          (Polygon2DTriangulation_DTSweepContext_o *__this,
          Polygon2DTriangulation_TriangulationPoint_o *point,MethodInfo *method)

{
  Polygon2DTriangulation_AdvancingFront_o *pPVar1;
  code *pcVar2;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
  double dVar4;
  
  pPVar1 = (__this->fields).Front;
  if ((pPVar1 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) &&
     (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
    dVar4 = (double)(*(point->klass->vtable)._5_get_X.methodPtr)
                              (point,(point->klass->vtable)._5_get_X.method);
    pPVar3 = (pPVar1->fields).Search;
    if (pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
      if (dVar4 < (pPVar3->fields).Value) {
        while (pPVar3 = (pPVar3->fields).Prev,
              pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
          if ((pPVar3->fields).Value <= dVar4) {
            (pPVar1->fields).Search = pPVar3;
            thunk_FUN_180331db0(&(pPVar1->fields).Search,pPVar3);
            return pPVar3;
          }
        }
      }
      else {
        while (pPVar3 = (pPVar3->fields).Next,
              pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
          if (dVar4 < (pPVar3->fields).Value) {
            (pPVar1->fields).Search = (pPVar3->fields).Prev;
            thunk_FUN_180331db0(&(pPVar1->fields).Search);
            return (pPVar3->fields).Prev;
          }
        }
      }
      return (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar3 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar2)();
  return pPVar3;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void CreateAdvancingFront() { } | RVA 0x63B380 | VA 0x18063B380 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$CreateAdvancingFront ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__CreateAdvancingFront
               (Polygon2DTriangulation_DTSweepContext_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_TriangulationPoint__o *__this_00;
  Polygon2DTriangulation_TriangulationPoint_o *p3;
  System_Collections_Generic_List_DelaunayTriangle__o *__this_01;
  Polygon2DTriangulation_DelaunayTriangle_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  Polygon2DTriangulation_TriangulationPoint_o *p1;
  Polygon2DTriangulation_DelaunayTriangle_o *__this_02;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar9;
  Polygon2DTriangulation_AdvancingFrontNode_o *msg;
  Polygon2DTriangulation_AdvancingFrontNode_o *msg_00;
  Polygon2DTriangulation_AdvancingFront_o *pPVar10;
  uint uVar11;
  double dVar12;
  
  if (DAT_183442f23 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_AdvancingFront_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
    FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
    DAT_183442f23 = '\x01';
  }
  __this_00 = (__this->fields).super.Points;
  if (__this_00 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    p1 = (Polygon2DTriangulation_TriangulationPoint_o *)
         System_Collections_Generic_List<long>__get_Item__ICF2
                   ((System_Collections_Generic_List_long__o *)__this_00,0,
                    (MethodInfo_1370710 *)
                    Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
    pPVar8 = (__this->fields)._Tail_k__BackingField;
    p3 = (__this->fields)._Head_k__BackingField;
    __this_02 = (Polygon2DTriangulation_DelaunayTriangle_o *)
                thunk_FUN_1802f0450(Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
    Polygon2DTriangulation_DelaunayTriangle___ctor(__this_02,p1,pPVar8,p3,(MethodInfo *)0x0);
    pMVar7 = Method_System_Collections_Generic_List<DelaunayTriangle>_Add__;
    __this_01 = (__this->fields).super.Triangles;
    if (__this_01 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar5 = (__this_01->fields)._items;
      if (pPVar5 != (Polygon2DTriangulation_DelaunayTriangle_array *)0x0) {
        uVar11 = (__this_01->fields)._size;
        if (uVar11 < *(uint *)&pPVar5->max_length) {
          (__this_01->fields)._size = uVar11 + 1;
          if (*(uint *)&pPVar5->max_length <= uVar11) {
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          pPVar5->m_Items[(int)uVar11] = __this_02;
          thunk_FUN_180331db0(pPVar5->m_Items + (int)uVar11,__this_02);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_01,
                     (Il2CppObject *)__this_02,
                     (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        }
        if (__this_02 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
          pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)
                   Polygon2DTriangulation_FixedArray3<object>__get_Item
                             ((Polygon2DTriangulation_FixedArray3_T__o *)&__this_02->fields,1,
                              (MethodInfo_122FE40 *)
                              Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__
                             );
          pPVar9 = (Polygon2DTriangulation_AdvancingFrontNode_o *)
                   thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
          Mathk__Log__ICF1633((Il2CppObject *)pPVar9,(MethodInfo *)0x0);
          (pPVar9->fields).Point = pPVar8;
          thunk_FUN_180331db0(&(pPVar9->fields).Point,pPVar8);
          if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
            dVar12 = (double)(*((Il2CppClass *)pPVar8->klass)->vtable[5].methodPtr)
                                       (pPVar8,((Il2CppClass *)pPVar8->klass)->vtable[5].method);
            (pPVar9->fields).Value = dVar12;
            (pPVar9->fields).Triangle = __this_02;
            thunk_FUN_180331db0(&(pPVar9->fields).Triangle);
            pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)
                     Polygon2DTriangulation_FixedArray3<object>__get_Item
                               ((Polygon2DTriangulation_FixedArray3_T__o *)&__this_02->fields,0,
                                (MethodInfo_122FE40 *)
                                Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__
                               );
            msg = (Polygon2DTriangulation_AdvancingFrontNode_o *)
                  thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
            Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
            (msg->fields).Point = pPVar8;
            thunk_FUN_180331db0(&(msg->fields).Point,pPVar8);
            if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
              dVar12 = (double)(*((Il2CppClass *)pPVar8->klass)->vtable[5].methodPtr)
                                         (pPVar8,((Il2CppClass *)pPVar8->klass)->vtable[5].method);
              (msg->fields).Value = dVar12;
              (msg->fields).Triangle = __this_02;
              thunk_FUN_180331db0(&(msg->fields).Triangle,__this_02);
              pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)
                       Polygon2DTriangulation_FixedArray3<object>__get_Item
                                 ((Polygon2DTriangulation_FixedArray3_T__o *)&__this_02->fields,2,
                                  (MethodInfo_122FE40 *)
                                  Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__
                                 );
              msg_00 = (Polygon2DTriangulation_AdvancingFrontNode_o *)
                       thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
              Mathk__Log__ICF1633((Il2CppObject *)msg_00,(MethodInfo *)0x0);
              (msg_00->fields).Point = pPVar8;
              thunk_FUN_180331db0(&(msg_00->fields).Point,pPVar8);
              if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
                dVar12 = (double)(*((Il2CppClass *)pPVar8->klass)->vtable[5].methodPtr)(pPVar8);
                (msg_00->fields).Value = dVar12;
                pPVar10 = (Polygon2DTriangulation_AdvancingFront_o *)
                          thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFront_TypeInfo);
                Mathk__Log__ICF1633((Il2CppObject *)pPVar10,(MethodInfo *)0x0);
                (pPVar10->fields).Head = pPVar9;
                thunk_FUN_180331db0(&pPVar10->fields,pPVar9);
                (pPVar10->fields).Tail = msg_00;
                thunk_FUN_180331db0(&(pPVar10->fields).Tail,msg_00);
                (pPVar10->fields).Search = pPVar9;
                thunk_FUN_180331db0(&(pPVar10->fields).Search,pPVar9);
                (__this->fields).Front = pPVar10;
                thunk_FUN_180331db0(&(__this->fields).Front,pPVar10);
                if (((__this->fields).Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) &&
                   (pPVar9 = (((__this->fields).Front)->fields).Head,
                   pPVar9 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
                  (pPVar9->fields).Next = msg;
                  thunk_FUN_180331db0(&pPVar9->fields,msg);
                  pPVar10 = (__this->fields).Front;
                  if (pPVar10 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
                    (msg->fields).Next = (pPVar10->fields).Tail;
                    thunk_FUN_180331db0(&msg->fields);
                    pPVar10 = (__this->fields).Front;
                    if (pPVar10 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
                      (msg->fields).Prev = (pPVar10->fields).Head;
                      thunk_FUN_180331db0(&(msg->fields).Prev);
                      pPVar10 = (__this->fields).Front;
                      if ((pPVar10 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) &&
                         (pPVar9 = (pPVar10->fields).Tail,
                         pPVar9 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
                        (pPVar9->fields).Prev = msg;
                        if (_DAT_183459b48 != 0) {
                          uVar11 = (uint)((ulonglong)&(pPVar9->fields).Prev >> 0xc);
                          puVar2 = (ulonglong *)
                                   ((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                          do {
                            uVar4 = *puVar2;
                            LOCK();
                            uVar3 = *puVar2;
                            if (uVar4 == uVar3) {
                              *puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
                            }
                            UNLOCK();
                          } while (uVar4 != uVar3);
                        }
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void MapTriangleToNodes(DelaunayTriangle t) { } | RVA 0x63B900 | VA 0x18063B900 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$MapTriangleToNodes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes
               (Polygon2DTriangulation_DTSweepContext_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *t,MethodInfo *method)

{
  Polygon2DTriangulation_AdvancingFront_o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar3;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar4;
  int index;
  
  if (DAT_183442f24 == '\0') {
    FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
    FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
    DAT_183442f24 = '\x01';
  }
  index = 0;
  if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
    do {
      pIVar2 = Polygon2DTriangulation_FixedArray3<object>__get_Item
                         ((Polygon2DTriangulation_FixedArray3_T__o *)&(t->fields).Neighbors,index,
                          (MethodInfo_122FE40 *)
                          Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
      if (pIVar2 == (Il2CppObject *)0x0) {
        __this_00 = (__this->fields).Front;
        pPVar3 = (Polygon2DTriangulation_TriangulationPoint_o *)
                 Polygon2DTriangulation_FixedArray3<object>__get_Item
                           ((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,index,
                            (MethodInfo_122FE40 *)
                            Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__
                           );
        pPVar3 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,pPVar3,(MethodInfo *)0x0);
        if (__this_00 == (Polygon2DTriangulation_AdvancingFront_o *)0x0) break;
        pPVar4 = Polygon2DTriangulation_AdvancingFront__LocatePoint
                           (__this_00,pPVar3,(MethodInfo *)0x0);
        if (pPVar4 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
          (pPVar4->fields).Triangle = t;
          thunk_FUN_180331db0(&(pPVar4->fields).Triangle,t);
        }
      }
      index = index + 1;
      if (2 < index) {
        return;
      }
    } while( true );
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public override void PrepareTriangulation(ITriangulatable t) { } | RVA 0x63BC40 | VA 0x18063BC40 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$PrepareTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__PrepareTriangulation
               (Polygon2DTriangulation_DTSweepContext_o *__this,
               Polygon2DTriangulation_ITriangulatable_o *t,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  double dVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  longlong *plVar8;
  System_Collections_Generic_List_TriangulationPoint__o *pSVar9;
  Polygon2DTriangulation_TriangulationPoint_o *__this_00;
  Polygon2DTriangulation_TriangulationPoint_o *__this_01;
  ushort uVar10;
  int index;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar17;
  undefined4 uVar18;
  double dVar16;
  undefined4 uVar19;
  undefined4 uVar20;
  
  if (DAT_183442f25 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Sort__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f25 = '\x01';
  }
  if (DAT_183442f86 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
    DAT_183442f86 = '\x01';
  }
  (__this->fields).super._Triangulatable_k__BackingField = t;
  thunk_FUN_180331db0(&(__this->fields).super._Triangulatable_k__BackingField,t);
  if (t != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    iVar6 = FUN_180001de0(1,Polygon2DTriangulation_ITriangulatable_TypeInfo,t);
    (__this->fields).super._TriangulationMode_k__BackingField = iVar6;
    index = 0;
    pPVar2 = t->klass;
    uVar10 = 0;
    uVar1._0_1_ = (pPVar2->_2).rank;
    uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pPVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar10].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          pVVar7 = pPVar2->vtable + (pIVar3[uVar10].offset + 0x11);
          goto LAB_18063bd47;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar7 = (VirtualInvokeData *)
             FUN_1802b2550(t,Polygon2DTriangulation_ITriangulatable_TypeInfo,0x11);
LAB_18063bd47:
    (*pVVar7->methodPtr)(t,__this,pVVar7->method);
    pSVar9 = (__this->fields).super.Points;
    if ((pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) &&
       (plVar8 = (longlong *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar9,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__),
       plVar8 != (longlong *)0x0)) {
      uVar15 = (**(code **)(*plVar8 + 0x188))(plVar8);
      pSVar9 = (__this->fields).super.Points;
      uVar11 = (undefined4)uVar15;
      uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
      if ((pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) &&
         (plVar8 = (longlong *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar9,0,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__)
         , plVar8 != (longlong *)0x0)) {
        uVar15 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
        pSVar9 = (__this->fields).super.Points;
        uVar12 = (undefined4)uVar15;
        uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
        uVar14 = uVar12;
        uVar20 = uVar18;
        uVar13 = uVar11;
        uVar19 = uVar17;
        if (pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
          while (index < (pSVar9->fields)._size) {
            pSVar9 = (__this->fields).super.Points;
            if ((pSVar9 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) ||
               (plVar8 = (longlong *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar9,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__
                                   ), plVar8 == (longlong *)0x0)) goto LAB_18063c01e;
            dVar16 = (double)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
            if ((double)CONCAT44(uVar19,uVar13) <= dVar16 &&
                dVar16 != (double)CONCAT44(uVar19,uVar13)) {
              uVar15 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
              uVar13 = (undefined4)uVar15;
              uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            dVar16 = (double)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
            if (dVar16 <= (double)CONCAT44(uVar17,uVar11) &&
                (double)CONCAT44(uVar17,uVar11) != dVar16) {
              uVar15 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
              uVar11 = (undefined4)uVar15;
              uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            dVar16 = (double)(**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0))
            ;
            if ((double)CONCAT44(uVar20,uVar14) <= dVar16 &&
                dVar16 != (double)CONCAT44(uVar20,uVar14)) {
              uVar15 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
              uVar14 = (undefined4)uVar15;
              uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            dVar16 = (double)(**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0))
            ;
            if (dVar16 <= (double)CONCAT44(uVar18,uVar12) &&
                (double)CONCAT44(uVar18,uVar12) != dVar16) {
              uVar15 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
              uVar12 = (undefined4)uVar15;
              uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            pSVar9 = (__this->fields).super.Points;
            index = index + 1;
            if (pSVar9 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0)
            goto LAB_18063c01e;
          }
          dVar16 = ((double)CONCAT44(uVar19,uVar13) - (double)CONCAT44(uVar17,uVar11)) *
                   (double)(__this->fields).ALPHA;
          dVar5 = ((double)CONCAT44(uVar20,uVar14) - (double)CONCAT44(uVar18,uVar12)) *
                  (double)(__this->fields).ALPHA;
          __this_00 = (Polygon2DTriangulation_TriangulationPoint_o *)
                      thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
          Polygon2DTriangulation_TriangulationPoint___ctor
                    (__this_00,dVar16 + (double)CONCAT44(uVar19,uVar13),
                     (double)CONCAT44(uVar18,uVar12) - dVar5,(MethodInfo *)0x0);
          __this_01 = (Polygon2DTriangulation_TriangulationPoint_o *)
                      thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
          Polygon2DTriangulation_TriangulationPoint___ctor
                    (__this_01,(double)CONCAT44(uVar17,uVar11) - dVar16,
                     (double)CONCAT44(uVar18,uVar12) - dVar5,(MethodInfo *)0x0);
          (__this->fields)._Head_k__BackingField = __this_00;
          thunk_FUN_180331db0(&(__this->fields)._Head_k__BackingField,__this_00);
          (__this->fields)._Tail_k__BackingField = __this_01;
          thunk_FUN_180331db0(&(__this->fields)._Tail_k__BackingField,__this_01);
          pSVar9 = (__this->fields).super.Points;
          if (pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
            System_Collections_Generic_List<object>__Sort
                      ((System_Collections_Generic_List_object__o *)pSVar9,
                       (System_Collections_Generic_IComparer_T__o *)(__this->fields)._comparator,
                       (MethodInfo_13D7F80 *)
                       Method_System_Collections_Generic_List<TriangulationPoint>_Sort__);
            return;
          }
        }
      }
    }
  }
LAB_18063c01e:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public void FinalizeTriangulation() { } | RVA 0x63B710 | VA 0x18063B710 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$FinalizeTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepContext__FinalizeTriangulation
               (Polygon2DTriangulation_DTSweepContext_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  int32_t length;
  Polygon2DTriangulation_ITriangulatable_o *pPVar3;
  System_Collections_Generic_List_DelaunayTriangle__o *pSVar4;
  Polygon2DTriangulation_ITriangulatable_c *pPVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  
  if (DAT_183442f26 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
    DAT_183442f26 = '\x01';
  }
  pPVar3 = (__this->fields).super._Triangulatable_k__BackingField;
  pSVar4 = (__this->fields).super.Triangles;
  if (pPVar3 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    pPVar5 = pPVar3->klass;
    uVar9 = 0;
    uVar2._0_1_ = (pPVar5->_2).rank;
    uVar2._1_1_ = (pPVar5->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar6 = (pPVar5->_1).interfaceOffsets;
      do {
        if (pIVar6[uVar9].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          pVVar8 = pPVar5->vtable + (pIVar6[uVar9].offset + 0x13);
          goto LAB_18063b7a8;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_1802b2550(pPVar3,Polygon2DTriangulation_ITriangulatable_TypeInfo,0x13);
LAB_18063b7a8:
    (*pVVar8->methodPtr)(pPVar3,pSVar4,pVVar8->method);
    pSVar4 = (__this->fields).super.Triangles;
    if (pSVar4 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
      length = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepContext :: public override TriangulationConstraint NewConstraint(TriangulationPoint a, TriangulationPoint b) { } | RVA 0x63BAE0 | VA 0x18063BAE0 | Ghidra 函数: Polygon2DTriangulation.DTSweepContext$$NewConstraint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_TriangulationConstraint_o *
Polygon2DTriangulation_DTSweepContext__NewConstraint
          (Polygon2DTriangulation_DTSweepContext_o *__this,
          Polygon2DTriangulation_TriangulationPoint_o *a,
          Polygon2DTriangulation_TriangulationPoint_o *b,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Polygon2DTriangulation_DTSweepConstraint_array *pPVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Polygon2DTriangulation_TriangulationConstraint_o *pPVar6;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
  System_Collections_Generic_List_DTSweepConstraint__o *pSVar8;
  
  if (DAT_183442f27 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_DTSweepConstraint_TypeInfo);
    DAT_183442f27 = '\x01';
  }
  pPVar6 = (Polygon2DTriangulation_TriangulationConstraint_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepConstraint_TypeInfo);
  Polygon2DTriangulation_TriangulationConstraint___ctor(pPVar6,a,b,(MethodInfo *)0x0);
  pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_Q(pPVar6,(MethodInfo *)0x0);
  if (pPVar7 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    if (DAT_183442f92 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_Add__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
      FUN_1802b54c0(&System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
      DAT_183442f92 = '\x01';
    }
    if ((pPVar7->fields)._Edges_k__BackingField ==
        (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
      pSVar8 = (System_Collections_Generic_List_DTSweepConstraint__o *)
               thunk_FUN_1802f0450(System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)pSVar8,
                 (MethodInfo_1351510 *)
                 Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
      (pPVar7->fields)._Edges_k__BackingField = pSVar8;
      thunk_FUN_180331db0(&(pPVar7->fields)._Edges_k__BackingField,pSVar8);
    }
    pMVar5 = Method_System_Collections_Generic_List<DTSweepConstraint>_Add__;
    pSVar8 = (pPVar7->fields)._Edges_k__BackingField;
    if (pSVar8 != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar3 = (pSVar8->fields)._items;
      if (pPVar3 != (Polygon2DTriangulation_DTSweepConstraint_array *)0x0) {
        uVar2 = (pSVar8->fields)._size;
        if (*(uint *)&pPVar3->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pPVar6,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
          return pPVar6;
        }
        (pSVar8->fields)._size = uVar2 + 1;
        if (uVar2 < *(uint *)&pPVar3->max_length) {
          pPVar3->m_Items[(int)uVar2] = (Polygon2DTriangulation_DTSweepConstraint_o *)pPVar6;
          thunk_FUN_180331db0(pPVar3->m_Items + (int)uVar2,pPVar6);
          return pPVar6;
        }
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        pPVar6 = (Polygon2DTriangulation_TriangulationConstraint_o *)(*pcVar4)();
        return pPVar6;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pPVar6 = (Polygon2DTriangulation_TriangulationConstraint_o *)(*pcVar4)();
  return pPVar6;
}
