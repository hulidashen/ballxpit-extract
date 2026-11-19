/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.TashkeelLocation :: public void .ctor(char tashkeel, int position) { } | RVA 0x6E72A0 | VA 0x1806E72A0 | Ghidra 函数: I2.Loc.TashkeelLocation$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_TashkeelLocation___ctor
               (I2_Loc_TashkeelLocation_o *__this,uint16_t tashkeel,int32_t position,
               MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).tashkeel = tashkeel;
  (__this->fields).position = position;
  return;
}
