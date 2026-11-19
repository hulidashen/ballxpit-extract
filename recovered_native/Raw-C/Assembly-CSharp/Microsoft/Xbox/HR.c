/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Microsoft.Xbox.HR :: internal static bool SUCCEEDED(int hr) { } | RVA 0x6ED8A0 | VA 0x1806ED8A0 | Ghidra 函数: Microsoft.Xbox.HR$$SUCCEEDED__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Microsoft_Xbox_HR__SUCCEEDED__ICF3(int32_t hr,MethodInfo *method)

{
  return (bool)((byte)((uint)hr >> 0x1f) ^ 1);
}

/* ==================== Microsoft.Xbox.HR :: internal static bool FAILED(int hr) { } | RVA 0x6ED890 | VA 0x1806ED890 | Ghidra 函数: Microsoft.Xbox.HR$$FAILED__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Microsoft_Xbox_HR__FAILED__ICF2(int32_t hr,MethodInfo *method)

{
  return SUB41((uint)hr >> 0x1f,0);
}

/* ==================== Microsoft.Xbox.HR :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
