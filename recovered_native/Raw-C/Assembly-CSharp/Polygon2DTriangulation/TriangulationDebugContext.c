/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.TriangulationDebugContext :: public void .ctor(TriangulationContext tcx) { } | RVA 0x5DDED0 | VA 0x1805DDED0 | Ghidra 函数: Mono.Btls.MonoBtlsBio$$.ctor__ICF176 ==================== */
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
