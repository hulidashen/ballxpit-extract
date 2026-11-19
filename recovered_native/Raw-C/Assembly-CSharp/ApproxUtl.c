/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ApproxUtl :: public static float LowSin(float x) { } | RVA 0x3A80A0 | VA 0x1803A80A0 | Ghidra 函数: ApproxUtl$$LowSin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ApproxUtl__LowSin(float x,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
  if (fVar1 < -3.141593) {
    fVar1 = fVar1 + 6.283185;
  }
  else if (3.141593 < fVar1) {
    fVar1 = fVar1 + -6.283185;
  }
  fVar2 = fVar1 * 0.4052847 * fVar1;
  if (0.0 <= fVar1) {
    return fVar1 * 1.273239 - fVar2;
  }
  return fVar2 + fVar1 * 1.273239;
}

/* ==================== ApproxUtl :: public static float HighSin(float x) { } | RVA 0x3A7E00 | VA 0x1803A7E00 | Ghidra 函数: ApproxUtl$$HighSin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ApproxUtl__HighSin(float x,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
  if (fVar1 < -3.141593) {
    fVar1 = fVar1 + 6.283185;
  }
  else if (3.141593 < fVar1) {
    fVar1 = fVar1 + -6.283185;
  }
  fVar2 = fVar1 * 0.4052847 * fVar1;
  if (0.0 <= fVar1) {
    fVar2 = fVar1 * 1.273239 - fVar2;
    fVar1 = fVar2;
    if (fVar2 < 0.0) {
      fVar1 = (float)((uint)fVar2 ^ 0x80000000);
    }
    return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
  }
  fVar2 = fVar2 + fVar1 * 1.273239;
  fVar1 = fVar2;
  if (fVar2 < 0.0) {
    fVar1 = (float)((uint)fVar2 ^ 0x80000000);
  }
  return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
}

/* ==================== ApproxUtl :: public static float LowCos(float x) { } | RVA 0x3A8010 | VA 0x1803A8010 | Ghidra 函数: ApproxUtl$$LowCos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ApproxUtl__LowCos(float x,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
  if (fVar1 < -3.141593) {
    fVar1 = fVar1 + 6.283185;
  }
  else if (3.141593 < fVar1) {
    fVar1 = fVar1 + -6.283185;
  }
  fVar1 = fVar1 + 1.570796;
  if (3.141593 < fVar1) {
    fVar1 = fVar1 + -6.283185;
  }
  fVar2 = fVar1 * 0.4052847 * fVar1;
  if (0.0 <= fVar1) {
    return fVar1 * 1.273239 - fVar2;
  }
  return fVar2 + fVar1 * 1.273239;
}

/* ==================== ApproxUtl :: public static float HighCos(float x) { } | RVA 0x3A7D30 | VA 0x1803A7D30 | Ghidra 函数: ApproxUtl$$HighCos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ApproxUtl__HighCos(float x,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)FUN_18034c010(x,0x40c90fdb);
  if (fVar1 < -3.141593) {
    fVar1 = fVar1 + 6.283185;
  }
  else if (3.141593 < fVar1) {
    fVar1 = fVar1 + -6.283185;
  }
  fVar1 = fVar1 + 1.570796;
  if (3.141593 < fVar1) {
    fVar1 = fVar1 + -6.283185;
  }
  fVar2 = fVar1 * 0.4052847 * fVar1;
  if (0.0 <= fVar1) {
    fVar2 = fVar1 * 1.273239 - fVar2;
    fVar1 = fVar2;
    if (fVar2 < 0.0) {
      fVar1 = (float)((uint)fVar2 ^ 0x80000000);
    }
    return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
  }
  fVar2 = fVar2 + fVar1 * 1.273239;
  fVar1 = fVar2;
  if (fVar2 < 0.0) {
    fVar1 = (float)((uint)fVar2 ^ 0x80000000);
  }
  return (fVar1 * fVar2 - fVar2) * 0.225 + fVar2;
}

/* ==================== ApproxUtl :: public static float TaylorSin(float x) { } | RVA 0x3A8120 | VA 0x1803A8120 | Ghidra 函数: ApproxUtl$$TaylorSin ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ApproxUtl__TaylorSin(float x,MethodInfo *method)

{
  return ((x - (x * x * x) / 6.0) + (x * x * x * x * x) / 120.0) -
         (x * x * x * x * x * x * x) / 5040.0;
}

/* ==================== ApproxUtl :: public static float InvSqrt(float x, int iterations = 0) { } | RVA 0x3A7EC0 | VA 0x1803A7EC0 | Ghidra 函数: ApproxUtl$$InvSqrt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ApproxUtl__InvSqrt(float x,int32_t iterations,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  ulonglong uVar4;
  float fVar5;
  
  fVar5 = x * 0.5;
  fVar3 = (float)(0x5f3759df - ((int)x >> 1));
  iVar1 = 0;
  fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
  if (7 < iterations) {
    uVar2 = (iterations - 8U >> 3) + 1;
    uVar4 = (ulonglong)uVar2;
    iVar1 = uVar2 * 8;
    do {
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (iVar1 < iterations) {
    uVar4 = (ulonglong)(uint)(iterations - iVar1);
    do {
      fVar3 = fVar3 * (1.5 - fVar5 * fVar3 * fVar3);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return fVar3;
}
