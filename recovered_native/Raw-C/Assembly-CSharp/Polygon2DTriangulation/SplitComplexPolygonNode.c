/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public int get_NumConnected() { } | RVA 0x64E290 | VA 0x18064E290 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$get_NumConnected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_SplitComplexPolygonNode__get_NumConnected
                  (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442f38 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Count__);
    DAT_183442f38 = '\x01';
  }
  pSVar1 = (__this->fields).mConnected;
  if (pSVar1 != (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public Point2D get_Position() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public void set_Position(Point2D value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public SplitComplexPolygonNode get_Item(int index) { } | RVA 0x64E230 | VA 0x18064E230 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_SplitComplexPolygonNode_o *
Polygon2DTriangulation_SplitComplexPolygonNode__get_Item
          (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,int32_t index,MethodInfo *method
          )

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *__this_00;
  code *pcVar1;
  Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar2;
  
  if (DAT_183442f39 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
    DAT_183442f39 = '\x01';
  }
  __this_00 = (__this->fields).mConnected;
  if (__this_00 != (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
    pPVar2 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,index,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
    return pPVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public void .ctor() { } | RVA 0x64E110 | VA 0x18064E110 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_SplitComplexPolygonNode___ctor
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *__this_00;
  
  if (DAT_183442f3a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo);
    DAT_183442f3a = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_SplitComplexPolygonNode__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo)
  ;
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
  (__this->fields).mConnected = __this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public void .ctor(Point2D pos) { } | RVA 0x64E190 | VA 0x18064E190 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_SplitComplexPolygonNode___ctor
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,
               Polygon2DTriangulation_Point2D_o *pos,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_SplitComplexPolygonNode__o *__this_00;
  uint uVar4;
  
  if (DAT_183442f3b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo);
    DAT_183442f3b = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_SplitComplexPolygonNode__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<SplitComplexPolygonNode>_TypeInfo)
  ;
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<SplitComplexPolygonNode>__ctor__);
  (__this->fields).mConnected = __this_00;
  thunk_FUN_180331db0(&__this->fields);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).mPosition = pos;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).mPosition >> 0xc);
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

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public override bool Equals(object obj) { } | RVA 0x64D8C0 | VA 0x18064D8C0 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_SplitComplexPolygonNode__Equals
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,Il2CppObject *obj,
               MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  
  if (DAT_183442f3c == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
    DAT_183442f3c = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (obj->klass->_2).naturalAligment) &&
       ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo)) {
      if (((__this->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0) &&
         (obj[1].monitor != (void *)0x0)) {
        bVar2 = Polygon2DTriangulation_Point2D__Equals
                          ((__this->fields).mPosition,
                           (Polygon2DTriangulation_Point2D_o *)obj[1].monitor,(MethodInfo *)0x0);
        return bVar2;
      }
      return false;
    }
  }
  bVar2 = System_Object__Equals__ICF25((Il2CppObject *)__this,obj,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public bool Equals(SplitComplexPolygonNode pn) { } | RVA 0x64D890 | VA 0x18064D890 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_SplitComplexPolygonNode__Equals
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,
               Polygon2DTriangulation_SplitComplexPolygonNode_o *pn,MethodInfo *method)

