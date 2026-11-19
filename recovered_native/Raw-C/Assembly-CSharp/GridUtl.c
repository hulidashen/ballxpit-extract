/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridUtl :: public static int GetSortOrder(Vector3 pos) { } | RVA 0x461940 | VA 0x180461940 | Ghidra 函数: GridUtl$$GetSortOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridUtl__GetSortOrder(UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  return 10000 - (int)((pos->fields).y * 10.0);
}

/* ==================== GridUtl :: public static bool IsPlayerPickup(PickupType t) { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridUtl :: public static bool CanFlipX(GridPieceType t) { } | RVA 0x461830 | VA 0x180461830 | Ghidra 函数: GridUtl$$CanFlipX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__CanFlipX(int32_t t,MethodInfo *method)

{
  if (t < 0x51) {
    if ((1 < t - 0xcU) && (t != 0x4e)) {
      return t == 0x50;
    }
  }
  else if (((2 < t - 0x59U) && (1 < t - 0x65U)) && (2 < t - 0x6eU)) {
    return false;
  }
  return true;
}

/* ==================== GridUtl :: public static bool CanFlipY(GridPieceType t) { } | RVA 0x461870 | VA 0x180461870 | Ghidra 函数: GridUtl$$CanFlipY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__CanFlipY(int32_t t,MethodInfo *method)

{
  return t - 0xcU < 2;
}

/* ==================== GridUtl :: public static PrincipleDir ToPrinciple(CardinalDir dir) { } | RVA 0x461970 | VA 0x180461970 | Ghidra 函数: GridUtl$$ToPrinciple__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridUtl__ToPrinciple__ICF2(int32_t dir,MethodInfo *method)

{
  return dir * 2;
}

/* ==================== GridUtl :: public static CardinalDir ToCardinal(PrincipleDir dir) { } | RVA 0x461960 | VA 0x180461960 | Ghidra 函数: GridUtl$$ToCardinal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridUtl__ToCardinal(int32_t dir,MethodInfo *method)

{
  return dir / 2;
}

/* ==================== GridUtl :: public static PrincipleDir GetPrincipleDir(float angle) { } | RVA 0x461880 | VA 0x180461880 | Ghidra 函数: GridUtl$$GetPrincipleDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridUtl__GetPrincipleDir(float angle,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  
  if (DAT_1834421a7 == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_1834421a7 = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar1 = Mathk__ModX((float)((uint)angle ^ 0x80000000) + 22.5,360.0,(MethodInfo *)0x0);
  if (DAT_183441c97 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c97 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar2 = (double)FUN_18034a680((double)((fVar1 / 360.0) * 8.0));
  return (int)dVar2;
}
