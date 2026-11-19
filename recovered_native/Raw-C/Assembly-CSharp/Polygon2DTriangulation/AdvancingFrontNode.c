/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.AdvancingFrontNode :: public void .ctor(TriangulationPoint point) { } | RVA 0x6360C0 | VA 0x1806360C0 | Ghidra 函数: Polygon2DTriangulation.AdvancingFrontNode$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_AdvancingFrontNode___ctor
               (Polygon2DTriangulation_AdvancingFrontNode_o *__this,
               Polygon2DTriangulation_TriangulationPoint_o *point,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Point = point;
  thunk_FUN_180331db0(&(__this->fields).Point,point);
  if (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
    dVar2 = (double)(*(point->klass->vtable)._5_get_X.methodPtr)
                              (point,(point->klass->vtable)._5_get_X.method);
    (__this->fields).Value = dVar2;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Polygon2DTriangulation.AdvancingFrontNode :: public bool get_HasNext() { } | RVA 0x636120 | VA 0x180636120 | Ghidra 函数: System.Runtime.Remoting.Identity$$get_IsConnected__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Runtime_Remoting_Identity__get_IsConnected__ICF5
               (System_Runtime_Remoting_Identity_o *__this,MethodInfo *method)

{
  return (__this->fields)._objectUri != (System_String_o *)0x0;
}

/* ==================== Polygon2DTriangulation.AdvancingFrontNode :: public bool get_HasPrev() { } | RVA 0x636130 | VA 0x180636130 | Ghidra 函数: System.Net.IPAddress$$get_IsIPv6__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Net_IPAddress__get_IsIPv6__ICF6(System_Net_IPAddress_o *__this,MethodInfo *method)

{
  return (__this->fields)._numbers != (System_UInt16_array *)0x0;
}
