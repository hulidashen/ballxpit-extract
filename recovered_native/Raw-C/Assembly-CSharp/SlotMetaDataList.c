/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SlotMetaDataList :: public void .ctor() { } | RVA 0x4E1A20 | VA 0x1804E1A20 | Ghidra 函数: SlotMetaDataList$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlotMetaDataList___ctor(SlotMetaDataList_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SlotMetaData_array *pSVar4;
  uint uVar5;
  
  if (DAT_183442496 == '\0') {
    FUN_1802b54c0(&SlotMetaData___TypeInfo);
    DAT_183442496 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar4 = (SlotMetaData_array *)FUN_1802b4870(SlotMetaData___TypeInfo,9);
  (__this->fields).Data = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&__this->fields >> 0xc);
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
