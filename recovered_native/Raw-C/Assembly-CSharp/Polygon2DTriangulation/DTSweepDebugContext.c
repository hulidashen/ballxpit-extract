/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public DelaunayTriangle get_PrimaryTriangle() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public void set_PrimaryTriangle(DelaunayTriangle value) { } | RVA 0x63C500 | VA 0x18063C500 | Ghidra 函数: Polygon2DTriangulation.DTSweepDebugContext$$set_PrimaryTriangle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepDebugContext__set_PrimaryTriangle
               (Polygon2DTriangulation_DTSweepDebugContext_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *value,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442f19 == '\0') {
    FUN_1802b54c0(&StringLiteral_7964);
    DAT_183442f19 = '\x01';
  }
  (__this->fields)._primaryTriangle = value;
  thunk_FUN_180331db0(&(__this->fields)._primaryTriangle,value);
  if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public DelaunayTriangle get_SecondaryTriangle() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public void set_SecondaryTriangle(DelaunayTriangle value) { } | RVA 0x63C560 | VA 0x18063C560 | Ghidra 函数: Polygon2DTriangulation.DTSweepDebugContext$$set_SecondaryTriangle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepDebugContext__set_SecondaryTriangle
               (Polygon2DTriangulation_DTSweepDebugContext_o *__this,
               Polygon2DTriangulation_DelaunayTriangle_o *value,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442f1a == '\0') {
    FUN_1802b54c0(&StringLiteral_7971);
    DAT_183442f1a = '\x01';
  }
  (__this->fields)._secondaryTriangle = value;
  thunk_FUN_180331db0(&(__this->fields)._secondaryTriangle,value);
  if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public TriangulationPoint get_ActivePoint() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public void set_ActivePoint(TriangulationPoint value) { } | RVA 0x63C4A0 | VA 0x18063C4A0 | Ghidra 函数: Polygon2DTriangulation.DTSweepDebugContext$$set_ActivePoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepDebugContext__set_ActivePoint
               (Polygon2DTriangulation_DTSweepDebugContext_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *value,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442f1b == '\0') {
    FUN_1802b54c0(&StringLiteral_7957);
    DAT_183442f1b = '\x01';
  }
  (__this->fields)._activePoint = value;
  thunk_FUN_180331db0(&(__this->fields)._activePoint,value);
  if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public AdvancingFrontNode get_ActiveNode() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public void set_ActiveNode(AdvancingFrontNode value) { } | RVA 0x63C440 | VA 0x18063C440 | Ghidra 函数: Polygon2DTriangulation.DTSweepDebugContext$$set_ActiveNode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode
               (Polygon2DTriangulation_DTSweepDebugContext_o *__this,
               Polygon2DTriangulation_AdvancingFrontNode_o *value,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442f1c == '\0') {
    FUN_1802b54c0(&StringLiteral_7950);
    DAT_183442f1c = '\x01';
  }
  (__this->fields)._activeNode = value;
  thunk_FUN_180331db0(&(__this->fields)._activeNode,value);
  if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public DTSweepConstraint get_ActiveConstraint() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public void set_ActiveConstraint(DTSweepConstraint value) { } | RVA 0x63C3E0 | VA 0x18063C3E0 | Ghidra 函数: Polygon2DTriangulation.DTSweepDebugContext$$set_ActiveConstraint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepDebugContext__set_ActiveConstraint
               (Polygon2DTriangulation_DTSweepDebugContext_o *__this,
               Polygon2DTriangulation_DTSweepConstraint_o *value,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442f1d == '\0') {
    FUN_1802b54c0(&StringLiteral_7943);
    DAT_183442f1d = '\x01';
  }
  (__this->fields)._activeConstraint = value;
  thunk_FUN_180331db0(&(__this->fields)._activeConstraint,value);
  if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public void .ctor(DTSweepContext tcx) { } | RVA 0x5DDED0 | VA 0x1805DDED0 | Ghidra 函数: Mono.Btls.MonoBtlsBio$$.ctor__ICF176 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mono_Btls_MonoBtlsBio___ctor__ICF176
               (Mono_Btls_MonoBtlsBio_o *__this,Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public bool get_IsDebugContext() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== Polygon2DTriangulation.DTSweepDebugContext :: public override void Clear() { } | RVA 0x63C2C0 | VA 0x18063C2C0 | Ghidra 函数: Polygon2DTriangulation.DTSweepDebugContext$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_DTSweepDebugContext__Clear
               (Polygon2DTriangulation_DTSweepDebugContext_o *__this,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442f19 == '\0') {
    FUN_1802b54c0(&StringLiteral_7964);
    DAT_183442f19 = '\x01';
  }
  (__this->fields)._primaryTriangle = (Polygon2DTriangulation_DelaunayTriangle_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._primaryTriangle,0);
  if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
    if (DAT_183442f1a == '\0') {
      FUN_1802b54c0(&StringLiteral_7971);
      DAT_183442f1a = '\x01';
    }
    (__this->fields)._secondaryTriangle = (Polygon2DTriangulation_DelaunayTriangle_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._secondaryTriangle,0);
    if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
      if (DAT_183442f1b == '\0') {
        FUN_1802b54c0(&StringLiteral_7957);
        DAT_183442f1b = '\x01';
      }
      (__this->fields)._activePoint = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._activePoint,0);
      if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
        if (DAT_183442f1c == '\0') {
          FUN_1802b54c0(&StringLiteral_7950);
          DAT_183442f1c = '\x01';
        }
        (__this->fields)._activeNode = (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields)._activeNode,0);
        if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
          if (DAT_183442f1d == '\0') {
            FUN_1802b54c0(&StringLiteral_7943);
            DAT_183442f1d = '\x01';
          }
          (__this->fields)._activeConstraint = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields)._activeConstraint,0);
          if ((__this->fields).super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
