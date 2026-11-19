/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.AutoChangeCultureInfo :: public void Start() { } | RVA 0x6D3670 | VA 0x1806D3670 | Ghidra 函数: I2.Loc.AutoChangeCultureInfo$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_AutoChangeCultureInfo__Start(I2_Loc_AutoChangeCultureInfo_o *__this,MethodInfo *method)

{
  if (DAT_183443320 == '\0') {
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    DAT_183443320 = '\x01';
  }
  if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  I2_Loc_LocalizationManager__EnableChangingCultureInfo(true,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.AutoChangeCultureInfo :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
