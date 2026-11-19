/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.Rect2D :: public double get_MinX() { } | RVA 0x64F790 | VA 0x18064F790 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_X__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__get_X__ICF11
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mX;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void set_MinX(double value) { } | RVA 0x65E3A0 | VA 0x18065E3A0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$set_X__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__set_X__ICF8
               (Polygon2DTriangulation_Point2D_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mX = value;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public double get_MaxX() { } | RVA 0x64F7A0 | VA 0x18064F7A0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_Y__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__get_Y__ICF7
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mY;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void set_MaxX(double value) { } | RVA 0x65E3B0 | VA 0x18065E3B0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$set_Y__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Point2D__set_Y__ICF5
               (Polygon2DTriangulation_Point2D_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mY = value;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public double get_MinY() { } | RVA 0x65F340 | VA 0x18065F340 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$get_MinY__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Rect2D__get_MinY__ICF7
                 (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mMinY;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void set_MinY(double value) { } | RVA 0x65F3A0 | VA 0x18065F3A0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$set_MinY__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__set_MinY__ICF8
               (Polygon2DTriangulation_Rect2D_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mMinY = value;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public double get_MaxY() { } | RVA 0x65B6F0 | VA 0x18065B6F0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$get_Top__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Rect2D__get_Top__ICF5
                 (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mMaxY;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void set_MaxY(double value) { } | RVA 0x65F3B0 | VA 0x18065F3B0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$set_Top__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__set_Top__ICF3
               (Polygon2DTriangulation_Rect2D_o *__this,double value,MethodInfo *method)

{
  (__this->fields).mMaxY = value;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public double get_Width() { } | RVA 0x65F390 | VA 0x18065F390 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$get_Width ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Rect2D__get_Width
                 (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mMaxX - (__this->fields).mMinX;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public double get_Height() { } | RVA 0x65F380 | VA 0x18065F380 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$get_Height ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Rect2D__get_Height
                 (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mMaxY - (__this->fields).mMinY;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool get_Empty() { } | RVA 0x65F350 | VA 0x18065F350 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$get_Empty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__get_Empty
               (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  if (((__this->fields).mMinX != (__this->fields).mMaxX) &&
     ((__this->fields).mMaxY != (__this->fields).mMinY)) {
    return false;
  }
  return true;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void .ctor() { } | RVA 0x65F300 | VA 0x18065F300 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D___ctor
               (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).mMinX = 1.797693134862316e+308;
  (__this->fields).mMaxX = -1.797693134862316e+308;
  (__this->fields).mMinY = 1.797693134862316e+308;
  (__this->fields).mMaxY = -1.797693134862316e+308;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public override int GetHashCode() { } | RVA 0x64D970 | VA 0x18064D970 | Ghidra 函数: System.Reflection.Module$$GetHashCode__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Reflection_Module__GetHashCode__ICF21
                  (System_Reflection_Module_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)__this,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public override bool Equals(object obj) { } | RVA 0x65EC50 | VA 0x18065EC50 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Equals
               (Polygon2DTriangulation_Rect2D_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  
  if (DAT_18344300d == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Rect2D_TypeInfo);
    DAT_18344300d = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (Polygon2DTriangulation_Rect2D_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (obj->klass->_2).naturalAligment) &&
       ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)Polygon2DTriangulation_Rect2D_TypeInfo)) {
      bVar2 = Polygon2DTriangulation_Rect2D__Equals
                        (__this,(Polygon2DTriangulation_Rect2D_o *)obj,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  bVar2 = System_Object__Equals__ICF25((Il2CppObject *)__this,obj,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool Equals(Rect2D r) { } | RVA 0x65EA70 | VA 0x18065EA70 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Equals
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r,
               MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  code *pcVar5;
  undefined uVar6;
  
  if (DAT_18344300e == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_18344300e = '\x01';
  }
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
  if (DAT_18344300f == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_18344300f = '\x01';
  }
  dVar2 = (__this->fields).mMinX;
  if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    uVar6 = (*pcVar5)();
    return (bool)uVar6;
  }
  dVar3 = (r->fields).mMinX;
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if ((dVar3 - dVar1 <= dVar2) && (dVar2 <= dVar3 + dVar1)) {
    dVar2 = (__this->fields).mMaxX;
    dVar3 = (r->fields).mMaxX;
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442fcf == '\0') {
      FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
      DAT_183442fcf = '\x01';
    }
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar4 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
    if ((dVar3 - dVar4 <= dVar2) && (dVar2 <= dVar4 + dVar3)) {
      dVar2 = (__this->fields).mMinY;
      dVar3 = (r->fields).mMinY;
      if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if ((dVar3 - dVar1 <= dVar2) && (dVar2 <= dVar3 + dVar1)) {
        dVar2 = (__this->fields).mMaxY;
        dVar3 = (r->fields).mMaxY;
        if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if ((dVar3 - dVar1 <= dVar2) && (dVar2 <= dVar3 + dVar1)) {
          return true;
        }
      }
    }
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool Equals(Rect2D r, double epsilon) { } | RVA 0x65E8C0 | VA 0x18065E8C0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Equals
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r,
               double epsilon,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_18344300f == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_18344300f = '\x01';
  }
  dVar1 = (__this->fields).mMinX;
  if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return (bool)uVar5;
  }
  dVar2 = (r->fields).mMinX;
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
    dVar1 = (__this->fields).mMaxX;
    dVar2 = (r->fields).mMaxX;
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442fcf == '\0') {
      FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
      DAT_183442fcf = '\x01';
    }
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar3 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
    if ((dVar2 - dVar3 <= dVar1) && (dVar1 <= dVar3 + dVar2)) {
      dVar1 = (__this->fields).mMinY;
      dVar2 = (r->fields).mMinY;
      if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
        dVar1 = (__this->fields).mMaxY;
        dVar2 = (r->fields).mMaxY;
        if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if ((dVar2 - epsilon <= dVar1) && (dVar1 <= dVar2 + epsilon)) {
          return true;
        }
      }
    }
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Clear() { } | RVA 0x65E4F0 | VA 0x18065E4F0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Clear
               (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  (__this->fields).mMinX = 1.797693134862316e+308;
  (__this->fields).mMaxX = -1.797693134862316e+308;
  (__this->fields).mMinY = 1.797693134862316e+308;
  (__this->fields).mMaxY = -1.797693134862316e+308;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Set(double xmin, double xmax, double ymin, double ymax) { } | RVA 0x65F100 | VA 0x18065F100 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Set
               (Polygon2DTriangulation_Rect2D_o *__this,double xmin,double xmax,double ymin,
               double ymax,MethodInfo *method)

{
  double *pdVar1;
  double dVar2;
  bool bVar3;
  
  bVar3 = DAT_183443011 == '\0';
  (__this->fields).mMaxY = ymax;
  (__this->fields).mMinX = xmin;
  (__this->fields).mMaxX = xmax;
  (__this->fields).mMinY = ymin;
  if (bVar3) {
    FUN_1802b54c0(&Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183443011 = '\x01';
  }
  dVar2 = (__this->fields).mMinX;
  pdVar1 = &(__this->fields).mMaxX;
  if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Polygon2DTriangulation_MathUtil__Swap<double>
              (&(__this->fields).mMinX,&(__this->fields).mMaxX,
               (MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
  }
  dVar2 = (__this->fields).mMaxY;
  pdVar1 = &(__this->fields).mMinY;
  if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Polygon2DTriangulation_MathUtil__Swap<double>
              (&(__this->fields).mMinY,&(__this->fields).mMaxY,
               (MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
    return;
  }
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Set(Rect2D b) { } | RVA 0x65F0C0 | VA 0x18065F0C0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Set
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *b,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (b != (Polygon2DTriangulation_Rect2D_o *)0x0) {
    (__this->fields).mMinX = (b->fields).mMinX;
    (__this->fields).mMaxX = (b->fields).mMaxX;
    (__this->fields).mMinY = (b->fields).mMinY;
    (__this->fields).mMaxY = (b->fields).mMaxY;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void SetSize(double w, double h) { } | RVA 0x65F0A0 | VA 0x18065F0A0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$SetSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__SetSize
               (Polygon2DTriangulation_Rect2D_o *__this,double w,double h,MethodInfo *method)

{
  (__this->fields).mMaxX = w + (__this->fields).mMinX;
  (__this->fields).mMaxY = h + (__this->fields).mMinY;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool Contains(double x, double y) { } | RVA 0x65E7F0 | VA 0x18065E7F0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Contains
               (Polygon2DTriangulation_Rect2D_o *__this,double x,double y,MethodInfo *method)

{
  double *pdVar1;
  
  if ((((__this->fields).mMinX <= x && x != (__this->fields).mMinX) &&
      (pdVar1 = &(__this->fields).mMinY, *pdVar1 <= y && y != *pdVar1)) &&
     (x < (__this->fields).mMaxX)) {
    return y < (__this->fields).mMaxY;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool Contains(Point2D p) { } | RVA 0x65E820 | VA 0x18065E820 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Contains
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  double *pdVar1;
  code *pcVar2;
  undefined uVar3;
  double dVar4;
  double dVar5;
  
  if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  dVar4 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
  dVar5 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
  if ((((__this->fields).mMinX <= dVar4 && dVar4 != (__this->fields).mMinX) &&
      (pdVar1 = &(__this->fields).mMinY, *pdVar1 <= dVar5 && dVar5 != *pdVar1)) &&
     (dVar4 < (__this->fields).mMaxX)) {
    return dVar5 < (__this->fields).mMaxY;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool Contains(Rect2D r) { } | RVA 0x65E7A0 | VA 0x18065E7A0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Contains
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r,
               MethodInfo *method)

{
  double *pdVar1;
  double dVar2;
  code *pcVar3;
  bool bVar4;
  
  if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    bVar4 = (bool)(*pcVar3)();
    return bVar4;
  }
  dVar2 = (r->fields).mMinX;
  if ((((__this->fields).mMinX <= dVar2 && dVar2 != (__this->fields).mMinX) &&
      (dVar2 = (__this->fields).mMaxX, pdVar1 = &(r->fields).mMaxX,
      *pdVar1 <= dVar2 && dVar2 != *pdVar1)) &&
     (dVar2 = (r->fields).mMaxY, pdVar1 = &(__this->fields).mMaxY,
     *pdVar1 <= dVar2 && dVar2 != *pdVar1)) {
    dVar2 = (__this->fields).mMinY;
    pdVar1 = &(r->fields).mMinY;
    return *pdVar1 <= dVar2 && dVar2 != *pdVar1;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool ContainsInclusive(double x, double y) { } | RVA 0x65E520 | VA 0x18065E520 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$ContainsInclusive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__ContainsInclusive
               (Polygon2DTriangulation_Rect2D_o *__this,double x,double y,MethodInfo *method)

{
  if ((((__this->fields).mMinX <= x) && ((__this->fields).mMaxY <= y)) &&
     (x <= (__this->fields).mMaxX)) {
    return y <= (__this->fields).mMinY;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool ContainsInclusive(double x, double y, double epsilon) { } | RVA 0x65E550 | VA 0x18065E550 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$ContainsInclusive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__ContainsInclusive
               (Polygon2DTriangulation_Rect2D_o *__this,double x,double y,double epsilon,
               MethodInfo *method)

{
  if ((((__this->fields).mMinX <= x + epsilon) && ((__this->fields).mMaxY <= y + epsilon)) &&
     (x - epsilon <= (__this->fields).mMaxX)) {
    return y - epsilon <= (__this->fields).mMinY;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool ContainsInclusive(Point2D p) { } | RVA 0x65E700 | VA 0x18065E700 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$ContainsInclusive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__ContainsInclusive
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  double dVar3;
  double dVar4;
  
  if (p == (Polygon2DTriangulation_Point2D_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  dVar3 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
  dVar4 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
  if ((((__this->fields).mMinX <= dVar3) && ((__this->fields).mMaxY <= dVar4)) &&
     (dVar3 <= (__this->fields).mMaxX)) {
    return dVar4 <= (__this->fields).mMinY;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool ContainsInclusive(Point2D p, double epsilon) { } | RVA 0x65E640 | VA 0x18065E640 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$ContainsInclusive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__ContainsInclusive
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               double epsilon,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  double dVar4;
  double dVar5;
  
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar4 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    dVar5 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    if (((dVar4 + epsilon < (__this->fields).mMinX) || (dVar5 + epsilon < (__this->fields).mMaxY))
       || ((__this->fields).mMaxX < dVar4 - epsilon)) {
      bVar2 = false;
    }
    else {
      bVar2 = dVar5 - epsilon <= (__this->fields).mMinY;
    }
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool ContainsInclusive(Rect2D r) { } | RVA 0x65E5F0 | VA 0x18065E5F0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$ContainsInclusive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__ContainsInclusive
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  if ((((__this->fields).mMinX <= (r->fields).mMinX) &&
      ((r->fields).mMaxX <= (__this->fields).mMaxX)) &&
     ((__this->fields).mMaxY <= (r->fields).mMaxY)) {
    return (r->fields).mMinY <= (__this->fields).mMinY;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool ContainsInclusive(Rect2D r, double epsilon) { } | RVA 0x65E590 | VA 0x18065E590 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$ContainsInclusive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__ContainsInclusive
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r,
               double epsilon,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  if ((((__this->fields).mMinX - epsilon <= (r->fields).mMinX) &&
      ((r->fields).mMaxX <= epsilon + (__this->fields).mMaxX)) &&
     ((__this->fields).mMaxY - epsilon <= (r->fields).mMaxY)) {
    return (r->fields).mMinY <= epsilon + (__this->fields).mMinY;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool Intersects(Rect2D r) { } | RVA 0x65EF10 | VA 0x18065EF10 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Intersects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Intersects
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r,
               MethodInfo *method)

{
  double *pdVar1;
  double dVar2;
  code *pcVar3;
  bool bVar4;
  
  if (r == (Polygon2DTriangulation_Rect2D_o *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    bVar4 = (bool)(*pcVar3)();
    return bVar4;
  }
  dVar2 = (__this->fields).mMaxX;
  if ((((r->fields).mMinX <= dVar2 && dVar2 != (r->fields).mMinX) &&
      (dVar2 = (r->fields).mMaxX, (__this->fields).mMinX <= dVar2 && dVar2 != (__this->fields).mMinX
      )) && (dVar2 = (r->fields).mMaxY, pdVar1 = &(__this->fields).mMinY,
            *pdVar1 <= dVar2 && dVar2 != *pdVar1)) {
    dVar2 = (__this->fields).mMaxY;
    pdVar1 = &(r->fields).mMinY;
    return *pdVar1 <= dVar2 && dVar2 != *pdVar1;
  }
  return false;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public Point2D GetCenter() { } | RVA 0x65ECE0 | VA 0x18065ECE0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$GetCenter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2DTriangulation_Point2D_o *
Polygon2DTriangulation_Rect2D__GetCenter(Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  Polygon2DTriangulation_Point2D_o *msg;
  
  if (DAT_183443010 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_Point2D_TypeInfo);
    DAT_183443010 = '\x01';
  }
  dVar1 = (__this->fields).mMinX;
  dVar2 = (__this->fields).mMaxX;
  dVar3 = (__this->fields).mMinY;
  dVar4 = (__this->fields).mMaxY;
  msg = (Polygon2DTriangulation_Point2D_o *)
        thunk_FUN_1802f0450(Polygon2DTriangulation_Point2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).mX = (dVar2 + dVar1) * 0.5;
  (msg->fields).mY = (dVar4 + dVar3) * 0.5;
  return msg;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool IsNormalized() { } | RVA 0x65EF60 | VA 0x18065EF60 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$IsNormalized ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__IsNormalized
               (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  if ((__this->fields).mMaxX < (__this->fields).mMinX) {
    return false;
  }
  return (__this->fields).mMinY <= (__this->fields).mMaxY;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Normalize() { } | RVA 0x65EF80 | VA 0x18065EF80 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Normalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Normalize
               (Polygon2DTriangulation_Rect2D_o *__this,MethodInfo *method)

{
  double *pdVar1;
  double dVar2;
  
  if (DAT_183443011 == '\0') {
    FUN_1802b54c0(&Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183443011 = '\x01';
  }
  dVar2 = (__this->fields).mMinX;
  pdVar1 = &(__this->fields).mMaxX;
  if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Polygon2DTriangulation_MathUtil__Swap<double>
              (&(__this->fields).mMinX,&(__this->fields).mMaxX,
               (MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
  }
  dVar2 = (__this->fields).mMaxY;
  pdVar1 = &(__this->fields).mMinY;
  if (*pdVar1 <= dVar2 && dVar2 != *pdVar1) {
    if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Polygon2DTriangulation_MathUtil__Swap<double>
              (&(__this->fields).mMinY,&(__this->fields).mMaxY,
               (MethodInfo_94E170 *)Method_Polygon2DTriangulation_MathUtil_Swap<double>__);
    return;
  }
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void AddPoint(Point2D p) { } | RVA 0x65E3C0 | VA 0x18065E3C0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$AddPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__AddPoint
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Point2D_o *p,
               MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  if (DAT_183443012 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183443012 = '\x01';
  }
  dVar3 = (__this->fields).mMinX;
  if (p != (Polygon2DTriangulation_Point2D_o *)0x0) {
    dVar2 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar2 = System_Math__Min(dVar3,dVar2,(MethodInfo *)0x0);
    dVar3 = (__this->fields).mMaxX;
    (__this->fields).mMinX = dVar2;
    dVar2 = (double)(*(p->klass->vtable)._5_get_X.methodPtr)(p,(p->klass->vtable)._5_get_X.method);
    dVar2 = System_Math__Max(dVar3,dVar2,(MethodInfo *)0x0);
    dVar3 = (__this->fields).mMinY;
    (__this->fields).mMaxX = dVar2;
    dVar2 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    dVar2 = System_Math__Min(dVar3,dVar2,(MethodInfo *)0x0);
    dVar3 = (__this->fields).mMaxY;
    (__this->fields).mMinY = dVar2;
    dVar2 = (double)(*(p->klass->vtable)._7_get_Y.methodPtr)(p,(p->klass->vtable)._7_get_Y.method);
    dVar3 = System_Math__Max(dVar3,dVar2,(MethodInfo *)0x0);
    (__this->fields).mMaxY = dVar3;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Inflate(double w, double h) { } | RVA 0x65EDD0 | VA 0x18065EDD0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Inflate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Inflate
               (Polygon2DTriangulation_Rect2D_o *__this,double w,double h,MethodInfo *method)

{
  (__this->fields).mMaxY = h + (__this->fields).mMaxY;
  (__this->fields).mMinX = (__this->fields).mMinX - w;
  (__this->fields).mMaxX = w + (__this->fields).mMaxX;
  (__this->fields).mMinY = (__this->fields).mMinY - h;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Inflate(double left, double top, double right, double bottom) { } | RVA 0x65ED90 | VA 0x18065ED90 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Inflate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Inflate
               (Polygon2DTriangulation_Rect2D_o *__this,double left,double top,double right,
               double bottom,MethodInfo *method)

{
  (__this->fields).mMaxY = top + (__this->fields).mMaxY;
  (__this->fields).mMaxX = right + (__this->fields).mMaxX;
  (__this->fields).mMinX = (__this->fields).mMinX - left;
  (__this->fields).mMinY = (__this->fields).mMinY - bottom;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Offset(double w, double h) { } | RVA 0x65F030 | VA 0x18065F030 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Offset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Offset
               (Polygon2DTriangulation_Rect2D_o *__this,double w,double h,MethodInfo *method)

{
  undefined auVar1 [16];
  double dVar2;
  undefined auVar3 [16];
  double dVar4;
  
  dVar2 = (__this->fields).mMaxX + w;
  dVar4 = (__this->fields).mMaxY + h;
  auVar1._8_4_ = SUB84(dVar2,0);
  auVar1._0_8_ = (__this->fields).mMinX + w;
  auVar1._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
  (__this->fields).mMinX = (double)auVar1._0_8_;
  (__this->fields).mMaxX = (double)auVar1._8_8_;
  auVar3._8_4_ = SUB84(dVar4,0);
  auVar3._0_8_ = (__this->fields).mMinY + h;
  auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
  (__this->fields).mMinY = (double)auVar3._0_8_;
  (__this->fields).mMaxY = (double)auVar3._8_8_;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void SetPosition(double x, double y) { } | RVA 0x65F060 | VA 0x18065F060 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$SetPosition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__SetPosition
               (Polygon2DTriangulation_Rect2D_o *__this,double x,double y,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (__this->fields).mMinY;
  dVar2 = (__this->fields).mMinX;
  (__this->fields).mMinX = x;
  (__this->fields).mMinY = y;
  (__this->fields).mMaxX = ((__this->fields).mMaxX - dVar2) + x;
  (__this->fields).mMaxY = (dVar1 - (__this->fields).mMaxY) + y;
  return;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public bool Intersection(Rect2D r1, Rect2D r2) { } | RVA 0x65EE10 | VA 0x18065EE10 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Intersection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_Rect2D__Intersection
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r1,
               Polygon2DTriangulation_Rect2D_o *r2,MethodInfo *method)

{
  double *pdVar1;
  double dVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  Polygon2DTriangulation_Rect2D_Fields *pPVar6;
  
  bVar4 = Polygon2DTriangulation_TriangulationUtil__RectsIntersect(r1,r2,(MethodInfo *)0x0);
  if (!bVar4) {
    (__this->fields).mMinY = 0.0;
    (__this->fields).mMaxY = 0.0;
    (__this->fields).mMaxX = 0.0;
    (__this->fields).mMinX = 0.0;
    return false;
  }
  if ((r1 != (Polygon2DTriangulation_Rect2D_o *)0x0) &&
     (r2 != (Polygon2DTriangulation_Rect2D_o *)0x0)) {
    dVar2 = (r1->fields).mMinX;
    pPVar6 = &r1->fields;
    if (dVar2 < (r2->fields).mMinX || dVar2 == (r2->fields).mMinX) {
      pPVar6 = &r2->fields;
    }
    if (__this != (Polygon2DTriangulation_Rect2D_o *)0x0) {
      (__this->fields).mMinX = pPVar6->mMinX;
      dVar2 = (r2->fields).mMaxY;
      pdVar1 = &(r1->fields).mMaxY;
      pPVar6 = &r1->fields;
      if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
        pPVar6 = &r2->fields;
      }
      (__this->fields).mMaxY = pPVar6->mMaxY;
      dVar2 = (r2->fields).mMaxX;
      pdVar1 = &(r1->fields).mMaxX;
      pPVar6 = &r1->fields;
      if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
        pPVar6 = &r2->fields;
      }
      (__this->fields).mMaxX = pPVar6->mMaxX;
      dVar2 = (r1->fields).mMinY;
      pdVar1 = &(r2->fields).mMinY;
      pPVar6 = &r1->fields;
      if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
        pPVar6 = &r2->fields;
      }
      (__this->fields).mMinY = pPVar6->mMinY;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== Polygon2DTriangulation.Rect2D :: public void Union(Rect2D r1, Rect2D r2) { } | RVA 0x65F1C0 | VA 0x18065F1C0 | Ghidra 函数: Polygon2DTriangulation.Rect2D$$Union ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_Rect2D__Union
               (Polygon2DTriangulation_Rect2D_o *__this,Polygon2DTriangulation_Rect2D_o *r1,
               Polygon2DTriangulation_Rect2D_o *r2,MethodInfo *method)

{
  double *pdVar1;
  double dVar2;
  code *pcVar3;
  Polygon2DTriangulation_Rect2D_Fields *pPVar4;
  
  if (r2 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
    if (((r2->fields).mMaxX == (r2->fields).mMinX) || ((r2->fields).mMinY == (r2->fields).mMaxY)) {
      if (r1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
        (__this->fields).mMinX = (r1->fields).mMinX;
        (__this->fields).mMaxX = (r1->fields).mMaxX;
        (__this->fields).mMinY = (r1->fields).mMinY;
        (__this->fields).mMaxY = (r1->fields).mMaxY;
        return;
      }
    }
    else if (r1 != (Polygon2DTriangulation_Rect2D_o *)0x0) {
      if (((r1->fields).mMaxX == (r1->fields).mMinX) || ((r1->fields).mMinY == (r1->fields).mMaxY))
      {
        (__this->fields).mMinX = (r2->fields).mMinX;
        (__this->fields).mMaxX = (r2->fields).mMaxX;
        (__this->fields).mMinY = (r2->fields).mMinY;
        (__this->fields).mMaxY = (r2->fields).mMaxY;
        return;
      }
      dVar2 = (r2->fields).mMinX;
      pPVar4 = &r1->fields;
      if (dVar2 < (r1->fields).mMinX || dVar2 == (r1->fields).mMinX) {
        pPVar4 = &r2->fields;
      }
      if (__this != (Polygon2DTriangulation_Rect2D_o *)0x0) {
        (__this->fields).mMinX = pPVar4->mMinX;
        dVar2 = (r1->fields).mMaxY;
        pdVar1 = &(r2->fields).mMaxY;
        pPVar4 = &r1->fields;
        if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
          pPVar4 = &r2->fields;
        }
        (__this->fields).mMaxY = pPVar4->mMaxY;
        dVar2 = (r1->fields).mMaxX;
        pdVar1 = &(r2->fields).mMaxX;
        pPVar4 = &r1->fields;
        if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
          pPVar4 = &r2->fields;
        }
        (__this->fields).mMaxX = pPVar4->mMaxX;
        dVar2 = (r2->fields).mMinY;
        pdVar1 = &(r1->fields).mMinY;
        pPVar4 = &r1->fields;
        if (dVar2 < *pdVar1 || dVar2 == *pdVar1) {
          pPVar4 = &r2->fields;
        }
        (__this->fields).mMinY = pPVar4->mMinY;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}
