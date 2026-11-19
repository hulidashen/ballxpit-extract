/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.PolygonPoint :: public void .ctor(double x, double y) { } | RVA 0x647990 | VA 0x180647990 | Ghidra 函数: Polygon2DTriangulation.PolygonPoint$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_PolygonPoint___ctor
               (Polygon2DTriangulation_PolygonPoint_o *__this,double x,double y,MethodInfo *method)

{
  if (DAT_183442f7e == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
    DAT_183442f7e = '\x01';
  }
  if (*(int *)&(Polygon2DTriangulation_TriangulationPoint_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Polygon2DTriangulation_TriangulationPoint___ctor
            ((Polygon2DTriangulation_TriangulationPoint_o *)__this,x,y,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.PolygonPoint :: public PolygonPoint get_Next() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Polygon2DTriangulation.PolygonPoint :: public void set_Next(PolygonPoint value) { } | RVA 0x5E0930 | VA 0x1805E0930 | Ghidra 函数: CielaSpike.Task$$set_Exception__ICF77 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__set_Exception__ICF77
               (CielaSpike_Task_o *__this,System_Exception_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._Exception_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._Exception_k__BackingField >> 0xc);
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

/* ==================== Polygon2DTriangulation.PolygonPoint :: public PolygonPoint get_Previous() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== Polygon2DTriangulation.PolygonPoint :: public void set_Previous(PolygonPoint value) { } | RVA 0x61DAA0 | VA 0x18061DAA0 | Ghidra 函数: MS.Internal.Xml.XPath.Axis$$set_Urn__ICF67 ==================== */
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

/* ==================== Polygon2DTriangulation.PolygonPoint :: public static Point2D ToBasePoint(PolygonPoint p) { } | RVA 0x4C9B20 | VA 0x1804C9B20 | Ghidra 函数: SR$$GetString__ICF90 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SR__GetString__ICF90(System_String_o *name,MethodInfo *method)

{
  return name;
}
