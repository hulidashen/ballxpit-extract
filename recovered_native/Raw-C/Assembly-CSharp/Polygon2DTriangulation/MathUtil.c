/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.MathUtil :: public static bool AreValuesEqual(double val1, double val2) { } | RVA 0x651CE0 | VA 0x180651CE0 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$AreValuesEqual ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_MathUtil__AreValuesEqual(double val1,double val2,MethodInfo *method)

{
  double dVar1;
  
  if (DAT_183442fcf == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442fcf = '\x01';
  }
  if (*(int *)&(Polygon2DTriangulation_MathUtil_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Polygon2DTriangulation_MathUtil_TypeInfo);
  }
  dVar1 = Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON;
  if (val1 < val2 - dVar1) {
    return false;
  }
  return val1 <= dVar1 + val2;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public static bool AreValuesEqual(double val1, double val2, double tolerance) { } | RVA 0x651D80 | VA 0x180651D80 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$AreValuesEqual ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_MathUtil__AreValuesEqual
               (double val1,double val2,double tolerance,MethodInfo *method)

{
  if (val1 < val2 - tolerance) {
    return false;
  }
  return val1 <= val2 + tolerance;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public static bool IsValueBetween(double val, double min, double max, double tolerance) { } | RVA 0x651E20 | VA 0x180651E20 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$IsValueBetween ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_MathUtil__IsValueBetween
               (double val,double min,double max,double tolerance,MethodInfo *method)

{
  double dVar1;
  
  dVar1 = max;
  if (max < min) {
    dVar1 = min;
    min = max;
  }
  if (val + tolerance < min) {
    return false;
  }
  return val - tolerance <= dVar1;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public static double RoundWithPrecision(double f, double precision) { } | RVA 0x651EB0 | VA 0x180651EB0 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$RoundWithPrecision ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_MathUtil__RoundWithPrecision
                 (double f,double precision,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  
  if (DAT_183442fd0 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd0 = '\x01';
  }
  if (0.0 <= precision) {
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar1 = System_Math__Pow(10.0,precision,(MethodInfo *)0x0);
    dVar2 = (double)FUN_18034a680(dVar1 * f);
    return dVar2 / dVar1;
  }
  return f;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public static double Clamp(double a, double low, double high) { } | RVA 0x651DA0 | VA 0x180651DA0 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$Clamp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Polygon2DTriangulation_MathUtil__Clamp(double a,double low,double high,MethodInfo *method)

{
  double dVar1;
  
  if (DAT_183442fd1 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442fd1 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = System_Math__Min(a,high,(MethodInfo *)0x0);
  dVar1 = System_Math__Max(low,dVar1,(MethodInfo *)0x0);
  return dVar1;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public static void Swap<T>(ref T a, ref T b) { }  [泛型实例 MathUtil.Swap<double>] | RVA 0x94E170 | VA 0x18094E170 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$Swap<double> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_MathUtil__Swap<double>(double *a,double *b,MethodInfo_94E170 *method)

{
  double dVar1;
  
  dVar1 = *a;
  *a = *b;
  *b = dVar1;
  return;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public static void Swap<T>(ref T a, ref T b) { }  [泛型实例 MathUtil.Swap<__Il2CppFullySharedGenericType>] | RVA 0x83BF10 | VA 0x18083BF10 | Ghidra 函数: Rewired.Utils.MiscTools$$Swap<__Il2CppFullySharedGenericType>__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Utils_MiscTools__Swap<__Il2CppFullySharedGenericType>__ICF4
               (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *a,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *b,MethodInfo_83BF10 *method)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint32_t uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  Il2CppClass *pIVar9;
  undefined8 auStack_50 [5];
  
  if (method->rgctx_data == (MethodInfo_83BF10_RGCTXs *)0x0) {
    auStack_50[0] = 0x18083bf47;
    FUN_1802b2cd0(method);
  }
  uVar4 = (method->rgctx_data->_1_T->_2).actualSize;
  auStack_50[0] = 0x18083bf75;
  lVar5 = FUN_1803442c0(0xffffffffffffff0);
  lVar5 = -lVar5;
  *(undefined8 *)((longlong)auStack_50 + lVar5) = 0x18083bf92;
  lVar6 = FUN_1803442c0();
  lVar6 = -lVar6;
  puVar1 = &stack0xffffffffffffffd8 + lVar6 + lVar5;
  *(undefined8 *)((longlong)auStack_50 + lVar6 + lVar5) = 0x18083bfaf;
  lVar7 = FUN_1803442c0();
  lVar7 = -lVar7;
  puVar2 = &stack0xffffffffffffffd8 + lVar7 + lVar6 + lVar5;
  *(undefined8 *)((longlong)auStack_50 + lVar7 + lVar6 + lVar5) = 0x18083bfcc;
  lVar8 = FUN_1803442c0();
  lVar8 = -lVar8;
  puVar3 = &stack0xffffffffffffffd8 + lVar8 + lVar7 + lVar6 + lVar5;
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083bfe5;
  FUN_1803771d0(puVar3,0,uVar4);
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083bff3;
  FUN_180377590(&stack0xffffffffffffffd8 + lVar5,a,uVar4);
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c005;
  FUN_180377590(puVar3,&stack0xffffffffffffffd8 + lVar5,uVar4);
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c013;
  FUN_180377590(puVar1,b,uVar4);
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c021;
  FUN_180377590(a,puVar1,uVar4);
  pIVar9 = method->rgctx_data->_1_T;
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c03a;
    pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
  }
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c048;
  FUN_1802b4800(pIVar9,a,puVar1);
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c056;
  FUN_180377590(puVar2,puVar3,uVar4);
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c064;
  FUN_180377590(b,puVar2,uVar4);
  pIVar9 = method->rgctx_data->_1_T;
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c07d;
    pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
  }
  *(undefined8 *)((longlong)auStack_50 + lVar8 + lVar7 + lVar6 + lVar5) = 0x18083c08b;
  FUN_1802b4800(pIVar9,b,puVar2);
  return;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public static uint Jenkins32Hash(byte[] data, uint nInitialValue) { } | RVA 0x651E50 | VA 0x180651E50 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$Jenkins32Hash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t Polygon2DTriangulation_MathUtil__Jenkins32Hash
                   (System_Byte_array *data,uint32_t nInitialValue,MethodInfo *method)

{
  code *pcVar1;
  uint32_t uVar2;
  uint uVar3;
  uint uVar4;
  uint8_t *puVar5;
  
  uVar4 = 0;
  if (data == (System_Byte_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  puVar5 = data->m_Items;
  while( true ) {
    if ((int)*(uint *)&data->max_length <= (int)uVar4) {
      return (nInitialValue * 9 >> 0xb ^ nInitialValue * 9) * 0x8001;
    }
    if (*(uint *)&data->max_length <= uVar4) break;
    uVar4 = uVar4 + 1;
    uVar3 = (*puVar5 + nInitialValue) * 0x401;
    nInitialValue = (uVar3 >> 6) + uVar3;
    puVar5 = puVar5 + 1;
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}

/* ==================== Polygon2DTriangulation.MathUtil :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Polygon2DTriangulation.MathUtil :: private static void .cctor() { } | RVA 0x651F50 | VA 0x180651F50 | Ghidra 函数: Polygon2DTriangulation.MathUtil$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_MathUtil___cctor(MethodInfo *method)

{
  if (DAT_183442fd2 == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_MathUtil_TypeInfo);
    DAT_183442fd2 = '\x01';
  }
  Polygon2DTriangulation_MathUtil_TypeInfo->static_fields->EPSILON = 1e-12;
  return;
}
