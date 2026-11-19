/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.Polygon :: public IList<TriangulationPoint> get_Points() { } | RVA 0x4C9B20 | VA 0x1804C9B20 | Ghidra 函数: SR$$GetString__ICF90 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SR__GetString__ICF90(System_String_o *name,MethodInfo *method)

{
  return name;
}

/* ==================== Polygon2DTriangulation.Polygon :: public IList<DelaunayTriangle> get_Triangles() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== Polygon2DTriangulation.Polygon :: public TriangulationMode get_TriangulationMode() { } | RVA 0x4767F0 | VA 0x1804767F0 | Ghidra 函数: PetInfo$$GetUpgradeType__ICF74 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetUpgradeType__ICF74(PetInfo_o *__this,MethodInfo *method)

{
  return 2;
}

/* ==================== Polygon2DTriangulation.Polygon :: public string get_FileName() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void set_FileName(string value) { } | RVA 0x622640 | VA 0x180622640 | Ghidra 函数: System.Xml.XmlEntity$$SetBaseURI__ICF68 ==================== */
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

/* ==================== Polygon2DTriangulation.Polygon :: public bool get_DisplayFlipX() { } | RVA 0x49CFD0 | VA 0x18049CFD0 | Ghidra 函数: SlidingPanel$$IsAnimating__ICF33 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SlidingPanel__IsAnimating__ICF33(SlidingPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimating;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void set_DisplayFlipX(bool value) { } | RVA 0x4F12E0 | VA 0x1804F12E0 | Ghidra 函数: BallPreview$$SetInputEnabled__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__SetInputEnabled__ICF20(BallPreview_o *__this,bool isEnabled,MethodInfo *method)

{
  (__this->fields)._isEnabled = isEnabled;
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public bool get_DisplayFlipY() { } | RVA 0x645BB0 | VA 0x180645BB0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$get_DisplayFlipY__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Polygon__get_DisplayFlipY__ICF8
               (Polygon2DTriangulation_Polygon_o *__this,MethodInfo *method)

{
  return (__this->fields)._DisplayFlipY_k__BackingField;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void set_DisplayFlipY(bool value) { } | RVA 0x645C80 | VA 0x180645C80 | Ghidra 函数: Polygon2DTriangulation.Polygon$$set_DisplayFlipY__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__set_DisplayFlipY__ICF6
               (Polygon2DTriangulation_Polygon_o *__this,bool value,MethodInfo *method)

{
  (__this->fields)._DisplayFlipY_k__BackingField = value;
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public float get_DisplayRotate() { } | RVA 0x624350 | VA 0x180624350 | Ghidra 函数: Rewired.InputBehavior$$get_buttonShortPressTime__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_InputBehavior__get_buttonShortPressTime__ICF6
                (Rewired_InputBehavior_o *__this,MethodInfo *method)

{
  return (__this->fields)._buttonShortPressTime;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void set_DisplayRotate(float value) { } | RVA 0x645C90 | VA 0x180645C90 | Ghidra 函数: Polygon2DTriangulation.Polygon$$set_DisplayRotate__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__set_DisplayRotate__ICF2
               (Polygon2DTriangulation_Polygon_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._DisplayRotate_k__BackingField = value;
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public double get_Precision() { } | RVA 0x645C70 | VA 0x180645C70 | Ghidra 函数: Polygon2DTriangulation.Polygon$$get_Precision__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Polygon__get_Precision__ICF2
                 (Polygon2DTriangulation_Polygon_o *__this,MethodInfo *method)

{
  return (__this->fields).mPrecision;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void set_Precision(double value) { } | RVA 0x645D10 | VA 0x180645D10 | Ghidra 函数: Polygon2DTriangulation.Polygon$$set_Precision__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__set_Precision__ICF2
               (Polygon2DTriangulation_Polygon_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mPrecision = value;
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public double get_MinX() { } | RVA 0x63AF20 | VA 0x18063AF20 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MinX__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Polygon :: public double get_MaxX() { } | RVA 0x63AEE0 | VA 0x18063AEE0 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MaxX__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Polygon :: public double get_MinY() { } | RVA 0x63AF40 | VA 0x18063AF40 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MinY__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Polygon :: public double get_MaxY() { } | RVA 0x63AF00 | VA 0x18063AF00 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MaxY__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Polygon :: public Rect2D get_Bounds() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Polygon2DTriangulation.Polygon :: public TriangulationPoint get_Item(int index) { } | RVA 0x64D660 | VA 0x18064D660 | Ghidra 函数: Polygon2DTriangulation.Polygon$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_TriangulationPoint_o *
Polygon2DTriangulation_Polygon__get_Item
          (Polygon2DTriangulation_Polygon_o *__this,int32_t index,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
  
  if (DAT_183442f6a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f6a = '\x01';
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

/* ==================== Polygon2DTriangulation.Polygon :: public void set_Item(int index, TriangulationPoint value) { } | RVA 0x64D710 | VA 0x18064D710 | Ghidra 函数: Polygon2DTriangulation.Polygon$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__set_Item
               (Polygon2DTriangulation_Polygon_o *__this,int32_t index,
               Polygon2DTriangulation_TriangulationPoint_o *value,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442f6b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Item__);
    DAT_183442f6b = '\x01';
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

/* ==================== Polygon2DTriangulation.Polygon :: public IList<Polygon> get_Holes() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void .ctor(IList<PolygonPoint> points) { } | RVA 0x64D3E0 | VA 0x18064D3E0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon___ctor
               (Polygon2DTriangulation_Polygon_o *__this,
               System_Collections_Generic_IList_PolygonPoint__o *points,MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  System_Collections_Generic_Dictionary_uint__int__o *__this_00;
  undefined8 uVar4;
  System_String_o *pSVar5;
  int iVar6;
  double dVar7;
  undefined4 auStackX_8 [2];
  
  if (DAT_183442f6c == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10152);
    FUN_1802b54c0(&StringLiteral_13683);
    DAT_183442f6c = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_uint__int__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<uint,_int>___ctor
            (__this_00,
             (MethodInfo_104FF90 *)
             Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>__ctor__);
  (__this->fields).mPointMap =
       (System_Collections_Generic_Dictionary_uint__TriangulationPoint__o *)__this_00;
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
  if (points != (System_Collections_Generic_IList_PolygonPoint__o *)0x0) {
    iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
    if (2 < iVar2) {
      if (DAT_183442f71 == '\0') {
        FUN_1802b54c0(&System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo);
        FUN_1802b54c0(&System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
        DAT_183442f71 = '\x01';
      }
      iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
      if (0 < iVar2) {
        if ((__this->fields).super.mWindingOrder == 2) {
          iVar3 = Polygon2DTriangulation_Point2DList__get_Count
                            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
          if (iVar3 == 0) {
            (__this->fields).super.mWindingOrder = 2;
          }
        }
        iVar2 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points
                             );
        iVar6 = 0;
        if (0 < iVar2) {
          do {
            uVar4 = FUN_180002370(0,System_Collections_Generic_IList<PolygonPoint>_TypeInfo,points,
                                  iVar6);
            FUN_180006ca0(0x14,__this,uVar4,0xffffffff,0);
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar2);
        }
        if ((__this->fields).super.mWindingOrder == 2) {
          iVar3 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder
                            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
          (__this->fields).super.mWindingOrder = iVar3;
        }
        dVar7 = Polygon2DTriangulation_Point2DList__CalculateEpsilon
                          ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
        (__this->fields).super.mEpsilon = dVar7;
      }
      return;
    }
    auStackX_8[0] =
         FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
    pSVar5 = System_Int32__ToString((int32_t)auStackX_8,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat(StringLiteral_13683,pSVar5,StringLiteral_10152,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void .ctor(IEnumerable<PolygonPoint> points) { } | RVA 0x64D350 | VA 0x18064D350 | Ghidra 函数: Polygon2DTriangulation.Polygon$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon___ctor
               (Polygon2DTriangulation_Polygon_o *__this,
               System_Collections_Generic_IEnumerable_PolygonPoint__o *points,MethodInfo *method)

{
  System_Object_array *points_00;
  
  if (DAT_183442f6d == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<PolygonPoint>__);
    FUN_1802b54c0(&System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
    DAT_183442f6d = '\x01';
  }
  points_00 = (System_Object_array *)
              thunk_FUN_1802ef2d0(points,System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
  if (points_00 == (System_Object_array *)0x0) {
    points_00 = System_Linq_Enumerable__ToArray<object>
                          ((System_Collections_Generic_IEnumerable_TSource__o *)points,
                           (MethodInfo_8F4210 *)
                           Method_System_Linq_Enumerable_ToArray<PolygonPoint>__);
  }
  Polygon2DTriangulation_Polygon___ctor
            (__this,(System_Collections_Generic_IList_PolygonPoint__o *)points_00,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void .ctor(PolygonPoint[] points) { } | RVA 0x64D3D0 | VA 0x18064D3D0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon___ctor
               (Polygon2DTriangulation_Polygon_o *__this,
               Polygon2DTriangulation_PolygonPoint_array *points,MethodInfo *method)

{
  Polygon2DTriangulation_Polygon___ctor
            (__this,(System_Collections_Generic_IList_PolygonPoint__o *)points,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: private IEnumerator<TriangulationPoint> System.Collections.Generic.IEnumerable<Polygon2DTriangulation.TriangulationPoint>.GetEnumerator() { } | RVA 0x64D2E0 | VA 0x18064D2E0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$System.Collections.Generic.IEnumerable<Polygon2DTriangulation.TriangulationPoint>.GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_TriangulationPoint__o *
Polygon2DTriangulation_Polygon__System_Collections_Generic_IEnumerable<Polygon2DTriangulation_TriangulationPoint>_GetEnumerator
          (Polygon2DTriangulation_Polygon_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *msg;
  
  if (DAT_183442f6e == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPointEnumerator_TypeInfo);
    DAT_183442f6e = '\x01';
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

/* ==================== Polygon2DTriangulation.Polygon :: public int IndexOf(TriangulationPoint p) { } | RVA 0x64CCB0 | VA 0x18064CCB0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$IndexOf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_Polygon__IndexOf
                  (Polygon2DTriangulation_Polygon_o *__this,
                  Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_183442f6f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_IndexOf__);
    DAT_183442f6f = '\x01';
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

/* ==================== Polygon2DTriangulation.Polygon :: public override void Add(Point2D p) { } | RVA 0x638C80 | VA 0x180638C80 | Ghidra 函数: Polygon2DTriangulation.Contour$$Add__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__Add__ICF3
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  (*(__this->klass->vtable)._20_Add.methodPtr)
            (__this,p,0xffffffff,1,(__this->klass->vtable)._20_Add.method);
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: protected override void Add(Point2D p, int idx, bool bCalcWindingOrderAndEpsilon) { } | RVA 0x64C830 | VA 0x18064C830 | Ghidra 函数: Polygon2DTriangulation.Polygon$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__Add
               (Polygon2DTriangulation_Polygon_o *__this,Polygon2DTriangulation_Point2D_o *p,
               int32_t idx,bool bCalcWindingOrderAndEpsilon,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_Dictionary_uint__object__o *pSVar2;
  Polygon2DTriangulation_PolygonPoint_o *pPVar3;
  code *pcVar4;
  bool bVar5;
  
  if (DAT_183442f70 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                 );
    FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f70 = '\x01';
  }
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (p->klass->_2).naturalAligment) &&
       ((p->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
      pSVar2 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap;
      if (pSVar2 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0) {
LAB_18064c9c1:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      bVar5 = System_Collections_Generic_Dictionary<uint,_object>__ContainsKey
                        (pSVar2,*(uint32_t *)&p[1].klass,
                         (MethodInfo_10527A0 *)
                         Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_ContainsKey__
                        );
      if (!bVar5) {
        pSVar2 = (System_Collections_Generic_Dictionary_uint__object__o *)(__this->fields).mPointMap
        ;
        if (pSVar2 == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
        goto LAB_18064c9c1;
        System_Collections_Generic_Dictionary<uint,_object>__Add
                  (pSVar2,*(uint32_t *)&p[1].klass,(Il2CppObject *)p,
                   (MethodInfo_1052650 *)
                   Method_System_Collections_Generic_Dictionary<uint,_TriangulationPoint>_Add__);
        Polygon2DTriangulation_Point2DList__Add
                  ((Polygon2DTriangulation_Point2DList_o *)__this,p,idx,bCalcWindingOrderAndEpsilon,
                   (MethodInfo *)0x0);
        bVar1 = (Polygon2DTriangulation_PolygonPoint_TypeInfo->_2).naturalAligment;
        if ((bVar1 <= (p->klass->_2).naturalAligment) &&
           ((p->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)Polygon2DTriangulation_PolygonPoint_TypeInfo)) {
          p[1].fields.mY = (double)(__this->fields)._last;
          thunk_FUN_180331db0(&p[1].fields.mY);
          if ((__this->fields)._last != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
            p[1].fields.mX = (double)(((__this->fields)._last)->fields)._Next_k__BackingField;
            thunk_FUN_180331db0(&p[1].fields);
            pPVar3 = (__this->fields)._last;
            if (pPVar3 == (Polygon2DTriangulation_PolygonPoint_o *)0x0) goto LAB_18064c9c1;
            (pPVar3->fields)._Next_k__BackingField = (Polygon2DTriangulation_PolygonPoint_o *)p;
            thunk_FUN_180331db0(&(pPVar3->fields)._Next_k__BackingField,p);
          }
          (__this->fields)._last = (Polygon2DTriangulation_PolygonPoint_o *)p;
          thunk_FUN_180331db0(&(__this->fields)._last,p);
        }
      }
    }
  }
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void AddRange(IList<PolygonPoint> points, Point2DList.WindingOrderType windingOrder) { } | RVA 0x64C2D0 | VA 0x18064C2D0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$AddRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__AddRange
               (Polygon2DTriangulation_Polygon_o *__this,
               System_Collections_Generic_IList_PolygonPoint__o *points,int32_t windingOrder,
               MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  double dVar8;
  
  if (DAT_183442f71 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<PolygonPoint>_TypeInfo);
    DAT_183442f71 = '\x01';
  }
  if (points != (System_Collections_Generic_IList_PolygonPoint__o *)0x0) {
    iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
    if (0 < iVar1) {
      if ((__this->fields).super.mWindingOrder == 2) {
        iVar2 = Polygon2DTriangulation_Point2DList__get_Count
                          ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
        if (iVar2 == 0) {
          (__this->fields).super.mWindingOrder = windingOrder;
        }
      }
      iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,points);
      if (((__this->fields).super.mWindingOrder == 2) || (windingOrder == 2)) {
        bVar7 = false;
      }
      else {
        bVar7 = (__this->fields).super.mWindingOrder != windingOrder;
      }
      uVar5 = 0;
      if (0 < iVar1) {
        do {
          uVar6 = uVar5;
          if (bVar7) {
            iVar3 = FUN_180001de0(0,System_Collections_Generic_ICollection<PolygonPoint>_TypeInfo,
                                  points,uVar5);
            uVar6 = iVar3 + ~uVar5;
          }
          uVar4 = FUN_180002370(0,System_Collections_Generic_IList<PolygonPoint>_TypeInfo,points,
                                uVar6);
          FUN_180006ca0(0x14,__this,uVar4,0xffffffff,0);
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar1);
      }
      if ((__this->fields).super.mWindingOrder == 2) {
        iVar2 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder
                          ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
        (__this->fields).super.mWindingOrder = iVar2;
      }
      dVar8 = Polygon2DTriangulation_Point2DList__CalculateEpsilon
                        ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
      (__this->fields).super.mEpsilon = dVar8;
    }
  }
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void AddRange(IList<TriangulationPoint> points, Point2DList.WindingOrderType windingOrder) { } | RVA 0x64C420 | VA 0x18064C420 | Ghidra 函数: Polygon2DTriangulation.Polygon$$AddRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__AddRange
               (Polygon2DTriangulation_Polygon_o *__this,
               System_Collections_Generic_IList_TriangulationPoint__o *points,int32_t windingOrder,
               MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  double dVar8;
  
  if (DAT_183442f72 == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<TriangulationPoint>_TypeInfo);
    DAT_183442f72 = '\x01';
  }
  if (points != (System_Collections_Generic_IList_TriangulationPoint__o *)0x0) {
    iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo,
                          points);
    if (0 < iVar1) {
      if ((__this->fields).super.mWindingOrder == 2) {
        iVar2 = Polygon2DTriangulation_Point2DList__get_Count
                          ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
        if (iVar2 == 0) {
          (__this->fields).super.mWindingOrder = windingOrder;
        }
      }
      iVar1 = FUN_180001de0(0,System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo,
                            points);
      if (((__this->fields).super.mWindingOrder == 2) || (windingOrder == 2)) {
        bVar7 = false;
      }
      else {
        bVar7 = (__this->fields).super.mWindingOrder != windingOrder;
      }
      uVar5 = 0;
      if (0 < iVar1) {
        do {
          uVar6 = uVar5;
          if (bVar7) {
            iVar3 = FUN_180001de0(0,
                                  System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo
                                  ,points,uVar5);
            uVar6 = iVar3 + ~uVar5;
          }
          uVar4 = FUN_180002370(0,System_Collections_Generic_IList<TriangulationPoint>_TypeInfo,
                                points,uVar6);
          FUN_180006ca0(0x14,__this,uVar4,0xffffffff,0);
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < iVar1);
      }
      if ((__this->fields).super.mWindingOrder == 2) {
        iVar2 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder
                          ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
        (__this->fields).super.mWindingOrder = iVar2;
      }
      dVar8 = Polygon2DTriangulation_Point2DList__CalculateEpsilon
                        ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
      (__this->fields).super.mEpsilon = dVar8;
    }
  }
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void Insert(int idx, TriangulationPoint p) { } | RVA 0x63A660 | VA 0x18063A660 | Ghidra 函数: Polygon2DTriangulation.Contour$$Insert__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__Insert__ICF3
               (Polygon2DTriangulation_Contour_o *__this,int32_t idx,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  (*(__this->klass->vtable)._20_Add.methodPtr)
            (__this,p,(ulonglong)(uint)idx,1,(__this->klass->vtable)._20_Add.method);
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public bool Remove(TriangulationPoint p) { } | RVA 0x64D2D0 | VA 0x18064D2D0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$Remove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Polygon__Remove
               (Polygon2DTriangulation_Polygon_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Polygon2DTriangulation_Point2DList__Remove
                    ((Polygon2DTriangulation_Point2DList_o *)__this,
                     (Polygon2DTriangulation_Point2D_o *)p,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void RemovePoint(PolygonPoint p) { } | RVA 0x64D0D0 | VA 0x18064D0D0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$RemovePoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__RemovePoint
               (Polygon2DTriangulation_Polygon_o *__this,Polygon2DTriangulation_PolygonPoint_o *p,
               MethodInfo *method)

{
  byte bVar1;
  Polygon2DTriangulation_PolygonPoint_o *pPVar2;
  Polygon2DTriangulation_PolygonPoint_o *pPVar3;
  System_Collections_Generic_List_Point2D__o *pSVar4;
  Polygon2DTriangulation_Rect2D_o *pPVar5;
  code *pcVar6;
  bool bVar7;
  Polygon2DTriangulation_Point2D_o *p_00;
  Polygon2DTriangulation_Point2D_o *pPVar8;
  Polygon2DTriangulation_PolygonPoint_c *pPVar9;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2DTriangulation_Point2D_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_Point2D_o *pPStack_18;
  
  if (DAT_183442f73 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Point2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Remove__);
    FUN_1802b54c0(&Polygon2DTriangulation_PolygonPoint_TypeInfo);
    DAT_183442f73 = '\x01';
  }
  if (p != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
    pPVar2 = (p->fields)._Next_k__BackingField;
    pPVar3 = (p->fields)._Previous_k__BackingField;
    if (pPVar3 != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
      (pPVar3->fields)._Next_k__BackingField = pPVar2;
      thunk_FUN_180331db0(&(pPVar3->fields)._Next_k__BackingField,pPVar2);
      if (pPVar2 != (Polygon2DTriangulation_PolygonPoint_o *)0x0) {
        (pPVar2->fields)._Previous_k__BackingField = pPVar3;
        thunk_FUN_180331db0(&(pPVar2->fields)._Previous_k__BackingField,pPVar3);
        pSVar4 = (__this->fields).super.mPoints;
        if (pSVar4 != (System_Collections_Generic_List_Point2D__o *)0x0) {
          System_Collections_Generic_List<object>__Remove
                    ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)p,
                     (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Point2D>_Remove__)
          ;
          pPVar5 = (__this->fields).super.mBoundingBox;
          if (pPVar5 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
            Polygon2DTriangulation_Rect2D__Clear(pPVar5,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).super.mPoints;
            if (pSVar4 != (System_Collections_Generic_List_Point2D__o *)0x0) {
              System_Collections_Generic_List<object>__GetEnumerator
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                         (System_Collections_Generic_List_object__o *)pSVar4,
                         (MethodInfo_1366290 *)
                         Method_System_Collections_Generic_List<Point2D>_GetEnumerator__);
              uStack_28 = auStack_40._0_4_;
              uStack_24 = auStack_40._4_4_;
              iStack_20 = (int32_t)uStack_38;
              iStack_1c = uStack_38._4_4_;
              pPStack_18 = pPStack_30;
              auStack_40 = (undefined  [8])0x0;
              uStack_38 = (Il2CppObject *)&uStack_28;
              while( true ) {
                bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                                   (MethodInfo_10BF4A0 *)
                                   Method_System_Collections_Generic_List_Enumerator<Point2D>_MoveNext__
                                  );
                if (!bVar7) {
                  Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                                      Method_System_Collections_Generic_List_Enumerator<Point2D>_Dispose__
                                     );
                  return;
                }
                p_00 = (Polygon2DTriangulation_Point2D_o *)0x0;
                pPVar8 = pPStack_18;
                pPVar9 = Polygon2DTriangulation_PolygonPoint_TypeInfo;
                if (pPStack_18 != (Polygon2DTriangulation_Point2D_o *)0x0) {
                  bVar1 = (Polygon2DTriangulation_PolygonPoint_TypeInfo->_2).naturalAligment;
                  if ((((pPStack_18->klass->_2).naturalAligment < bVar1) ||
                      ((pPStack_18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                       (Il2CppClass *)Polygon2DTriangulation_PolygonPoint_TypeInfo)) ||
                     (p_00 = pPStack_18, pPStack_18 == (Polygon2DTriangulation_Point2D_o *)0x0))
                  goto LAB_18064d2b5;
                }
                pPVar5 = (__this->fields).super.mBoundingBox;
                if (pPVar5 == (Polygon2DTriangulation_Rect2D_o *)0x0) break;
                Polygon2DTriangulation_Rect2D__AddPoint(pPVar5,p_00,(MethodInfo *)0x0);
              }
              FUN_1802b5710();
LAB_18064d2b5:
              FUN_1802b4830(pPVar8,pPVar9);
              FUN_1802b1490();
              pcVar6 = (code *)swi(3);
              (*pcVar6)();
              return;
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

/* ==================== Polygon2DTriangulation.Polygon :: public bool Contains(TriangulationPoint p) { } | RVA 0x64CA90 | VA 0x18064CA90 | Ghidra 函数: Polygon2DTriangulation.Polygon$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Polygon__Contains
               (Polygon2DTriangulation_Polygon_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442f74 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Contains__);
    DAT_183442f74 = '\x01';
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

/* ==================== Polygon2DTriangulation.Polygon :: public void CopyTo(TriangulationPoint[] array, int arrayIndex) { } | RVA 0x64CAF0 | VA 0x18064CAF0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$CopyTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__CopyTo
               (Polygon2DTriangulation_Polygon_o *__this,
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
  
  if (DAT_183442f75 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f75 = '\x01';
  }
  iVar4 = Polygon2DTriangulation_Point2DList__get_Count
                    ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  if (array == (Polygon2DTriangulation_TriangulationPoint_array *)0x0) {
LAB_18064cc8d:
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
      if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064cc8d;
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

/* ==================== Polygon2DTriangulation.Polygon :: public void AddSteinerPoint(TriangulationPoint point) { } | RVA 0x64C570 | VA 0x18064C570 | Ghidra 函数: Polygon2DTriangulation.Polygon$$AddSteinerPoint ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__AddSteinerPoint
               (Polygon2DTriangulation_Polygon_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *point,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Polygon2DTriangulation_TriangulationPoint_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  System_Collections_Generic_List_TriangulationPoint__o *pSVar8;
  uint uVar9;
  
  if (DAT_183442f76 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
    DAT_183442f76 = '\x01';
  }
  if ((__this->fields).mSteinerPoints ==
      (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_TriangulationPoint__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar8,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
    (__this->fields).mSteinerPoints = pSVar8;
    thunk_FUN_180331db0(&(__this->fields).mSteinerPoints,pSVar8);
  }
  pMVar7 = Method_System_Collections_Generic_List<TriangulationPoint>_Add__;
  pSVar8 = (__this->fields).mSteinerPoints;
  if (pSVar8 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (pSVar8->fields)._items;
    if (pPVar5 != (Polygon2DTriangulation_TriangulationPoint_array *)0x0) {
      uVar9 = (pSVar8->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)point,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (pSVar8->fields)._size = uVar9 + 1;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pPVar5->m_Items[(int)uVar9] = point;
      if (_DAT_183459b48 != 0) {
        uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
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

/* ==================== Polygon2DTriangulation.Polygon :: public void AddSteinerPoints(List<TriangulationPoint> points) { } | RVA 0x64C670 | VA 0x18064C670 | Ghidra 函数: Polygon2DTriangulation.Polygon$$AddSteinerPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__AddSteinerPoints
               (Polygon2DTriangulation_Polygon_o *__this,
               System_Collections_Generic_List_TriangulationPoint__o *points,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_TriangulationPoint__o *pSVar2;
  
  if (DAT_183442f77 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
    DAT_183442f77 = '\x01';
  }
  if ((__this->fields).mSteinerPoints ==
      (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    pSVar2 = (System_Collections_Generic_List_TriangulationPoint__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar2,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
    (__this->fields).mSteinerPoints = pSVar2;
    thunk_FUN_180331db0(&(__this->fields).mSteinerPoints,pSVar2);
  }
  pSVar2 = (__this->fields).mSteinerPoints;
  if (pSVar2 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    System_Collections_Generic_List<object>__AddRange
              ((System_Collections_Generic_List_object__o *)pSVar2,
               (System_Collections_Generic_IEnumerable_T__o *)points,
               (MethodInfo_13CF720 *)
               Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void ClearSteinerPoints() { } | RVA 0x64C9D0 | VA 0x18064C9D0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$ClearSteinerPoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__ClearSteinerPoints
               (Polygon2DTriangulation_Polygon_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_TriangulationPoint__o *pSVar2;
  
  if (DAT_183442f78 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Clear__);
    DAT_183442f78 = '\x01';
  }
  if ((__this->fields).mSteinerPoints !=
      (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    pSVar2 = (__this->fields).mSteinerPoints;
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void AddHole(Polygon poly) { } | RVA 0x64C1D0 | VA 0x18064C1D0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$AddHole ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__AddHole
               (Polygon2DTriangulation_Polygon_o *__this,Polygon2DTriangulation_Polygon_o *poly,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Polygon2DTriangulation_Polygon_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  System_Collections_Generic_List_Polygon__o *pSVar8;
  uint uVar9;
  
  if (DAT_183442f79 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon>_TypeInfo);
    DAT_183442f79 = '\x01';
  }
  if ((__this->fields).mHoles == (System_Collections_Generic_List_Polygon__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_Polygon__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar8,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon>__ctor__);
    (__this->fields).mHoles = pSVar8;
    thunk_FUN_180331db0(&(__this->fields).mHoles,pSVar8);
  }
  pMVar7 = Method_System_Collections_Generic_List<Polygon>_Add__;
  pSVar8 = (__this->fields).mHoles;
  if (pSVar8 != (System_Collections_Generic_List_Polygon__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (pSVar8->fields)._items;
    if (pPVar5 != (Polygon2DTriangulation_Polygon_array *)0x0) {
      uVar9 = (pSVar8->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)poly,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (pSVar8->fields)._size = uVar9 + 1;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pPVar5->m_Items[(int)uVar9] = poly;
      if (_DAT_183459b48 != 0) {
        uVar9 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar9) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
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

/* ==================== Polygon2DTriangulation.Polygon :: public void AddTriangle(DelaunayTriangle t) { } | RVA 0x64C720 | VA 0x18064C720 | Ghidra 函数: Polygon2DTriangulation.Polygon$$AddTriangle ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__AddTriangle
               (Polygon2DTriangulation_Polygon_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *t,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
  Polygon2DTriangulation_DelaunayTriangle_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183442f7a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Add__);
    DAT_183442f7a = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<DelaunayTriangle>_Add__;
  __this_00 = (__this->fields).mTriangles;
  if (__this_00 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (__this_00->fields)._items;
    if (pPVar5 != (Polygon2DTriangulation_DelaunayTriangle_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)t,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pPVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pPVar5->m_Items[(int)uVar8] = t;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pPVar5->m_Items + (int)uVar8) >> 0xc);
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

/* ==================== Polygon2DTriangulation.Polygon :: public void AddTriangles(IEnumerable<DelaunayTriangle> list) { } | RVA 0x64C7D0 | VA 0x18064C7D0 | Ghidra 函数: Polygon2DTriangulation.Polygon$$AddTriangles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__AddTriangles
               (Polygon2DTriangulation_Polygon_o *__this,
               System_Collections_Generic_IEnumerable_DelaunayTriangle__o *list,MethodInfo *method)

{
  System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442f7b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_AddRange__);
    DAT_183442f7b = '\x01';
  }
  __this_00 = (__this->fields).mTriangles;
  if (__this_00 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
    System_Collections_Generic_List<object>__AddRange
              ((System_Collections_Generic_List_object__o *)__this_00,
               (System_Collections_Generic_IEnumerable_T__o *)list,
               (MethodInfo_13CF720 *)
               Method_System_Collections_Generic_List<DelaunayTriangle>_AddRange__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void ClearTriangles() { } | RVA 0x64CA30 | VA 0x18064CA30 | Ghidra 函数: Polygon2DTriangulation.Polygon$$ClearTriangles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__ClearTriangles
               (Polygon2DTriangulation_Polygon_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_DelaunayTriangle__o *pSVar2;
  
  if (DAT_183442f7c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
    DAT_183442f7c = '\x01';
  }
  if ((__this->fields).mTriangles != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
    pSVar2 = (__this->fields).mTriangles;
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}

/* ==================== Polygon2DTriangulation.Polygon :: public bool IsPointInside(TriangulationPoint p) { } | RVA 0x64CD10 | VA 0x18064CD10 | Ghidra 函数: Polygon2DTriangulation.Polygon$$IsPointInside ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Polygon__IsPointInside
               (Polygon2DTriangulation_Polygon_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Polygon2DTriangulation_PolygonUtil__PointInPolygon2D
                    ((System_Collections_Generic_IList_Point2D__o *)__this,
                     (Polygon2DTriangulation_Point2D_o *)p,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Polygon2DTriangulation.Polygon :: public void Prepare(TriangulationContext tcx) { } | RVA 0x64CD20 | VA 0x18064CD20 | Ghidra 函数: Polygon2DTriangulation.Polygon$$Prepare ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Polygon__Prepare
               (Polygon2DTriangulation_Polygon_o *__this,
               Polygon2DTriangulation_TriangulationContext_o *tcx,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_Point2D__o *pSVar2;
  System_Collections_Generic_List_TriangulationPoint__o *pSVar3;
  code *pcVar4;
  Polygon2DTriangulation_Polygon_o *__this_00;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_List_DelaunayTriangle__o *pSVar7;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar9;
  int iVar10;
  undefined auStack_60 [12];
  int32_t iStack_54;
  Polygon2DTriangulation_Polygon_o *pPStack_50;
  System_Collections_Generic_List_Enumerator_T__o SStack_48;
  
  if (DAT_183442f7d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
    DAT_183442f7d = '\x01';
  }
  SStack_48.fields._0_16_ = ZEXT816(0);
  SStack_48.fields._current = (Il2CppObject *)0x0;
  if ((__this->fields).mTriangles == (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
    pSVar2 = (__this->fields).super.mPoints;
    if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064d0b1;
    iVar6 = (pSVar2->fields)._size;
    pSVar7 = (System_Collections_Generic_List_DelaunayTriangle__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
    System_Collections_Generic_List<object>___ctor
              ((System_Collections_Generic_List_object__o *)pSVar7,iVar6,
               (MethodInfo_13511F0 *)
               Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
    (__this->fields).mTriangles = pSVar7;
    thunk_FUN_180331db0();
  }
  else {
    pSVar7 = (__this->fields).mTriangles;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar10 = (pSVar7->fields)._size;
    (pSVar7->fields)._size = 0;
    if (0 < iVar10) {
      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar10,(MethodInfo *)0x0);
    }
  }
  iVar10 = 0;
  pSVar2 = (__this->fields).super.mPoints;
  while (pSVar2 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    if ((pSVar2->fields)._size + -1 <= iVar10) {
      pPVar8 = Polygon2DTriangulation_Polygon__get_Item(__this,0,(MethodInfo *)0x0);
      iVar6 = Polygon2DTriangulation_Point2DList__get_Count
                        ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
      pPVar9 = Polygon2DTriangulation_Polygon__get_Item(__this,iVar6 + -1,(MethodInfo *)0x0);
      if (tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
        (*(tcx->klass->vtable)._6_unknown.methodPtr)
                  (tcx,pPVar8,pPVar9,(tcx->klass->vtable)._6_unknown.method);
        pSVar3 = (tcx->fields).Points;
        if (pSVar3 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
          System_Collections_Generic_List<object>__AddRange
                    ((System_Collections_Generic_List_object__o *)pSVar3,
                     (System_Collections_Generic_IEnumerable_T__o *)__this,
                     (MethodInfo_13CF720 *)
                     Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
          if ((__this->fields).mHoles == (System_Collections_Generic_List_Polygon__o *)0x0)
          goto LAB_18064d07c;
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
                     (System_Collections_Generic_List_object__o *)(__this->fields).mHoles,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon>_GetEnumerator__);
          SStack_48.fields._index = auStack_60._8_4_;
          SStack_48.fields._list = (System_Collections_Generic_List_T__o *)auStack_60._0_8_;
          SStack_48.fields._version = iStack_54;
          SStack_48.fields._current = (Il2CppObject *)pPStack_50;
          auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
          unique0x10000801 = (Il2CppObject *)&SStack_48;
          goto LAB_18064cf60;
        }
      }
      break;
    }
    pPVar8 = Polygon2DTriangulation_Polygon__get_Item(__this,iVar10,(MethodInfo *)0x0);
    pPVar9 = Polygon2DTriangulation_Polygon__get_Item(__this,iVar10 + 1,(MethodInfo *)0x0);
    if (tcx == (Polygon2DTriangulation_TriangulationContext_o *)0x0) break;
    (*(tcx->klass->vtable)._6_unknown.methodPtr)
              (tcx,pPVar8,pPVar9,(tcx->klass->vtable)._6_unknown.method);
    iVar10 = iVar10 + 1;
    pSVar2 = (__this->fields).super.mPoints;
  }
LAB_18064d0b1:
  FUN_1802b5710();
LAB_18064d0b7:
  FUN_1802b5710();
LAB_18064d0bd:
  FUN_1802b5710();
LAB_18064d0c2:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
LAB_18064cf60:
  bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                    (&SStack_48,
                     (MethodInfo_10BF4A0 *)
                     Method_System_Collections_Generic_List_Enumerator<Polygon>_MoveNext__);
  __this_00 = (Polygon2DTriangulation_Polygon_o *)SStack_48.fields._current;
  if (!bVar5) goto LAB_18064d040;
  iVar10 = 0;
  if ((Polygon2DTriangulation_Polygon_o *)SStack_48.fields._current ==
      (Polygon2DTriangulation_Polygon_o *)0x0) goto LAB_18064d0c2;
  while( true ) {
    pSVar2 = (__this_00->fields).super.mPoints;
    if (pSVar2 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_18064d0bd;
    if ((pSVar2->fields)._size + -1 <= iVar10) break;
    pPVar8 = Polygon2DTriangulation_Polygon__get_Item(__this_00,iVar10,(MethodInfo *)0x0);
    pPVar9 = Polygon2DTriangulation_Polygon__get_Item(__this_00,iVar10 + 1,(MethodInfo *)0x0);
    (*(tcx->klass->vtable)._6_unknown.methodPtr)
              (tcx,pPVar8,pPVar9,(tcx->klass->vtable)._6_unknown.method);
    iVar10 = iVar10 + 1;
  }
  pPVar8 = Polygon2DTriangulation_Polygon__get_Item(__this_00,0,(MethodInfo *)0x0);
  iVar6 = Polygon2DTriangulation_Point2DList__get_Count
                    ((Polygon2DTriangulation_Point2DList_o *)__this_00,(MethodInfo *)0x0);
  pPVar9 = Polygon2DTriangulation_Polygon__get_Item(__this_00,iVar6 + -1,(MethodInfo *)0x0);
  (*(tcx->klass->vtable)._6_unknown.methodPtr)
            (tcx,pPVar8,pPVar9,(tcx->klass->vtable)._6_unknown.method);
  pSVar3 = (tcx->fields).Points;
  if (pSVar3 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) goto LAB_18064d0b7;
  System_Collections_Generic_List<object>__AddRange
            ((System_Collections_Generic_List_object__o *)pSVar3,
             (System_Collections_Generic_IEnumerable_T__o *)__this_00,
             (MethodInfo_13CF720 *)
             Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
  goto LAB_18064cf60;
LAB_18064d040:
  Mathk__Log__ICF1633((Il2CppObject *)&SStack_48,
                      Method_System_Collections_Generic_List_Enumerator<Polygon>_Dispose__);
LAB_18064d07c:
  if ((__this->fields).mSteinerPoints !=
      (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
    pSVar3 = (tcx->fields).Points;
    if (pSVar3 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) goto LAB_18064d0b1;
    System_Collections_Generic_List<object>__AddRange
              ((System_Collections_Generic_List_object__o *)pSVar3,
               (System_Collections_Generic_IEnumerable_T__o *)(__this->fields).mSteinerPoints,
               (MethodInfo_13CF720 *)
               Method_System_Collections_Generic_List<TriangulationPoint>_AddRange__);
  }
  return;
}
