/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SlotMetaData :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SlotMetaData :: public void .ctor(MetaSaveData savData) { } | RVA 0x4E1A80 | VA 0x1804E1A80 | Ghidra 函数: SlotMetaData$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SlotMetaData___ctor(SlotMetaData_o *__this,MetaSaveData_o *savData,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (savData != (MetaSaveData_o *)0x0) {
    (__this->fields).PlayTime = (savData->fields).PlayTime;
    iVar2 = MetaSaveData__GetNumLevelsComplete(savData,(MethodInfo *)0x0);
    (__this->fields).NumLvlsCompleted = iVar2;
    (__this->fields).SecsSince2040 = (savData->fields).SecondsSince2040;
    (__this->fields).Seed = (savData->fields).Seed;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
