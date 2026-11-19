/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ArrowBatchRenderGroup :: public void .ctor(Renderer rend) { } | RVA 0x588B10 | VA 0x180588B10 | Ghidra 函数: ArrowBatchRenderGroup$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArrowBatchRenderGroup___ctor
               (ArrowBatchRenderGroup_o *__this,UnityEngine_Renderer_o *rend,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_MeshFilter_o *__this_00;
  UnityEngine_Mesh_o *pUVar5;
  UnityEngine_Material_o *pUVar6;
  uint uVar7;
  
  if (DAT_1834428d8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    DAT_1834428d8 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if ((rend != (UnityEngine_Renderer_o *)0x0) &&
     (__this_00 = (UnityEngine_MeshFilter_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)rend,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<MeshFilter>__),
     __this_00 != (UnityEngine_MeshFilter_o *)0x0)) {
    pUVar5 = UnityEngine_MeshFilter__get_sharedMesh(__this_00,(MethodInfo *)0x0);
    (__this->fields).TgtMesh = pUVar5;
    thunk_FUN_180331db0(&__this->fields);
    pUVar6 = UnityEngine_Renderer__GetSharedMaterial__ICF2(rend,(MethodInfo *)0x0);
    (__this->fields).TgtMat = pUVar6;
    if (_DAT_183459b48 != 0) {
      uVar7 = (uint)((ulonglong)&(__this->fields).TgtMat >> 0xc);
      puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
      do {
        uVar3 = *puVar1;
        LOCK();
        uVar2 = *puVar1;
        if (uVar3 == uVar2) {
          *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
        }
        UNLOCK();
      } while (uVar3 != uVar2);
    }
    return;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
