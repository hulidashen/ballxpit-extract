/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.LocalizeTargetDesc_Child :: public override bool CanLocalize(Localize cmp) { } | RVA 0x6DB000 | VA 0x1806DB000 | Ghidra 函数: I2.Loc.LocalizeTargetDesc_Child$$CanLocalize__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_LocalizeTargetDesc_Child__CanLocalize__ICF2
               (I2_Loc_LocalizeTargetDesc_Child_o *__this,I2_Loc_Localize_o *cmp,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *__this_00;
  
  if (cmp != (I2_Loc_Localize_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)cmp,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      iVar3 = UnityEngine_Transform__get_childCount(__this_00,(MethodInfo *)0x0);
      return 1 < iVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== I2.Loc.LocalizeTargetDesc_Child :: public void .ctor() { } | RVA 0x6DB040 | VA 0x1806DB040 | Ghidra 函数: I2.Loc.LocalizeTargetDesc_Child$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_LocalizeTargetDesc_Child___ctor
               (I2_Loc_LocalizeTargetDesc_Child_o *__this,MethodInfo *method)

{
  if (DAT_1834432f2 == '\0') {
    FUN_1802b54c0(&Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
    DAT_1834432f2 = '\x01';
  }
  System_Enum___ctor__ICF547
            ((System_Enum_o *)__this,
             Method_I2_Loc_LocalizeTargetDesc<LocalizeTarget_UnityStandard_Child>__ctor__);
  return;
}
