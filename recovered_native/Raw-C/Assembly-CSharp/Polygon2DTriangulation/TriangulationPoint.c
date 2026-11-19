/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public override double get_X() { } | RVA 0x64F790 | VA 0x18064F790 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_X__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__get_X__ICF11
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mX;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public override void set_X(double value) { } | RVA 0x64F7B0 | VA 0x18064F7B0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$set_X ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPoint__set_X
               (Polygon2DTriangulation_TriangulationPoint_o *__this,double value,MethodInfo *method)

{
  double y;
  uint32_t uVar1;
  
  if (DAT_183442f8a == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f8a = '\x01';
  }
  if (value != (__this->fields).super.mX) {
    (__this->fields).super.mX = value;
    y = (__this->fields).super.mY;
    if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    }
    uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode
                      (value,y,Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->
                               kVertexCodeDefaultPrecision,(MethodInfo *)0x0);
    (__this->fields).mVertexCode = uVar1;
  }
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public override double get_Y() { } | RVA 0x64F7A0 | VA 0x18064F7A0 | Ghidra 函数: Polygon2DTriangulation.Point2D$$get_Y__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_Point2D__get_Y__ICF7
                 (Polygon2DTriangulation_Point2D_o *__this,MethodInfo *method)

{
  return (__this->fields).mY;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public override void set_Y(double value) { } | RVA 0x64F840 | VA 0x18064F840 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$set_Y ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPoint__set_Y
               (Polygon2DTriangulation_TriangulationPoint_o *__this,double value,MethodInfo *method)

{
  double x;
  uint32_t uVar1;
  
  if (DAT_183442f8b == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f8b = '\x01';
  }
  if (value != (__this->fields).super.mY) {
    (__this->fields).super.mY = value;
    x = (__this->fields).super.mX;
    if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    }
    uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode
                      (x,value,Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->
                               kVertexCodeDefaultPrecision,(MethodInfo *)0x0);
    (__this->fields).mVertexCode = uVar1;
  }
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public uint get_VertexCode() { } | RVA 0x64E890 | VA 0x18064E890 | Ghidra 函数: Rewired.InputAction$$get_type__ICF122 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *__this,MethodInfo *method)

