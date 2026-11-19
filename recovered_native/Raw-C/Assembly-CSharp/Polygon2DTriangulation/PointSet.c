/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.PointSet :: public IList<TriangulationPoint> get_Points() { } | RVA 0x4C9B20 | VA 0x1804C9B20 | Ghidra 函数: SR$$GetString__ICF90 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SR__GetString__ICF90(System_String_o *name,MethodInfo *method)

{
  return name;
}

/* ==================== Polygon2DTriangulation.PointSet :: private void set_Points(IList<TriangulationPoint> value) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public IList<DelaunayTriangle> get_Triangles() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== Polygon2DTriangulation.PointSet :: private void set_Triangles(IList<DelaunayTriangle> value) { } | RVA 0x61DAA0 | VA 0x18061DAA0 | Ghidra 函数: MS.Internal.Xml.XPath.Axis$$set_Urn__ICF67 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MS_Internal_Xml_XPath_Axis__set_Urn__ICF67
               (MS_Internal_Xml_XPath_Axis_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._urn = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._urn >> 0xc);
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

/* ==================== Polygon2DTriangulation.PointSet :: public string get_FileName() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void set_FileName(string value) { } | RVA 0x622640 | VA 0x180622640 | Ghidra 函数: System.Xml.XmlEntity$$SetBaseURI__ICF68 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlEntity__SetBaseURI__ICF68
               (System_Xml_XmlEntity_o *__this,System_String_o *inBaseURI,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).baseURI = inBaseURI;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).baseURI >> 0xc);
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

/* ==================== Polygon2DTriangulation.PointSet :: public bool get_DisplayFlipX() { } | RVA 0x49CFD0 | VA 0x18049CFD0 | Ghidra 函数: SlidingPanel$$IsAnimating__ICF33 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SlidingPanel__IsAnimating__ICF33(SlidingPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimating;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void set_DisplayFlipX(bool value) { } | RVA 0x4F12E0 | VA 0x1804F12E0 | Ghidra 函数: BallPreview$$SetInputEnabled__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__SetInputEnabled__ICF20(BallPreview_o *__this,bool isEnabled,MethodInfo *method)

{
  (__this->fields)._isEnabled = isEnabled;
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public bool get_DisplayFlipY() { } | RVA 0x645BB0 | VA 0x180645BB0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$get_DisplayFlipY__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Polygon__get_DisplayFlipY__ICF8
               (Polygon2DTriangulation_Polygon_o *__this,MethodInfo *method)

{
  return (__this->fields)._DisplayFlipY_k__BackingField;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void set_DisplayFlipY(bool value) { } | RVA 0x645C80 | VA 0x180645C80 | Ghidra 函数: Polygon2DTriangulation.Polygon$$set_DisplayFlipY__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__set_DisplayFlipY__ICF6
               (Polygon2DTriangulation_Polygon_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._DisplayFlipY_k__BackingField = value;
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public float get_DisplayRotate() { } | RVA 0x624350 | VA 0x180624350 | Ghidra 函数: Rewired.InputBehavior$$get_buttonShortPressTime__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_InputBehavior__get_buttonShortPressTime__ICF6
                (Rewired_InputBehavior_o *__this,MethodInfo *method)

{
  return (__this->fields)._buttonShortPressTime;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void set_DisplayRotate(float value) { } | RVA 0x645C90 | VA 0x180645C90 | Ghidra 函数: Polygon2DTriangulation.Polygon$$set_DisplayRotate__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__set_DisplayRotate__ICF2
               (Polygon2DTriangulation_Polygon_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._DisplayRotate_k__BackingField = value;
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public double get_Precision() { } | RVA 0x645C70 | VA 0x180645C70 | Ghidra 函数: Polygon2DTriangulation.Polygon$$get_Precision__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Polygon__get_Precision__ICF2
                 (Polygon2DTriangulation_Polygon_o *__this,MethodInfo *method)

{
  return (__this->fields).mPrecision;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void set_Precision(double value) { } | RVA 0x645D10 | VA 0x180645D10 | Ghidra 函数: Polygon2DTriangulation.Polygon$$set_Precision__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__set_Precision__ICF2
               (Polygon2DTriangulation_Polygon_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mPrecision = value;
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public double get_MinX() { } | RVA 0x63AF20 | VA 0x18063AF20 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MinX__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Contour__get_MinX__ICF3
                 (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *pPVar1;
  code *pcVar2;
  double dVar3;
  
  pPVar1 = (__this->fields).super.mBoundingBox;
  if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
    return (pPVar1->fields).mMinX;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  dVar3 = (double)(*pcVar2)();
  return dVar3;
}

/* ==================== Polygon2DTriangulation.PointSet :: public double get_MaxX() { } | RVA 0x63AEE0 | VA 0x18063AEE0 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MaxX__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Contour__get_MaxX__ICF3
                 (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *pPVar1;
  code *pcVar2;
  double dVar3;
  
  pPVar1 = (__this->fields).super.mBoundingBox;
  if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
    return (pPVar1->fields).mMaxX;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  dVar3 = (double)(*pcVar2)();
  return dVar3;
}

/* ==================== Polygon2DTriangulation.PointSet :: public double get_MinY() { } | RVA 0x63AF40 | VA 0x18063AF40 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MinY__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Contour__get_MinY__ICF3
                 (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *pPVar1;
  code *pcVar2;
  double dVar3;
  
  pPVar1 = (__this->fields).super.mBoundingBox;
  if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
    return (pPVar1->fields).mMinY;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  dVar3 = (double)(*pcVar2)();
  return dVar3;
}

/* ==================== Polygon2DTriangulation.PointSet :: public double get_MaxY() { } | RVA 0x63AF00 | VA 0x18063AF00 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MaxY__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Contour__get_MaxY__ICF3
                 (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *pPVar1;
  code *pcVar2;
  double dVar3;
  
  pPVar1 = (__this->fields).super.mBoundingBox;
  if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
    return (pPVar1->fields).mMaxY;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  dVar3 = (double)(*pcVar2)();
  return dVar3;
}

/* ==================== Polygon2DTriangulation.PointSet :: public Rect2D get_Bounds() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Polygon2DTriangulation.PointSet :: public virtual TriangulationMode get_TriangulationMode() { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== Polygon2DTriangulation.PointSet :: public TriangulationPoint get_Item(int index) { } | RVA 0x645BC0 | VA 0x180645BC0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_TriangulationPoint_o *
Polygon2DTriangulation_PointSet__get_Item
          (Polygon2DTriangulation_PointSet_o *__this,int32_t index,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
  
  if (DAT_183442fa2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442fa2 = '\x01';
  }
  __this_00 = (__this->fields).super.mPoints;
  if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,index,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Point2D>_get_Item__);
    pPVar5 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
    if (pPVar4 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
      bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
      if (((pPVar4->klass->_2).naturalAligment < bVar1) ||
         (bVar3 = true,
         (pPVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
        bVar3 = false;
      }
      if (bVar3) {
        pPVar5 = pPVar4;
      }
    }
    return pPVar5;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar5 = (Polygon2DTriangulation_TriangulationPoint_o *)(*pcVar2)();
  return pPVar5;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void set_Item(int index, TriangulationPoint value) { } | RVA 0x645CA0 | VA 0x180645CA0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__set_Item
               (Polygon2DTriangulation_PointSet_o *__this,int32_t index,
               Polygon2DTriangulation_TriangulationPoint_o *value,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442fa3 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Item__);
    DAT_183442fa3 = '\x01';
  }
  __this_00 = (__this->fields).super.mPoints;
  if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    System_Collections_Generic_List<object>__set_Item
              ((System_Collections_Generic_List_object__o *)__this_00,index,(Il2CppObject *)value,
               (MethodInfo_13DEB00 *)Method_System_Collections_Generic_List<Point2D>_set_Item__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void .ctor(List<TriangulationPoint> bounds) { } | RVA 0x6458F0 | VA 0x1806458F0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet___ctor
               (Polygon2DTriangulation_PointSet_o *__this,
               System_Collections_Generic_List_TriangulationPoint__o *bounds,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__object__o *pSVar1;
  System_Collections_Generic_List_Point2D__o *pSVar2;
  Polygon2DTriangulation_Rect2D_o *__this_00;
  code *pcVar3;
  double dVar4;
  Polygon2DTriangulation_Point2D_o *p;
  bool bVar5;
  System_Collections_Generic_Dictionary_uint__int__o *__this_01;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2DTriangulation_Point2D_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_Point2D_o *pPStack_18;
  
  if (DAT_183442fa4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_MoveNext__)
    ;
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_GetEnumerator__);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442fa4 = '\x01';
  }
  __this_01 = (System_Collections_Generic_Dictionary_uint__int__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<uint,_int>___ctor
            (__this_01,
             (MethodInfo_104FF90 *)
             Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>__ctor__);
  (__this->fields).mPointMap =
       (System_Collections_Generic_Dictionary_uint__TriangulationPoint__o *)__this_01;
  thunk_FUN_180331db0(&(__this->fields).mPointMap);
  if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
  }
  (__this->fields).mPrecision =
       Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->
       kVertexCodeDefaultPrecision;
  if (*(int *)&(Polygon2DTriangulation_Point2DList_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Polygon2DTriangulation_Point2DList___ctor
            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  if (bounds != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)bounds,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<TriangulationPoint>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    do {
      bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_MoveNext__
                        );
      p = pPStack_18;
      if (!bVar5) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_Dispose__
                           );
        if (*(int *)&(Polygon2DTriangulation_Point2DList_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dVar4 = Polygon2DTriangulation_Point2DList__CalculateEpsilon
                          ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
        (__this->fields).super.mEpsilon = dVar4;
        (__this->fields).super.mWindingOrder = 2;
        return;
      }
      if (DAT_183442fa9 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__)
        ;
        FUN_1802b54c0(&
                      Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                     );
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
        DAT_183442fa9 = '\x01';
      }
      if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
        pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap
        ;
        if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
        goto LAB_180645b9b;
        bVar5 = System_Collections_Generic_Dictionary<uint,_object>__ContainsKey
                          (pSVar1,*(uint32_t *)&p[1].klass,
                           (MethodInfo_10527A0 *)
                           Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                          );
        if (!bVar5) {
          pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)
                   (__this->fields).mPointMap;
          if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
          goto LAB_180645b96;
          System_Collections_Generic_Dictionary<uint,_object>__Add
                    (pSVar1,*(uint32_t *)&p[1].klass,(Il2CppObject *)p,
                     (MethodInfo_1052650 *)
                     Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
          pSVar2 = (__this->fields).super.mPoints;
          if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180645b90;
          FUN_180001f30(pSVar2,p);
        }
      }
      __this_00 = (__this->fields).super.mBoundingBox;
      if (__this_00 == (Polygon2DTriangulation_Rect2D_o *)0x0) goto LAB_180645ba0;
      Polygon2DTriangulation_Rect2D__AddPoint(__this_00,p,(MethodInfo *)0x0);
    } while( true );
  }
  FUN_1802b5710();
LAB_180645b90:
  FUN_1802b5710();
LAB_180645b96:
  FUN_1802b5710();
LAB_180645b9b:
  FUN_1802b5710();
LAB_180645ba0:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: private IEnumerator<TriangulationPoint> System.Collections.Generic.IEnumerable<Polygon2DTriangulation.TriangulationPoint>.GetEnumerator() { } | RVA 0x6457C0 | VA 0x1806457C0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$System.Collections.Generic.IEnumerable<Polygon2DTriangulation.TriangulationPoint>.GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_TriangulationPoint__o *
Polygon2DTriangulation_PointSet__System_Collections_Generic_IEnumerable<Polygon2DTriangulation_TriangulationPoint>_GetEnumerator
          (Polygon2DTriangulation_PointSet_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *msg;
  
  if (DAT_183442fa5 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPointEnumerator_TypeInfo);
    DAT_183442fa5 = '\x01';
  }
  pIVar1 = (Il2CppClass *)(__this->fields).super.mPoints;
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPointEnumerator_TypeInfo);
  *(undefined4 *)&msg[1].monitor = 0xffffffff;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].klass = pIVar1;
  thunk_FUN_180331db0(msg + 1,pIVar1);
  return (System_Collections_Generic_IEnumerator_TriangulationPoint__o *)msg;
}

/* ==================== Polygon2DTriangulation.PointSet :: public int IndexOf(TriangulationPoint p) { } | RVA 0x6454C0 | VA 0x1806454C0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$IndexOf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_PointSet__IndexOf
                  (Polygon2DTriangulation_PointSet_o *__this,
                  Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_183442fa6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_IndexOf__);
    DAT_183442fa6 = '\x01';
  }
  __this_00 = (__this->fields).super.mPoints;
  if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    iVar2 = System_Collections_Generic_List<object>__IndexOf
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,
                       (MethodInfo_13D2B00 *)
                       Method_System_Collections_Generic_List<Point2D>_IndexOf__);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Polygon2DTriangulation.PointSet :: public override void Add(Point2D p) { } | RVA 0x644C20 | VA 0x180644C20 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__Add
               (Polygon2DTriangulation_PointSet_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Polygon2DTriangulation_TriangulationPoint_o *p_00;
  
  if (DAT_183442fa7 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442fa7 = '\x01';
  }
  if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
    p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
  }
  else {
    bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
    if (((p->klass->_2).naturalAligment < bVar1) ||
       ((p->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
    if (bVar2) {
      p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)p;
    }
  }
  Polygon2DTriangulation_PointSet__Add(__this,p_00,-1,false,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public virtual void Add(TriangulationPoint p) { } | RVA 0x644C00 | VA 0x180644C00 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__Add
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  Polygon2DTriangulation_PointSet__Add(__this,p,-1,false,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: protected override void Add(Point2D p, int idx, bool constrainToBounds) { } | RVA 0x644B50 | VA 0x180644B50 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__Add
               (Polygon2DTriangulation_PointSet_o *__this,Polygon2DTriangulation_Point2D_o *p,
               int32_t idx,bool constrainToBounds,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  Polygon2DTriangulation_TriangulationPoint_o *p_00;
  
  if (DAT_183442fa8 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442fa8 = '\x01';
  }
  if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
    p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
  }
  else {
    bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
    if (((p->klass->_2).naturalAligment < bVar1) ||
       ((p->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
    if (bVar2) {
      p_00 = (Polygon2DTriangulation_TriangulationPoint_o *)p;
    }
  }
  Polygon2DTriangulation_PointSet__Add(__this,p_00,idx,constrainToBounds,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: protected bool Add(TriangulationPoint p, int idx, bool constrainToBounds) { } | RVA 0x644CC0 | VA 0x180644CC0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__Add
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,int32_t idx,bool constrainToBounds,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__object__o *pSVar1;
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442fa9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
    DAT_183442fa9 = '\x01';
  }
  if (p == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    bVar3 = false;
  }
  else {
    if (constrainToBounds) {
      Polygon2DTriangulation_PointSet__ConstrainPointToBounds(__this,p,(MethodInfo *)0x0);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap;
    if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) goto LAB_180644dbc;
    bVar3 = System_Collections_Generic_Dictionary<uint,_object>__ContainsKey
                      (pSVar1,(p->fields).mVertexCode,
                       (MethodInfo_10527A0 *)
                       Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                      );
    if (!bVar3) {
      pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap;
      if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
LAB_180644dbc:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        bVar3 = (bool)(*pcVar2)();
        return bVar3;
      }
      System_Collections_Generic_Dictionary<uint,_object>__Add
                (pSVar1,(p->fields).mVertexCode,(Il2CppObject *)p,
                 (MethodInfo_1052650 *)
                 Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
      __this_00 = (__this->fields).super.mPoints;
      if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_180644dbc;
      if (-1 < idx) {
        System_Collections_Generic_List<object>__Insert
                  ((System_Collections_Generic_List_object__o *)__this_00,idx,(Il2CppObject *)p,
                   (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Point2D>_Insert__);
        return true;
      }
      FUN_180001f30(__this_00,p,Method_System_Collections_Generic_List<Point2D>_Add__);
    }
    bVar3 = true;
  }
  return bVar3;
}

/* ==================== Polygon2DTriangulation.PointSet :: public override void AddRange(IEnumerator<Point2D> iter, Point2DList.WindingOrderType windingOrder) { } | RVA 0x644720 | VA 0x180644720 | Ghidra 函数: Polygon2DTriangulation.PointSet$$AddRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__AddRange
               (Polygon2DTriangulation_PointSet_o *__this,
               System_Collections_Generic_IEnumerator_Point2D__o *iter,int32_t windingOrder,
               MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_Point2D__c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  char cVar3;
  ushort uVar4;
  ushort uVar8;
  VirtualInvokeData *pVVar5;
  undefined8 uVar7;
  undefined4 in_register_00000084;
  ulonglong uVar6;
  
  if (DAT_183442faa == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Point2D>_TypeInfo,iter,
                  CONCAT44(in_register_00000084,windingOrder));
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    DAT_183442faa = '\x01';
  }
  if (iter == (System_Collections_Generic_IEnumerator_Point2D__o *)0x0) {
    return;
  }
  FUN_180001de0(2,System_Collections_IEnumerator_TypeInfo,iter);
  do {
    pSVar1 = iter->klass;
    uVar4._0_1_ = (pSVar1->_2).rank;
    uVar4._1_1_ = (pSVar1->_2).minimumAlignment;
    if (uVar4 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      uVar8 = 0;
      do {
        if (pIVar2[uVar8].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
          pVVar5 = pSVar1->vtable + pIVar2[uVar8].offset;
          goto LAB_1806447d6;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
    }
    pVVar5 = (VirtualInvokeData *)FUN_1802b2550(iter,System_Collections_IEnumerator_TypeInfo,0);
LAB_1806447d6:
    cVar3 = (*pVVar5->methodPtr)(iter,pVVar5->method);
    if (cVar3 == '\0') {
      return;
    }
    pSVar1 = iter->klass;
    uVar6 = 0;
    uVar8._0_1_ = (pSVar1->_2).rank;
    uVar8._1_1_ = (pSVar1->_2).minimumAlignment;
    if (uVar8 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      do {
        if (pIVar2[uVar6].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IEnumerator<Point2D>_TypeInfo) {
          pVVar5 = pSVar1->vtable + pIVar2[uVar6].offset;
          goto LAB_180644832;
        }
        uVar4 = (short)uVar6 + 1;
        uVar6 = (ulonglong)uVar4;
      } while (uVar4 < uVar8);
    }
    pVVar5 = (VirtualInvokeData *)
             FUN_1802b2550(iter,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo,0);
LAB_180644832:
    uVar7 = (*pVVar5->methodPtr)(iter,pVVar5->method);
    (*(__this->klass->vtable)._19_Add.methodPtr)(__this,uVar7);
  } while( true );
}

/* ==================== Polygon2DTriangulation.PointSet :: public virtual bool AddRange(List<TriangulationPoint> points) { } | RVA 0x644520 | VA 0x180644520 | Ghidra 函数: Polygon2DTriangulation.PointSet$$AddRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__AddRange
               (Polygon2DTriangulation_PointSet_o *__this,
               System_Collections_Generic_List_TriangulationPoint__o *points,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_uint__object__o *pSVar1;
  System_Collections_Generic_List_Point2D__o *pSVar2;
  code *pcVar3;
  Il2CppObject *value;
  bool bVar4;
  undefined uVar5;
  bool bVar6;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_183442fab == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_MoveNext__)
    ;
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_GetEnumerator__);
    DAT_183442fab = '\x01';
  }
  bVar6 = true;
  if (points == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    FUN_1802b5710();
LAB_1806446fa:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)points,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<TriangulationPoint>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pIStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      do {
        while( true ) {
          bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_MoveNext__
                            );
          value = pIStack_18;
          if (!bVar4) {
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                                Method_System_Collections_Generic_List_Enumerator<TriangulationPoint>_Dispose__
                               );
            return bVar6;
          }
          if (DAT_183442fa9 == '\0') {
            FUN_1802b54c0(&
                          Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__
                         );
            FUN_1802b54c0(&
                          Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                         );
            FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
            FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
            DAT_183442fa9 = '\x01';
          }
          if (value != (Il2CppObject *)0x0) break;
          bVar6 = false;
        }
        pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap
        ;
        if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
        goto LAB_180644705;
        bVar4 = System_Collections_Generic_Dictionary<uint,_object>__ContainsKey
                          (pSVar1,*(uint32_t *)&value[2].klass,
                           (MethodInfo_10527A0 *)
                           Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                          );
      } while (bVar4);
      pSVar1 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap;
      if (pSVar1 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) break;
      System_Collections_Generic_Dictionary<uint,_object>__Add
                (pSVar1,*(uint32_t *)&value[2].klass,value,
                 (MethodInfo_1052650 *)
                 Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
      pSVar2 = (__this->fields).super.mPoints;
      if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_1806446fa;
      FUN_180001f30(pSVar2,value,Method_System_Collections_Generic_List<Point2D>_Add__);
    }
  }
  FUN_1802b5710();
LAB_180644705:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== Polygon2DTriangulation.PointSet :: public bool TryGetPoint(double x, double y, out TriangulationPoint p) { } | RVA 0x645830 | VA 0x180645830 | Ghidra 函数: Polygon2DTriangulation.PointSet$$TryGetPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__TryGetPoint
               (Polygon2DTriangulation_PointSet_o *__this,double x,double y,
               Polygon2DTriangulation_TriangulationPoint_o **p,MethodInfo *method)

{
  double precision;
  System_Collections_Generic_Dictionary_uint__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  uint32_t key;
  
  if (DAT_183442fac == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TryGetValue__
                 );
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442fac = '\x01';
  }
  precision = (__this->fields).mPrecision;
  if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  key = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode(x,y,precision,(MethodInfo *)0x0)
  ;
  __this_00 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap;
  if (__this_00 != (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue
                      (__this_00,key,(Il2CppObject **)p,
                       (MethodInfo_105F250 *)
                       Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TryGetValue__
                      );
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void Insert(int idx, TriangulationPoint item) { } | RVA 0x645520 | VA 0x180645520 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Insert ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__Insert
               (Polygon2DTriangulation_PointSet_o *__this,int32_t idx,
               Polygon2DTriangulation_TriangulationPoint_o *item,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442fad == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
    DAT_183442fad = '\x01';
  }
  __this_00 = (__this->fields).super.mPoints;
  if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    System_Collections_Generic_List<object>__Insert
              ((System_Collections_Generic_List_object__o *)__this_00,idx,(Il2CppObject *)item,
               (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Point2D>_Insert__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public override bool Remove(Point2D p) { } | RVA 0x645760 | VA 0x180645760 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__Remove
               (Polygon2DTriangulation_PointSet_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442fae == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Remove__);
    DAT_183442fae = '\x01';
  }
  __this_00 = (__this->fields).super.mPoints;
  if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,
                       (MethodInfo_13D6E10 *)
                       Method_System_Collections_Generic_List<Point2D>_Remove__);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== Polygon2DTriangulation.PointSet :: public bool Remove(TriangulationPoint p) { } | RVA 0x645700 | VA 0x180645700 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__Remove
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442faf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Remove__);
    DAT_183442faf = '\x01';
  }
  __this_00 = (__this->fields).super.mPoints;
  if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,
                       (MethodInfo_13D6E10 *)
                       Method_System_Collections_Generic_List<Point2D>_Remove__);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== Polygon2DTriangulation.PointSet :: public override void RemoveAt(int idx) { } | RVA 0x645690 | VA 0x180645690 | Ghidra 函数: Polygon2DTriangulation.PointSet$$RemoveAt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__RemoveAt
               (Polygon2DTriangulation_PointSet_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_183442fb0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_RemoveAt__);
    DAT_183442fb0 = '\x01';
  }
  if (-1 < idx) {
    iVar2 = Polygon2DTriangulation_Point2DList__get_Count
                      ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
    if (idx < iVar2) {
      __this_00 = (__this->fields).super.mPoints;
      if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)__this_00,idx,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<Point2D>_RemoveAt__);
    }
  }
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public bool Contains(TriangulationPoint p) { } | RVA 0x6452A0 | VA 0x1806452A0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__Contains
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442fb1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Contains__);
    DAT_183442fb1 = '\x01';
  }
  __this_00 = (__this->fields).super.mPoints;
  if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<Point2D>_Contains__);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void CopyTo(TriangulationPoint[] array, int arrayIndex) { } | RVA 0x645300 | VA 0x180645300 | Ghidra 函数: Polygon2DTriangulation.PointSet$$CopyTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__CopyTo
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_TriangulationPoint_array *array,int32_t arrayIndex,
               MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
  longlong lVar6;
  undefined8 uVar7;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
  longlong lVar9;
  Polygon2DTriangulation_TriangulationPoint_o **ppPVar10;
  int index;
  
  if (DAT_183442fb2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442fb2 = '\x01';
  }
  iVar4 = Polygon2DTriangulation_Point2DList__get_Count
                    ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  if (array == (Polygon2DTriangulation_TriangulationPoint_array *)0x0) {
LAB_18064549d:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar4 = System_Math__Min__ICF2(iVar4,*(int *)&array->max_length - arrayIndex,(MethodInfo *)0x0);
  index = 0;
  if (0 < iVar4) {
    ppPVar10 = array->m_Items + arrayIndex;
    lVar9 = 0;
    do {
      __this_00 = (__this->fields).super.mPoints;
      if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064549d;
      pPVar5 = (Polygon2DTriangulation_TriangulationPoint_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Point2D>_get_Item__);
      if (pPVar5 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
        pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
      }
      else {
        bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
        if (((bVar1 <= (pPVar5->klass->_2).naturalAligment) &&
            ((pPVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
             (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) &&
           (lVar6 = thunk_FUN_1802ef2d0(pPVar5,(((array->obj).klass)->_1).element_class), lVar6 == 0
           )) {
          uVar7 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar7,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
        if (((pPVar5->klass->_2).naturalAligment < bVar1) ||
           ((pPVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
        if (bVar3) {
          pPVar8 = pPVar5;
        }
      }
      if (*(uint *)&array->max_length <= (uint)(index + arrayIndex)) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *ppPVar10 = pPVar8;
      thunk_FUN_180331db0(ppPVar10);
      index = index + 1;
      lVar9 = lVar9 + 1;
      ppPVar10 = ppPVar10 + 1;
    } while (lVar9 < iVar4);
  }
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: protected bool ConstrainPointToBounds(Point2D p) { } | RVA 0x645060 | VA 0x180645060 | Ghidra 函数: Polygon2DTriangulation.PointSet$$ConstrainPointToBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__ConstrainPointToBounds
               (Polygon2DTriangulation_PointSet_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *pPVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (DAT_183442fb3 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fb3 = '\x01';
  }
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar5 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    dVar6 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    pPVar1 = (__this->fields).super.mBoundingBox;
    if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
      dVar8 = (pPVar1->fields).mMinX;
      dVar7 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method)
      ;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar8 = System_Math__Max(dVar8,dVar7,(MethodInfo *)0x0);
      (*(p->klass->vtable)._6_set_X.methodPtr)(p,SUB84(dVar8,0));
      pPVar1 = (__this->fields).super.mBoundingBox;
      if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
        dVar8 = (pPVar1->fields).mMaxX;
        dVar7 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)
                                  (p,(p->klass->vtable)._5_get_X.method);
        dVar8 = System_Math__Min(dVar8,dVar7,(MethodInfo *)0x0);
        (*(p->klass->vtable)._6_set_X.methodPtr)(p,SUB84(dVar8,0));
        pPVar1 = (__this->fields).super.mBoundingBox;
        if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
          dVar8 = (pPVar1->fields).mMinY;
          dVar7 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)
                                    (p,(p->klass->vtable)._7_get_Y.method);
          dVar8 = System_Math__Max(dVar8,dVar7,(MethodInfo *)0x0);
          (*(p->klass->vtable)._8_set_Y.methodPtr)(p,SUB84(dVar8,0));
          pPVar1 = (__this->fields).super.mBoundingBox;
          if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
            dVar8 = (pPVar1->fields).mMaxY;
            dVar7 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)
                                      (p,(p->klass->vtable)._7_get_Y.method);
            dVar8 = System_Math__Min(dVar8,dVar7,(MethodInfo *)0x0);
            (*(p->klass->vtable)._8_set_Y.methodPtr)
                      (p,SUB84(dVar8,0),(p->klass->vtable)._8_set_Y.method);
            dVar8 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)
                                      (p,(p->klass->vtable)._5_get_X.method);
            if ((dVar8 == dVar5) &&
               (dVar5 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)
                                          (p,(p->klass->vtable)._7_get_Y.method), dVar5 == dVar6)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            return bVar3;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== Polygon2DTriangulation.PointSet :: protected bool ConstrainPointToBounds(TriangulationPoint p) { } | RVA 0x644E20 | VA 0x180644E20 | Ghidra 函数: Polygon2DTriangulation.PointSet$$ConstrainPointToBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_PointSet__ConstrainPointToBounds
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *pPVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  if (DAT_183442fb4 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fb4 = '\x01';
  }
  if (p != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    dVar5 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    dVar6 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    pPVar1 = (__this->fields).super.mBoundingBox;
    if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
      dVar8 = (pPVar1->fields).mMinX;
      dVar7 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method)
      ;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar8 = System_Math__Max(dVar8,dVar7,(MethodInfo *)0x0);
      (*(p->klass->vtable)._6_set_X.methodPtr)(p,SUB84(dVar8,0));
      pPVar1 = (__this->fields).super.mBoundingBox;
      if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
        dVar8 = (pPVar1->fields).mMaxX;
        dVar7 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)
                                  (p,(p->klass->vtable)._5_get_X.method);
        dVar8 = System_Math__Min(dVar8,dVar7,(MethodInfo *)0x0);
        (*(p->klass->vtable)._6_set_X.methodPtr)(p,SUB84(dVar8,0));
        pPVar1 = (__this->fields).super.mBoundingBox;
        if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
          dVar8 = (pPVar1->fields).mMinY;
          dVar7 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)
                                    (p,(p->klass->vtable)._7_get_Y.method);
          dVar8 = System_Math__Max(dVar8,dVar7,(MethodInfo *)0x0);
          (*(p->klass->vtable)._8_set_Y.methodPtr)(p,SUB84(dVar8,0));
          pPVar1 = (__this->fields).super.mBoundingBox;
          if (pPVar1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
            dVar8 = (pPVar1->fields).mMaxY;
            dVar7 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)
                                      (p,(p->klass->vtable)._7_get_Y.method);
            dVar8 = System_Math__Min(dVar8,dVar7,(MethodInfo *)0x0);
            (*(p->klass->vtable)._8_set_Y.methodPtr)
                      (p,SUB84(dVar8,0),(p->klass->vtable)._8_set_Y.method);
            dVar8 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)
                                      (p,(p->klass->vtable)._5_get_X.method);
            if ((dVar8 == dVar5) &&
               (dVar5 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)
                                          (p,(p->klass->vtable)._7_get_Y.method), dVar5 == dVar6)) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
            return bVar3;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== Polygon2DTriangulation.PointSet :: public virtual void AddTriangle(DelaunayTriangle t) { } | RVA 0x6448B0 | VA 0x1806448B0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$AddTriangle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__AddTriangle
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *t,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IList_DelaunayTriangle__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_IList_DelaunayTriangle__o *pSVar4;
  code *pcVar5;
  ushort uVar6;
  VirtualInvokeData *pVVar7;
  
  if (DAT_183442fb5 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo);
    DAT_183442fb5 = '\x01';
  }
  pSVar4 = (__this->fields)._Triangles_k__BackingField;
  if (pSVar4 == (System_Collections_Generic_IList_DelaunayTriangle__o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  uVar6 = 0;
  pSVar2 = pSVar4->klass;
  uVar1._0_1_ = (pSVar2->_2).rank;
  uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pSVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar6].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo) {
        pVVar7 = pSVar2->vtable + (pIVar3[uVar6].offset + 2);
        goto LAB_18000244d;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pSVar4);
LAB_18000244d:
                    /* WARNING: Could not recover jumptable at 0x000180002464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar7->methodPtr)(pSVar4,t,pVVar7->method,pVVar7->methodPtr);
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public void AddTriangles(IEnumerable<DelaunayTriangle> list) { } | RVA 0x644910 | VA 0x180644910 | Ghidra 函数: Polygon2DTriangulation.PointSet$$AddTriangles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__AddTriangles
               (Polygon2DTriangulation_PointSet_o *__this,
               System_Collections_Generic_IEnumerable_DelaunayTriangle__o *list,MethodInfo *method)

{
  System_Collections_Generic_IEnumerable_DelaunayTriangle__c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  longlong lVar3;
  code *pcVar4;
  ushort uVar10;
  ushort uVar11;
  char cVar5;
  VirtualInvokeData *pVVar6;
  longlong *plVar7;
  code **ppcVar8;
  undefined8 uVar9;
  
  if (DAT_183442fb6 == '\0') {
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    DAT_183442fb6 = '\x01';
  }
  if (list == (System_Collections_Generic_IEnumerable_DelaunayTriangle__o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  pSVar1 = list->klass;
  uVar11._0_1_ = (pSVar1->_2).rank;
  uVar11._1_1_ = (pSVar1->_2).minimumAlignment;
  if (uVar11 != 0) {
    pIVar2 = (pSVar1->_1).interfaceOffsets;
    uVar10 = 0;
    do {
      if (pIVar2[uVar10].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IEnumerable<DelaunayTriangle>_TypeInfo) {
        pVVar6 = pSVar1->vtable + pIVar2[uVar10].offset;
        goto LAB_1806449c6;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar11);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_1802b2550(list,System_Collections_Generic_IEnumerable<DelaunayTriangle>_TypeInfo,0);
LAB_1806449c6:
  plVar7 = (longlong *)(*pVVar6->methodPtr)(list,pVVar6->method);
  do {
    if (plVar7 == (longlong *)0x0) {
LAB_180644b33:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    cVar5 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
    if (cVar5 == '\0') {
      if (plVar7 != (longlong *)0x0) {
        FUN_180001de0(0,System_IDisposable_TypeInfo,plVar7);
      }
      return;
    }
    if (plVar7 == (longlong *)0x0) {
      FUN_1802b5710();
      goto LAB_180644b33;
    }
    lVar3 = *plVar7;
    if (*(ushort *)(lVar3 + 0x12e) != 0) {
      uVar11 = 0;
      do {
        if (*(System_Collections_Generic_IEnumerator_DelaunayTriangle__c **)
             (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
            System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo) {
          ppcVar8 = (code **)((longlong)
                              *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) *
                              0x10 + 0x138 + lVar3);
          goto LAB_180644a75;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < *(ushort *)(lVar3 + 0x12e));
    }
    ppcVar8 = (code **)FUN_1802b2550(plVar7,
                                     System_Collections_Generic_IEnumerator<DelaunayTriangle>_TypeInfo
                                     ,0);
LAB_180644a75:
    uVar9 = (**ppcVar8)(plVar7,ppcVar8[1]);
    (*(__this->klass->vtable)._64_AddTriangle.methodPtr)
              (__this,uVar9,(__this->klass->vtable)._64_AddTriangle.method);
  } while( true );
}

/* ==================== Polygon2DTriangulation.PointSet :: public void ClearTriangles() { } | RVA 0x644DD0 | VA 0x180644DD0 | Ghidra 函数: Polygon2DTriangulation.PointSet$$ClearTriangles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__ClearTriangles
               (Polygon2DTriangulation_PointSet_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IList_DelaunayTriangle__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  System_Collections_Generic_IList_DelaunayTriangle__o *pSVar4;
  code *pcVar5;
  ushort uVar6;
  code **ppcVar7;
  
  if (DAT_183442fb7 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo);
    DAT_183442fb7 = '\x01';
  }
  pSVar4 = (__this->fields)._Triangles_k__BackingField;
  if (pSVar4 != (System_Collections_Generic_IList_DelaunayTriangle__o *)0x0) {
    uVar6 = 0;
    pSVar2 = pSVar4->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar6].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar6].offset + 3].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pSVar4,pSVar2->vtable[pIVar3[uVar6].offset + 3].method,UNRECOVERED_JUMPTABLE);
          return;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    ppcVar7 = (code **)FUN_1802b2550(pSVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**ppcVar7)(pSVar4,ppcVar7[1],*ppcVar7);
    return;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Polygon2DTriangulation.PointSet :: public virtual bool Initialize() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== Polygon2DTriangulation.PointSet :: public virtual void Prepare(TriangulationContext tcx) { } | RVA 0x645590 | VA 0x180645590 | Ghidra 函数: Polygon2DTriangulation.PointSet$$Prepare ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PointSet__Prepare
               (Polygon2DTriangulation_PointSet_o *__this,
               Polygon2DTriangulation_TriangulationContext_o *tcx,MethodInfo *method)

{
  System_Collections_Generic_List_TriangulationPoint__o *__this_00;
  code *pcVar1;
  int32_t capacity;
  System_Collections_Generic_List_object__o *__this_01;
  
  if (DAT_183442fb8 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
    DAT_183442fb8 = '\x01';
  }
  if ((__this->fields)._Triangles_k__BackingField ==
      (System_Collections_Generic_IList_DelaunayTriangle__o *)0x0) {
    capacity = FUN_180001de0(0,System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo,
                             __this);
    __this_01 = (System_Collections_Generic_List_object__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              (__this_01,capacity,
               (MethodInfo_13511F0 *)
               Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
    (__this->fields)._Triangles_k__BackingField =
         (System_Collections_Generic_IList_DelaunayTriangle__o *)__this_01;
    thunk_FUN_180331db0(&(__this->fields)._Triangles_k__BackingField,__this_01);
  }
  else {
    FUN_180001de0(3,System_Collections_Generic_ICollection<DelaunayTriangle>_TypeInfo,
                  (__this->fields)._Triangles_k__BackingField);
  }
  if ((tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) &&
     (__this_00 = (tcx->fields).Points,
     __this_00 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0)) {
    System_Collections_Generic_List<object>__AddRange
              ((System_Collections_Generic_List_object__o *)__this_00,
               (System_Collections_Generic_IEnumerable_T__o *)__this,
               (MethodInfo_13CF720 *)
               Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
