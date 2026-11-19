/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndNumber :: public override void Refresh(StatusEffect ef) { } | RVA 0x3CAD50 | VA 0x1803CAD50 | Ghidra 函数: StatusEffIndNumber$$Refresh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndNumber__Refresh(StatusEffIndNumber_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  code *pcVar1;
  
  if (ef != (StatusEffect_o *)0x0) {
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndNumber :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
