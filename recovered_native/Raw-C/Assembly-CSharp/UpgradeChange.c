/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UpgradeChange :: public void .ctor(int val, UpgradeChangeType t = 0) { } | RVA 0x4DBCF0 | VA 0x1804DBCF0 | Ghidra 函数: UpgradeChange$$.ctor__ICF23 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeChange___ctor__ICF23(UpgradeChange_o __this,int32_t val,int32_t t,MethodInfo *method)

{
  *(int32_t *)__this.fields = val;
  *(int32_t *)((longlong)__this.fields + 4) = t;
  return;
}
