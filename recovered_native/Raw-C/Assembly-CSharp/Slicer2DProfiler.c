/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DProfiler :: public static void IncAdvancedTriangulation() { } | RVA 0x5B3F60 | VA 0x1805B3F60 | Ghidra 函数: Slicer2DProfiler$$IncAdvancedTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DProfiler__IncAdvancedTriangulation(MethodInfo *method)

{
  if (DAT_1834429ab == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429ab = '\x01';
  }
  Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation =
       Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation + 1;
  return;
}

/* ==================== Slicer2DProfiler :: public static void IncLegacyTriangulation() { } | RVA 0x5B3FE0 | VA 0x1805B3FE0 | Ghidra 函数: Slicer2DProfiler$$IncLegacyTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DProfiler__IncLegacyTriangulation(MethodInfo *method)

{
  if (DAT_1834429ac == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429ac = '\x01';
  }
  Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation =
       Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation + 1;
  return;
}

/* ==================== Slicer2DProfiler :: public static void IncBatchingApplied() { } | RVA 0x5B3FA0 | VA 0x1805B3FA0 | Ghidra 函数: Slicer2DProfiler$$IncBatchingApplied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DProfiler__IncBatchingApplied(MethodInfo *method)

{
  if (DAT_1834429ad == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429ad = '\x01';
  }
  Slicer2DProfiler_TypeInfo->static_fields->counter_BatchingApplied =
       Slicer2DProfiler_TypeInfo->static_fields->counter_BatchingApplied + 1;
  return;
}

/* ==================== Slicer2DProfiler :: public static void IncObjectsCreated() { } | RVA 0x5B4020 | VA 0x1805B4020 | Ghidra 函数: Slicer2DProfiler$$IncObjectsCreated ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DProfiler__IncObjectsCreated(MethodInfo *method)

{
  if (DAT_1834429ae == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429ae = '\x01';
  }
  Slicer2DProfiler_TypeInfo->static_fields->counter_ObjectsCreated =
       Slicer2DProfiler_TypeInfo->static_fields->counter_ObjectsCreated + 1;
  return;
}

/* ==================== Slicer2DProfiler :: public static void IncSlicesCreatedWithPerformance() { } | RVA 0x5B4060 | VA 0x1805B4060 | Ghidra 函数: Slicer2DProfiler$$IncSlicesCreatedWithPerformance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DProfiler__IncSlicesCreatedWithPerformance(MethodInfo *method)

{
  if (DAT_1834429af == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429af = '\x01';
  }
  Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithPerformance =
       Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithPerformance + 1;
  return;
}

/* ==================== Slicer2DProfiler :: public static void IncSlicesCreatedWithQuality() { } | RVA 0x5B40A0 | VA 0x1805B40A0 | Ghidra 函数: Slicer2DProfiler$$IncSlicesCreatedWithQuality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DProfiler__IncSlicesCreatedWithQuality(MethodInfo *method)

{
  if (DAT_1834429b0 == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429b0 = '\x01';
  }
  Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithQuality =
       Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithQuality + 1;
  return;
}

/* ==================== Slicer2DProfiler :: public static int GetAdvancedTriangulation() { } | RVA 0x5B3DE0 | VA 0x1805B3DE0 | Ghidra 函数: Slicer2DProfiler$$GetAdvancedTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2DProfiler__GetAdvancedTriangulation(MethodInfo *method)

{
  if (DAT_1834429b1 == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429b1 = '\x01';
  }
  return Slicer2DProfiler_TypeInfo->static_fields->counter_AdvancedTriangulation;
}

/* ==================== Slicer2DProfiler :: public static int GetLegacyTriangulation() { } | RVA 0x5B3E60 | VA 0x1805B3E60 | Ghidra 函数: Slicer2DProfiler$$GetLegacyTriangulation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2DProfiler__GetLegacyTriangulation(MethodInfo *method)

{
  if (DAT_1834429b2 == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429b2 = '\x01';
  }
  return Slicer2DProfiler_TypeInfo->static_fields->counter_LegacyTriangulation;
}

/* ==================== Slicer2DProfiler :: public static int GetBatchingApplied() { } | RVA 0x5B3E20 | VA 0x1805B3E20 | Ghidra 函数: Slicer2DProfiler$$GetBatchingApplied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2DProfiler__GetBatchingApplied(MethodInfo *method)

{
  if (DAT_1834429b3 == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429b3 = '\x01';
  }
  return Slicer2DProfiler_TypeInfo->static_fields->counter_BatchingApplied;
}

/* ==================== Slicer2DProfiler :: public static int GetObjectsCreated() { } | RVA 0x5B3EA0 | VA 0x1805B3EA0 | Ghidra 函数: Slicer2DProfiler$$GetObjectsCreated ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2DProfiler__GetObjectsCreated(MethodInfo *method)

{
  if (DAT_1834429b4 == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429b4 = '\x01';
  }
  return Slicer2DProfiler_TypeInfo->static_fields->counter_ObjectsCreated;
}

/* ==================== Slicer2DProfiler :: public static int GetSlicesCreatedWithPeroformance() { } | RVA 0x5B3EE0 | VA 0x1805B3EE0 | Ghidra 函数: Slicer2DProfiler$$GetSlicesCreatedWithPeroformance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2DProfiler__GetSlicesCreatedWithPeroformance(MethodInfo *method)

{
  if (DAT_1834429b5 == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429b5 = '\x01';
  }
  return Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithPerformance;
}

/* ==================== Slicer2DProfiler :: public static int GetSlicesCreatedWithQuality() { } | RVA 0x5B3F20 | VA 0x1805B3F20 | Ghidra 函数: Slicer2DProfiler$$GetSlicesCreatedWithQuality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Slicer2DProfiler__GetSlicesCreatedWithQuality(MethodInfo *method)

{
  if (DAT_1834429b6 == '\0') {
    FUN_1802b54c0(&Slicer2DProfiler_TypeInfo);
    DAT_1834429b6 = '\x01';
  }
  return Slicer2DProfiler_TypeInfo->static_fields->counter_SlicesCreatedWithQuality;
}

/* ==================== Slicer2DProfiler :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