{
  bool bVar1;
  
  if (((pn != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) &&
      ((__this->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
     ((pn->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) {
    bVar1 = Polygon2DTriangulation_Point2D__Equals
                      ((__this->fields).mPosition,(pn->fields).mPosition,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public override int GetHashCode() { } | RVA 0x64D970 | VA 0x18064D970 | Ghidra 函数: System.Reflection.Module$$GetHashCode__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Reflection_Module__GetHashCode__ICF21
                  (System_Reflection_Module_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)__this,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public static bool op_Equality(SplitComplexPolygonNode lhs, SplitComplexPolygonNode rhs) { } | RVA 0x64E2D0 | VA 0x18064E2D0 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$op_Equality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_SplitComplexPolygonNode__op_Equality
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *lhs,
               Polygon2DTriangulation_SplitComplexPolygonNode_o *rhs,MethodInfo *method)

{
  bool bVar1;
  
  if (lhs == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
    return rhs == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0;
  }
  if (((rhs != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) &&
      ((lhs->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
     ((rhs->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) {
    bVar1 = Polygon2DTriangulation_Point2D__Equals
                      ((lhs->fields).mPosition,(rhs->fields).mPosition,(MethodInfo *)0x0);
    return bVar1;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public static bool op_Inequality(SplitComplexPolygonNode lhs, SplitComplexPolygonNode rhs) { } | RVA 0x64E310 | VA 0x18064E310 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$op_Inequality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_SplitComplexPolygonNode__op_Inequality
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *lhs,
               Polygon2DTriangulation_SplitComplexPolygonNode_o *rhs,MethodInfo *method)

{
  bool bVar1;
  
  if (lhs == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
    return rhs != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0;
  }
  if (((rhs != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) &&
      ((lhs->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
     ((rhs->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) {
    bVar1 = Polygon2DTriangulation_Point2D__Equals
                      ((lhs->fields).mPosition,(rhs->fields).mPosition,(MethodInfo *)0x0);
    return !bVar1;
  }
  return true;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public override string ToString() { } | RVA 0x64DF90 | VA 0x18064DF90 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Polygon2DTriangulation_SplitComplexPolygonNode__ToString
          (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_Point2D_o *pPVar1;
  System_Collections_Generic_List_SplitComplexPolygonNode__o *pSVar2;
  longlong *plVar3;
  code *pcVar4;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar5;
  int64_t iVar6;
  int index;
  
  if (DAT_183442f3d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_3889);
    DAT_183442f3d = '\x01';
  }
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,0x100,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).mPosition;
  if (pPVar1 != (Polygon2DTriangulation_Point2D_o *)0x0) {
    pSVar5 = (System_String_o *)
             (*(pPVar1->klass->vtable)._3_ToString.methodPtr)
                       (pPVar1,(pPVar1->klass->vtable)._3_ToString.method);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(__this_00,pSVar5,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_3889,(MethodInfo *)0x0);
      index = 0;
      while( true ) {
        if (DAT_183442f38 == '\0') {
          FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Count__
                       );
          DAT_183442f38 = '\x01';
        }
        pSVar2 = (__this->fields).mConnected;
        if (pSVar2 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) break;
        if ((pSVar2->fields)._size <= index) {
                    /* WARNING: Could not recover jumptable at 0x00018064e104. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar5 = (System_String_o *)
                   (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._3_ToString.method);
          return pSVar5;
        }
        if (index != 0) {
          System_Text_StringBuilder__Append(__this_00,StringLiteral_10733,(MethodInfo *)0x0);
        }
        pSVar2 = (__this->fields).mConnected;
        if (pSVar2 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) break;
        iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__
                          );
        if ((iVar6 == 0) || (plVar3 = *(longlong **)(iVar6 + 0x18), plVar3 == (longlong *)0x0))
        break;
        pSVar5 = (System_String_o *)
                 (**(code **)(*plVar3 + 0x168))(plVar3,*(undefined8 *)(*plVar3 + 0x170));
        System_Text_StringBuilder__Append(__this_00,pSVar5,(MethodInfo *)0x0);
        index = index + 1;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar4)();
  return pSVar5;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: private bool IsRighter(double sinA, double cosA, double sinB, double cosB) { } | RVA 0x64DE80 | VA 0x18064DE80 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$IsRighter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_SplitComplexPolygonNode__IsRighter
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,double sinA,double cosA,
               double sinB,double cosB,MethodInfo *method)

{
  if (sinA < 0.0) {
    if (sinB <= 0.0) {
      return cosA <= cosB;
    }
    return true;
  }
  if (0.0 <= sinB) {
    return cosB < cosA;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: private int remainder(int x, int modulus) { } | RVA 0x64E360 | VA 0x18064E360 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$remainder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_SplitComplexPolygonNode__remainder
                  (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,int32_t x,
                  int32_t modulus,MethodInfo *method)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = (longlong)x % (longlong)modulus & 0xffffffff;
  uVar1 = (uint)((longlong)x % (longlong)modulus);
  while ((int)uVar1 < 0) {
    uVar1 = (int)uVar2 + modulus;
    uVar2 = (ulonglong)uVar1;
  }
  return uVar1;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public void AddConnection(SplitComplexPolygonNode toMe) { } | RVA 0x64D780 | VA 0x18064D780 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$AddConnection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_SplitComplexPolygonNode__AddConnection
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,
               Polygon2DTriangulation_SplitComplexPolygonNode_o *toMe,MethodInfo *method)

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442f3e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Contains__);
    DAT_183442f3e = '\x01';
  }
  pSVar1 = (__this->fields).mConnected;
  if (pSVar1 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
LAB_18064d81e:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  bVar3 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)toMe,
                     (MethodInfo_13D1580 *)
                     Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Contains__);
  if (!bVar3) {
    if ((((toMe != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) &&
         ((toMe->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
        ((__this->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
       (bVar3 = Polygon2DTriangulation_Point2D__Equals
                          ((toMe->fields).mPosition,(__this->fields).mPosition,(MethodInfo *)0x0),
       bVar3)) {
      return;
    }
    pSVar1 = (__this->fields).mConnected;
    if (pSVar1 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0)
    goto LAB_18064d81e;
    FUN_180001f30(pSVar1,toMe,Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Add__)
    ;
  }
  return;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public void RemoveConnection(SplitComplexPolygonNode fromMe) { } | RVA 0x64DF30 | VA 0x18064DF30 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$RemoveConnection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_SplitComplexPolygonNode__RemoveConnection
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,
               Polygon2DTriangulation_SplitComplexPolygonNode_o *fromMe,MethodInfo *method)

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442f3f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Remove__);
    DAT_183442f3f = '\x01';
  }
  __this_00 = (__this->fields).mConnected;
  if (__this_00 != (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)fromMe,
               (MethodInfo_13D6E10 *)
               Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: private void RemoveConnectionByIndex(int index) { } | RVA 0x64DEC0 | VA 0x18064DEC0 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$RemoveConnectionByIndex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_SplitComplexPolygonNode__RemoveConnectionByIndex
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *__this_00;
  code *pcVar1;
  
  if (DAT_183442f40 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Count__);
    DAT_183442f40 = '\x01';
  }
  if (-1 < index) {
    __this_00 = (__this->fields).mConnected;
    if (__this_00 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (index < (__this_00->fields)._size) {
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)__this_00,index,
                 (MethodInfo_13D6940 *)
                 Method_System_Collections_Generic_List<SplitComplexPolygonNode>_RemoveAt__);
    }
  }
  return;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public void ClearConnections() { } | RVA 0x64D830 | VA 0x18064D830 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$ClearConnections ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_SplitComplexPolygonNode__ClearConnections
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_SplitComplexPolygonNode__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183442f41 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Clear__);
    DAT_183442f41 = '\x01';
  }
  pSVar2 = (__this->fields).mConnected;
  if (pSVar2 != (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: private bool IsConnectedTo(SplitComplexPolygonNode me) { } | RVA 0x64DE20 | VA 0x18064DE20 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$IsConnectedTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_SplitComplexPolygonNode__IsConnectedTo
               (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,
               Polygon2DTriangulation_SplitComplexPolygonNode_o *me,MethodInfo *method)

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442f42 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Contains__);
    DAT_183442f42 = '\x01';
  }
  __this_00 = (__this->fields).mConnected;
  if (__this_00 != (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)me,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<SplitComplexPolygonNode>_Contains__);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public SplitComplexPolygonNode GetRightestConnection(SplitComplexPolygonNode incoming) { } | RVA 0x64DA00 | VA 0x18064DA00 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$GetRightestConnection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_SplitComplexPolygonNode_o *
Polygon2DTriangulation_SplitComplexPolygonNode__GetRightestConnection
          (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,
          Polygon2DTriangulation_SplitComplexPolygonNode_o *incoming,MethodInfo *method)

{
  System_Collections_Generic_List_SplitComplexPolygonNode__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  Polygon2DTriangulation_Point2D_o *__this_00;
  int64_t iVar4;
  Polygon2DTriangulation_Point2D_o *pPVar5;
  Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar6;
  Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar7;
  undefined8 uVar8;
  System_Exception_o *pSVar9;
  System_String_o *pSVar10;
  int index;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  if (DAT_183442f43 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__);
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442f43 = '\x01';
  }
  if (DAT_183442f38 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Count__);
    DAT_183442f38 = '\x01';
  }
  pSVar1 = (__this->fields).mConnected;
  if (pSVar1 != (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      uVar8 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
      pSVar9 = (System_Exception_o *)thunk_FUN_1802f0450(uVar8);
      pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_11245);
      System_Exception___ctor(pSVar9,pSVar10,(MethodInfo *)0x0);
      uVar8 = thunk_FUN_1802c04e0(&
                                  Method_Polygon2DTriangulation_SplitComplexPolygonNode_GetRightestConnection__
                                 );
      FUN_1802b56d0(pSVar9,uVar8);
      pcVar2 = (code *)swi(3);
      pPVar7 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)(*pcVar2)();
      return pPVar7;
    }
    if (DAT_183442f38 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Count__);
      DAT_183442f38 = '\x01';
    }
    pSVar1 = (__this->fields).mConnected;
    if (pSVar1 != (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) {
      if ((pSVar1->fields)._size == 1) {
        return incoming;
      }
      if ((incoming != (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) &&
         (__this_00 = Polygon2DTriangulation_Point2D__op_Subtraction
                                ((__this->fields).mPosition,(incoming->fields).mPosition,
                                 (MethodInfo *)0x0),
         __this_00 != (Polygon2DTriangulation_Point2D_o *)0x0)) {
        dVar11 = Polygon2DTriangulation_Point2D__Magnitude(__this_00,(MethodInfo *)0x0);
        Polygon2DTriangulation_Point2D__Normalize(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Polygon2DTriangulation_MathUtil_TypeInfo);
        }
        if (dVar11 <= Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON) {
          uVar8 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
          pSVar9 = (System_Exception_o *)thunk_FUN_1802f0450(uVar8);
          pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_13312);
          System_Exception___ctor(pSVar9,pSVar10,(MethodInfo *)0x0);
          uVar8 = thunk_FUN_1802c04e0(&
                                      Method_Polygon2DTriangulation_SplitComplexPolygonNode_GetRightestConnection__
                                     );
          FUN_1802b56d0(pSVar9,uVar8);
          pcVar2 = (code *)swi(3);
          pPVar7 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)(*pcVar2)();
          return pPVar7;
        }
        pPVar6 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0;
        pPVar7 = pPVar6;
LAB_18064db45:
        do {
          if (DAT_183442f38 == '\0') {
            FUN_1802b54c0(&
                          Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Count__
                         );
            DAT_183442f38 = '\x01';
          }
          pSVar1 = (__this->fields).mConnected;
          if (pSVar1 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) break;
          index = (int)pPVar7;
          if ((pSVar1->fields)._size <= index) {
            return pPVar6;
          }
          iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__
                            );
          if ((((iVar4 != 0) && (*(longlong *)(iVar4 + 0x18) != 0)) &&
              ((incoming->fields).mPosition != (Polygon2DTriangulation_Point2D_o *)0x0)) &&
             (bVar3 = Polygon2DTriangulation_Point2D__Equals
                                (*(Polygon2DTriangulation_Point2D_o **)(iVar4 + 0x18),
                                 (incoming->fields).mPosition,(MethodInfo *)0x0), bVar3))
          goto LAB_18064dcf1;
          pSVar1 = (__this->fields).mConnected;
          if (((pSVar1 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) ||
              (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__
                                 ), iVar4 == 0)) ||
             (pPVar5 = Polygon2DTriangulation_Point2D__op_Subtraction
                                 (*(Polygon2DTriangulation_Point2D_o **)(iVar4 + 0x18),
                                  (__this->fields).mPosition,(MethodInfo *)0x0),
             pPVar5 == (Polygon2DTriangulation_Point2D_o *)0x0)) break;
          dVar11 = Polygon2DTriangulation_Point2D__MagnitudeSquared(pPVar5,(MethodInfo *)0x0);
          Polygon2DTriangulation_Point2D__Normalize(pPVar5,(MethodInfo *)0x0);
          if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Polygon2DTriangulation_MathUtil_TypeInfo);
          }
          dVar12 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
          if (dVar11 <= dVar12 * dVar12) {
            uVar8 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
            pSVar9 = (System_Exception_o *)thunk_FUN_1802f0450(uVar8);
            pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_13312);
            System_Exception___ctor(pSVar9,pSVar10,(MethodInfo *)0x0);
            uVar8 = thunk_FUN_1802c04e0(&
                                        Method_Polygon2DTriangulation_SplitComplexPolygonNode_GetRightestConnection__
                                       );
            FUN_1802b56d0(pSVar9,uVar8);
            pcVar2 = (code *)swi(3);
            pPVar7 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)(*pcVar2)();
            return pPVar7;
          }
          dVar11 = Polygon2DTriangulation_Point2D__Dot__ICF2(__this_00,pPVar5,(MethodInfo *)0x0);
          dVar12 = Polygon2DTriangulation_Point2D__Cross(__this_00,pPVar5,(MethodInfo *)0x0);
          if (pPVar6 == (Polygon2DTriangulation_SplitComplexPolygonNode_o *)0x0) {
LAB_18064dcd7:
            pSVar1 = (__this->fields).mConnected;
            if (pSVar1 == (System_Collections_Generic_List_SplitComplexPolygonNode__o *)0x0) break;
            pPVar6 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<SplitComplexPolygonNode>_get_Item__
                               );
          }
          else {
            pPVar5 = Polygon2DTriangulation_Point2D__op_Subtraction
                               ((pPVar6->fields).mPosition,(__this->fields).mPosition,
                                (MethodInfo *)0x0);
            if (pPVar5 == (Polygon2DTriangulation_Point2D_o *)0x0) break;
            Polygon2DTriangulation_Point2D__Normalize(pPVar5,(MethodInfo *)0x0);
            dVar13 = Polygon2DTriangulation_Point2D__Dot__ICF2(__this_00,pPVar5,(MethodInfo *)0x0);
            dVar14 = Polygon2DTriangulation_Point2D__Cross(__this_00,pPVar5,(MethodInfo *)0x0);
            if (dVar12 < 0.0) {
              if ((0.0 < dVar14) || (dVar11 <= dVar13)) goto LAB_18064dcd7;
            }
            else if (0.0 <= dVar14) {
              if (dVar13 < dVar11) goto LAB_18064dcd7;
              pPVar7 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)(ulonglong)(index + 1);
              goto LAB_18064db45;
            }
          }
LAB_18064dcf1:
          pPVar7 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)(ulonglong)(index + 1);
        } while( true );
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar7 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)(*pcVar2)();
  return pPVar7;
}

/* ==================== Polygon2DTriangulation.SplitComplexPolygonNode :: public SplitComplexPolygonNode GetRightestConnection(Point2D incomingDir) { } | RVA 0x64D980 | VA 0x18064D980 | Ghidra 函数: Polygon2DTriangulation.SplitComplexPolygonNode$$GetRightestConnection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_SplitComplexPolygonNode_o *
Polygon2DTriangulation_SplitComplexPolygonNode__GetRightestConnection
          (Polygon2DTriangulation_SplitComplexPolygonNode_o *__this,
          Polygon2DTriangulation_Point2D_o *incomingDir,MethodInfo *method)

{
  Polygon2DTriangulation_Point2D_o *pos;
  Polygon2DTriangulation_SplitComplexPolygonNode_o *pPVar1;
  
  if (DAT_183442f44 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
    DAT_183442f44 = '\x01';
  }
  pos = Polygon2DTriangulation_Point2D__op_Subtraction
                  ((__this->fields).mPosition,incomingDir,(MethodInfo *)0x0);
  pPVar1 = (Polygon2DTriangulation_SplitComplexPolygonNode_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_SplitComplexPolygonNode_TypeInfo);
  Polygon2DTriangulation_SplitComplexPolygonNode___ctor(pPVar1,pos,(MethodInfo *)0x0);
  pPVar1 = Polygon2DTriangulation_SplitComplexPolygonNode__GetRightestConnection
                     (__this,pPVar1,(MethodInfo *)0x0);
  return pPVar1;
}
