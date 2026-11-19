/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.Point2D :: public virtual double get_X() { } | RVA 0x64F790 | VA 0x18064F790 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_X__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__get_X__ICF11
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mX;
}

/* ==================== Polygon2DTriangulation.Point2D :: public virtual void set_X(double value) { } | RVA 0x65E3A0 | VA 0x18065E3A0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$set_X__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__set_X__ICF8
               (Polygon2DTriangulation_Point2D_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mX = value;
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public virtual double get_Y() { } | RVA 0x64F7A0 | VA 0x18064F7A0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_Y__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__get_Y__ICF7
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mY;
}

/* ==================== Polygon2DTriangulation.Point2D :: public virtual void set_Y(double value) { } | RVA 0x65E3B0 | VA 0x18065E3B0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$set_Y__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__set_Y__ICF5
               (Polygon2DTriangulation_Point2D_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mY = value;
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public float get_Xf() { } | RVA 0x65D8E0 | VA 0x18065D8E0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_Xf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Polygon2DTriangulation_Point2D__get_Xf
                (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  return (float)dVar1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public float get_Yf() { } | RVA 0x65D900 | VA 0x18065D900 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_Yf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Polygon2DTriangulation_Point2D__get_Yf
                (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  return (float)dVar1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void .ctor() { } | RVA 0x65D850 | VA 0x18065D850 | Ghidra 函数: Polygon2DTriangulation.Point2D$$.ctor__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D___ctor__ICF3
               (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).mX = 0.0;
  (__this->fields).mY = 0.0;
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void .ctor(double x, double y) { } | RVA 0x5D8E40 | VA 0x1805D8E40 | Ghidra 函数: Vector2D$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D___ctor__ICF2(Vector2D_o *__this,double px,double py,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).x = px;
  (__this->fields).y = py;
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void .ctor(Point2D p) { } | RVA 0x65D870 | VA 0x18065D870 | Ghidra 函数: Polygon2DTriangulation.Point2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D___ctor
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    (__this->fields).mX = dVar2;
    dVar2 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    (__this->fields).mY = dVar2;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public override string ToString() { } | RVA 0x65D640 | VA 0x18065D640 | Ghidra 函数: Polygon2DTriangulation.Point2D$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Polygon2DTriangulation_Point2D__ToString
          (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_array *values;
  System_String_o *pSVar2;
  double dVar3;
  
  if (DAT_183442fd3 == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_10719);
    FUN_1802b54c0(&StringLiteral_11066);
    FUN_1802b54c0(&StringLiteral_12821);
    DAT_183442fd3 = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = StringLiteral_11066;
      thunk_FUN_180331db0(values->m_Items);
      dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)(__this);
      pSVar2 = System_Double__ToString(dVar3,(MethodInfo *)0x0);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = pSVar2;
        thunk_FUN_180331db0(values->m_Items + 1,pSVar2);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = StringLiteral_10719;
          thunk_FUN_180331db0(values->m_Items + 2);
          dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)(__this);
          pSVar2 = System_Double__ToString(dVar3,(MethodInfo *)0x0);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = pSVar2;
            thunk_FUN_180331db0(values->m_Items + 3,pSVar2);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = StringLiteral_12821;
              thunk_FUN_180331db0(values->m_Items + 4);
              pSVar2 = System_String__Concat(values,(MethodInfo *)0x0);
              return pSVar2;
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public override int GetHashCode() { } | RVA 0x64D970 | VA 0x18064D970 | Ghidra 函数: System.Reflection.Module$$GetHashCode__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Reflection_Module__GetHashCode__ICF21
                  (System_Reflection_Module_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)__this,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public override bool Equals(object obj) { } | RVA 0x65C4F0 | VA 0x18065C4F0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2D__Equals
               (Polygon2DTriangulation_Point2D_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  
  if (DAT_183442fd4 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fd4 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (Polygon2DTriangulation_Point2D_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (obj->klass->_2).naturalAligment) &&
       ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)Polygon2DTriangulation_Point2D_TypeInfo)) {
      bVar2 = Polygon2DTriangulation_Point2D__Equals
                        (__this,(Polygon2DTriangulation_Point2D_o *)obj,0.0,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  bVar2 = System_Object__Equals__ICF25((Il2CppObject *)__this,obj,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public bool Equals(Point2D p) { } | RVA 0x65C580 | VA 0x18065C580 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2D__Equals
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Polygon2DTriangulation_Point2D__Equals(__this,p,0.0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public bool Equals(Point2D p, double epsilon) { } | RVA 0x65C3C0 | VA 0x18065C3C0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2D__Equals
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               double epsilon,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  
  if (DAT_183442fd5 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442fd5 = '\x01';
  }
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                              (__this,(__this->klass->vtable)._5_get_X.method);
    dVar2 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
      dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                                (__this,(__this->klass->vtable)._7_get_Y.method);
      dVar2 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method)
      ;
      if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (dVar2 - epsilon <= dVar1) {
        return dVar1 <= dVar2 + epsilon;
      }
    }
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Point2D :: public int CompareTo(Point2D other) { } | RVA 0x65BEF0 | VA 0x18065BEF0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$CompareTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_Point2D__CompareTo
                  (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *other,
                  MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  if (other == (Polygon2DTriangulation_Point2D_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  dVar4 = (double)(*(other->klass->vtable)._7_get_Y.methodPtr)
                            (other,(other->klass->vtable)._7_get_Y.method);
  if (dVar3 < dVar4) {
    return -1;
  }
  dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  dVar4 = (double)(*(other->klass->vtable)._7_get_Y.methodPtr)
                            (other,(other->klass->vtable)._7_get_Y.method);
  if (dVar3 <= dVar4) {
    dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                              (__this,(__this->klass->vtable)._5_get_X.method);
    dVar4 = (double)(*(other->klass->vtable)._5_get_X.methodPtr)
                              (other,(other->klass->vtable)._5_get_X.method);
    if (dVar3 < dVar4) {
      return -1;
    }
    dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                              (__this,(__this->klass->vtable)._5_get_X.method);
    dVar4 = (double)(*(other->klass->vtable)._5_get_X.methodPtr)
                              (other,(other->klass->vtable)._5_get_X.method);
    if (dVar3 <= dVar4) {
      return 0;
    }
  }
  return 1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public virtual void Set(double x, double y) { } | RVA 0x65D4A0 | VA 0x18065D4A0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Set
               (Polygon2DTriangulation_Point2D_o *__this,double x,double y,MethodInfo *method)

{
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,SUB84(x,0),(__this->klass->vtable)._6_set_X.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d4e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,SUB84(y,0),(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public virtual void Set(Point2D p) { } | RVA 0x65D410 | VA 0x18065D410 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Set
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  undefined4 uVar2;
  
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    uVar2 = (*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    (*(__this->klass->vtable)._6_set_X.methodPtr)
              (__this,uVar2,(__this->klass->vtable)._6_set_X.method);
    uVar2 = (*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d48b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._8_set_Y.methodPtr)
              (__this,uVar2,(__this->klass->vtable)._8_set_Y.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Add(Point2D p) { } | RVA 0x65BA70 | VA 0x18065BA70 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Add
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    (*(__this->klass->vtable)._6_set_X.methodPtr)
              (__this,SUB84(dVar3 + dVar2,0),(__this->klass->vtable)._6_set_X.method);
    dVar2 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                              (__this,(__this->klass->vtable)._7_get_Y.method);
    dVar3 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065bb30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._8_set_Y.methodPtr)
              (__this,SUB84(dVar3 + dVar2,0),(__this->klass->vtable)._8_set_Y.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Add(double scalar) { } | RVA 0x65B9F0 | VA 0x18065B9F0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Add
               (Polygon2DTriangulation_Point2D_o *__this,double scalar,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,SUB84(dVar1 + scalar,0),(__this->klass->vtable)._6_set_X.method);
  dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065ba6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,SUB84(dVar1 + scalar,0),(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Subtract(Point2D p) { } | RVA 0x65D570 | VA 0x18065D570 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Subtract ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Subtract
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    (*(__this->klass->vtable)._6_set_X.methodPtr)
              (__this,SUB84(dVar3 - dVar2,0),(__this->klass->vtable)._6_set_X.method);
    dVar2 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                              (__this,(__this->klass->vtable)._7_get_Y.method);
    dVar3 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._8_set_Y.methodPtr)
              (__this,SUB84(dVar2 - dVar3,0),(__this->klass->vtable)._8_set_Y.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Subtract(double scalar) { } | RVA 0x65D4F0 | VA 0x18065D4F0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Subtract ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Subtract
               (Polygon2DTriangulation_Point2D_o *__this,double scalar,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,SUB84(dVar1 - scalar,0),(__this->klass->vtable)._6_set_X.method);
  dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d56c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,SUB84(dVar1 - scalar,0),(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Multiply(Point2D p) { } | RVA 0x65CBA0 | VA 0x18065CBA0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Multiply
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    (*(__this->klass->vtable)._6_set_X.methodPtr)
              (__this,SUB84(dVar3 * dVar2,0),(__this->klass->vtable)._6_set_X.method);
    dVar2 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                              (__this,(__this->klass->vtable)._7_get_Y.method);
    dVar3 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065cc60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._8_set_Y.methodPtr)
              (__this,SUB84(dVar3 * dVar2,0),(__this->klass->vtable)._8_set_Y.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Multiply(double scalar) { } | RVA 0x65CB20 | VA 0x18065CB20 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Multiply
               (Polygon2DTriangulation_Point2D_o *__this,double scalar,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,SUB84(dVar1 * scalar,0),(__this->klass->vtable)._6_set_X.method);
  dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065cb9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,SUB84(dVar1 * scalar,0),(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Divide(Point2D p) { } | RVA 0x65C230 | VA 0x18065C230 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Divide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Divide
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    (*(__this->klass->vtable)._6_set_X.methodPtr)
              (__this,SUB84(dVar3 / dVar2,0),(__this->klass->vtable)._6_set_X.method);
    dVar2 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                              (__this,(__this->klass->vtable)._7_get_Y.method);
    dVar3 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065c2f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._8_set_Y.methodPtr)
              (__this,SUB84(dVar2 / dVar3,0),(__this->klass->vtable)._8_set_Y.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Divide(double scalar) { } | RVA 0x65C1B0 | VA 0x18065C1B0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Divide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Divide
               (Polygon2DTriangulation_Point2D_o *__this,double scalar,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,SUB84(dVar1 / scalar,0),(__this->klass->vtable)._6_set_X.method);
  dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065c22c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,SUB84(dVar1 / scalar,0),(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Negate() { } | RVA 0x65CC70 | VA 0x18065CC70 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Negate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Negate
               (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  
  uVar1 = (*(__this->klass->vtable)._5_get_X.methodPtr)
                    (__this,(__this->klass->vtable)._5_get_X.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._6_set_X.method);
  uVar1 = (*(__this->klass->vtable)._7_get_Y.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065cce5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public double Magnitude() { } | RVA 0x65C740 | VA 0x18065C740 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Magnitude ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__Magnitude
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442fd6 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd6 = '\x01';
  }
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = dVar4 * dVar3 + dVar2 * dVar1;
  if (dVar1 < 0.0) {
    dVar1 = (double)FUN_18034a160(dVar1);
  }
  else {
    dVar1 = SQRT(dVar1);
  }
  return dVar1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public double MagnitudeSquared() { } | RVA 0x65C6A0 | VA 0x18065C6A0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$MagnitudeSquared ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__MagnitudeSquared
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  return dVar4 * dVar3 + dVar2 * dVar1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public double MagnitudeReciprocal() { } | RVA 0x65C590 | VA 0x18065C590 | Ghidra 函数: Polygon2DTriangulation.Point2D$$MagnitudeReciprocal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__MagnitudeReciprocal
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442fd6 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd6 = '\x01';
  }
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = dVar4 * dVar3 + dVar2 * dVar1;
  if (dVar1 < 0.0) {
    dVar1 = (double)FUN_18034a160(dVar1);
  }
  else {
    dVar1 = SQRT(dVar1);
  }
  return 1.0 / dVar1;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Normalize() { } | RVA 0x65CCF0 | VA 0x18065CCF0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Normalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Normalize
               (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442fd6 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd6 = '\x01';
  }
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = dVar4 * dVar3 + dVar2 * dVar1;
  if (dVar1 < 0.0) {
    dVar1 = (double)FUN_18034a160(dVar1);
  }
  else {
    dVar1 = SQRT(dVar1);
  }
  Polygon2DTriangulation_Point2D__Multiply(__this,1.0 / dVar1,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public double Dot(Point2D p) { } | RVA 0x65C300 | VA 0x18065C300 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Dot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__Dot
                 (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
                 MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                              (__this,(__this->klass->vtable)._7_get_Y.method);
    dVar5 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    return dVar5 * dVar4 + dVar3 * dVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  dVar2 = (double)(*pcVar1)();
  return dVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public double Cross(Point2D p) { } | RVA 0x65C0F0 | VA 0x18065C0F0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Cross ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__Cross
                 (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
                 MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar2 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                              (__this,(__this->klass->vtable)._7_get_Y.method);
    dVar5 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    return dVar3 * dVar2 - dVar5 * dVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  dVar2 = (double)(*pcVar1)();
  return dVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Clamp(Point2D low, Point2D high) { } | RVA 0x65BB40 | VA 0x18065BB40 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Clamp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Clamp
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *low,
               Polygon2DTriangulation_Point2D_o *high,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442fd7 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd7 = '\x01';
  }
  if (low != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(low->klass->vtable)._5_get_X.methodPtr)
                              (low,(low->klass->vtable)._5_get_X.method);
    dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                              (__this,(__this->klass->vtable)._5_get_X.method);
    if (high != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar4 = (double)(*(high->klass->vtable)._5_get_X.methodPtr)
                                (high,(high->klass->vtable)._5_get_X.method);
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar3 = System_Math__Min(dVar3,dVar4,(MethodInfo *)0x0);
      dVar2 = System_Math__Max(dVar2,dVar3,(MethodInfo *)0x0);
      (*(__this->klass->vtable)._6_set_X.methodPtr)(__this,SUB84(dVar2,0));
      dVar2 = (double)(*(low->klass->vtable)._7_get_Y.methodPtr)
                                (low,(low->klass->vtable)._7_get_Y.method);
      dVar3 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                                (__this,(__this->klass->vtable)._7_get_Y.method);
      dVar4 = (double)(*(high->klass->vtable)._7_get_Y.methodPtr)
                                (high,(high->klass->vtable)._7_get_Y.method);
      dVar3 = System_Math__Min(dVar3,dVar4,(MethodInfo *)0x0);
      dVar2 = System_Math__Max(dVar2,dVar3,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00018065bcc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(__this->klass->vtable)._8_set_Y.methodPtr)
                (__this,SUB84(dVar2,0),(__this->klass->vtable)._8_set_Y.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Abs() { } | RVA 0x65B930 | VA 0x18065B930 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Abs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Abs
               (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  
  if (DAT_183442fd8 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd8 = '\x01';
  }
  uVar1 = (*(__this->klass->vtable)._5_get_X.methodPtr)
                    (__this,(__this->klass->vtable)._5_get_X.method);
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._6_set_X.method);
  uVar1 = (*(__this->klass->vtable)._7_get_Y.methodPtr)
                    (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065b9e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,uVar1,(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Reciprocal() { } | RVA 0x65CFA0 | VA 0x18065CFA0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Reciprocal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Reciprocal
               (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  if ((dVar1 != 0.0) &&
     (dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                                (__this,(__this->klass->vtable)._7_get_Y.method), dVar1 != 0.0)) {
    dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                              (__this,(__this->klass->vtable)._5_get_X.method);
    (*(__this->klass->vtable)._6_set_X.methodPtr)
              (__this,1.0 / dVar1,(__this->klass->vtable)._6_set_X.method);
    dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                              (__this,(__this->klass->vtable)._7_get_Y.method);
    (*(__this->klass->vtable)._8_set_Y.methodPtr)
              (__this,1.0 / dVar1,(__this->klass->vtable)._8_set_Y.method);
  }
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Translate(Point2D vector) { } | RVA 0x65D840 | VA 0x18065D840 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Translate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Translate
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *vector,
               MethodInfo *method)

{
  Polygon2DTriangulation_Point2D__Add(__this,vector,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Translate(double x, double y) { } | RVA 0x65D7B0 | VA 0x18065D7B0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Translate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Translate
               (Polygon2DTriangulation_Point2D_o *__this,double x,double y,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,SUB84(dVar1 + x,0),(__this->klass->vtable)._6_set_X.method);
  dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d839. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,SUB84(dVar1 + y,0),(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Scale(Point2D vector) { } | RVA 0x65D400 | VA 0x18065D400 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Scale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Scale
               (Polygon2DTriangulation_Point2D_o *__this,Polygon2DTriangulation_Point2D_o *vector,
               MethodInfo *method)

{
  Polygon2DTriangulation_Point2D__Multiply(__this,vector,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Scale(double scalar) { } | RVA 0x65D3F0 | VA 0x18065D3F0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Scale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Scale
               (Polygon2DTriangulation_Point2D_o *__this,double scalar,MethodInfo *method)

{
  Polygon2DTriangulation_Point2D__Multiply(__this,scalar,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Scale(double x, double y) { } | RVA 0x65D360 | VA 0x18065D360 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Scale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Scale
               (Polygon2DTriangulation_Point2D_o *__this,double x,double y,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,SUB84(dVar1 * x,0),(__this->klass->vtable)._6_set_X.method);
  dVar1 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d3e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,SUB84(dVar1 * y,0),(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void Rotate(double radians) { } | RVA 0x65D250 | VA 0x18065D250 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Rotate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__Rotate
               (Polygon2DTriangulation_Point2D_o *__this,double radians,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442fd9 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd9 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = (double)FUN_18034d940(SUB84(radians,0));
  dVar2 = (double)FUN_18034dec0(SUB84(radians,0));
  dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,dVar1 * dVar3 - dVar2 * dVar4,(__this->klass->vtable)._6_set_X.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,dVar2 * dVar3 + dVar1 * dVar4,(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public void RotateDegrees(double degrees) { } | RVA 0x65D130 | VA 0x18065D130 | Ghidra 函数: Polygon2DTriangulation.Point2D$$RotateDegrees ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__RotateDegrees
               (Polygon2DTriangulation_Point2D_o *__this,double degrees,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  
  uVar5 = SUB84((degrees * 3.141592653589793) / 180.0,0);
  if (DAT_183442fd9 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd9 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = (double)FUN_18034d940(uVar5);
  dVar2 = (double)FUN_18034dec0(uVar5);
  dVar3 = (double)(*(__this->klass->vtable)._5_get_X.methodPtr)
                            (__this,(__this->klass->vtable)._5_get_X.method);
  dVar4 = (double)(*(__this->klass->vtable)._7_get_Y.methodPtr)
                            (__this,(__this->klass->vtable)._7_get_Y.method);
  (*(__this->klass->vtable)._6_set_X.methodPtr)
            (__this,dVar1 * dVar3 - dVar2 * dVar4,(__this->klass->vtable)._6_set_X.method);
                    /* WARNING: Could not recover jumptable at 0x00018065d249. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_set_Y.methodPtr)
            (__this,dVar2 * dVar3 + dVar1 * dVar4,(__this->klass->vtable)._8_set_Y.method);
  return;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static double Dot(Point2D lhs, Point2D rhs) { } | RVA 0x64FA90 | VA 0x18064FA90 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Dot__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__Dot__ICF2
                 (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
                 MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar3 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)
                                (rhs,(rhs->klass->vtable)._5_get_X.method);
      dVar4 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                                (lhs,(lhs->klass->vtable)._7_get_Y.method);
      dVar5 = (double)(*(rhs->klass->vtable)._7_get_Y.methodPtr)
                                (rhs,(rhs->klass->vtable)._7_get_Y.method);
      return dVar5 * dVar4 + dVar3 * dVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  dVar2 = (double)(*pcVar1)();
  return dVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static double Cross(Point2D lhs, Point2D rhs) { } | RVA 0x65C030 | VA 0x18065C030 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Cross ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__Cross
                 (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
                 MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar3 = (double)(*(rhs->klass->vtable)._7_get_Y.methodPtr)
                                (rhs,(rhs->klass->vtable)._7_get_Y.method);
      dVar4 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                                (lhs,(lhs->klass->vtable)._7_get_Y.method);
      dVar5 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)
                                (rhs,(rhs->klass->vtable)._5_get_X.method);
      return dVar3 * dVar2 - dVar5 * dVar4;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  dVar2 = (double)(*pcVar1)();
  return dVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D Clamp(Point2D a, Point2D low, Point2D high) { } | RVA 0x65BCD0 | VA 0x18065BCD0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Clamp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__Clamp
          (Polygon2DTriangulation_Point2D_o *a,Polygon2DTriangulation_Point2D_o *low,
          Polygon2DTriangulation_Point2D_o *high,MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  if (DAT_183442fda == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fda = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(a->klass->vtable)._5_get_X.methodPtr)(a,(a->klass->vtable)._5_get_X.method);
    (pPVar2->fields).mX = dVar3;
    dVar3 = (double)(*(a->klass->vtable)._7_get_Y.methodPtr)(a,(a->klass->vtable)._7_get_Y.method);
    (pPVar2->fields).mY = dVar3;
    if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      if (DAT_183442fd7 == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183442fd7 = '\x01';
      }
      if (low != (Polygon2DTriangulation_Point2D_o *)0x0) {
        dVar3 = (double)(*(low->klass->vtable)._5_get_X.methodPtr)
                                  (low,(low->klass->vtable)._5_get_X.method);
        dVar4 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)
                                  (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
        if (high != (Polygon2DTriangulation_Point2D_o *)0x0) {
          dVar5 = (double)(*(high->klass->vtable)._5_get_X.methodPtr)
                                    (high,(high->klass->vtable)._5_get_X.method);
          if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          dVar4 = System_Math__Min(dVar4,dVar5,(MethodInfo *)0x0);
          dVar3 = System_Math__Max(dVar3,dVar4,(MethodInfo *)0x0);
          (*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3,0));
          dVar3 = (double)(*(low->klass->vtable)._7_get_Y.methodPtr)
                                    (low,(low->klass->vtable)._7_get_Y.method);
          dVar4 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)
                                    (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
          dVar5 = (double)(*(high->klass->vtable)._7_get_Y.methodPtr)
                                    (high,(high->klass->vtable)._7_get_Y.method);
          dVar4 = System_Math__Min(dVar4,dVar5,(MethodInfo *)0x0);
          dVar3 = System_Math__Max(dVar3,dVar4,(MethodInfo *)0x0);
          (*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)
                    (pPVar2,SUB84(dVar3,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
          return pPVar2;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D Min(Point2D a, Point2D b) { } | RVA 0x65C9B0 | VA 0x18065C9B0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Min ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__Min
          (Polygon2DTriangulation_Point2D_o *a,Polygon2DTriangulation_Point2D_o *b,
          MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442fdb == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fdb = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  (pPVar2->fields).mX = 0.0;
  (pPVar2->fields).mY = 0.0;
  if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(a->klass->vtable)._5_get_X.methodPtr)(a,(a->klass->vtable)._5_get_X.method);
    if (b != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar4 = (double)(*(b->klass->vtable)._5_get_X.methodPtr)(b,(b->klass->vtable)._5_get_X.method)
      ;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar3 = System_Math__Min(dVar3,dVar4,(MethodInfo *)0x0);
      if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
        (*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3,0));
        dVar3 = (double)(*(a->klass->vtable)._7_get_Y.methodPtr)
                                  (a,(a->klass->vtable)._7_get_Y.method);
        dVar4 = (double)(*(b->klass->vtable)._7_get_Y.methodPtr)
                                  (b,(b->klass->vtable)._7_get_Y.method);
        dVar3 = System_Math__Min(dVar3,dVar4,(MethodInfo *)0x0);
        (*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)
                  (pPVar2,SUB84(dVar3,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
        return pPVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D Max(Point2D a, Point2D b) { } | RVA 0x65C840 | VA 0x18065C840 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Max ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__Max
          (Polygon2DTriangulation_Point2D_o *a,Polygon2DTriangulation_Point2D_o *b,
          MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442fdc == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fdc = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  (pPVar2->fields).mX = 0.0;
  (pPVar2->fields).mY = 0.0;
  if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(a->klass->vtable)._5_get_X.methodPtr)(a,(a->klass->vtable)._5_get_X.method);
    if (b != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar4 = (double)(*(b->klass->vtable)._5_get_X.methodPtr)(b,(b->klass->vtable)._5_get_X.method)
      ;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar3 = System_Math__Max(dVar3,dVar4,(MethodInfo *)0x0);
      if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
        (*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)(pPVar2,SUB84(dVar3,0));
        dVar3 = (double)(*(a->klass->vtable)._7_get_Y.methodPtr)
                                  (a,(a->klass->vtable)._7_get_Y.method);
        dVar4 = (double)(*(b->klass->vtable)._7_get_Y.methodPtr)
                                  (b,(b->klass->vtable)._7_get_Y.method);
        dVar3 = System_Math__Max(dVar3,dVar4,(MethodInfo *)0x0);
        (*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)
                  (pPVar2,SUB84(dVar3,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
        return pPVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D Abs(Point2D a) { } | RVA 0x65B850 | VA 0x18065B850 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Abs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__Abs(Polygon2DTriangulation_Point2D_o *a,MethodInfo *method)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Polygon2DTriangulation_Point2D_o *pPVar4;
  
  if (DAT_183442fdd == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fdd = '\x01';
  }
  if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
    uVar2 = (*(a->klass->vtable)._5_get_X.methodPtr)(a,(a->klass->vtable)._5_get_X.method);
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    uVar3 = (*(a->klass->vtable)._7_get_Y.methodPtr)(a);
    pPVar4 = (Polygon2DTriangulation_Point2D_o *)
             thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pPVar4,(MethodInfo *)0x0);
    (pPVar4->fields).mX = (double)(uVar2 & 0x7fffffffffffffff);
    (pPVar4->fields).mY = (double)(uVar3 & 0x7fffffffffffffff);
    return pPVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D Reciprocal(Point2D a) { } | RVA 0x65D070 | VA 0x18065D070 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Reciprocal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__Reciprocal(Polygon2DTriangulation_Point2D_o *a,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2DTriangulation_Point2D_o *pPVar4;
  
  if (DAT_183442fde == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fde = '\x01';
  }
  if (a != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(a->klass->vtable)._5_get_X.methodPtr)(a,(a->klass->vtable)._5_get_X.method);
    dVar2 = (double)(*(a->klass->vtable)._7_get_Y.methodPtr)(a);
    pPVar4 = (Polygon2DTriangulation_Point2D_o *)
             thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pPVar4,(MethodInfo *)0x0);
    (pPVar4->fields).mX = 1.0 / dVar3;
    (pPVar4->fields).mY = 1.0 / dVar2;
    return pPVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D Perpendicular(Point2D lhs, double scalar) { } | RVA 0x65CED0 | VA 0x18065CED0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Perpendicular ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__Perpendicular
          (Polygon2DTriangulation_Point2D_o *lhs,double scalar,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2DTriangulation_Point2D_o *pPVar4;
  
  if (DAT_183442fdf == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fdf = '\x01';
  }
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)(lhs);
    pPVar4 = (Polygon2DTriangulation_Point2D_o *)
             thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pPVar4,(MethodInfo *)0x0);
    (pPVar4->fields).mX = dVar3 * scalar;
    (pPVar4->fields).mY = (double)((ulonglong)scalar ^ 0x8000000000000000) * dVar2;
    return pPVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D Perpendicular(double scalar, Point2D rhs) { } | RVA 0x65CE00 | VA 0x18065CE00 | Ghidra 函数: Polygon2DTriangulation.Point2D$$Perpendicular ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__Perpendicular
          (double scalar,Polygon2DTriangulation_Point2D_o *rhs,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2DTriangulation_Point2D_o *pPVar4;
  
  if (DAT_183442fe0 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe0 = '\x01';
  }
  if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(rhs->klass->vtable)._7_get_Y.methodPtr)
                              (rhs,(rhs->klass->vtable)._7_get_Y.method);
    dVar2 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)(rhs);
    pPVar4 = (Polygon2DTriangulation_Point2D_o *)
             thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pPVar4,(MethodInfo *)0x0);
    (pPVar4->fields).mY = dVar2 * scalar;
    (pPVar4->fields).mX = (double)((ulonglong)scalar ^ 0x8000000000000000) * dVar3;
    return pPVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Addition(Point2D lhs, Point2D rhs) { } | RVA 0x65D920 | VA 0x18065D920 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Addition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Addition
          (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
          MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  
  if (DAT_183442fe1 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe1 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar2->fields).mX = dVar3;
    dVar3 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar2->fields).mY = dVar3;
    Polygon2DTriangulation_Point2D__Add(pPVar2,rhs,(MethodInfo *)0x0);
    return pPVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Addition(Point2D lhs, double scalar) { } | RVA 0x65D9D0 | VA 0x18065D9D0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Addition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Addition
          (Polygon2DTriangulation_Point2D_o *lhs,double scalar,MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  
  if (DAT_183442fe2 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe2 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar2->fields).mX = dVar3;
    dVar3 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar2->fields).mY = dVar3;
    if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)
                                (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
      (*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)
                (pPVar2,SUB84(dVar3 + scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[6].method);
      dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)
                                (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
      (*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)
                (pPVar2,SUB84(dVar3 + scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
      return pPVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Subtraction(Point2D lhs, Point2D rhs) { } | RVA 0x65E130 | VA 0x18065E130 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Subtraction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Subtraction
          (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
          MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2DTriangulation_Point2D_o *pPVar4;
  
  if (DAT_183442fe3 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe3 = '\x01';
  }
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar4,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar4->fields).mX = dVar2;
    dVar2 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar4->fields).mY = dVar2;
    if (pPVar4 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar2 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[5].methodPtr)
                                (pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[5].method);
      if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
        dVar3 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)
                                  (rhs,(rhs->klass->vtable)._5_get_X.method);
        (*((Il2CppClass *)pPVar4->klass)->vtable[6].methodPtr)
                  (pPVar4,SUB84(dVar2 - dVar3,0),((Il2CppClass *)pPVar4->klass)->vtable[6].method);
        dVar3 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[7].methodPtr)
                                  (pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[7].method);
        dVar2 = (double)(*(rhs->klass->vtable)._7_get_Y.methodPtr)
                                  (rhs,(rhs->klass->vtable)._7_get_Y.method);
        (*((Il2CppClass *)pPVar4->klass)->vtable[8].methodPtr)
                  (pPVar4,SUB84(dVar3 - dVar2,0),((Il2CppClass *)pPVar4->klass)->vtable[8].method);
        return pPVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Subtraction(Point2D lhs, double scalar) { } | RVA 0x65E020 | VA 0x18065E020 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Subtraction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Subtraction
          (Polygon2DTriangulation_Point2D_o *lhs,double scalar,MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  
  if (DAT_183442fe4 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe4 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar2->fields).mX = dVar3;
    dVar3 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar2->fields).mY = dVar3;
    if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)
                                (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
      (*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)
                (pPVar2,SUB84(dVar3 - scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[6].method);
      dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)
                                (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
      (*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)
                (pPVar2,SUB84(dVar3 - scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
      return pPVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Multiply(Point2D lhs, Point2D rhs) { } | RVA 0x65DE10 | VA 0x18065DE10 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Multiply
          (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
          MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  
  if (DAT_183442fe5 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe5 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar2->fields).mX = dVar3;
    dVar3 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar2->fields).mY = dVar3;
    Polygon2DTriangulation_Point2D__Multiply(pPVar2,rhs,(MethodInfo *)0x0);
    return pPVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Multiply(Point2D lhs, double scalar) { } | RVA 0x65DEC0 | VA 0x18065DEC0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Multiply
          (Polygon2DTriangulation_Point2D_o *lhs,double scalar,MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  
  if (DAT_183442fe6 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe6 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar2->fields).mX = dVar3;
    dVar3 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar2->fields).mY = dVar3;
    Polygon2DTriangulation_Point2D__Multiply(pPVar2,scalar,(MethodInfo *)0x0);
    return pPVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Multiply(double scalar, Point2D lhs) { } | RVA 0x65DF70 | VA 0x18065DF70 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Multiply
          (double scalar,Polygon2DTriangulation_Point2D_o *lhs,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  Polygon2DTriangulation_Point2D_o *pPVar3;
  
  if (DAT_183442fe7 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe7 = '\x01';
  }
  pPVar3 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar3,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar3->fields).mX = dVar2;
    dVar2 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar3->fields).mY = dVar2;
    Polygon2DTriangulation_Point2D__Multiply(pPVar3,scalar,(MethodInfo *)0x0);
    return pPVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar3 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar3;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Division(Point2D lhs, Point2D rhs) { } | RVA 0x65DAE0 | VA 0x18065DAE0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Division ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Division
          (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
          MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  Polygon2DTriangulation_Point2D_o *pPVar4;
  
  if (DAT_183442fe8 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe8 = '\x01';
  }
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar4,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar4->fields).mX = dVar2;
    dVar2 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar4->fields).mY = dVar2;
    if (pPVar4 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar2 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[5].methodPtr)
                                (pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[5].method);
      if (rhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
        dVar3 = (double)(*(rhs->klass->vtable)._5_get_X.methodPtr)
                                  (rhs,(rhs->klass->vtable)._5_get_X.method);
        (*((Il2CppClass *)pPVar4->klass)->vtable[6].methodPtr)
                  (pPVar4,SUB84(dVar2 / dVar3,0),((Il2CppClass *)pPVar4->klass)->vtable[6].method);
        dVar3 = (double)(*((Il2CppClass *)pPVar4->klass)->vtable[7].methodPtr)
                                  (pPVar4,((Il2CppClass *)pPVar4->klass)->vtable[7].method);
        dVar2 = (double)(*(rhs->klass->vtable)._7_get_Y.methodPtr)
                                  (rhs,(rhs->klass->vtable)._7_get_Y.method);
        (*((Il2CppClass *)pPVar4->klass)->vtable[8].methodPtr)
                  (pPVar4,SUB84(dVar3 / dVar2,0),((Il2CppClass *)pPVar4->klass)->vtable[8].method);
        return pPVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar4 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar4;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_Division(Point2D lhs, double scalar) { } | RVA 0x65DC40 | VA 0x18065DC40 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_Division ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_Division
          (Polygon2DTriangulation_Point2D_o *lhs,double scalar,MethodInfo *method)

{
  code *pcVar1;
  Polygon2DTriangulation_Point2D_o *pPVar2;
  double dVar3;
  
  if (DAT_183442fe9 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fe9 = '\x01';
  }
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar2,(MethodInfo *)0x0);
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar3 = (double)(*(lhs->klass->vtable)._5_get_X.methodPtr)
                              (lhs,(lhs->klass->vtable)._5_get_X.method);
    (pPVar2->fields).mX = dVar3;
    dVar3 = (double)(*(lhs->klass->vtable)._7_get_Y.methodPtr)
                              (lhs,(lhs->klass->vtable)._7_get_Y.method);
    (pPVar2->fields).mY = dVar3;
    if (pPVar2 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[5].methodPtr)
                                (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[5].method);
      (*((Il2CppClass *)pPVar2->klass)->vtable[6].methodPtr)
                (pPVar2,SUB84(dVar3 / scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[6].method);
      dVar3 = (double)(*((Il2CppClass *)pPVar2->klass)->vtable[7].methodPtr)
                                (pPVar2,((Il2CppClass *)pPVar2->klass)->vtable[7].method);
      (*((Il2CppClass *)pPVar2->klass)->vtable[8].methodPtr)
                (pPVar2,SUB84(dVar3 / scalar,0),((Il2CppClass *)pPVar2->klass)->vtable[8].method);
      return pPVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar2 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static Point2D op_UnaryNegation(Point2D p) { } | RVA 0x65E290 | VA 0x18065E290 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_UnaryNegation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Point2D__op_UnaryNegation
          (Polygon2DTriangulation_Point2D_o *p,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  Polygon2DTriangulation_Point2D_o *pPVar3;
  undefined4 uVar4;
  
  if (DAT_183442fea == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183442fea = '\x01';
  }
  pPVar3 = (Polygon2DTriangulation_Point2D_o *)
           thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pPVar3,(MethodInfo *)0x0);
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    (pPVar3->fields).mX = dVar2;
    dVar2 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    (pPVar3->fields).mY = dVar2;
    if (pPVar3 != (Polygon2DTriangulation_Point2D_o *)0x0) {
      uVar4 = (*((Il2CppClass *)pPVar3->klass)->vtable[5].methodPtr)
                        (pPVar3,((Il2CppClass *)pPVar3->klass)->vtable[5].method);
      (*((Il2CppClass *)pPVar3->klass)->vtable[6].methodPtr)
                (pPVar3,uVar4,((Il2CppClass *)pPVar3->klass)->vtable[6].method);
      uVar4 = (*((Il2CppClass *)pPVar3->klass)->vtable[7].methodPtr)
                        (pPVar3,((Il2CppClass *)pPVar3->klass)->vtable[7].method);
      (*((Il2CppClass *)pPVar3->klass)->vtable[8].methodPtr)
                (pPVar3,uVar4,((Il2CppClass *)pPVar3->klass)->vtable[8].method);
      return pPVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar3 = (Polygon2DTriangulation_Point2D_o *)(*pcVar1)();
  return pPVar3;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static bool op_LessThan(Point2D lhs, Point2D rhs) { } | RVA 0x65DDE0 | VA 0x18065DDE0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_LessThan ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2D__op_LessThan
               (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs,(MethodInfo *)0x0);
    return iVar3 == -1;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static bool op_GreaterThan(Point2D lhs, Point2D rhs) { } | RVA 0x65DD80 | VA 0x18065DD80 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_GreaterThan ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2D__op_GreaterThan
               (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs,(MethodInfo *)0x0);
    return iVar3 == 1;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static bool op_LessThanOrEqual(Point2D lhs, Point2D rhs) { } | RVA 0x65DDB0 | VA 0x18065DDB0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_LessThanOrEqual ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2D__op_LessThanOrEqual
               (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs,(MethodInfo *)0x0);
    return iVar3 < 1;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Polygon2DTriangulation.Point2D :: public static bool op_GreaterThanOrEqual(Point2D lhs, Point2D rhs) { } | RVA 0x65DD50 | VA 0x18065DD50 | Ghidra 函数: Polygon2DTriangulation.Point2D$$op_GreaterThanOrEqual ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Point2D__op_GreaterThanOrEqual
               (Polygon2DTriangulation_Point2D_o *lhs,Polygon2DTriangulation_Point2D_o *rhs,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (lhs != (Polygon2DTriangulation_Point2D_o *)0x0) {
    iVar3 = Polygon2DTriangulation_Point2D__CompareTo(lhs,rhs,(MethodInfo *)0x0);
    return -1 < iVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}
