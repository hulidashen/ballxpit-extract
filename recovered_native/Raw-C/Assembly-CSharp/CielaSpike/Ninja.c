/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CielaSpike.Ninja :: private static void .cctor() { } | RVA 0x652A40 | VA 0x180652A40 | Ghidra 函数: CielaSpike.Ninja$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Ninja___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  uint uVar5;
  
  if (DAT_183443014 == '\0') {
    FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
    FUN_1802b54c0(&object_TypeInfo);
    DAT_183443014 = '\x01';
  }
  pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(object_TypeInfo);
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity = pIVar4;
  thunk_FUN_180331db0(CielaSpike_Ninja_TypeInfo->static_fields);
  pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(object_TypeInfo);
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  CielaSpike_Ninja_TypeInfo->static_fields->JumpBack = pIVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&CielaSpike_Ninja_TypeInfo->static_fields->JumpBack >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
