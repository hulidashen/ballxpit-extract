/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTargetDesc_Prefab :: public override bool CanLocalize(Localize cmp) { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.LocalizeTargetDesc_Prefab :: public void .ctor() { } | RVA 0x6DB080 | VA 0x1806DB080 | Ghidra 函数: I2.Loc.LocalizeTargetDesc_Prefab$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTargetDesc_Prefab___ctor
               (I2_Loc_LocalizeTargetDesc_Prefab_o *__this,MethodInfo *method)

{
  if (DAT_1834432fa == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
    DAT_1834432fa = '\x01';
  }
  System_Enum___ctor__ICF547
            ((System_Enum_o *)__this,
             Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Prefab>__ctor__);
  return;
}
