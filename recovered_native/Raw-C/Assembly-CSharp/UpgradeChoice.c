/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== UpgradeChoice :: public void .ctor(UpgradeType t, int eqIdx, UpgradeInfo inf, bool isNew, int evoIdx = 0) { } | RVA 0x55EBB0 | VA 0x18055EBB0 | Ghidra 函数: UpgradeChoice$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeChoice___ctor
               (UpgradeChoice_o *__this,int32_t t,int32_t eqIdx,UpgradeInfo_o *inf,bool isNew,
               int32_t evoIdx,MethodInfo *method)

{
  (__this->fields).Type = t;
  (__this->fields).EvoIdx = evoIdx;
  (__this->fields).EquipmentIdx = eqIdx;
  (__this->fields).Info = inf;
  thunk_FUN_180331db0(&(__this->fields).Info,inf);
  (__this->fields).IsNew = isNew;
  return;
}

/* ==================== UpgradeChoice :: public void .ctor(UpgradeInfo inf, bool isNew) { } | RVA 0x55EB40 | VA 0x18055EB40 | Ghidra 函数: UpgradeChoice$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpgradeChoice___ctor(UpgradeChoice_o *__this,UpgradeInfo_o *inf,bool isNew,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (inf != (UpgradeInfo_o *)0x0) {
    iVar2 = (*(inf->klass->vtable)._9_GetUpgradeType.methodPtr)
                      (inf,(inf->klass->vtable)._9_GetUpgradeType.method);
    (__this->fields).Type = iVar2;
    (__this->fields).EquipmentIdx = -1;
    (__this->fields).EvoIdx = 0;
    (__this->fields).Info = inf;
    thunk_FUN_180331db0(&(__this->fields).Info,inf);
    (__this->fields).IsNew = isNew;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
