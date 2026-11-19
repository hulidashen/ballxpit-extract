/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Mathd :: public static double Distance(double x1, double y1, double x2, double y2) { } | RVA 0x5C5610 | VA 0x1805C5610 | Ghidra 函数: Mathd$$Distance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Mathd__Distance(double x1,double y1,double x2,double y2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  
  if (DAT_183442a72 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a72 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = System_Math__Pow(x2 - x1,2.0,(MethodInfo *)0x0);
  dVar2 = System_Math__Pow(y2 - y1,2.0,(MethodInfo *)0x0);
  dVar2 = dVar2 + dVar1;
  if (dVar2 < 0.0) {
    dVar2 = (double)FUN_18034a160(dVar2);
  }
  else {
    dVar2 = SQRT(dVar2);
  }
  return dVar2;
}

/* ==================== Mathd :: public static double DistanceSqr(double x1, double y1, double x2, double y2) { } | RVA 0x5C5560 | VA 0x1805C5560 | Ghidra 函数: Mathd$$DistanceSqr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Mathd__DistanceSqr(double x1,double y1,double x2,double y2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  
  if (DAT_183442a73 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a73 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = System_Math__Pow(x2 - x1,2.0,(MethodInfo *)0x0);
  dVar2 = System_Math__Pow(y2 - y1,2.0,(MethodInfo *)0x0);
  return dVar2 + dVar1;
}

/* ==================== Mathd :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
