/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.AdvancingFront :: public void .ctor(AdvancingFrontNode head, AdvancingFrontNode tail) { } | RVA 0x636510 | VA 0x180636510 | Ghidra 函数: Polygon2DTriangulation.AdvancingFront$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_AdvancingFront___ctor
               (Polygon2DTriangulation_AdvancingFront_o *__this,
               Polygon2DTriangulation_AdvancingFrontNode_o *head,
               Polygon2DTriangulation_AdvancingFrontNode_o *tail,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Head = head;
  thunk_FUN_180331db0(&__this->fields,head);
  (__this->fields).Tail = tail;
  thunk_FUN_180331db0(&(__this->fields).Tail,tail);
  (__this->fields).Search = head;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).Search >> 0xc);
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

/* ==================== Polygon2DTriangulation.AdvancingFront :: public void AddNode(AdvancingFrontNode node) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Polygon2DTriangulation.AdvancingFront :: public override string ToString() { } | RVA 0x6363E0 | VA 0x1806363E0 | Ghidra 函数: Polygon2DTriangulation.AdvancingFront$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Polygon2DTriangulation_AdvancingFront__ToString
          (Polygon2DTriangulation_AdvancingFront_o *__this,MethodInfo *method)

{
  Polygon2DTriangulation_TriangulationPoint_o *pPVar1;
  code *pcVar2;
  double dVar3;
  System_Text_StringBuilder_o *__this_00;
  System_Text_StringBuilder_o *__this_01;
  System_String_o *pSVar4;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar5;
  
  if (DAT_183442f18 == '\0') {
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11935);
    DAT_183442f18 = '\x01';
  }
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  pPVar5 = (__this->fields).Head;
  if (pPVar5 != (__this->fields).Tail) {
    do {
      if ((pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) ||
         (pPVar1 = (pPVar5->fields).Point,
         pPVar1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) goto LAB_1806364ff;
      dVar3 = (double)(*(pPVar1->klass->vtable)._5_get_X.methodPtr)
                                (pPVar1,(pPVar1->klass->vtable)._5_get_X.method);
      if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806364ff;
      __this_01 = System_Text_StringBuilder__Append(__this_00,dVar3,(MethodInfo *)0x0);
      if (__this_01 == (System_Text_StringBuilder_o *)0x0) goto LAB_1806364ff;
      System_Text_StringBuilder__Append(__this_01,StringLiteral_11935,(MethodInfo *)0x0);
      pPVar5 = (pPVar5->fields).Next;
    } while (pPVar5 != (__this->fields).Tail);
  }
  pPVar5 = (__this->fields).Tail;
  if ((pPVar5 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) &&
     (pPVar1 = (pPVar5->fields).Point, pPVar1 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)
     ) {
    dVar3 = (double)(*(pPVar1->klass->vtable)._5_get_X.methodPtr)
                              (pPVar1,(pPVar1->klass->vtable)._5_get_X.method);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(__this_00,dVar3,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x0001806364fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar4 = (System_String_o *)
               (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._3_ToString.method);
      return pSVar4;
    }
  }
LAB_1806364ff:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== Polygon2DTriangulation.AdvancingFront :: private AdvancingFrontNode FindSearchNode(double x) { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Polygon2DTriangulation.AdvancingFront :: public AdvancingFrontNode LocateNode(TriangulationPoint point) { } | RVA 0x636140 | VA 0x180636140 | Ghidra 函数: Polygon2DTriangulation.AdvancingFront$$LocateNode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_AdvancingFrontNode_o *
Polygon2DTriangulation_AdvancingFront__LocateNode
          (Polygon2DTriangulation_AdvancingFront_o *__this,
          Polygon2DTriangulation_TriangulationPoint_o *point,MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
  double dVar3;
  
  if (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    dVar3 = (double)(*(point->klass->vtable)._5_get_X.methodPtr)
                              (point,(point->klass->vtable)._5_get_X.method);
    pPVar2 = (__this->fields).Search;
    if (pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
      if (dVar3 < (pPVar2->fields).Value) {
        while (pPVar2 = (pPVar2->fields).Prev,
              pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
          if ((pPVar2->fields).Value <= dVar3) {
            (__this->fields).Search = pPVar2;
            thunk_FUN_180331db0(&(__this->fields).Search,pPVar2);
            return pPVar2;
          }
        }
      }
      else {
        while (pPVar2 = (pPVar2->fields).Next,
              pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
          if (dVar3 < (pPVar2->fields).Value) {
            (__this->fields).Search = (pPVar2->fields).Prev;
            thunk_FUN_180331db0(&(__this->fields).Search);
            return (pPVar2->fields).Prev;
          }
        }
      }
      return (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.AdvancingFront :: private AdvancingFrontNode LocateNode(double x) { } | RVA 0x636210 | VA 0x180636210 | Ghidra 函数: Polygon2DTriangulation.AdvancingFront$$LocateNode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_AdvancingFrontNode_o *
Polygon2DTriangulation_AdvancingFront__LocateNode
          (Polygon2DTriangulation_AdvancingFront_o *__this,double x,MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar2;
  
  pPVar2 = (__this->fields).Search;
  if (pPVar2 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pPVar2 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar1)();
    return pPVar2;
  }
  if (x < (pPVar2->fields).Value) {
    while (pPVar2 = (pPVar2->fields).Prev,
          pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
      if ((pPVar2->fields).Value <= x) {
        (__this->fields).Search = pPVar2;
        thunk_FUN_180331db0(&(__this->fields).Search,pPVar2);
        return pPVar2;
      }
    }
  }
  else {
    while (pPVar2 = (pPVar2->fields).Next,
          pPVar2 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
      if (x < (pPVar2->fields).Value) {
        (__this->fields).Search = (pPVar2->fields).Prev;
        thunk_FUN_180331db0(&(__this->fields).Search);
        return (pPVar2->fields).Prev;
      }
    }
  }
  return (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
}

/* ==================== Polygon2DTriangulation.AdvancingFront :: public AdvancingFrontNode LocatePoint(TriangulationPoint point) { } | RVA 0x6362A0 | VA 0x1806362A0 | Ghidra 函数: Polygon2DTriangulation.AdvancingFront$$LocatePoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_AdvancingFrontNode_o *
Polygon2DTriangulation_AdvancingFront__LocatePoint
          (Polygon2DTriangulation_AdvancingFront_o *__this,
          Polygon2DTriangulation_TriangulationPoint_o *point,MethodInfo *method)

{
  Polygon2DTriangulation_TriangulationPoint_o *pPVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Exception_o *__this_00;
  System_String_o *message;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar4;
  Polygon2DTriangulation_AdvancingFrontNode_o *pPVar5;
  double dVar6;
  double dVar7;
  
  if (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    dVar6 = (double)(*(point->klass->vtable)._5_get_X.methodPtr)
                              (point,(point->klass->vtable)._5_get_X.method);
    pPVar4 = (__this->fields).Search;
    if ((pPVar4 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) &&
       (pPVar1 = (pPVar4->fields).Point,
       pPVar1 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
      dVar7 = (double)(*(pPVar1->klass->vtable)._5_get_X.methodPtr)
                                (pPVar1,(pPVar1->klass->vtable)._5_get_X.method);
      pPVar5 = pPVar4;
      if (dVar6 == dVar7) {
        if (point != (pPVar4->fields).Point) {
          pPVar5 = (pPVar4->fields).Prev;
          if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_180636388;
          if (point != (pPVar5->fields).Point) {
            pPVar5 = (pPVar4->fields).Next;
            if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) goto LAB_180636388;
            if (point != (pPVar5->fields).Point) {
              uVar3 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
              __this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar3);
              message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_1106);
              System_Exception___ctor(__this_00,message,(MethodInfo *)0x0);
              uVar3 = thunk_FUN_1802c04e0(&
                                          Method_Polygon2DTriangulation_AdvancingFront_LocatePoint__
                                         );
              FUN_1802b56d0(__this_00,uVar3);
              pcVar2 = (code *)swi(3);
              pPVar4 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar2)();
              return pPVar4;
            }
          }
        }
      }
      else if (dVar6 < dVar7) {
        do {
          pPVar5 = (pPVar5->fields).Prev;
          if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
        } while (point != (pPVar5->fields).Point);
      }
      else {
        do {
          pPVar5 = (pPVar5->fields).Next;
          if (pPVar5 == (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) break;
        } while (point != (pPVar5->fields).Point);
      }
      (__this->fields).Search = pPVar5;
      thunk_FUN_180331db0(&(__this->fields).Search,pPVar5);
      return pPVar5;
    }
  }
LAB_180636388:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar2)();
  return pPVar4;
}
