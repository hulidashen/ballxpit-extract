/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PlayerStatusEffect :: public void .ctor(PlayerStatusEffectType t, float len = 0) { } | RVA 0x3C0420 | VA 0x1803C0420 | Ghidra 函数: PlayerStatusEffect$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffect___ctor(PlayerStatusEffect_o *__this,int32_t t,float len,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).RemainingLen = len;
  (__this->fields).Type = t;
  (__this->fields).MinIntensity = 1;
  (__this->fields).MaxIntensity = 0;
  (__this->fields).RemainingCycleLen = 1.0;
  return;
}
