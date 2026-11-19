/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetInst :: public int GetProperty(PropertyType pt, int lvl = -1) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== PetInst :: public int GetRangeProperty(PropertyType ptMin, Random rnd) { } | RVA 0x747840 | VA 0x180747840 | Ghidra 函数: PetInst$$GetRangeProperty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInst__GetRangeProperty
                  (PetInst_o *__this,int32_t ptMin,System_Random_o *rnd,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_18344360a == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344360a = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  StatUtl__GetRangePropMax(ptMin,(MethodInfo *)0x0);
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = Mathk__RandomRange(rnd,0,1,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== PetInst :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
