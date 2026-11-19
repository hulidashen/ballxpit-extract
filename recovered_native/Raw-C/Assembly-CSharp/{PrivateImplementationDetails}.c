/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== <PrivateImplementationDetails> :: internal static uint ComputeStringHash(string s) { } | RVA 0x6F5E20 | VA 0x1806F5E20 | Ghidra 函数: <PrivateImplementationDetails>$$ComputeStringHash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t <PrivateImplementationDetails>__ComputeStringHash(System_String_o *s,MethodInfo *method)

{
  uint16_t uVar1;
  int index;
  uint32_t uVar2;
  
  index = 0;
  uVar2 = 0;
  if (s != (System_String_o *)0x0) {
    uVar2 = 0x811c9dc5;
    for (; index < (s->fields)._stringLength; index = index + 1) {
      uVar1 = System_String__get_Chars(s,index,(MethodInfo *)0x0);
      uVar2 = (uVar1 ^ uVar2) * 0x1000193;
    }
  }
  return uVar2;
}
