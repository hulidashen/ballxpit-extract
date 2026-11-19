/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DLCUtl :: public static bool IsDLC(LevelType lt) { } | RVA 0x7020E0 | VA 0x1807020E0 | Ghidra 函数: DLCUtl$$IsDLC ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DLCUtl__IsDLC(int32_t lt,MethodInfo *method)

{
  return lt - 8U < 4;
}

/* ==================== DLCUtl :: public static bool CanAccessDLC(DLCId id) { } | RVA 0x701FA0 | VA 0x180701FA0 | Ghidra 函数: DLCUtl$$CanAccessDLC ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DLCUtl__CanAccessDLC(int32_t id,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Collections_Generic_List_LevelData____o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  
  if (DAT_1834434aa == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834434aa = '\x01';
  }
  bVar4 = Toybox_Port_PlatformDLCMgr__OwnsDLC(id,(MethodInfo *)0x0);
  if (!bVar4) {
    return bVar4;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pSVar2 = (pMVar1->fields).NGPlusLvlData,
     pSVar2 != (System_Collections_Generic_List_LevelData____o *)0x0)) {
    return 0 < (pSVar2->fields)._size;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== DLCUtl :: public static float GetAltitudeSicknessReductionPct() { } | RVA 0x702070 | VA 0x180702070 | Ghidra 函数: DLCUtl$$GetAltitudeSicknessReductionPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DLCUtl__GetAltitudeSicknessReductionPct(MethodInfo *method)

{
  BuildingMgr_o *pBVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_1834434ab == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    DAT_1834434ab = '\x01';
  }
  pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BuildingMgr_o *)0x0) {
    return 0.8 - (pBVar1->fields).AltitudeSicknessPctReduction;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== DLCUtl :: public static int GetAltitudeSicknessMinStat() { } | RVA 0x702020 | VA 0x180702020 | Ghidra 函数: DLCUtl$$GetAltitudeSicknessMinStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DLCUtl__GetAltitudeSicknessMinStat(MethodInfo *method)

{
  BuildingMgr_o *pBVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_1834434ac == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    DAT_1834434ac = '\x01';
  }
  pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BuildingMgr_o *)0x0) {
    return (pBVar1->fields).AltitudeSicknessMinStatBonus + 5;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== DLCUtl :: public static bool IsDLCProp(PropertyType prop) { } | RVA 0x7020D0 | VA 0x1807020D0 | Ghidra 函数: DLCUtl$$IsDLCProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DLCUtl__IsDLCProp(int32_t prop,MethodInfo *method)

{
  return 0xb4 < prop;
}
