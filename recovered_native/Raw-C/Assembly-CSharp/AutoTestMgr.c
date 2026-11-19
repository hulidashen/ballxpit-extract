/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AutoTestMgr :: public static AutoTestMgr get_I() { } | RVA 0x590070 | VA 0x180590070 | Ghidra 函数: AutoTestMgr$$get_I ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AutoTestMgr_o * AutoTestMgr__get_I(MethodInfo *method)

{
  if (DAT_183442915 == '\0') {
    FUN_1802b54c0(&AutoTestMgr_TypeInfo);
    DAT_183442915 = '\x01';
  }
  return AutoTestMgr_TypeInfo->static_fields->_I_k__BackingField;
}

/* ==================== AutoTestMgr :: private static void set_I(AutoTestMgr value) { } | RVA 0x5900B0 | VA 0x1805900B0 | Ghidra 函数: AutoTestMgr$$set_I ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AutoTestMgr__set_I(AutoTestMgr_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442916 == '\0') {
    FUN_1802b54c0(&AutoTestMgr_TypeInfo);
    DAT_183442916 = '\x01';
  }
  AutoTestMgr_TypeInfo->static_fields->_I_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)AutoTestMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== AutoTestMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
