/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.Contour :: public TriangulationPoint get_Item(int index) { } | RVA 0x63AE30 | VA 0x18063AE30 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_TriangulationPoint_o *
Polygon2DTriangulation_Contour__get_Item
          (Polygon2DTriangulation_Contour_o *__this,int32_t index,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar5;
  
  if (DAT_183442f4e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f4e = '\x01';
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

/* ==================== Polygon2DTriangulation.Contour :: public void set_Item(int index, TriangulationPoint value) { } | RVA 0x63B0C0 | VA 0x18063B0C0 | Ghidra 函数: Polygon2DTriangulation.Contour$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__set_Item
               (Polygon2DTriangulation_Contour_o *__this,int32_t index,
               Polygon2DTriangulation_TriangulationPoint_o *value,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442f4f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_set_Item__);
    DAT_183442f4f = '\x01';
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

/* ==================== Polygon2DTriangulation.Contour :: public string get_Name() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Polygon2DTriangulation.Contour :: public void set_Name(string value) { } | RVA 0x622640 | VA 0x180622640 | Ghidra 函数: System.Xml.XmlEntity$$SetBaseURI__ICF68 ==================== */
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

/* ==================== Polygon2DTriangulation.Contour :: public IList<DelaunayTriangle> get_Triangles() { } | RVA 0x63B020 | VA 0x18063B020 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_Triangles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IList_DelaunayTriangle__o *
Polygon2DTriangulation_Contour__get_Triangles
          (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  System_Collections_Generic_IList_DelaunayTriangle__o *pSVar3;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4065);
  System_NotImplementedException___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_Contour_get_Triangles__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_IList_DelaunayTriangle__o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Polygon2DTriangulation.Contour :: private void set_Triangles(IList<DelaunayTriangle> value) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public TriangulationMode get_TriangulationMode() { } | RVA 0x63B070 | VA 0x18063B070 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_TriangulationMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_Contour__get_TriangulationMode
                  (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  Polygon2DTriangulation_ITriangulatable_o *pPVar4;
  code *pcVar5;
  ushort uVar6;
  int32_t iVar7;
  code **ppcVar8;
  
  if (DAT_183442f50 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
    DAT_183442f50 = '\x01';
  }
  pPVar4 = (__this->fields).mParent;
  if (pPVar4 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    uVar6 = 0;
    pPVar2 = pPVar4->klass;
    uVar1._0_1_ = (pPVar2->_2).rank;
    uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pPVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar6].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pPVar2->vtable[pIVar3[uVar6].offset + 1].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          iVar7 = (*UNRECOVERED_JUMPTABLE)
                            (pPVar4,pPVar2->vtable[pIVar3[uVar6].offset + 1].method,
                             UNRECOVERED_JUMPTABLE);
          return iVar7;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    ppcVar8 = (code **)FUN_1802b2550(pPVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (**ppcVar8)(pPVar4,ppcVar8[1],*ppcVar8);
    return iVar7;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar7 = (*pcVar5)();
  return iVar7;
}

/* ==================== Polygon2DTriangulation.Contour :: public string get_FileName() { } | RVA 0x63AD70 | VA 0x18063AD70 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_FileName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Polygon2DTriangulation_Contour__get_FileName
          (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_o *pPVar2;
  Polygon2DTriangulation_ITriangulatable_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar5;
  code **ppcVar6;
  System_String_o *pSVar7;
  ushort uVar8;
  
  if (DAT_183442f51 == '\0') {
    FUN_1802b54c0();
    DAT_183442f51 = '\x01';
  }
  pPVar2 = (__this->fields).mParent;
  if (pPVar2 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    pPVar3 = pPVar2->klass;
    uVar8 = 0;
    uVar1._0_1_ = (pPVar3->_2).rank;
    uVar1._1_1_ = (pPVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pPVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar8].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pPVar3->vtable[pIVar4[uVar8].offset + 2].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x00018063ae25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar7 = (System_String_o *)
                   (*UNRECOVERED_JUMPTABLE)
                             (pPVar2,pPVar3->vtable[pIVar4[uVar8].offset + 2].method,
                              UNRECOVERED_JUMPTABLE);
          return pSVar7;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pPVar2,Polygon2DTriangulation_ITriangulatable_TypeInfo,2);
                    /* WARNING: Could not recover jumptable at 0x00018063adf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pSVar7 = (System_String_o *)(**ppcVar6)(pPVar2,ppcVar6[1],*ppcVar6);
    return pSVar7;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar5)();
  return pSVar7;
}

/* ==================== Polygon2DTriangulation.Contour :: public bool get_DisplayFlipX() { } | RVA 0x63AC10 | VA 0x18063AC10 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_DisplayFlipX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Contour__get_DisplayFlipX
               (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  Polygon2DTriangulation_ITriangulatable_o *pPVar4;
  code *pcVar5;
  undefined uVar6;
  ushort uVar7;
  code **ppcVar8;
  
  if (DAT_183442f52 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
    DAT_183442f52 = '\x01';
  }
  pPVar4 = (__this->fields).mParent;
  if (pPVar4 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    uVar7 = 0;
    pPVar2 = pPVar4->klass;
    uVar1._0_1_ = (pPVar2->_2).rank;
    uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pPVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar7].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pPVar2->vtable[pIVar3[uVar7].offset + 4].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*UNRECOVERED_JUMPTABLE)
                            (pPVar4,pPVar2->vtable[pIVar3[uVar7].offset + 4].method,
                             UNRECOVERED_JUMPTABLE);
          return (bool)uVar6;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar1);
    }
    ppcVar8 = (code **)FUN_1802b2550(pPVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**ppcVar8)(pPVar4,ppcVar8[1],*ppcVar8);
    return (bool)uVar6;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== Polygon2DTriangulation.Contour :: public bool get_DisplayFlipY() { } | RVA 0x63AC60 | VA 0x18063AC60 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_DisplayFlipY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Contour__get_DisplayFlipY
               (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_c *pPVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  Polygon2DTriangulation_ITriangulatable_o *pPVar4;
  code *pcVar5;
  undefined uVar6;
  ushort uVar7;
  code **ppcVar8;
  
  if (DAT_183442f53 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
    DAT_183442f53 = '\x01';
  }
  pPVar4 = (__this->fields).mParent;
  if (pPVar4 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    uVar7 = 0;
    pPVar2 = pPVar4->klass;
    uVar1._0_1_ = (pPVar2->_2).rank;
    uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pPVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar7].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pPVar2->vtable[pIVar3[uVar7].offset + 6].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar6 = (*UNRECOVERED_JUMPTABLE)
                            (pPVar4,pPVar2->vtable[pIVar3[uVar7].offset + 6].method,
                             UNRECOVERED_JUMPTABLE);
          return (bool)uVar6;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar1);
    }
    ppcVar8 = (code **)FUN_1802b2550(pPVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**ppcVar8)(pPVar4,ppcVar8[1],*ppcVar8);
    return (bool)uVar6;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== Polygon2DTriangulation.Contour :: public float get_DisplayRotate() { } | RVA 0x63ACB0 | VA 0x18063ACB0 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_DisplayRotate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Polygon2DTriangulation_Contour__get_DisplayRotate
                (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_o *pPVar2;
  Polygon2DTriangulation_ITriangulatable_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar5;
  code **ppcVar6;
  ushort uVar7;
  float fVar8;
  
  if (DAT_183442f54 == '\0') {
    FUN_1802b54c0();
    DAT_183442f54 = '\x01';
  }
  pPVar2 = (__this->fields).mParent;
  if (pPVar2 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    pPVar3 = pPVar2->klass;
    uVar7 = 0;
    uVar1._0_1_ = (pPVar3->_2).rank;
    uVar1._1_1_ = (pPVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pPVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar7].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pPVar3->vtable[pIVar4[uVar7].offset + 8].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x00018063ad65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          fVar8 = (float)(*UNRECOVERED_JUMPTABLE)
                                   (pPVar2,pPVar3->vtable[pIVar4[uVar7].offset + 8].method,
                                    UNRECOVERED_JUMPTABLE);
          return fVar8;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pPVar2,Polygon2DTriangulation_ITriangulatable_TypeInfo,8);
                    /* WARNING: Could not recover jumptable at 0x00018063ad36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    fVar8 = (float)(**ppcVar6)(pPVar2,ppcVar6[1],*ppcVar6);
    return fVar8;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  fVar8 = (float)(*pcVar5)();
  return fVar8;
}

/* ==================== Polygon2DTriangulation.Contour :: public double get_Precision() { } | RVA 0x63AF60 | VA 0x18063AF60 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_Precision ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Contour__get_Precision
                 (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Polygon2DTriangulation_ITriangulatable_o *pPVar2;
  Polygon2DTriangulation_ITriangulatable_c *pPVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar5;
  code **ppcVar6;
  ushort uVar7;
  double dVar8;
  
  if (DAT_183442f55 == '\0') {
    FUN_1802b54c0();
    DAT_183442f55 = '\x01';
  }
  pPVar2 = (__this->fields).mParent;
  if (pPVar2 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
    pPVar3 = pPVar2->klass;
    uVar7 = 0;
    uVar1._0_1_ = (pPVar3->_2).rank;
    uVar1._1_1_ = (pPVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pPVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar7].interfaceType ==
            (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pPVar3->vtable[pIVar4[uVar7].offset + 10].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x00018063b015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          dVar8 = (double)(*UNRECOVERED_JUMPTABLE)
                                    (pPVar2,pPVar3->vtable[pIVar4[uVar7].offset + 10].method,
                                     UNRECOVERED_JUMPTABLE);
          return dVar8;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pPVar2,Polygon2DTriangulation_ITriangulatable_TypeInfo,10);
                    /* WARNING: Could not recover jumptable at 0x00018063afe6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    dVar8 = (double)(**ppcVar6)(pPVar2,ppcVar6[1],*ppcVar6);
    return dVar8;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  dVar8 = (double)(*pcVar5)();
  return dVar8;
}

/* ==================== Polygon2DTriangulation.Contour :: public double get_MinX() { } | RVA 0x63AF20 | VA 0x18063AF20 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MinX__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Contour :: public double get_MaxX() { } | RVA 0x63AEE0 | VA 0x18063AEE0 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MaxX__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Contour :: public double get_MinY() { } | RVA 0x63AF40 | VA 0x18063AF40 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MinY__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Contour :: public double get_MaxY() { } | RVA 0x63AF00 | VA 0x18063AF00 | Ghidra 函数: Polygon2DTriangulation.Contour$$get_MaxY__ICF3 ==================== */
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

/* ==================== Polygon2DTriangulation.Contour :: public Rect2D get_Bounds() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Polygon2DTriangulation.Contour :: public void .ctor(ITriangulatable parent) { } | RVA 0x63A920 | VA 0x18063A920 | Ghidra 函数: Polygon2DTriangulation.Contour$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour___ctor
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_ITriangulatable_o *parent,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Contour__o *__this_00;
  uint uVar4;
  
  if (DAT_183442f56 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Contour>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442f56 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Contour__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Contour>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Contour>__ctor__);
  (__this->fields).mHoles = __this_00;
  thunk_FUN_180331db0(&(__this->fields).mHoles,__this_00);
  (__this->fields).mName = StringLiteral_2694;
  thunk_FUN_180331db0(&(__this->fields).mName);
  if (*(int *)&(Polygon2DTriangulation_Point2DList_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Polygon2DTriangulation_Point2DList___ctor
            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  (__this->fields).mParent = parent;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).mParent >> 0xc);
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

/* ==================== Polygon2DTriangulation.Contour :: public void .ctor(ITriangulatable parent, IList<TriangulationPoint> points, Point2DList.WindingOrderType windingOrder) { } | RVA 0x63AA00 | VA 0x18063AA00 | Ghidra 函数: Polygon2DTriangulation.Contour$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour___ctor
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_ITriangulatable_o *parent,
               System_Collections_Generic_IList_TriangulationPoint__o *points,int32_t windingOrder,
               MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  int iVar3;
  System_Collections_Generic_List_Contour__o *__this_00;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  double dVar8;
  
  if (DAT_183442f57 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Contour>_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2DList_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183442f57 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Contour__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Contour>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Contour>__ctor__);
  (__this->fields).mHoles = __this_00;
  thunk_FUN_180331db0(&(__this->fields).mHoles,__this_00);
  (__this->fields).mName = StringLiteral_2694;
  thunk_FUN_180331db0(&(__this->fields).mName);
  if (*(int *)&(Polygon2DTriangulation_Point2DList_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Polygon2DTriangulation_Point2DList___ctor
            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  (__this->fields).mParent = parent;
  thunk_FUN_180331db0(&(__this->fields).mParent,parent);
  if (DAT_183442f5d == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<TriangulationPoint>_TypeInfo);
    DAT_183442f5d = '\x01';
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

/* ==================== Polygon2DTriangulation.Contour :: public override string ToString() { } | RVA 0x63A8C0 | VA 0x18063A8C0 | Ghidra 函数: Polygon2DTriangulation.Contour$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Polygon2DTriangulation_Contour__ToString
          (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  System_String_o *str2;
  System_String_o *pSVar1;
  
  if (DAT_183442f58 == '\0') {
    FUN_1802b54c0(&StringLiteral_3945);
    DAT_183442f58 = '\x01';
  }
  pSVar1 = (__this->fields).mName;
  str2 = Polygon2DTriangulation_Point2DList__ToString
                   ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat(pSVar1,StringLiteral_3945,str2,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Polygon2DTriangulation.Contour :: private IEnumerator<TriangulationPoint> System.Collections.Generic.IEnumerable<Polygon2DTriangulation.TriangulationPoint>.GetEnumerator() { } | RVA 0x63A850 | VA 0x18063A850 | Ghidra 函数: Polygon2DTriangulation.Contour$$System.Collections.Generic.IEnumerable<Polygon2DTriangulation.TriangulationPoint>.GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_TriangulationPoint__o *
Polygon2DTriangulation_Contour__System_Collections_Generic_IEnumerable<Polygon2DTriangulation_TriangulationPoint>_GetEnumerator
          (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *msg;
  
  if (DAT_183442f59 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPointEnumerator_TypeInfo);
    DAT_183442f59 = '\x01';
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

/* ==================== Polygon2DTriangulation.Contour :: public int IndexOf(TriangulationPoint p) { } | RVA 0x639620 | VA 0x180639620 | Ghidra 函数: Polygon2DTriangulation.Contour$$IndexOf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_Contour__IndexOf
                  (Polygon2DTriangulation_Contour_o *__this,
                  Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_183442f5a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_IndexOf__);
    DAT_183442f5a = '\x01';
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

/* ==================== Polygon2DTriangulation.Contour :: public void Add(TriangulationPoint p) { } | RVA 0x638C80 | VA 0x180638C80 | Ghidra 函数: Polygon2DTriangulation.Contour$$Add__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__Add__ICF3
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  (*(__this->klass->vtable)._20_Add.methodPtr)
            (__this,p,0xffffffff,1,(__this->klass->vtable)._20_Add.method);
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: protected override void Add(Point2D p, int idx, bool bCalcWindingOrderAndEpsilon) { } | RVA 0x638CB0 | VA 0x180638CB0 | Ghidra 函数: Polygon2DTriangulation.Contour$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__Add
               (Polygon2DTriangulation_Contour_o *__this,Polygon2DTriangulation_Point2D_o *p,
               int32_t idx,bool bCalcWindingOrderAndEpsilon,MethodInfo *method)

{
  byte bVar1;
  Polygon2DTriangulation_Point2D_c *pPVar2;
  System_Collections_Generic_List_Point2D__o *__this_00;
  Polygon2DTriangulation_Rect2D_o *__this_01;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  Polygon2DTriangulation_TriangulationPoint_o *__this_02;
  double y;
  double dVar6;
  
  if (DAT_183442f5b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f5b = '\x01';
  }
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    pPVar2 = p->klass;
    bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
    if (((pPVar2->_2).naturalAligment < bVar1) ||
       ((pPVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
      dVar6 = (double)(*(pPVar2->vtable)._5_get_X.methodPtr)(p,(pPVar2->vtable)._5_get_X.method);
      y = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
      __this_02 = (Polygon2DTriangulation_TriangulationPoint_o *)
                  thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
      Polygon2DTriangulation_TriangulationPoint___ctor(__this_02,dVar6,y,(MethodInfo *)0x0);
    }
    else {
      bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
      if (((pPVar2->_2).naturalAligment < bVar1) ||
         (bVar4 = true,
         (pPVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
        bVar4 = false;
      }
      __this_02 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
      if (bVar4) {
        __this_02 = (Polygon2DTriangulation_TriangulationPoint_o *)p;
      }
    }
    __this_00 = (__this->fields).super.mPoints;
    if (__this_00 != (System_Collections_Generic_List_Point2D__o *)0x0) {
      if (idx < 0) {
        FUN_180001f30(__this_00,__this_02);
      }
      else {
        System_Collections_Generic_List<object>__Insert
                  ((System_Collections_Generic_List_object__o *)__this_00,idx,
                   (Il2CppObject *)__this_02,
                   (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Point2D>_Insert__);
      }
      __this_01 = (__this->fields).super.mBoundingBox;
      if (__this_01 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
        Polygon2DTriangulation_Rect2D__AddPoint
                  (__this_01,(Polygon2DTriangulation_Point2D_o *)__this_02,(MethodInfo *)0x0);
        if (bCalcWindingOrderAndEpsilon) {
          if ((__this->fields).super.mWindingOrder == 2) {
            iVar5 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder
                              ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
            (__this->fields).super.mWindingOrder = iVar5;
          }
          dVar6 = Polygon2DTriangulation_Point2DList__CalculateEpsilon
                            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
          (__this->fields).super.mEpsilon = dVar6;
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public override void AddRange(IEnumerator<Point2D> iter, Point2DList.WindingOrderType windingOrder) { } | RVA 0x638810 | VA 0x180638810 | Ghidra 函数: Polygon2DTriangulation.Contour$$AddRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__AddRange
               (Polygon2DTriangulation_Contour_o *__this,
               System_Collections_Generic_IEnumerator_Point2D__o *iter,int32_t windingOrder,
               MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  System_Collections_Generic_List_Point2D__o *pSVar3;
  System_Collections_Generic_IEnumerator_Point2D__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  Polygon2DTriangulation_Rect2D_o *__this_00;
  code *pcVar6;
  bool bVar7;
  ushort uVar13;
  char cVar8;
  int32_t iVar9;
  VirtualInvokeData *pVVar10;
  longlong *plVar11;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar12;
  Polygon2DTriangulation_TriangulationPoint_o *__this_01;
  Polygon2DTriangulation_Point2D_o *p;
  ushort uVar14;
  bool bVar15;
  double dVar16;
  double y;
  
  if (DAT_183442f5c == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<Point2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Insert__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Count__);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f5c = '\x01';
  }
  if (iter == (System_Collections_Generic_IEnumerator_Point2D__o *)0x0) {
    return;
  }
  if (((__this->fields).super.mWindingOrder == 2) &&
     (iVar9 = Polygon2DTriangulation_Point2DList__get_Count
                        ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0),
     iVar9 == 0)) {
    (__this->fields).super.mWindingOrder = windingOrder;
  }
  if (((__this->fields).super.mWindingOrder == 2) || (windingOrder == 2)) {
    bVar15 = false;
  }
  else {
    bVar15 = (__this->fields).super.mWindingOrder != windingOrder;
  }
  pSVar3 = (__this->fields).super.mPoints;
  if (pSVar3 != (System_Collections_Generic_List_Point2D__o *)0x0) {
    iVar9 = (pSVar3->fields)._size;
    FUN_180001de0(2,System_Collections_IEnumerator_TypeInfo,iter);
    do {
      pSVar4 = iter->klass;
      uVar14 = 0;
      uVar2._0_1_ = (pSVar4->_2).rank;
      uVar2._1_1_ = (pSVar4->_2).minimumAlignment;
      if (uVar2 != 0) {
        pIVar5 = (pSVar4->_1).interfaceOffsets;
        uVar13 = uVar14;
        do {
          if (pIVar5[uVar13].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo
             ) {
            pVVar10 = pSVar4->vtable + pIVar5[uVar13].offset;
            goto LAB_180638956;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar2);
      }
      pVVar10 = (VirtualInvokeData *)FUN_1802b2550(iter,System_Collections_IEnumerator_TypeInfo,0);
LAB_180638956:
      cVar8 = (*pVVar10->methodPtr)(iter);
      if (cVar8 == '\0') {
        if (((__this->fields).super.mWindingOrder == 2) && (windingOrder == 2)) {
          iVar9 = Polygon2DTriangulation_Point2DList__CalculateWindingOrder
                            ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
          (__this->fields).super.mWindingOrder = iVar9;
        }
        dVar16 = Polygon2DTriangulation_Point2DList__CalculateEpsilon
                           ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
        (__this->fields).super.mEpsilon = dVar16;
        return;
      }
      pSVar4 = iter->klass;
      uVar13._0_1_ = (pSVar4->_2).rank;
      uVar13._1_1_ = (pSVar4->_2).minimumAlignment;
      if (uVar13 != 0) {
        pIVar5 = (pSVar4->_1).interfaceOffsets;
        do {
          if (pIVar5[uVar14].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IEnumerator<Point2D>_TypeInfo) {
            pVVar10 = pSVar4->vtable + pIVar5[uVar14].offset;
            goto LAB_1806389b6;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar13);
      }
      pVVar10 = (VirtualInvokeData *)
                FUN_1802b2550(iter,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo,0);
LAB_1806389b6:
      plVar11 = (longlong *)(*pVVar10->methodPtr)(iter,pVVar10->method);
      if (plVar11 == (longlong *)0x0) {
LAB_180638a9a:
        plVar11 = (longlong *)
                  FUN_180001de0(0,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo,iter);
        if (plVar11 == (longlong *)0x0) break;
        dVar16 = (double)(**(code **)(*plVar11 + 0x188))(plVar11,*(undefined8 *)(*plVar11 + 400));
        plVar11 = (longlong *)
                  FUN_180001de0(0,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo,iter);
        if (plVar11 == (longlong *)0x0) break;
        y = (double)(**(code **)(*plVar11 + 0x1a8))(plVar11,*(undefined8 *)(*plVar11 + 0x1b0));
        __this_01 = (Polygon2DTriangulation_TriangulationPoint_o *)
                    thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
        Polygon2DTriangulation_TriangulationPoint___ctor(__this_01,dVar16,y,(MethodInfo *)0x0);
      }
      else {
        bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
        if ((*(byte *)(*plVar11 + 0x130) < bVar1) ||
           (*(Polygon2DTriangulation_TriangulationPoint_c **)
             (*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) !=
            Polygon2DTriangulation_TriangulationPoint_TypeInfo)) goto LAB_180638a9a;
        pPVar12 = (Polygon2DTriangulation_TriangulationPoint_o *)
                  FUN_180001de0(0,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo,iter);
        __this_01 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
        if (pPVar12 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
          bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
          if (((pPVar12->klass->_2).naturalAligment < bVar1) ||
             (bVar7 = true,
             (pPVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
            bVar7 = false;
          }
          if (bVar7) {
            __this_01 = pPVar12;
          }
        }
      }
      pSVar3 = (__this->fields).super.mPoints;
      if (pSVar3 == (System_Collections_Generic_List_Point2D__o *)0x0) break;
      if (bVar15) {
        System_Collections_Generic_List<object>__Insert
                  ((System_Collections_Generic_List_object__o *)pSVar3,iVar9,
                   (Il2CppObject *)__this_01,
                   (MethodInfo_13D5D10 *)Method_System_Collections_Generic_List<Point2D>_Insert__);
      }
      else {
        FUN_180001f30(pSVar3,__this_01,Method_System_Collections_Generic_List<Point2D>_Add__);
      }
      __this_00 = (__this->fields).super.mBoundingBox;
      p = (Polygon2DTriangulation_Point2D_o *)
          FUN_180001de0(0,System_Collections_Generic_IEnumerator<Point2D>_TypeInfo);
      if (__this_00 == (Polygon2DTriangulation_Rect2D_o *)0x0) break;
      Polygon2DTriangulation_Rect2D__AddPoint(__this_00,p,(MethodInfo *)0x0);
    } while( true );
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public void AddRange(IList<TriangulationPoint> points, Point2DList.WindingOrderType windingOrder) { } | RVA 0x6386C0 | VA 0x1806386C0 | Ghidra 函数: Polygon2DTriangulation.Contour$$AddRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__AddRange
               (Polygon2DTriangulation_Contour_o *__this,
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
  
  if (DAT_183442f5d == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<TriangulationPoint>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<TriangulationPoint>_TypeInfo);
    DAT_183442f5d = '\x01';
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

/* ==================== Polygon2DTriangulation.Contour :: public void Insert(int idx, TriangulationPoint p) { } | RVA 0x63A660 | VA 0x18063A660 | Ghidra 函数: Polygon2DTriangulation.Contour$$Insert__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__Insert__ICF3
               (Polygon2DTriangulation_Contour_o *__this,int32_t idx,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  (*(__this->klass->vtable)._20_Add.methodPtr)
            (__this,p,(ulonglong)(uint)idx,1,(__this->klass->vtable)._20_Add.method);
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public bool Remove(TriangulationPoint p) { } | RVA 0x63A830 | VA 0x18063A830 | Ghidra 函数: Polygon2DTriangulation.Contour$$Remove__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Contour__Remove__ICF2
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  undefined uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018063a841. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(__this->klass->vtable)._24_Remove.methodPtr)
                    (__this,p,(__this->klass->vtable)._24_Remove.method);
  return (bool)uVar1;
}

/* ==================== Polygon2DTriangulation.Contour :: public bool Contains(TriangulationPoint p) { } | RVA 0x638EB0 | VA 0x180638EB0 | Ghidra 函数: Polygon2DTriangulation.Contour$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Contour__Contains
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_Point2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442f5e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_Contains__);
    DAT_183442f5e = '\x01';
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

/* ==================== Polygon2DTriangulation.Contour :: public void CopyTo(TriangulationPoint[] array, int arrayIndex) { } | RVA 0x638F10 | VA 0x180638F10 | Ghidra 函数: Polygon2DTriangulation.Contour$$CopyTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__CopyTo
               (Polygon2DTriangulation_Contour_o *__this,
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
  
  if (DAT_183442f5f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Point2D>_get_Item__);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f5f = '\x01';
  }
  iVar4 = Polygon2DTriangulation_Point2DList__get_Count
                    ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  if (array == (Polygon2DTriangulation_TriangulationPoint_array *)0x0) {
LAB_1806390ad:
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
      if (__this_00 == (System_Collections_Generic_List_Point2D__o *)0x0) goto LAB_1806390ad;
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

/* ==================== Polygon2DTriangulation.Contour :: protected void AddHole(Contour c) { } | RVA 0x6385F0 | VA 0x1806385F0 | Ghidra 函数: Polygon2DTriangulation.Contour$$AddHole ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__AddHole
               (Polygon2DTriangulation_Contour_o *__this,Polygon2DTriangulation_Contour_o *c,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Contour__o *__this_00;
  Polygon2DTriangulation_Contour_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183442f60 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_Add__);
    DAT_183442f60 = '\x01';
  }
  if (c != (Polygon2DTriangulation_Contour_o *)0x0) {
    (c->fields).mParent = (Polygon2DTriangulation_ITriangulatable_o *)__this;
    thunk_FUN_180331db0(&(c->fields).mParent,__this);
    pMVar7 = Method_System_Collections_Generic_List<Contour>_Add__;
    __this_00 = (__this->fields).mHoles;
    if (__this_00 != (System_Collections_Generic_List_Contour__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar5 = (__this_00->fields)._items;
      if (pPVar5 != (Polygon2DTriangulation_Contour_array *)0x0) {
        uVar8 = (__this_00->fields)._size;
        if (*(uint *)&pPVar5->max_length <= uVar8) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)c,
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
        pPVar5->m_Items[(int)uVar8] = c;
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
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public int GetNumHoles(bool parentIsHole) { } | RVA 0x6394A0 | VA 0x1806394A0 | Ghidra 函数: Polygon2DTriangulation.Contour$$GetNumHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_Contour__GetNumHoles
                  (Polygon2DTriangulation_Contour_o *__this,bool parentIsHole,MethodInfo *method)

{
  System_Collections_Generic_List_Contour__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  uint uVar4;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2DTriangulation_Contour_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_Contour_o *pPStack_18;
  
  if (DAT_183442f61 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
    DAT_183442f61 = '\x01';
  }
  uVar4 = parentIsHole ^ 1;
  __this_00 = (__this->fields).mHoles;
  if (__this_00 == (System_Collections_Generic_List_Contour__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__
              );
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
        return uVar4;
      }
      if (pPStack_18 == (Polygon2DTriangulation_Contour_o *)0x0) break;
      iVar3 = Polygon2DTriangulation_Contour__GetNumHoles
                        (pPStack_18,!parentIsHole,(MethodInfo *)0x0);
      uVar4 = uVar4 + iVar3;
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== Polygon2DTriangulation.Contour :: public int GetNumHoles() { } | RVA 0x6395E0 | VA 0x1806395E0 | Ghidra 函数: Polygon2DTriangulation.Contour$$GetNumHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_Contour__GetNumHoles
                  (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Contour__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442f62 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Count__);
    DAT_183442f62 = '\x01';
  }
  pSVar1 = (__this->fields).mHoles;
  if (pSVar1 != (System_Collections_Generic_List_Contour__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Polygon2DTriangulation.Contour :: public Contour GetHole(int idx) { } | RVA 0x639420 | VA 0x180639420 | Ghidra 函数: Polygon2DTriangulation.Contour$$GetHole ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Contour_o *
Polygon2DTriangulation_Contour__GetHole
          (Polygon2DTriangulation_Contour_o *__this,int32_t idx,MethodInfo *method)

{
  System_Collections_Generic_List_Contour__o *__this_00;
  code *pcVar1;
  Polygon2DTriangulation_Contour_o *pPVar2;
  
  if (DAT_183442f63 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Item__);
    DAT_183442f63 = '\x01';
  }
  if (-1 < idx) {
    __this_00 = (__this->fields).mHoles;
    if (__this_00 == (System_Collections_Generic_List_Contour__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pPVar2 = (Polygon2DTriangulation_Contour_o *)(*pcVar1)();
      return pPVar2;
    }
    if (idx < (__this_00->fields)._size) {
      pPVar2 = (Polygon2DTriangulation_Contour_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,idx,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Contour>_get_Item__);
      return pPVar2;
    }
  }
  return (Polygon2DTriangulation_Contour_o *)0x0;
}

/* ==================== Polygon2DTriangulation.Contour :: public void GetActualHoles(bool parentIsHole, ref List<Contour> holes) { } | RVA 0x639250 | VA 0x180639250 | Ghidra 函数: Polygon2DTriangulation.Contour$$GetActualHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__GetActualHoles
               (Polygon2DTriangulation_Contour_o *__this,bool parentIsHole,
               System_Collections_Generic_List_Contour__o **holes,MethodInfo *method)

{
  System_Collections_Generic_List_Contour__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2DTriangulation_Contour_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_Contour_o *pPStack_18;
  
  if (DAT_183442f64 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
    DAT_183442f64 = '\x01';
  }
  if (parentIsHole) {
    if (*holes == (System_Collections_Generic_List_Contour__o *)0x0) goto LAB_18063939b;
    FUN_180001f30(*holes,__this,Method_System_Collections_Generic_List<Contour>_Add__);
  }
  __this_00 = (__this->fields).mHoles;
  if (__this_00 != (System_Collections_Generic_List_Contour__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__
              );
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
        return;
      }
      if (pPStack_18 == (Polygon2DTriangulation_Contour_o *)0x0) break;
      Polygon2DTriangulation_Contour__GetActualHoles
                (pPStack_18,!parentIsHole,holes,(MethodInfo *)0x0);
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_18063939b:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public List.Enumerator<Contour> GetHoleEnumerator() { } | RVA 0x6393B0 | VA 0x1806393B0 | Ghidra 函数: Polygon2DTriangulation.Contour$$GetHoleEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Enumerator_Contour__o *
Polygon2DTriangulation_Contour__GetHoleEnumerator
          (System_Collections_Generic_List_Enumerator_Contour__o *__return_storage_ptr__,
          Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Contour__o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_Enumerator_Contour__o *pSVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_Contour_o *pPStack_18;
  
  if (DAT_183442f65 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
    DAT_183442f65 = '\x01';
  }
  __this_00 = (__this->fields).mHoles;
  if (__this_00 != (System_Collections_Generic_List_Contour__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__
              );
    *(undefined4 *)&(__return_storage_ptr__->fields)._list = uStack_28;
    *(undefined4 *)((longlong)&(__return_storage_ptr__->fields)._list + 4) = uStack_24;
    (__return_storage_ptr__->fields)._index = iStack_20;
    (__return_storage_ptr__->fields)._version = iStack_1c;
    (__return_storage_ptr__->fields)._current = pPStack_18;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_List_Enumerator_Contour__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Polygon2DTriangulation.Contour :: public void InitializeHoles(ConstrainedPointSet cps) { } | RVA 0x63A530 | VA 0x18063A530 | Ghidra 函数: Polygon2DTriangulation.Contour$$InitializeHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__InitializeHoles
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_ConstrainedPointSet_o *cps,MethodInfo *method)

{
  System_Collections_Generic_List_Contour__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2DTriangulation_Contour_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_Contour_o *pPStack_18;
  
  if (DAT_183442f66 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
    DAT_183442f66 = '\x01';
  }
  Polygon2DTriangulation_Contour__InitializeHoles
            ((__this->fields).mHoles,(Polygon2DTriangulation_ITriangulatable_o *)__this,cps,
             (MethodInfo *)0x0);
  __this_00 = (__this->fields).mHoles;
  if (__this_00 != (System_Collections_Generic_List_Contour__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__
              );
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
        return;
      }
      if (pPStack_18 == (Polygon2DTriangulation_Contour_o *)0x0) break;
      Polygon2DTriangulation_Contour__InitializeHoles(pPStack_18,cps,(MethodInfo *)0x0);
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public static void InitializeHoles(List<Contour> holes, ITriangulatable parent, ConstrainedPointSet cps) { } | RVA 0x639680 | VA 0x180639680 | Ghidra 函数: Polygon2DTriangulation.Contour$$InitializeHoles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__InitializeHoles
               (System_Collections_Generic_List_Contour__o *holes,
               Polygon2DTriangulation_ITriangulatable_o *parent,
               Polygon2DTriangulation_ConstrainedPointSet_o *cps,MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *boundRect1;
  System_Collections_Generic_Dictionary_uint__object__o *__this;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  int32_t iVar4;
  int32_t index;
  uint32_t uVar5;
  System_Collections_Generic_IList_Point2D__o *pSVar6;
  System_Collections_Generic_IList_Point2D__o *pSVar7;
  int64_t iVar8;
  int64_t iVar9;
  Polygon2DTriangulation_Point2D_o *pPVar10;
  Polygon2DTriangulation_Contour_o *pPVar11;
  Polygon2DTriangulation_Contour_o *pPVar12;
  Polygon2DTriangulation_PolygonOperationContext_o *__this_00;
  Polygon2DTriangulation_Point2DList_o *pPVar13;
  System_String_array *pSVar14;
  System_String_o *pSVar15;
  Polygon2DTriangulation_Point2DList_o *pPVar16;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar17;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar18;
  System_Byte_array *pSVar19;
  Polygon2DTriangulation_TriangulationConstraint_o *__this_01;
  System_Exception_o *pSVar20;
  undefined8 uVar21;
  System_ArgumentNullException_o *__this_02;
  int32_t index_00;
  int iVar22;
  int32_t iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int32_t index_01;
  Polygon2DTriangulation_TriangulationConstraint_o *apPStack_48 [2];
  
  if (DAT_183442f67 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Contour_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_set_Item__);
    FUN_1802b54c0(&Polygon2DTriangulation_PolygonOperationContext_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationConstraint_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4323);
    FUN_1802b54c0(&StringLiteral_4134);
    FUN_1802b54c0(&StringLiteral_9648);
    FUN_1802b54c0(&StringLiteral_10152);
    DAT_183442f67 = '\x01';
  }
  iVar26 = 0;
  apPStack_48[0] = (Polygon2DTriangulation_TriangulationConstraint_o *)0x0;
  if (holes == (System_Collections_Generic_List_Contour__o *)0x0) {
LAB_18063a44b:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar25 = (holes->fields)._size;
  iVar22 = iVar26;
  if (0 < iVar25) {
    do {
      iVar24 = iVar22 + 1;
      if (iVar22 + 1 < iVar25) {
        do {
          pSVar6 = (System_Collections_Generic_IList_Point2D__o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)holes,iVar22,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Contour>_get_Item__);
          pSVar7 = (System_Collections_Generic_IList_Point2D__o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)holes,iVar24,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Contour>_get_Item__);
          bVar2 = Polygon2DTriangulation_PolygonUtil__PolygonsAreSame2D
                            (pSVar6,pSVar7,(MethodInfo *)0x0);
          if (bVar2) {
            System_Collections_Generic_List<object>__RemoveAt
                      ((System_Collections_Generic_List_object__o *)holes,iVar24,
                       (MethodInfo_13D6940 *)
                       Method_System_Collections_Generic_List<Contour>_RemoveAt__);
            iVar25 = iVar25 + -1;
          }
          else {
            iVar24 = iVar24 + 1;
          }
        } while (iVar24 < iVar25);
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < iVar25);
  }
  if (0 < iVar25) {
    do {
      iVar22 = iVar26 + 1;
      bVar2 = true;
      if (iVar22 < iVar25) {
        do {
          pSVar6 = (System_Collections_Generic_IList_Point2D__o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)holes,iVar26,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Contour>_get_Item__);
          iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)holes,iVar26,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Contour>_get_Item__);
          if (iVar8 == 0) goto LAB_18063a44b;
          iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)holes,iVar22,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Contour>_get_Item__);
          iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)holes,iVar22,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Contour>_get_Item__);
          if (iVar9 == 0) goto LAB_18063a44b;
          if (DAT_183442f2c == '\0') {
            FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
            FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
            DAT_183442f2c = '\x01';
          }
          if ((((pSVar6 == (System_Collections_Generic_IList_Point2D__o *)0x0) ||
               (iVar24 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,
                                       pSVar6), iVar24 < 3)) || (iVar8 == 0)) ||
             (iVar24 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,
                                     iVar8), iVar24 < 3)) {
LAB_180639955:
            pSVar6 = (System_Collections_Generic_IList_Point2D__o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Contour>_get_Item__);
            iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar22,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
            if (iVar8 == 0) goto LAB_18063a44b;
            iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar26,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
            iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar26,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
            if (iVar9 == 0) goto LAB_18063a44b;
            if (DAT_183442f2c == '\0') {
              FUN_1802b54c0(&System_Collections_Generic_ICollection<Point2D>_TypeInfo);
              FUN_1802b54c0(&System_Collections_Generic_IList<Point2D>_TypeInfo);
              DAT_183442f2c = '\x01';
            }
            if (((pSVar6 != (System_Collections_Generic_IList_Point2D__o *)0x0) &&
                (iVar24 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,
                                        pSVar6), 2 < iVar24)) &&
               ((iVar8 != 0 &&
                (iVar24 = FUN_180001de0(0,System_Collections_Generic_ICollection<Point2D>_TypeInfo,
                                        iVar8), 2 < iVar24)))) {
              pPVar10 = (Polygon2DTriangulation_Point2D_o *)
                        FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,iVar8,0);
              bVar3 = Polygon2DTriangulation_PolygonUtil__PointInPolygon2D
                                (pSVar6,pPVar10,(MethodInfo *)0x0);
              if (!bVar3) goto LAB_180639a39;
LAB_180639f38:
              pPVar11 = (Polygon2DTriangulation_Contour_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              pPVar12 = (Polygon2DTriangulation_Contour_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
              Polygon2DTriangulation_Contour__AddHole(pPVar11,pPVar12,(MethodInfo *)0x0);
              System_Collections_Generic_List<object>__RemoveAt
                        ((System_Collections_Generic_List_object__o *)holes,iVar26,
                         (MethodInfo_13D6940 *)
                         Method_System_Collections_Generic_List<Contour>_RemoveAt__);
              iVar25 = iVar25 + -1;
              bVar2 = false;
              break;
            }
LAB_180639a39:
            pSVar6 = (System_Collections_Generic_IList_Point2D__o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Contour>_get_Item__);
            iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar26,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
            if (iVar8 == 0) goto LAB_18063a44b;
            boundRect1 = *(Polygon2DTriangulation_Rect2D_o **)(iVar8 + 0x18);
            pSVar7 = (System_Collections_Generic_IList_Point2D__o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Contour>_get_Item__);
            iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar22,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
            if (iVar8 == 0) goto LAB_18063a44b;
            bVar3 = Polygon2DTriangulation_PolygonUtil__PolygonsIntersect2D
                              (pSVar6,boundRect1,pSVar7,
                               *(Polygon2DTriangulation_Rect2D_o **)(iVar8 + 0x18),(MethodInfo *)0x0
                              );
            if (bVar3) {
              __this_00 = (Polygon2DTriangulation_PolygonOperationContext_o *)
                          thunk_FUN_1802f0450(
                                             Polygon2DTriangulation_PolygonOperationContext_TypeInfo
                                             );
              Polygon2DTriangulation_PolygonOperationContext___ctor(__this_00,(MethodInfo *)0x0);
              pPVar16 = (Polygon2DTriangulation_Point2DList_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              pPVar13 = (Polygon2DTriangulation_Point2DList_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (__this_00 == (Polygon2DTriangulation_PolygonOperationContext_o *)0x0)
              goto LAB_18063a44b;
              bVar3 = Polygon2DTriangulation_PolygonOperationContext__Init
                                (__this_00,3,pPVar16,pPVar13,(MethodInfo *)0x0);
              if (!bVar3) {
                if ((__this_00->fields).mError != 2) {
                  uVar21 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
                  pSVar20 = (System_Exception_o *)thunk_FUN_1802f0450(uVar21);
                  pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4093);
                  System_Exception___ctor(pSVar20,pSVar15,(MethodInfo *)0x0);
                  uVar21 = thunk_FUN_1802c04e0(&
                                               Method_Polygon2DTriangulation_Contour_InitializeHoles__
                                              );
                  FUN_1802b56d0(pSVar20,uVar21);
                  pcVar1 = (code *)swi(3);
                  (*pcVar1)();
                  return;
                }
                goto LAB_180639f38;
              }
              if ((*(byte *)&(__this_00->fields).mOperations & 1) != 0) {
                Polygon2DTriangulation_PolygonUtil__PolygonUnionInternal
                          (__this_00,(MethodInfo *)0x0);
              }
              if ((*(byte *)&(__this_00->fields).mOperations & 2) != 0) {
                Polygon2DTriangulation_PolygonUtil__PolygonIntersectInternal
                          (__this_00,(MethodInfo *)0x0);
              }
              if ((*(byte *)&(__this_00->fields).mOperations & 4) != 0) {
                Polygon2DTriangulation_PolygonUtil__PolygonSubtractInternal
                          (__this_00,(MethodInfo *)0x0);
              }
              if ((__this_00->fields).mError != 0) {
                uVar21 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
                pSVar20 = (System_Exception_o *)thunk_FUN_1802f0450(uVar21);
                pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4086);
                System_Exception___ctor(pSVar20,pSVar15,(MethodInfo *)0x0);
                uVar21 = thunk_FUN_1802c04e0(&
                                             Method_Polygon2DTriangulation_Contour_InitializeHoles__
                                            );
                FUN_1802b56d0(pSVar20,uVar21);
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              pPVar16 = Polygon2DTriangulation_PolygonOperationContext__get_Union
                                  (__this_00,(MethodInfo *)0x0);
              pPVar13 = Polygon2DTriangulation_PolygonOperationContext__get_Intersect
                                  (__this_00,(MethodInfo *)0x0);
              pPVar11 = (Polygon2DTriangulation_Contour_o *)
                        thunk_FUN_1802f0450(Polygon2DTriangulation_Contour_TypeInfo);
              Polygon2DTriangulation_Contour___ctor(pPVar11,parent,(MethodInfo *)0x0);
              if (pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
              (*(pPVar11->klass->vtable)._21_AddRange.methodPtr)
                        (pPVar11,pPVar16,(pPVar11->klass->vtable)._21_AddRange.method);
              pSVar14 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
              if (pSVar14 == (System_String_array *)0x0) goto LAB_18063a44b;
              if (*(int *)&pSVar14->max_length == 0) {
LAB_18063a451:
                FUN_1802b5700();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              pSVar14->m_Items[0] = StringLiteral_9648;
              thunk_FUN_180331db0(pSVar14->m_Items);
              iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (iVar8 == 0) goto LAB_18063a44b;
              if (*(uint *)&pSVar14->max_length < 2) goto LAB_18063a451;
              pSVar14->m_Items[1] = *(System_String_o **)(iVar8 + 0x40);
              thunk_FUN_180331db0(pSVar14->m_Items + 1);
              if (*(uint *)&pSVar14->max_length < 3) goto LAB_18063a451;
              pSVar14->m_Items[2] = StringLiteral_4323;
              thunk_FUN_180331db0(pSVar14->m_Items + 2);
              iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (iVar8 == 0) goto LAB_18063a44b;
              if (*(uint *)&pSVar14->max_length < 4) goto LAB_18063a451;
              pSVar14->m_Items[3] = *(System_String_o **)(iVar8 + 0x40);
              thunk_FUN_180331db0(pSVar14->m_Items + 3);
              if (*(uint *)&pSVar14->max_length < 5) goto LAB_18063a451;
              pSVar14->m_Items[4] = StringLiteral_10152;
              thunk_FUN_180331db0(pSVar14->m_Items + 4);
              pSVar15 = System_String__Concat(pSVar14,(MethodInfo *)0x0);
              (pPVar11->fields).mName = pSVar15;
              thunk_FUN_180331db0(&(pPVar11->fields).mName,pSVar15);
              Polygon2DTriangulation_Point2DList__set_WindingOrder
                        ((Polygon2DTriangulation_Point2DList_o *)pPVar11,1,(MethodInfo *)0x0);
              pPVar12 = (Polygon2DTriangulation_Contour_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (pPVar12 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
              iVar23 = Polygon2DTriangulation_Contour__GetNumHoles(pPVar12,(MethodInfo *)0x0);
              iVar24 = 0;
              if (0 < iVar23) {
                do {
                  pPVar12 = (Polygon2DTriangulation_Contour_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<Contour>_get_Item__);
                  if (pPVar12 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
                  pPVar12 = Polygon2DTriangulation_Contour__GetHole
                                      (pPVar12,iVar24,(MethodInfo *)0x0);
                  Polygon2DTriangulation_Contour__AddHole(pPVar11,pPVar12,(MethodInfo *)0x0);
                  iVar24 = iVar24 + 1;
                } while (iVar24 < iVar23);
              }
              pPVar12 = (Polygon2DTriangulation_Contour_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (pPVar12 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
              iVar23 = Polygon2DTriangulation_Contour__GetNumHoles(pPVar12,(MethodInfo *)0x0);
              iVar24 = 0;
              if (0 < iVar23) {
                do {
                  pPVar12 = (Polygon2DTriangulation_Contour_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<Contour>_get_Item__);
                  if (pPVar12 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
                  pPVar12 = Polygon2DTriangulation_Contour__GetHole
                                      (pPVar12,iVar24,(MethodInfo *)0x0);
                  Polygon2DTriangulation_Contour__AddHole(pPVar11,pPVar12,(MethodInfo *)0x0);
                  iVar24 = iVar24 + 1;
                } while (iVar24 < iVar23);
              }
              pPVar12 = (Polygon2DTriangulation_Contour_o *)
                        thunk_FUN_1802f0450(Polygon2DTriangulation_Contour_TypeInfo);
              Polygon2DTriangulation_Contour___ctor
                        (pPVar12,(Polygon2DTriangulation_ITriangulatable_o *)pPVar11,
                         (MethodInfo *)0x0);
              if (pPVar12 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
              (*(pPVar12->klass->vtable)._21_AddRange.methodPtr)
                        (pPVar12,pPVar13,(pPVar12->klass->vtable)._21_AddRange.method);
              pSVar14 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
              if (pSVar14 == (System_String_array *)0x0) goto LAB_18063a44b;
              if (*(int *)&pSVar14->max_length == 0) goto LAB_18063a451;
              pSVar14->m_Items[0] = StringLiteral_9648;
              thunk_FUN_180331db0(pSVar14->m_Items);
              iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (iVar8 == 0) goto LAB_18063a44b;
              if (*(uint *)&pSVar14->max_length < 2) goto LAB_18063a451;
              pSVar14->m_Items[1] = *(System_String_o **)(iVar8 + 0x40);
              thunk_FUN_180331db0(pSVar14->m_Items + 1);
              if (*(uint *)&pSVar14->max_length < 3) goto LAB_18063a451;
              pSVar14->m_Items[2] = StringLiteral_4134;
              thunk_FUN_180331db0(pSVar14->m_Items + 2);
              iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
              if (iVar8 == 0) goto LAB_18063a44b;
              if (*(uint *)&pSVar14->max_length < 4) goto LAB_18063a451;
              pSVar14->m_Items[3] = *(System_String_o **)(iVar8 + 0x40);
              thunk_FUN_180331db0(pSVar14->m_Items + 3);
              if (*(uint *)&pSVar14->max_length < 5) goto LAB_18063a451;
              pSVar14->m_Items[4] = StringLiteral_10152;
              thunk_FUN_180331db0(pSVar14->m_Items + 4);
              pSVar15 = System_String__Concat(pSVar14,(MethodInfo *)0x0);
              (pPVar12->fields).mName = pSVar15;
              thunk_FUN_180331db0(&(pPVar12->fields).mName,pSVar15);
              Polygon2DTriangulation_Point2DList__set_WindingOrder
                        ((Polygon2DTriangulation_Point2DList_o *)pPVar12,1,(MethodInfo *)0x0);
              Polygon2DTriangulation_Contour__AddHole(pPVar11,pPVar12,(MethodInfo *)0x0);
              System_Collections_Generic_List<object>__set_Item
                        ((System_Collections_Generic_List_object__o *)holes,iVar26,
                         (Il2CppObject *)pPVar11,
                         (MethodInfo_13DEB00 *)
                         Method_System_Collections_Generic_List<Contour>_set_Item__);
              System_Collections_Generic_List<object>__RemoveAt
                        ((System_Collections_Generic_List_object__o *)holes,iVar22,
                         (MethodInfo_13D6940 *)
                         Method_System_Collections_Generic_List<Contour>_RemoveAt__);
              iVar25 = iVar25 + -1;
              iVar22 = iVar26 + 1;
            }
            else {
              iVar22 = iVar22 + 1;
            }
          }
          else {
            pPVar10 = (Polygon2DTriangulation_Point2D_o *)
                      FUN_180002370(0,System_Collections_Generic_IList<Point2D>_TypeInfo,iVar8,0);
            bVar3 = Polygon2DTriangulation_PolygonUtil__PointInPolygon2D
                              (pSVar6,pPVar10,(MethodInfo *)0x0);
            if (!bVar3) goto LAB_180639955;
            pPVar11 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar26,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            pPVar12 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar22,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            if (pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
            Polygon2DTriangulation_Contour__AddHole(pPVar11,pPVar12,(MethodInfo *)0x0);
            System_Collections_Generic_List<object>__RemoveAt
                      ((System_Collections_Generic_List_object__o *)holes,iVar22,
                       (MethodInfo_13D6940 *)
                       Method_System_Collections_Generic_List<Contour>_RemoveAt__);
            iVar25 = iVar25 + -1;
          }
        } while (iVar22 < iVar25);
      }
      iVar22 = iVar26 + 1;
      if (!bVar2) {
        iVar22 = iVar26;
      }
      iVar26 = iVar22;
    } while (iVar22 < iVar25);
  }
  iVar23 = 0;
  iVar26 = (holes->fields)._size;
  if (0 < iVar26) {
    do {
      pPVar16 = (Polygon2DTriangulation_Point2DList_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)holes,iVar23,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Contour>_get_Item__);
      if (pPVar16 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18063a44b;
      iVar4 = Polygon2DTriangulation_Point2DList__get_Count(pPVar16,(MethodInfo *)0x0);
      index_01 = 0;
      if (0 < iVar4) {
        do {
          pPVar16 = (Polygon2DTriangulation_Point2DList_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar23,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
          if (pPVar16 == (Polygon2DTriangulation_Point2DList_o *)0x0) goto LAB_18063a44b;
          index = Polygon2DTriangulation_Point2DList__NextIndex(pPVar16,index_01,(MethodInfo *)0x0);
          pPVar11 = (Polygon2DTriangulation_Contour_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar23,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
          if (pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
          pPVar17 = Polygon2DTriangulation_Contour__get_Item(pPVar11,index_01,(MethodInfo *)0x0);
          pPVar11 = (Polygon2DTriangulation_Contour_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar23,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
          if (pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
          pPVar18 = Polygon2DTriangulation_Contour__get_Item(pPVar11,index,(MethodInfo *)0x0);
          if (DAT_183442f85 == '\0') {
            FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
            DAT_183442f85 = '\x01';
          }
          if (pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
            uVar21 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
            __this_02 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar21);
            System_ArgumentNullException___ctor(__this_02,(MethodInfo *)0x0);
            uVar21 = thunk_FUN_1802c04e0(&
                                         Method_Polygon2DTriangulation_TriangulationConstraint_CalculateContraintCode__
                                        );
            FUN_1802b56d0(__this_02,uVar21);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          pSVar19 = System_BitConverter__GetBytes((pPVar17->fields).mVertexCode,(MethodInfo *)0x0);
          if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          uVar5 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar19,0,(MethodInfo *)0x0);
          if (pPVar18 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18063a44b;
          pSVar19 = System_BitConverter__GetBytes((pPVar18->fields).mVertexCode,(MethodInfo *)0x0);
          uVar5 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar19,uVar5,(MethodInfo *)0x0);
          apPStack_48[0] = (Polygon2DTriangulation_TriangulationConstraint_o *)0x0;
          if (cps == (Polygon2DTriangulation_ConstrainedPointSet_o *)0x0) goto LAB_18063a44b;
          if (DAT_183442fc2 == '\0') {
            FUN_1802b54c0(&
                          Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__
                         );
            DAT_183442fc2 = '\x01';
          }
          __this = (System_Collections_Generic_Dictionary_uint__object__o *)
                   (cps->fields).mConstraintMap;
          if (__this == (System_Collections_Generic_Dictionary_uint__object__o *)0x0)
          goto LAB_18063a44b;
          bVar2 = System_Collections_Generic_Dictionary<uint,_object>__TryGetValue
                            (__this,uVar5,(Il2CppObject **)apPStack_48,
                             (MethodInfo_105F250 *)
                             Method_System_Collections_Generic_Dictionary<uint,_TriangulationConstraint>_TryGetValue__
                            );
          if (!bVar2) {
            pPVar11 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            if (pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
            pPVar17 = Polygon2DTriangulation_Contour__get_Item(pPVar11,index_01,(MethodInfo *)0x0);
            pPVar11 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            if (pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a44b;
            pPVar18 = Polygon2DTriangulation_Contour__get_Item(pPVar11,index,(MethodInfo *)0x0);
            __this_01 = (Polygon2DTriangulation_TriangulationConstraint_o *)
                        thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationConstraint_TypeInfo)
            ;
            Polygon2DTriangulation_TriangulationConstraint___ctor
                      (__this_01,pPVar17,pPVar18,(MethodInfo *)0x0);
            apPStack_48[0] = __this_01;
            Polygon2DTriangulation_ConstrainedPointSet__AddConstraint
                      (cps,__this_01,(MethodInfo *)0x0);
          }
          pPVar11 = (Polygon2DTriangulation_Contour_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar23,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
          if (((pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) ||
              (pPVar17 = Polygon2DTriangulation_Contour__get_Item
                                   (pPVar11,index_01,(MethodInfo *)0x0),
              pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) ||
             ((uVar5 = (pPVar17->fields).mVertexCode,
              apPStack_48[0] == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0 ||
              (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_P
                                   (apPStack_48[0],(MethodInfo *)0x0),
              pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)))) goto LAB_18063a44b;
          if (uVar5 == (pPVar17->fields).mVertexCode) {
            pPVar11 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            if ((apPStack_48[0] == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) ||
               (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_P
                                    (apPStack_48[0],(MethodInfo *)0x0), index_00 = index_01,
               pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0)) goto LAB_18063a44b;
LAB_18063a2e9:
            Polygon2DTriangulation_Contour__set_Item(pPVar11,index_00,pPVar17,(MethodInfo *)0x0);
          }
          else {
            pPVar11 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            if ((pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) ||
               (((pPVar17 = Polygon2DTriangulation_Contour__get_Item
                                      (pPVar11,index,(MethodInfo *)0x0),
                 pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0 ||
                 (uVar5 = (pPVar17->fields).mVertexCode,
                 apPStack_48[0] == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0)) ||
                (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_P
                                     (apPStack_48[0],(MethodInfo *)0x0),
                pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0))))
            goto LAB_18063a44b;
            if (uVar5 == (pPVar17->fields).mVertexCode) {
              pPVar11 = (Polygon2DTriangulation_Contour_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              if ((apPStack_48[0] != (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) &&
                 (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_P
                                      (apPStack_48[0],(MethodInfo *)0x0), index_00 = index,
                 pPVar11 != (Polygon2DTriangulation_Contour_o *)0x0)) goto LAB_18063a2e9;
              goto LAB_18063a44b;
            }
          }
          pPVar11 = (Polygon2DTriangulation_Contour_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)holes,iVar23,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Contour>_get_Item__);
          if (((pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) ||
              (pPVar17 = Polygon2DTriangulation_Contour__get_Item
                                   (pPVar11,index_01,(MethodInfo *)0x0),
              pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) ||
             ((uVar5 = (pPVar17->fields).mVertexCode,
              apPStack_48[0] == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0 ||
              (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_Q
                                   (apPStack_48[0],(MethodInfo *)0x0),
              pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)))) goto LAB_18063a44b;
          if (uVar5 == (pPVar17->fields).mVertexCode) {
            pPVar11 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            if ((apPStack_48[0] == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) ||
               (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_Q
                                    (apPStack_48[0],(MethodInfo *)0x0), index = index_01,
               pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0)) goto LAB_18063a44b;
LAB_18063a3f9:
            Polygon2DTriangulation_Contour__set_Item(pPVar11,index,pPVar17,(MethodInfo *)0x0);
          }
          else {
            pPVar11 = (Polygon2DTriangulation_Contour_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Contour>_get_Item__);
            if ((pPVar11 == (Polygon2DTriangulation_Contour_o *)0x0) ||
               (((pPVar17 = Polygon2DTriangulation_Contour__get_Item
                                      (pPVar11,index,(MethodInfo *)0x0),
                 pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0 ||
                 (uVar5 = (pPVar17->fields).mVertexCode,
                 apPStack_48[0] == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0)) ||
                (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_Q
                                     (apPStack_48[0],(MethodInfo *)0x0),
                pPVar17 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0))))
            goto LAB_18063a44b;
            if (uVar5 == (pPVar17->fields).mVertexCode) {
              pPVar11 = (Polygon2DTriangulation_Contour_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)holes,iVar23,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Contour>_get_Item__);
              if ((apPStack_48[0] != (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) &&
                 (pPVar17 = Polygon2DTriangulation_TriangulationConstraint__get_Q
                                      (apPStack_48[0],(MethodInfo *)0x0),
                 pPVar11 != (Polygon2DTriangulation_Contour_o *)0x0)) goto LAB_18063a3f9;
              goto LAB_18063a44b;
            }
          }
          index_01 = index_01 + 1;
        } while (index_01 < iVar4);
      }
      iVar23 = iVar23 + 1;
    } while (iVar23 < iVar26);
  }
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public void Prepare(TriangulationContext tcx) { } | RVA 0x63A7E0 | VA 0x18063A7E0 | Ghidra 函数: Polygon2DTriangulation.Contour$$Prepare ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__Prepare
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_TriangulationContext_o *tcx,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4058);
  System_NotImplementedException___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_Contour_Prepare__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public void AddTriangle(DelaunayTriangle t) { } | RVA 0x638BE0 | VA 0x180638BE0 | Ghidra 函数: Polygon2DTriangulation.Contour$$AddTriangle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__AddTriangle
               (Polygon2DTriangulation_Contour_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *t,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4037);
  System_NotImplementedException___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_Contour_AddTriangle__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public void AddTriangles(IEnumerable<DelaunayTriangle> list) { } | RVA 0x638C30 | VA 0x180638C30 | Ghidra 函数: Polygon2DTriangulation.Contour$$AddTriangles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__AddTriangles
               (Polygon2DTriangulation_Contour_o *__this,
               System_Collections_Generic_IEnumerable_DelaunayTriangle__o *list,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4044);
  System_NotImplementedException___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_Contour_AddTriangles__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public void ClearTriangles() { } | RVA 0x638E60 | VA 0x180638E60 | Ghidra 函数: Polygon2DTriangulation.Contour$$ClearTriangles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Contour__ClearTriangles
               (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  System_String_o *message;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4051);
  System_NotImplementedException___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_Contour_ClearTriangles__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Contour :: public Point2D FindPointInContour() { } | RVA 0x6390D0 | VA 0x1806390D0 | Ghidra 函数: Polygon2DTriangulation.Contour$$FindPointInContour ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Contour__FindPointInContour
          (Polygon2DTriangulation_Contour_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_Rect2D_o *pPVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  Polygon2DTriangulation_Point2D_o *pPVar5;
  System_Random_o *__this_00;
  double dVar6;
  
  if (DAT_183442f68 == '\0') {
    FUN_1802b54c0(&System_Random_TypeInfo);
    DAT_183442f68 = '\x01';
  }
  iVar4 = Polygon2DTriangulation_Point2DList__get_Count
                    ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  if (iVar4 < 3) {
    return (Polygon2DTriangulation_Point2D_o *)0x0;
  }
  pPVar5 = Polygon2DTriangulation_Point2DList__GetCentroid
                     ((Polygon2DTriangulation_Point2DList_o *)__this,(MethodInfo *)0x0);
  bVar3 = Polygon2DTriangulation_Contour__IsPointInsideContour(__this,pPVar5,(MethodInfo *)0x0);
  if (bVar3) {
    return pPVar5;
  }
  __this_00 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
  System_Random___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (System_Random_o *)0x0) {
    while( true ) {
      dVar6 = (double)(*(__this_00->klass->vtable)._8_NextDouble.methodPtr)
                                (__this_00,(__this_00->klass->vtable)._8_NextDouble.method);
      pPVar1 = (__this->fields).super.mBoundingBox;
      if ((pPVar1 == (Polygon2DTriangulation_Rect2D_o *)0x0) ||
         (pPVar5 == (Polygon2DTriangulation_Point2D_o *)0x0)) break;
      (*(pPVar5->klass->vtable)._6_set_X.methodPtr)
                (pPVar5,((pPVar1->fields).mMaxX - (pPVar1->fields).mMinX) * dVar6 +
                        (pPVar1->fields).mMinX,(pPVar5->klass->vtable)._6_set_X.method);
      dVar6 = (double)(*(__this_00->klass->vtable)._8_NextDouble.methodPtr)
                                (__this_00,(__this_00->klass->vtable)._8_NextDouble.method);
      pPVar1 = (__this->fields).super.mBoundingBox;
      if (pPVar1 == (Polygon2DTriangulation_Rect2D_o *)0x0) break;
      (*(pPVar5->klass->vtable)._8_set_Y.methodPtr)
                (pPVar5,((pPVar1->fields).mMaxY - (pPVar1->fields).mMinY) * dVar6 +
                        (pPVar1->fields).mMinY);
      bVar3 = Polygon2DTriangulation_Contour__IsPointInsideContour(__this,pPVar5,(MethodInfo *)0x0);
      if (bVar3) {
        return pPVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar5 = (Polygon2DTriangulation_Point2D_o *)(*pcVar2)();
  return pPVar5;
}

/* ==================== Polygon2DTriangulation.Contour :: public bool IsPointInsideContour(Point2D p) { } | RVA 0x63A690 | VA 0x18063A690 | Ghidra 函数: Polygon2DTriangulation.Contour$$IsPointInsideContour ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Contour__IsPointInsideContour
               (Polygon2DTriangulation_Contour_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  System_Collections_Generic_List_Contour__o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2DTriangulation_Contour_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_Contour_o *pPStack_18;
  
  if (DAT_183442f69 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Contour>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Contour>_GetEnumerator__);
    DAT_183442f69 = '\x01';
  }
  bVar2 = Polygon2DTriangulation_PolygonUtil__PointInPolygon2D
                    ((System_Collections_Generic_IList_Point2D__o *)__this,p,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = (__this->fields).mHoles;
    if (__this_00 == (System_Collections_Generic_List_Contour__o *)0x0) {
      FUN_1802b5710();
LAB_18063a7d1:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Contour>_GetEnumerator__
              );
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pPStack_18 = pPStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    do {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Contour>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
        return true;
      }
      if (pPStack_18 == (Polygon2DTriangulation_Contour_o *)0x0) goto LAB_18063a7d1;
      bVar2 = Polygon2DTriangulation_Contour__IsPointInsideContour(pPStack_18,p,(MethodInfo *)0x0);
    } while (!bVar2);
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<Contour>_Dispose__);
  }
  return false;
}
