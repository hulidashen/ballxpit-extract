/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public TriangulationPoint get_P() { } | RVA 0x64E8A0 | VA 0x18064E8A0 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$get_P ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_TriangulationPoint_o *
Polygon2DTriangulation_TriangulationConstraint__get_P
          (Polygon2DTriangulation_TriangulationConstraint_o *__this,MethodInfo *method)

{
  byte bVar1;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
  bool bVar3;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
  
  if (DAT_183442f82 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f82 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_TriangulationPoint_o *)(__this->fields).super.mP;
  pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
  if (pPVar2 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
    if (((pPVar2->klass->_2).naturalAligment < bVar1) ||
       (bVar3 = true,
       (pPVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
      bVar3 = false;
    }
    if (bVar3) {
      pPVar4 = pPVar2;
    }
  }
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public void set_P(TriangulationPoint value) { } | RVA 0x64E9A0 | VA 0x18064E9A0 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$set_P ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationConstraint__set_P
               (Polygon2DTriangulation_TriangulationConstraint_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *value,MethodInfo *method)

{
  if ((value != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) &&
     ((Polygon2DTriangulation_TriangulationPoint_o *)(__this->fields).super.mP != value)) {
    (__this->fields).super.mP = (Polygon2DTriangulation_Point2D_o *)value;
    thunk_FUN_180331db0(&__this->fields);
    Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(__this,(MethodInfo *)0x0)
    ;
  }
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public TriangulationPoint get_Q() { } | RVA 0x64E920 | VA 0x18064E920 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$get_Q ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_TriangulationPoint_o *
Polygon2DTriangulation_TriangulationConstraint__get_Q
          (Polygon2DTriangulation_TriangulationConstraint_o *__this,MethodInfo *method)

{
  byte bVar1;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
  bool bVar3;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
  
  if (DAT_183442f83 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f83 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_TriangulationPoint_o *)(__this->fields).super.mQ;
  pPVar4 = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
  if (pPVar2 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
    if (((pPVar2->klass->_2).naturalAligment < bVar1) ||
       (bVar3 = true,
       (pPVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
      bVar3 = false;
    }
    if (bVar3) {
      pPVar4 = pPVar2;
    }
  }
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public void set_Q(TriangulationPoint value) { } | RVA 0x64E9D0 | VA 0x18064E9D0 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$set_Q ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationConstraint__set_Q
               (Polygon2DTriangulation_TriangulationConstraint_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *value,MethodInfo *method)

{
  if ((value != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) &&
     ((Polygon2DTriangulation_TriangulationPoint_o *)(__this->fields).super.mQ != value)) {
    (__this->fields).super.mQ = (Polygon2DTriangulation_Point2D_o *)value;
    thunk_FUN_180331db0(&(__this->fields).super.mQ);
    Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(__this,(MethodInfo *)0x0)
    ;
  }
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public uint get_ConstraintCode() { } | RVA 0x64E890 | VA 0x18064E890 | Ghidra 函数: Rewired.InputAction$$get_type__ICF122 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *__this,MethodInfo *method)

{
  return (__this->fields)._type;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public void .ctor(TriangulationPoint p1, TriangulationPoint p2) { } | RVA 0x64E6F0 | VA 0x18064E6F0 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationConstraint___ctor
               (Polygon2DTriangulation_TriangulationConstraint_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p1,
               Polygon2DTriangulation_TriangulationPoint_o *p2,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).super.mP = (Polygon2DTriangulation_Point2D_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  (__this->fields).super.mQ = (Polygon2DTriangulation_Point2D_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).super.mQ,0);
  (__this->fields).super.mP = (Polygon2DTriangulation_Point2D_o *)p1;
  thunk_FUN_180331db0(&__this->fields,p1);
  (__this->fields).super.mQ = (Polygon2DTriangulation_Point2D_o *)p2;
  thunk_FUN_180331db0(&(__this->fields).super.mQ,p2);
  if ((p1 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) ||
     (dVar2 = (double)(*(p1->klass->vtable)._7_get_Y.methodPtr)
                                (p1,(p1->klass->vtable)._7_get_Y.method),
     p2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  dVar3 = (double)(*(p2->klass->vtable)._7_get_Y.methodPtr)(p2,(p2->klass->vtable)._7_get_Y.method);
  if (dVar2 <= dVar3) {
    dVar3 = (double)(*(p1->klass->vtable)._7_get_Y.methodPtr)
                              (p1,(p1->klass->vtable)._7_get_Y.method);
    dVar2 = (double)(*(p2->klass->vtable)._7_get_Y.methodPtr)(p2);
    if (dVar3 != dVar2) goto LAB_18064e867;
    dVar2 = (double)(*(p1->klass->vtable)._5_get_X.methodPtr)
                              (p1,(p1->klass->vtable)._5_get_X.method);
    dVar3 = (double)(*(p2->klass->vtable)._5_get_X.methodPtr)
                              (p2,(p2->klass->vtable)._5_get_X.method);
    if (dVar2 <= dVar3) {
      (*(p1->klass->vtable)._5_get_X.methodPtr)(p1,(p1->klass->vtable)._5_get_X.method);
      (*(p2->klass->vtable)._5_get_X.methodPtr)(p2);
      goto LAB_18064e867;
    }
  }
  (__this->fields).super.mQ = (Polygon2DTriangulation_Point2D_o *)p1;
  thunk_FUN_180331db0(&(__this->fields).super.mQ,p1);
  (__this->fields).super.mP = (Polygon2DTriangulation_Point2D_o *)p2;
  thunk_FUN_180331db0(&__this->fields);
LAB_18064e867:
  Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public override string ToString() { } | RVA 0x64E540 | VA 0x18064E540 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Polygon2DTriangulation_TriangulationConstraint__ToString
          (Polygon2DTriangulation_TriangulationConstraint_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_array *values;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar2;
  System_String_o *pSVar3;
  
  if (DAT_183442f84 == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_18685);
    FUN_1802b54c0(&StringLiteral_10859);
    FUN_1802b54c0(&StringLiteral_3980);
    FUN_1802b54c0(&StringLiteral_11967);
    DAT_183442f84 = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = StringLiteral_11967;
      thunk_FUN_180331db0(values->m_Items);
      pPVar2 = Polygon2DTriangulation_TriangulationConstraint__get_P(__this,(MethodInfo *)0x0);
      if (pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064e6df;
      pSVar3 = (System_String_o *)
               (*(pPVar2->klass->vtable)._3_ToString.methodPtr)
                         (pPVar2,(pPVar2->klass->vtable)._3_ToString.method);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = pSVar3;
        thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = StringLiteral_10859;
          thunk_FUN_180331db0(values->m_Items + 2);
          pPVar2 = Polygon2DTriangulation_TriangulationConstraint__get_Q(__this,(MethodInfo *)0x0);
          if (pPVar2 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064e6df;
          pSVar3 = (System_String_o *)
                   (*(pPVar2->klass->vtable)._3_ToString.methodPtr)
                             (pPVar2,(pPVar2->klass->vtable)._3_ToString.method);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = pSVar3;
            thunk_FUN_180331db0(values->m_Items + 3,pSVar3);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = StringLiteral_3980;
              thunk_FUN_180331db0(values->m_Items + 4);
              pSVar3 = System_UInt32__ToString((int)__this + 0x20,(MethodInfo *)0x0);
              if (5 < *(uint *)&values->max_length) {
                values->m_Items[5] = pSVar3;
                thunk_FUN_180331db0(values->m_Items + 5,pSVar3);
                if (6 < *(uint *)&values->max_length) {
                  values->m_Items[6] = StringLiteral_18685;
                  thunk_FUN_180331db0(values->m_Items + 6);
                  pSVar3 = System_String__Concat(values,(MethodInfo *)0x0);
                  return pSVar3;
                }
              }
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
LAB_18064e6df:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public void CalculateContraintCode() { } | RVA 0x64E380 | VA 0x18064E380 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$CalculateContraintCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode
               (Polygon2DTriangulation_TriangulationConstraint_o *__this,MethodInfo *method)

{
  code *pcVar1;
  uint32_t uVar2;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar3;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
  System_Byte_array *pSVar5;
  undefined8 uVar6;
  System_ArgumentNullException_o *__this_00;
  
  pPVar3 = Polygon2DTriangulation_TriangulationConstraint__get_P(__this,(MethodInfo *)0x0);
  pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_Q(__this,(MethodInfo *)0x0);
  if (DAT_183442f85 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442f85 = '\x01';
  }
  if (pPVar3 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    uVar6 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar6);
    System_ArgumentNullException___ctor(__this_00,(MethodInfo *)0x0);
    uVar6 = thunk_FUN_1802c04e0(&
                                Method_Polygon2DTriangulation_TriangulationConstraint_CalculateContraintCode__
                               );
    FUN_1802b56d0(__this_00,uVar6);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pSVar5 = System_BitConverter__GetBytes((pPVar3->fields).mVertexCode,(MethodInfo *)0x0);
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar5,0,(MethodInfo *)0x0);
  if (pPVar4 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    pSVar5 = System_BitConverter__GetBytes((pPVar4->fields).mVertexCode,(MethodInfo *)0x0);
    uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar5,uVar2,(MethodInfo *)0x0);
    (__this->fields).mContraintCode = uVar2;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationConstraint :: public static uint CalculateContraintCode(TriangulationPoint p, TriangulationPoint q) { } | RVA 0x64E470 | VA 0x18064E470 | Ghidra 函数: Polygon2DTriangulation.TriangulationConstraint$$CalculateContraintCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t Polygon2DTriangulation_TriangulationConstraint__CalculateContraintCode
                   (Polygon2DTriangulation_TriangulationPoint_o *p,
                   Polygon2DTriangulation_TriangulationPoint_o *q,MethodInfo *method)

{
  code *pcVar1;
  uint32_t uVar2;
  System_Byte_array *pSVar3;
  undefined8 uVar4;
  System_ArgumentNullException_o *__this;
  
  if (DAT_183442f85 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442f85 = '\x01';
  }
  if (p == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    uVar4 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
    __this = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar4);
    System_ArgumentNullException___ctor(__this,(MethodInfo *)0x0);
    uVar4 = thunk_FUN_1802c04e0(&
                                Method_Polygon2DTriangulation_TriangulationConstraint_CalculateContraintCode__
                               );
    FUN_1802b56d0(__this,uVar4);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  pSVar3 = System_BitConverter__GetBytes((p->fields).mVertexCode,(MethodInfo *)0x0);
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar3,0,(MethodInfo *)0x0);
  if (q != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    pSVar3 = System_BitConverter__GetBytes((q->fields).mVertexCode,(MethodInfo *)0x0);
    uVar2 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar3,uVar2,(MethodInfo *)0x0);
    return uVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}