{
  return (__this->fields)._type;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public List<DTSweepConstraint> get_Edges() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: private void set_Edges(List<DTSweepConstraint> value) { } | RVA 0x5F6400 | VA 0x1805F6400 | Ghidra 函数: TMPro.TMP_SubMesh$$set_spriteAsset__ICF124 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMesh__set_spriteAsset__ICF124
               (TMPro_TMP_SubMesh_o *__this,TMPro_TMP_SpriteAsset_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_spriteAsset = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_spriteAsset >> 0xc);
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

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public bool get_HasEdges() { } | RVA 0x64F780 | VA 0x18064F780 | Ghidra 函数: System.Security.Cryptography.TailStream$$get_CanWrite__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Security_Cryptography_TailStream__get_CanWrite__ICF3
               (System_Security_Cryptography_TailStream_o *__this,MethodInfo *method)

{
  return (__this->fields)._Buffer != (System_Byte_array *)0x0;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public void .ctor(double x, double y) { } | RVA 0x64F610 | VA 0x18064F610 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPoint___ctor
               (Polygon2DTriangulation_TriangulationPoint_o *__this,double x,double y,
               MethodInfo *method)

{
  double precision;
  uint32_t uVar1;
  
  if (DAT_183442f8c == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f8c = '\x01';
  }
  if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
  }
  precision = Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->
              kVertexCodeDefaultPrecision;
  if (DAT_183442f8d == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f8d = '\x01';
  }
  Vector2D___ctor__ICF2((Vector2D_o *)__this,x,y,(MethodInfo *)0x0);
  if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode
                    (x,y,precision,(MethodInfo *)0x0);
  (__this->fields).mVertexCode = uVar1;
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public void .ctor(double x, double y, double precision) { } | RVA 0x64F6F0 | VA 0x18064F6F0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPoint___ctor
               (Polygon2DTriangulation_TriangulationPoint_o *__this,double x,double y,
               double precision,MethodInfo *method)

{
  uint32_t uVar1;
  
  if (DAT_183442f8d == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f8d = '\x01';
  }
  Vector2D___ctor__ICF2((Vector2D_o *)__this,x,y,(MethodInfo *)0x0);
  if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode
                    (x,y,precision,(MethodInfo *)0x0);
  (__this->fields).mVertexCode = uVar1;
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public override string ToString() { } | RVA 0x64F550 | VA 0x18064F550 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Polygon2DTriangulation_TriangulationPoint__ToString
          (Polygon2DTriangulation_TriangulationPoint_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  
  if (DAT_183442f8e == '\0') {
    FUN_1802b54c0(&StringLiteral_18678);
    FUN_1802b54c0(&StringLiteral_15029);
    DAT_183442f8e = '\x01';
  }
  pSVar1 = Polygon2DTriangulation_Point2D__ToString
                     ((Polygon2DTriangulation_Point2D_o *)__this,(MethodInfo *)0x0);
  str2 = System_UInt32__ToString((int)__this + 0x20,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat
                     (pSVar1,StringLiteral_15029,str2,StringLiteral_18678,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public override bool Equals(object obj) { } | RVA 0x64F1A0 | VA 0x18064F1A0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationPoint__Equals
               (Polygon2DTriangulation_TriangulationPoint_o *__this,Il2CppObject *obj,
               MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  
  if (DAT_183442f8f == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f8f = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    bVar1 = (Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (obj->klass->_2).naturalAligment) &&
       ((obj->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)Polygon2DTriangulation_TriangulationPoint_TypeInfo)) {
      return (__this->fields).mVertexCode == *(uint32_t *)&obj[2].klass;
    }
  }
  bVar2 = Polygon2DTriangulation_Point2D__Equals
                    ((Polygon2DTriangulation_Point2D_o *)__this,obj,(MethodInfo *)0x0);
  return bVar2;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public override void Set(double x, double y) { } | RVA 0x64F4B0 | VA 0x18064F4B0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPoint__Set
               (Polygon2DTriangulation_TriangulationPoint_o *__this,double x,double y,
               MethodInfo *method)

{
  uint32_t uVar1;
  
  if (DAT_183442f90 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f90 = '\x01';
  }
  if ((x != (__this->fields).super.mX) || (y != (__this->fields).super.mY)) {
    (__this->fields).super.mX = x;
    (__this->fields).super.mY = y;
    if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    }
    uVar1 = Polygon2DTriangulation_TriangulationPoint__CreateVertexCode
                      (x,y,Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->
                           kVertexCodeDefaultPrecision,(MethodInfo *)0x0);
    (__this->fields).mVertexCode = uVar1;
  }
  return;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public static uint CreateVertexCode(double x, double y, double precision) { } | RVA 0x64F0D0 | VA 0x18064F0D0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$CreateVertexCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t Polygon2DTriangulation_TriangulationPoint__CreateVertexCode
                   (double x,double y,double precision,MethodInfo *method)

{
  uint32_t uVar1;
  System_Byte_array *pSVar2;
  double dVar3;
  double dVar4;
  
  if (DAT_183442f91 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442f91 = '\x01';
  }
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar3 = Polygon2DTriangulation_MathUtil__RoundWithPrecision(x,precision,(MethodInfo *)0x0);
  dVar4 = Polygon2DTriangulation_MathUtil__RoundWithPrecision(y,precision,(MethodInfo *)0x0);
  pSVar2 = System_BitConverter__GetBytes((float)dVar3,(MethodInfo *)0x0);
  uVar1 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar2,0,(MethodInfo *)0x0);
  pSVar2 = System_BitConverter__GetBytes((float)dVar4,(MethodInfo *)0x0);
  uVar1 = Polygon2DTriangulation_MathUtil__Jenkins32Hash(pSVar2,uVar1,(MethodInfo *)0x0);
  return uVar1;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public void AddEdge(DTSweepConstraint e) { } | RVA 0x64EFD0 | VA 0x18064EFD0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$AddEdge ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPoint__AddEdge
               (Polygon2DTriangulation_TriangulationPoint_o *__this,
               Polygon2DTriangulation_DTSweepConstraint_o *e,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  Polygon2DTriangulation_DTSweepConstraint_array *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  System_Collections_Generic_List_DTSweepConstraint__o *pSVar8;
  uint uVar9;
  
  if (DAT_183442f92 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
    DAT_183442f92 = '\x01';
  }
  if ((__this->fields)._Edges_k__BackingField ==
      (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
    pSVar8 = (System_Collections_Generic_List_DTSweepConstraint__o *)
             thunk_FUN_1802f0450(System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)pSVar8,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
    (__this->fields)._Edges_k__BackingField = pSVar8;
    thunk_FUN_180331db0(&(__this->fields)._Edges_k__BackingField,pSVar8);
  }
  pMVar7 = Method_System_Collections_Generic_List<DTSweepConstraint>_Add__;
  pSVar8 = (__this->fields)._Edges_k__BackingField;
  if (pSVar8 != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pPVar5 = (pSVar8->fields)._items;
    if (pPVar5 != (Polygon2DTriangulation_DTSweepConstraint_array *)0x0) {
      uVar9 = (pSVar8->fields)._size;
      if (*(uint *)&pPVar5->max_length <= uVar9) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)e,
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
      pPVar5->m_Items[(int)uVar9] = e;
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

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public bool HasEdge(TriangulationPoint p) { } | RVA 0x64F490 | VA 0x18064F490 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$HasEdge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationPoint__HasEdge
               (Polygon2DTriangulation_TriangulationPoint_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,MethodInfo *method)

{
  bool bVar1;
  Polygon2DTriangulation_DTSweepConstraint_o *apPStackX_10 [3];
  
  apPStackX_10[0] = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
  bVar1 = Polygon2DTriangulation_TriangulationPoint__GetEdge
                    (__this,p,apPStackX_10,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public bool GetEdge(TriangulationPoint p, out DTSweepConstraint edge) { } | RVA 0x64F230 | VA 0x18064F230 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$GetEdge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_TriangulationPoint__GetEdge
               (Polygon2DTriangulation_TriangulationPoint_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *p,
               Polygon2DTriangulation_DTSweepConstraint_o **edge,MethodInfo *method)

{
  System_Collections_Generic_List_DTSweepConstraint__o *__this_00;
  code *pcVar1;
  Polygon2DTriangulation_TriangulationConstraint_o *__this_01;
  bool bVar2;
  undefined uVar3;
  Polygon2DTriangulation_TriangulationPoint_o *pPVar4;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Polygon2DTriangulation_TriangulationConstraint_o *pPStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Polygon2DTriangulation_TriangulationConstraint_o *pPStack_18;
  
  if (DAT_183442f93 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_MoveNext__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_get_Current__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_get_Count__);
    DAT_183442f93 = '\x01';
  }
  *edge = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
  thunk_FUN_180331db0(edge,0);
  if (((((__this->fields)._Edges_k__BackingField ==
         (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) ||
       ((((__this->fields)._Edges_k__BackingField)->fields)._size < 1)) ||
      (p == (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) ||
     (bVar2 = Polygon2DTriangulation_Point2D__Equals
                        ((Polygon2DTriangulation_Point2D_o *)p,
                         (Polygon2DTriangulation_Point2D_o *)__this,(MethodInfo *)0x0), bVar2)) {
    return false;
  }
  __this_00 = (__this->fields)._Edges_k__BackingField;
  if (__this_00 == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
             (System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_1366290 *)
             Method_System_Collections_Generic_List<DTSweepConstraint>_GetEnumerator__);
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
                       Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_MoveNext__
                      );
    __this_01 = pPStack_18;
    if (!bVar2) {
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                          Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_Dispose__
                         );
      return false;
    }
    if (pPStack_18 == (Polygon2DTriangulation_TriangulationConstraint_o *)0x0) goto LAB_18064f473;
    pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_P(pPStack_18,(MethodInfo *)0x0);
    if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
LAB_18064f46e:
      FUN_1802b5710();
LAB_18064f473:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return (bool)uVar3;
    }
    bVar2 = Polygon2DTriangulation_Point2D__Equals
                      ((Polygon2DTriangulation_Point2D_o *)pPVar4,
                       (Polygon2DTriangulation_Point2D_o *)__this,(MethodInfo *)0x0);
    if (bVar2) {
      pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_Q(__this_01,(MethodInfo *)0x0);
      if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
        FUN_1802b5710();
LAB_18064f464:
        FUN_1802b5710();
LAB_18064f469:
        FUN_1802b5710();
        goto LAB_18064f46e;
      }
      bVar2 = Polygon2DTriangulation_Point2D__Equals
                        ((Polygon2DTriangulation_Point2D_o *)pPVar4,
                         (Polygon2DTriangulation_Point2D_o *)p,(MethodInfo *)0x0);
      if (!bVar2) goto LAB_18064f3a1;
      goto LAB_18064f3f3;
    }
LAB_18064f3a1:
    pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_P(__this_01,(MethodInfo *)0x0);
    if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064f469;
    bVar2 = Polygon2DTriangulation_Point2D__Equals
                      ((Polygon2DTriangulation_Point2D_o *)pPVar4,
                       (Polygon2DTriangulation_Point2D_o *)p,(MethodInfo *)0x0);
    if (bVar2) {
      pPVar4 = Polygon2DTriangulation_TriangulationConstraint__get_Q(__this_01,(MethodInfo *)0x0);
      if (pPVar4 == (Polygon2DTriangulation_TriangulationPoint_o *)0x0) goto LAB_18064f464;
      bVar2 = Polygon2DTriangulation_Point2D__Equals
                        ((Polygon2DTriangulation_Point2D_o *)pPVar4,
                         (Polygon2DTriangulation_Point2D_o *)__this,(MethodInfo *)0x0);
      if (bVar2) {
LAB_18064f3f3:
        *edge = (Polygon2DTriangulation_DTSweepConstraint_o *)__this_01;
        thunk_FUN_180331db0(edge,__this_01);
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<DTSweepConstraint>_Dispose__
                           );
        return true;
      }
    }
  } while( true );
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: public static Point2D ToPoint2D(TriangulationPoint p) { } | RVA 0x4C9B20 | VA 0x1804C9B20 | Ghidra 函数: SR$$GetString__ICF90 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SR__GetString__ICF90(System_String_o *name,MethodInfo *method)

{
  return name;
}

/* ==================== Polygon2DTriangulation.TriangulationPoint :: private static void .cctor() { } | RVA 0x64F5D0 | VA 0x18064F5D0 | Ghidra 函数: Polygon2DTriangulation.TriangulationPoint$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_TriangulationPoint___cctor(MethodInfo *method)

{
  if (DAT_183442f94 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f94 = '\x01';
  }
  Polygon2DTriangulation_TriangulationPoint_TypeInfo->static_fields->kVertexCodeDefaultPrecision =
       3.0;
  return;
}
