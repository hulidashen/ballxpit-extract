/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StringUtl :: public static bool IsVowel(char c) { } | RVA 0x3BC040 | VA 0x1803BC040 | Ghidra 函数: StringUtl$$IsVowel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StringUtl__IsVowel(uint16_t c,MethodInfo *method)

{
  uint uVar1;
  ushort uVar2;
  
  if (c < 0x56) {
    if (c < 0x46) {
      if (c == 0x41) {
        return true;
      }
      return c == 0x45;
    }
    uVar2 = c - 0x49;
    if (0xc < uVar2) {
      return false;
    }
    uVar1 = 0x1041;
  }
  else {
    uVar2 = c - 0x61;
    if (0x14 < uVar2) {
      return false;
    }
    uVar1 = 0x104111;
  }
  if ((uVar1 >> (uVar2 & 0x1f) & 1) == 0) {
    return false;
  }
  return true;
}
