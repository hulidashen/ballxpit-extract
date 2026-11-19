/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingUtl :: public static bool IsResource(BuildingType rt) { } | RVA 0x6FE3C0 | VA 0x1806FE3C0 | Ghidra 函数: BuildingUtl$$IsResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsResource(int32_t rt,MethodInfo *method)

{
  if (DAT_183443468 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_183443468 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (0xb < rt) {
    if (rt != 0x28) {
      if (rt == 0x5c) {
        return true;
      }
      if (rt == 0x5d) {
        return true;
      }
      if (rt != 0x5e) {
        if (rt != 0x73) {
          return false;
        }
        return true;
      }
    }
    return true;
  }
  if (rt == 9) {
    return true;
  }
  if (rt == 0xb) {
    return true;
  }
  return false;
}

/* ==================== BuildingUtl :: public static ResourceType GetResourceType(BuildingType t) { } | RVA 0x6FD3E0 | VA 0x1806FD3E0 | Ghidra 函数: BuildingUtl$$GetResourceType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetResourceType(int32_t t,MethodInfo *method)

{
  int32_t iVar1;
  
  if (t < 0xc) {
    if (t == 9) {
      return 1;
    }
    iVar1 = 5;
    if (t == 0xb) {
      iVar1 = 2;
    }
    return iVar1;
  }
  if (t != 0x28) {
    if (t == 0x5c) {
      return 1;
    }
    if (t == 0x5d) {
      return 2;
    }
    if (t != 0x5e) {
      return (t != 0x73) + 4;
    }
  }
  return 3;
}

/* ==================== BuildingUtl :: public static bool IsRoad(BuildingType rt) { } | RVA 0x6FE480 | VA 0x1806FE480 | Ghidra 函数: BuildingUtl$$IsRoad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsRoad(int32_t rt,MethodInfo *method)

{
  if (DAT_183443469 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_183443469 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  return rt == 0x3b;
}

/* ==================== BuildingUtl :: public static BaseTileType GetTgtTileType(BuildingType bt) { } | RVA 0x6FD920 | VA 0x1806FD920 | Ghidra 函数: BuildingUtl$$GetTgtTileType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetTgtTileType(int32_t bt,MethodInfo *method)

{
  return (bt != 0x3b) + 1;
}

/* ==================== BuildingUtl :: public static bool IsWorkstation(BuildingType rt) { } | RVA 0x6FE580 | VA 0x1806FE580 | Ghidra 函数: BuildingUtl$$IsWorkstation ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsWorkstation(int32_t rt,MethodInfo *method)

{
  if ((((0x31 < (uint)rt) || ((0x2400004001500U >> ((ulonglong)(uint)rt & 0x3f) & 1) == 0)) &&
      (3 < rt - 0x48U)) && (rt != 0x67)) {
    return rt == 0x77;
  }
  return true;
}

/* ==================== BuildingUtl :: public static bool CanAim(BuildingType rt) { } | RVA 0x6FC890 | VA 0x1806FC890 | Ghidra 函数: BuildingUtl$$CanAim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__CanAim(int32_t rt,MethodInfo *method)

{
  if (rt == 0x2e) {
    return true;
  }
  return rt == 0x31;
}

/* ==================== BuildingUtl :: public static bool IsBounceHarvester(BuildingType rt) { } | RVA 0x6FDB70 | VA 0x1806FDB70 | Ghidra 函数: BuildingUtl$$IsBounceHarvester ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsBounceHarvester(int32_t rt,MethodInfo *method)

{
  if ((rt - 8U & 0xfffffffd) == 0) {
    return true;
  }
  return rt == 0xc;
}

/* ==================== BuildingUtl :: public static bool IsIdleHarvester(BuildingType rt) { } | RVA 0x6FDC20 | VA 0x1806FDC20 | Ghidra 函数: BuildingUtl$$IsIdleHarvester ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsIdleHarvester(int32_t rt,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344346a == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346a = '\x01';
  }
  if (((rt != 0x58) && (1 < rt - 0x51U)) && (rt != 0x79)) {
    if (rt - 0x48U < 2) {
      return true;
    }
    return rt == 0x4a;
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__IsResourceHousing(rt,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== BuildingUtl :: public static ResourceType GetRegrowthBonusResource(BuildingType rt) { } | RVA 0x6FCFD0 | VA 0x1806FCFD0 | Ghidra 函数: BuildingUtl$$GetRegrowthBonusResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetRegrowthBonusResource(int32_t rt,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  
  if (DAT_18344346b == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346b = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__HasHousingUpgrade(rt,(MethodInfo *)0x0);
  if (!bVar1) {
    return 5;
  }
  if (rt < 0x58) {
    if (rt == 0x53) {
      return 1;
    }
    iVar2 = 5;
    if (rt == 0x57) {
      iVar2 = 2;
    }
    return iVar2;
  }
  if (rt == 0x59) {
    return 3;
  }
  return (rt != 0x75) + 4;
}

/* ==================== BuildingUtl :: public static bool IsRegrowthBonus(BuildingType rt) { } | RVA 0x6FE220 | VA 0x1806FE220 | Ghidra 函数: BuildingUtl$$IsRegrowthBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsRegrowthBonus(int32_t rt,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_18344346c == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346c = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344346b == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346b = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__HasHousingUpgrade(rt,(MethodInfo *)0x0);
  if (bVar1) {
    if (rt < 0x58) {
      if (rt == 0x53) {
        return true;
      }
      iVar2 = 2;
      if (rt == 0x57) goto LAB_1806fe2ed;
    }
    else {
      if (rt == 0x59) {
        return true;
      }
      if (rt == 0x75) {
        return true;
      }
    }
  }
  iVar2 = 5;
LAB_1806fe2ed:
  return iVar2 != 5;
}

/* ==================== BuildingUtl :: public static ResourceType GetWorkstationResource(BuildingType rt) { } | RVA 0x6FD9B0 | VA 0x1806FD9B0 | Ghidra 函数: BuildingUtl$$GetWorkstationResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetWorkstationResource(int32_t rt,MethodInfo *method)

{
  if (rt < 0x53) {
    if (rt != 8) {
      if (rt != 9) {
        if (rt == 10) {
LAB_1806fda1b:
          return 2;
        }
        if (rt != 0xb) {
          if (rt == 0xc) {
LAB_1806fda15:
            return 3;
          }
          if (rt != 0x1a) {
            switch(rt) {
            case 0x48:
              goto LAB_1806fda27;
            case 0x49:
            case 0x52:
              goto LAB_1806fda1b;
            case 0x4a:
            case 0x51:
              goto LAB_1806fda15;
            default:
              goto LAB_1806fda21;
            case 0x50:
              break;
            }
          }
          return 0;
        }
      }
LAB_1806fda21:
      return 5;
    }
  }
  else if (rt != 0x58) {
    if (rt != 0x77) {
      return (rt != 0x79) + 4;
    }
    return 4;
  }
LAB_1806fda27:
  return 1;
}

/* ==================== BuildingUtl :: public static BuildingType GetStorageTgt(BuildingType bt) { } | RVA 0x6FD680 | VA 0x1806FD680 | Ghidra 函数: BuildingUtl$$GetStorageTgt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetStorageTgt(int32_t bt,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_18344346d == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346d = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = BuildingUtl__GetWorkstationResource(bt,(MethodInfo *)0x0);
  if (iVar1 == 1) {
    return 0x1c;
  }
  if (iVar1 == 2) {
    return 0x1d;
  }
  if (iVar1 != 3) {
    return 0x7d;
  }
  return 0x1e;
}

/* ==================== BuildingUtl :: public static BuildingType GetStorageTgt(ResourceType rt) { } | RVA 0x6FD700 | VA 0x1806FD700 | Ghidra 函数: BuildingUtl$$GetStorageTgt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetStorageTgt(int32_t rt,MethodInfo *method)

{
  if (rt == 1) {
    return 0x1c;
  }
  if (rt != 2) {
    if (rt != 3) {
      return 0x7d;
    }
    return 0x1e;
  }
  return 0x1d;
}

/* ==================== BuildingUtl :: public static BuildingType GetFertilizerTgt(BuildingType bt) { } | RVA 0x6FCC70 | VA 0x1806FCC70 | Ghidra 函数: BuildingUtl$$GetFertilizerTgt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetFertilizerTgt(int32_t bt,MethodInfo *method)

{
  int32_t iVar1;
  
  if (bt == 0x20) {
    return 9;
  }
  if (bt == 0x32) {
    return 0xb;
  }
  iVar1 = 0x7d;
  if (bt == 0x33) {
    iVar1 = 0x28;
  }
  return iVar1;
}

/* ==================== BuildingUtl :: public static bool IsFertilizer(BuildingType bt) { } | RVA 0x6FDB90 | VA 0x1806FDB90 | Ghidra 函数: BuildingUtl$$IsFertilizer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsFertilizer(int32_t bt,MethodInfo *method)

{
  int iVar1;
  
  if (DAT_18344346e == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346e = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (bt == 0x20) {
    return true;
  }
  if (bt == 0x32) {
    return true;
  }
  iVar1 = 0x7d;
  if (bt == 0x33) {
    iVar1 = 0x28;
  }
  return iVar1 != 0x7d;
}

/* ==================== BuildingUtl :: public static bool ShouldDisplayRange(BuildingType bt) { } | RVA 0x6FE5B0 | VA 0x1806FE5B0 | Ghidra 函数: BuildingUtl$$ShouldDisplayRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__ShouldDisplayRange(int32_t bt,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344346f == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346f = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (((bt - 8U & 0xfffffffd) == 0) || (bt == 0xc)) {
    return true;
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__IsStorage(bt,(MethodInfo *)0x0);
  if (bVar1) {
    return true;
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344346e == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346e = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (bt - 0x20U < 2) {
    return true;
  }
  if (bt - 0x32U < 2) {
    return true;
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344346a == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346a = '\x01';
  }
  if (((bt == 0x58) || (bt - 0x51U < 2)) || (bt == 0x79)) {
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = BuildingUtl__IsResourceHousing(bt,(MethodInfo *)0x0);
  }
  else {
    if (bt - 0x48U < 2) {
      return true;
    }
    bVar1 = bt == 0x4a;
  }
  if (bVar1 != false) {
    return true;
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344346c == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346c = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_18344346b == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_18344346b = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__HasHousingUpgrade(bt,(MethodInfo *)0x0);
  if (bVar1) {
    if (bt < 0x58) {
      if ((bt - 0x53U & 0xfffffffb) == 0) {
        return true;
      }
      goto LAB_1806fe7a6;
    }
    if (bt == 0x59) {
      return true;
    }
    if (bt == 0x75) {
      return true;
    }
  }
  else {
LAB_1806fe7a6:
    if ((bt - 0x4fU < 2) || (bt - 0x55U < 2)) goto LAB_1806fe7d3;
  }
  if (((1 < bt - 0x74U) && (2 < bt - 0x78U)) && (bt != 0x7c)) {
    return false;
  }
LAB_1806fe7d3:
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__HasHousingUpgrade(bt,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== BuildingUtl :: public static bool IsStorage(BuildingType bt) { } | RVA 0x6FE4F0 | VA 0x1806FE4F0 | Ghidra 函数: BuildingUtl$$IsStorage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsStorage(int32_t bt,MethodInfo *method)

{
  if (DAT_183443470 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_183443470 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (bt == 0x1c) {
    return true;
  }
  if (bt == 0x1d) {
    return true;
  }
  if (bt != 0x1e) {
    return false;
  }
  return true;
}

/* ==================== BuildingUtl :: public static bool IsResourceHousing(BuildingType bt) { } | RVA 0x6FE300 | VA 0x1806FE300 | Ghidra 函数: BuildingUtl$$IsResourceHousing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsResourceHousing(int32_t bt,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  CharMetaInst_array *pCVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  uint uVar6;
  
  if (DAT_183443471 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183443471 = '\x01';
  }
  if (((2 < bt - 0x50U) && (bt != 0x58)) && (bt != 0x79)) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 != (MetaSaveData_o *)0x0) {
    pCVar2 = (pMVar1->fields).Chars;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (pCVar2 != (CharMetaInst_array *)0x0) {
      uVar6 = BuildingUtl__GetHousingChar(bt,(MethodInfo *)0x0);
      if (*(uint *)&pCVar2->max_length <= uVar6) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return (bool)uVar5;
      }
      if (pCVar2->m_Items[(int)uVar6] != (CharMetaInst_o *)0x0) {
        bVar4 = CharMetaInst__HasHousingUpgrade(pCVar2->m_Items[(int)uVar6],(MethodInfo *)0x0);
        return bVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== BuildingUtl :: public static bool IsBabyWorker(BuildingType bt) { } | RVA 0x6FDB60 | VA 0x1806FDB60 | Ghidra 函数: BuildingUtl$$IsBabyWorker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsBabyWorker(int32_t bt,MethodInfo *method)

{
  if (bt == 0x34) {
    return true;
  }
  return bt == 0x35;
}

/* ==================== BuildingUtl :: public static ResourceType GetStorageResource(BuildingType bt) { } | RVA 0x6FD650 | VA 0x1806FD650 | Ghidra 函数: BuildingUtl$$GetStorageResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetStorageResource(int32_t bt,MethodInfo *method)

{
  if (bt == 0x1c) {
    return 1;
  }
  if (bt != 0x1d) {
    if (bt != 0x1e) {
      return 5;
    }
    return 3;
  }
  return 2;
}

/* ==================== BuildingUtl :: public static ResourceType GetStoredResource(BuildingType bt) { } | RVA 0x6FD730 | VA 0x1806FD730 | Ghidra 函数: BuildingUtl$$GetStoredResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetStoredResource(int32_t bt,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  
  if (DAT_183443472 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_183443472 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = BuildingUtl__IsStorage(bt,(MethodInfo *)0x0);
  if (!bVar1) {
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if ((((0x31 < (uint)bt) || ((0x2400004001500U >> ((longlong)bt & 0x3fU) & 1) == 0)) &&
        (3 < bt - 0x48U)) && ((bt != 0x67 && (bt != 0x77)))) {
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar1 = BuildingUtl__IsResourceHousing(bt,(MethodInfo *)0x0);
      if (!bVar1) {
        return 5;
      }
    }
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar2 = BuildingUtl__GetWorkstationResource(bt,(MethodInfo *)0x0);
    return iVar2;
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (bt == 0x1c) {
    return 1;
  }
  if (bt == 0x1d) {
    return 2;
  }
  if (bt != 0x1e) {
    return 5;
  }
  return 3;
}

/* ==================== BuildingUtl :: public static bool IsStarterBlueprint(BuildingType t) { } | RVA 0x6FE4D0 | VA 0x1806FE4D0 | Ghidra 函数: BuildingUtl$$IsStarterBlueprint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsStarterBlueprint(int32_t t,MethodInfo *method)

{
  if ((t - 9U & 0xfffffffd) != 0) {
    return t == 0x28;
  }
  return true;
}

/* ==================== BuildingUtl :: public static bool IsInfiniteUpgrade(BuildingType t) { } | RVA 0x6FE0A0 | VA 0x1806FE0A0 | Ghidra 函数: BuildingUtl$$IsInfiniteUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsInfiniteUpgrade(int32_t t,MethodInfo *method)

{
  if ((3 < t - 0x24U) && (t != 0x22)) {
    return t == 0x23;
  }
  return true;
}

/* ==================== BuildingUtl :: public static int GetBuyCost(ResourceType rt) { } | RVA 0x6FC980 | VA 0x1806FC980 | Ghidra 函数: BuildingUtl$$GetBuyCost ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetBuyCost(int32_t rt,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  BuildingMgr_o *pBVar3;
  MetaSaveData_o *pMVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int32_t iVar8;
  double dVar9;
  
  if (DAT_183443473 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183443473 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(BuildingUtl_TypeInfo);
  }
  pSVar2 = BuildingUtl_TypeInfo->static_fields->kResourceValue;
  if (pSVar2 != (System_Int32_array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)rt) {
LAB_1806fcb53:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      iVar8 = (*pcVar5)();
      return iVar8;
    }
    iVar7 = pSVar2->m_Items[rt];
    pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BuildingMgr_o *)0x0) {
      if (0 < (pBVar3->fields).MarketLvl) {
        iVar7 = ((0x14 - (pBVar3->fields).MarketLvl) * iVar7) / 0x14;
      }
      pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar4 != (MetaSaveData_o *)0x0) &&
         (pSVar2 = (pMVar4->fields).MarketResources, pSVar2 != (System_Int32_array *)0x0)) {
        if ((uint)rt < *(uint *)&pSVar2->max_length) {
          iVar1 = pSVar2->m_Items[rt];
          if (iVar1 < -1) {
            if (DAT_1834428d1 == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_1834428d1 = '\x01';
            }
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar6 = -iVar1;
            if (0 < iVar1) {
              iVar6 = iVar1;
            }
            if (DAT_183441c99 == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_183441c99 = '\x01';
            }
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            dVar9 = System_Math__Log((double)iVar6,1.100000023841858,(MethodInfo *)0x0);
            iVar7 = FUN_1803925a0(((float)dVar9 * 0.01 + 1.0) * (float)iVar7,0);
          }
          return iVar7;
        }
        goto LAB_1806fcb53;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar8 = (*pcVar5)();
  return iVar8;
}

/* ==================== BuildingUtl :: public static int GetSellCost(ResourceType rt) { } | RVA 0x6FD430 | VA 0x1806FD430 | Ghidra 函数: BuildingUtl$$GetSellCost ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetSellCost(int32_t rt,MethodInfo *method)

{
  int iVar1;
  System_Int32_array *pSVar2;
  BuildingMgr_o *pBVar3;
  MetaSaveData_o *pMVar4;
  code *pcVar5;
  int iVar6;
  int32_t iVar7;
  double dVar8;
  
  if (DAT_183443474 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183443474 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(BuildingUtl_TypeInfo);
  }
  pSVar2 = BuildingUtl_TypeInfo->static_fields->kResourceValue;
  if (pSVar2 != (System_Int32_array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)rt) {
LAB_1806fd5d6:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      iVar7 = (*pcVar5)();
      return iVar7;
    }
    pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BuildingMgr_o *)0x0) {
      iVar6 = FUN_1803925a0(((float)(pBVar3->fields).MarketLvl * 0.05 + 0.1) *
                            (float)pSVar2->m_Items[rt],0);
      pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar4 != (MetaSaveData_o *)0x0) &&
         (pSVar2 = (pMVar4->fields).MarketResources, pSVar2 != (System_Int32_array *)0x0)) {
        if ((uint)rt < *(uint *)&pSVar2->max_length) {
          iVar1 = pSVar2->m_Items[rt];
          if (1 < iVar1) {
            if (DAT_183441c99 == '\0') {
              FUN_1802b54c0(&System_Math_TypeInfo);
              DAT_183441c99 = '\x01';
            }
            if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            dVar8 = System_Math__Log((double)iVar1,1.100000023841858,(MethodInfo *)0x0);
            iVar6 = FUN_1803925a0((1.0 - (float)dVar8 * 0.01) * (float)iVar6,0);
            if (iVar6 < 1) {
              iVar6 = 1;
            }
          }
          return iVar6;
        }
        goto LAB_1806fd5d6;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar7 = (*pcVar5)();
  return iVar7;
}

/* ==================== BuildingUtl :: public static string GetResourceTxt(ResourceType rt, int amt) { } | RVA 0x6FD2B0 | VA 0x1806FD2B0 | Ghidra 函数: BuildingUtl$$GetResourceTxt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * BuildingUtl__GetResourceTxt(int32_t rt,int32_t amt,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *str2;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = amt;
  if (DAT_183443475 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_17386);
    DAT_183443475 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183443476 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17101);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_17248);
    DAT_183443476 = '\x01';
  }
  pSVar3 = StringLiteral_2694;
  if (rt < 5) {
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = BuildingUtl_TypeInfo->static_fields->kResourceIcons;
    if (pSVar1 == (System_String_array *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar2)();
      return pSVar3;
    }
    if (*(uint *)&pSVar1->max_length <= (uint)rt) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar2)();
      return pSVar3;
    }
    pSVar3 = System_String__Concat
                       (StringLiteral_17101,pSVar1->m_Items[rt],StringLiteral_17248,
                        (MethodInfo *)0x0);
  }
  str2 = System_Int32__ToString((int32_t)aiStackX_10,StringLiteral_17386,(MethodInfo *)0x0);
  pSVar3 = System_String__Concat(pSVar3,StringLiteral_3504,str2,(MethodInfo *)0x0);
  return pSVar3;
}

/* ==================== BuildingUtl :: public static string GetResourceIconTag(ResourceType rt) { } | RVA 0x6FD1F0 | VA 0x1806FD1F0 | Ghidra 函数: BuildingUtl$$GetResourceIconTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * BuildingUtl__GetResourceIconTag(int32_t rt,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443476 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17101);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_17248);
    DAT_183443476 = '\x01';
  }
  if (4 < rt) {
    return StringLiteral_2694;
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(BuildingUtl_TypeInfo);
  }
  pSVar1 = BuildingUtl_TypeInfo->static_fields->kResourceIcons;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)rt < *(uint *)&pSVar1->max_length) {
      pSVar3 = System_String__Concat
                         (StringLiteral_17101,pSVar1->m_Items[rt],StringLiteral_17248,
                          (MethodInfo *)0x0);
      return pSVar3;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== BuildingUtl :: public static bool IsLevelCompletionBonus(BuildingType bt) { } | RVA 0x6FE0C0 | VA 0x1806FE0C0 | Ghidra 函数: BuildingUtl$$IsLevelCompletionBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsLevelCompletionBonus(int32_t bt,MethodInfo *method)

{
  if (DAT_183443477 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    DAT_183443477 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (bt < 0x3d) {
    if (bt == 0x29) {
      return true;
    }
    if (bt == 0x2a) {
      return true;
    }
    if (bt == 0x2b) {
      return true;
    }
    if (bt == 0x2c) {
      return true;
    }
    if (bt == 0x2d) {
      return true;
    }
    if (bt == 0x3c) {
      return true;
    }
  }
  else {
    if (bt == 0x3d) {
      return true;
    }
    if (bt == 0x5f) {
      return true;
    }
    if (bt == 0x6d) {
      return true;
    }
    if (bt == 0x6e) {
      return true;
    }
    if (bt == 0x6f) {
      return true;
    }
    if (bt == 0x70) {
      return true;
    }
  }
  return false;
}

/* ==================== BuildingUtl :: public static LevelType GetTgtLvl(BuildingType bt) { } | RVA 0x6FD880 | VA 0x1806FD880 | Ghidra 函数: BuildingUtl$$GetTgtLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetTgtLvl(int32_t bt,MethodInfo *method)

{
  int32_t iVar1;
  
  if (bt < 0x3d) {
    if (bt == 0x29) {
      return 0;
    }
    if (bt == 0x2a) {
      return 1;
    }
    if (bt == 0x2b) {
      return 2;
    }
    if (bt != 0x2c) {
      if (bt != 0x2d) {
        iVar1 = 0xc;
        if (bt == 0x3c) {
          iVar1 = 6;
        }
        return iVar1;
      }
      return 4;
    }
    return 3;
  }
  if (bt == 0x3d) {
    return 7;
  }
  if (bt == 0x5f) {
    return 5;
  }
  if (bt == 0x6d) {
    return 8;
  }
  if (bt != 0x6e) {
    if (bt == 0x6f) {
      return 10;
    }
    if (bt != 0x70) {
      return 0xc;
    }
    return 0xb;
  }
  return 9;
}

/* ==================== BuildingUtl :: public static BuildingType GetCompletionIdol(LevelType lt) { } | RVA 0x6FCBD0 | VA 0x1806FCBD0 | Ghidra 函数: BuildingUtl$$GetCompletionIdol ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetCompletionIdol(int32_t lt,MethodInfo *method)

{
  switch(lt) {
  case 0:
    return 0x29;
  case 1:
    return 0x2a;
  case 2:
    return 0x2b;
  case 3:
    return 0x2c;
  case 4:
    return 0x2d;
  case 5:
    return 0x5f;
  case 6:
    return 0x3c;
  case 7:
    return 0x3d;
  case 8:
    return 0x6d;
  case 9:
    return 0x6e;
  case 10:
    return 0x6f;
  case 0xb:
    return 0x70;
  default:
    return 0x7d;
  }
}

/* ==================== BuildingUtl :: public static BuildingType GetCompletionBld(LevelType lt) { } | RVA 0x6FCB60 | VA 0x1806FCB60 | Ghidra 函数: BuildingUtl$$GetCompletionBld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetCompletionBld(int32_t lt,MethodInfo *method)

{
  switch(lt) {
  case 0:
    return 0x52;
  case 1:
    return 0x53;
  case 2:
    return 0x51;
  case 3:
    return 0x56;
  case 4:
    return 0x57;
  default:
    return 0x7d;
  case 6:
    return 0x55;
  case 7:
    return 0x54;
  }
}

/* ==================== BuildingUtl :: public static BuildingType GetNextLevelUnlockedBld(LevelType lt) { } | RVA 0x6FCF30 | VA 0x1806FCF30 | Ghidra 函数: BuildingUtl$$GetNextLevelUnlockedBld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetNextLevelUnlockedBld(int32_t lt,MethodInfo *method)

{
  switch(lt) {
  case 1:
    return 0x58;
  case 2:
    return 0x5a;
  default:
    return 0x7d;
  case 6:
    return 0x5b;
  case 7:
    return 0x59;
  }
}

/* ==================== BuildingUtl :: public static StatPropType GetTrophyProp(BuildingType bt) { } | RVA 0x6FD930 | VA 0x1806FD930 | Ghidra 函数: BuildingUtl$$GetTrophyProp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetTrophyProp(int32_t bt,MethodInfo *method)

{
  int32_t iVar1;
  
  if (0x3c < bt) {
    if (bt == 0x3d) {
      return 8;
    }
    if (bt != 0x5f) {
      if (bt == 0x6d) {
        return 0xc;
      }
      if (bt == 0x6e) {
        return 0xb;
      }
      if (bt == 0x6f) {
        return 3;
      }
      if (bt != 0x70) {
        return 0xf;
      }
    }
    return 1;
  }
  if (bt == 0x29) {
    return 0xc;
  }
  if (bt == 0x2a) {
    return 0xb;
  }
  if (bt == 0x2b) {
    return 5;
  }
  if (bt == 0x2c) {
    return 3;
  }
  if (bt == 0x2d) {
    return 0xd;
  }
  iVar1 = 0xf;
  if (bt == 0x3c) {
    iVar1 = 0;
  }
  return iVar1;
}

/* ==================== BuildingUtl :: public static int GetResourceCapacity(BuildingType t, int lvl) { } | RVA 0x6FD070 | VA 0x1806FD070 | Ghidra 函数: BuildingUtl$$GetResourceCapacity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetResourceCapacity(int32_t t,int32_t lvl,MethodInfo *method)

{
  if (t < 0x34) {
    if (t < 0x21) {
      if (t != 8) {
        if (t == 9) {
          return lvl * 3 + 1;
        }
        if (t != 10) {
          if (t == 0xb) goto LAB_1806fd16e;
          if (t != 0xc) {
            switch(t) {
            case 0x1a:
              return (lvl + 3) * 100;
            case 0x1c:
              return (lvl + 1) * 0x19;
            case 0x1d:
              return (lvl + 1) * 0xf;
            case 0x1e:
              return (lvl + 1) * 5;
            case 0x20:
              goto LAB_1806fd111;
            }
            goto LAB_1806fd0c5;
          }
        }
      }
    }
    else {
      if (t == 0x28) {
LAB_1806fd16e:
        return lvl * 2 + 1;
      }
      if (t != 0x2e) {
        if (t - 0x32U < 2) goto LAB_1806fd111;
        goto LAB_1806fd0c5;
      }
    }
  }
  else {
    if (t < 0x53) {
      if (t == 0x36) {
LAB_1806fd111:
        return lvl + 2;
      }
      switch(t) {
      case 0x48:
      case 0x49:
      case 0x4a:
      case 0x51:
      case 0x52:
        goto LAB_1806fd180;
      default:
        goto LAB_1806fd0c5;
      case 0x50:
        return 500;
      }
    }
    switch(t) {
    case 0x58:
      break;
    case 0x59:
    case 0x5a:
    case 0x5b:
LAB_1806fd0c5:
      return lvl + 1;
    case 0x5c:
      return lvl * 5 + 4;
    case 0x5d:
    case 0x5e:
      return lvl * 4 + 3;
    default:
      if (t == 0x73) {
        return lvl * 0x3c + 0x1e;
      }
      if (t != 0x79) goto LAB_1806fd0c5;
    }
  }
LAB_1806fd180:
  return 100;
}

/* ==================== BuildingUtl :: public static int GetHarvestTime(BuildingType t, int lvl) { } | RVA 0x6FCCC0 | VA 0x1806FCCC0 | Ghidra 函数: BuildingUtl$$GetHarvestTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetHarvestTime(int32_t t,int32_t lvl,MethodInfo *method)

{
  int iVar1;
  
  if (0x51 < t) {
    if (t == 0x52) {
LAB_1806fcd16:
      return 9 - lvl;
    }
    if (t != 0x58) {
      iVar1 = 10;
      if (t == 0x79) {
        iVar1 = 0xc - lvl;
      }
      return iVar1;
    }
LAB_1806fcd1e:
    return 6 - lvl;
  }
  if (t != 0x2e) {
    if (t == 0x48) goto LAB_1806fcd1e;
    if (t == 0x49) goto LAB_1806fcd16;
    if (t != 0x4a) {
      iVar1 = 10 - lvl;
      if (t != 0x51) {
        iVar1 = 10;
      }
      return iVar1;
    }
  }
  return 10 - lvl;
}

/* ==================== BuildingUtl :: public static int GetHarvestLength(BuildingType t, int lvl) { } | RVA 0x6FCCA0 | VA 0x1806FCCA0 | Ghidra 函数: BuildingUtl$$GetHarvestLength ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetHarvestLength(int32_t t,int32_t lvl,MethodInfo *method)

{
  if (t != 0x2e) {
    return 10;
  }
  return (lvl + 2) * 5;
}

/* ==================== BuildingUtl :: public static int GetBabyWorkerBounceLimit(BuildingType t, int lvl) { } | RVA 0x6FC8A0 | VA 0x1806FC8A0 | Ghidra 函数: BuildingUtl$$GetBabyWorkerBounceLimit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetBabyWorkerBounceLimit(int32_t t,int32_t lvl,MethodInfo *method)

{
  if (t == 0x4d) {
    return lvl + 2;
  }
  if ((((t != 0x5a) && (t != 0x1a)) && (t != 0x77)) && (t != 0x7a)) {
    return lvl * 2 + 2;
  }
  return 100;
}

/* ==================== BuildingUtl :: public static BaseState GetTgtBaseUI(BuildingType t) { } | RVA 0x6FD850 | VA 0x1806FD850 | Ghidra 函数: BuildingUtl$$GetTgtBaseUI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetTgtBaseUI(int32_t t,MethodInfo *method)

{
  int32_t iVar1;
  
  if (t == 0x14) {
    return 0xd;
  }
  if (t == 0x36) {
    return 0x13;
  }
  iVar1 = 0x1b;
  if (t == 0x38) {
    iVar1 = 0x15;
  }
  return iVar1;
}

/* ==================== BuildingUtl :: public static CharType GetHousingChar(BuildingType t) { } | RVA 0x6FCD30 | VA 0x1806FCD30 | Ghidra 函数: BuildingUtl$$GetHousingChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetHousingChar(int32_t t,MethodInfo *method)

{
  switch(t) {
  case 0x4d:
    return 1;
  case 0x4e:
    return 2;
  case 0x4f:
    return 8;
  case 0x50:
    return 7;
  case 0x51:
    return 0x11;
  case 0x52:
    return 0xc;
  case 0x53:
    return 5;
  case 0x54:
    return 0xb;
  case 0x55:
    return 0xe;
  case 0x56:
    return 6;
  case 0x57:
    return 9;
  case 0x58:
    return 10;
  case 0x59:
    return 0xf;
  case 0x5a:
    return 0x10;
  case 0x5b:
    return 0xd;
  default:
    return 0x1f;
  case 0x60:
    return 3;
  case 0x61:
    return 4;
  case 0x62:
    return 0x12;
  case 99:
    return 0x13;
  case 100:
    return 0x14;
  case 0x65:
    return 0x15;
  case 0x74:
    return 0x17;
  case 0x75:
    return 0x18;
  case 0x76:
    return 0x19;
  case 0x78:
    return 0x1a;
  case 0x79:
    return 0x1b;
  case 0x7a:
    return 0x1c;
  case 0x7b:
    return 0x1d;
  case 0x7c:
    return 0x1e;
  }
}

/* ==================== BuildingUtl :: public static bool HasHousingUpgrade(BuildingType t) { } | RVA 0x6FDA60 | VA 0x1806FDA60 | Ghidra 函数: BuildingUtl$$HasHousingUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__HasHousingUpgrade(int32_t t,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  CharMetaInst_array *pCVar2;
  BuildingMgr_o *pBVar3;
  System_Collections_Generic_List_BuildingInst__array *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  uint uVar8;
  
  if (DAT_183443478 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183443478 = '\x01';
  }
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar8 = BuildingUtl__GetHousingChar(t,(MethodInfo *)0x0);
  if (uVar8 == 0x1f) {
    return false;
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pCVar2 = (pMVar1->fields).Chars, pCVar2 != (CharMetaInst_array *)0x0)) {
    if (*(uint *)&pCVar2->max_length <= uVar8) {
LAB_1806fdb57:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      uVar7 = (*pcVar5)();
      return (bool)uVar7;
    }
    if (pCVar2->m_Items[(int)uVar8] != (CharMetaInst_o *)0x0) {
      bVar6 = CharMetaInst__HasHousingUpgrade(pCVar2->m_Items[(int)uVar8],(MethodInfo *)0x0);
      if (!bVar6) {
        return false;
      }
      pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
      if ((pBVar3 != (BuildingMgr_o *)0x0) &&
         (pSVar4 = (pBVar3->fields).BuildingsByType,
         pSVar4 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
        if (*(uint *)&pSVar4->max_length <= (uint)t) goto LAB_1806fdb57;
        if (pSVar4->m_Items[t] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
          return 0 < (pSVar4->m_Items[t]->fields)._size;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== BuildingUtl :: public static bool IsInRange(float startX, float startY, float range, BuildingInst tgtBld) { } | RVA 0x6FDCA0 | VA 0x1806FDCA0 | Ghidra 函数: BuildingUtl$$IsInRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingUtl__IsInRange
               (float startX,float startY,float range,BuildingInst_o *tgtBld,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  System_Boolean_array *pSVar3;
  code *pcVar4;
  int iVar5;
  undefined uVar6;
  int iVar7;
  BuildingInfo_o *pBVar8;
  UnityEngine_Vector2Int_o UVar9;
  longlong lVar10;
  char cVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  uint uStackX_20;
  int iStackX_24;
  
  if (tgtBld != (BuildingInst_o *)0x0) {
    if ((tgtBld->fields).Type < 0x7d) {
      pBVar8 = BuildingInst__GetInfo(tgtBld,(MethodInfo *)0x0);
      UVar9 = BuildingInst__GetTileSize(tgtBld,(MethodInfo *)0x0);
      if (pBVar8 == (BuildingInfo_o *)0x0) goto LAB_1806fe092;
      iVar7 = UVar9.fields.m_X;
      iStackX_24 = UVar9.fields.m_Y;
      if ((pBVar8->fields).ColType == 0) {
        if ((((tgtBld->fields).X - (float)iVar7 * 0.5 <= startX + range) &&
            (startX - range <= (float)iVar7 * 0.5 + (tgtBld->fields).X)) &&
           ((tgtBld->fields).Y - (float)iStackX_24 * 0.5 <= startY + range)) {
          bVar18 = (float)iStackX_24 * 0.5 + (tgtBld->fields).Y < startY - range;
LAB_1806fdd9c:
          return !bVar18;
        }
      }
      else {
        fVar1 = (tgtBld->fields).X;
        if ((pBVar8->fields).ColType == 1) {
          uStackX_20 = 0;
          if (0 < iVar7) {
            lVar13 = 0;
            uVar17 = (ulonglong)UVar9.fields & 0xffffffff;
            do {
              uVar15 = 0;
              lVar12 = 0;
              iVar16 = (int)uVar17;
              if (0 < iStackX_24) {
                iVar2 = (tgtBld->fields).Rotation;
                iVar14 = iStackX_24;
                do {
                  pSVar3 = (pBVar8->fields).InnerGrid;
                  if (iVar2 == 1) {
                    if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_1806fe092;
                    if ((*(uint *)&pSVar3->bounds->length <= uVar15) ||
                       (lVar10 = pSVar3->bounds[1].length, (uint)lVar10 <= iVar16 - 1U))
                    goto LAB_1806fe098;
                    lVar10 = lVar12 * lVar10;
                    iVar5 = iVar16;
LAB_1806fdf7b:
                    cVar11 = pSVar3->m_Items[iVar5 + lVar10 + -1];
                  }
                  else {
                    if (iVar2 == 2) {
                      if (pSVar3 != (System_Boolean_array *)0x0) {
                        if ((*(uint *)&pSVar3->bounds->length <= iVar16 - 1U) ||
                           (lVar10 = pSVar3->bounds[1].length, (uint)lVar10 <= iVar14 - 1U))
                        goto LAB_1806fe098;
                        lVar10 = ((longlong)iVar16 + -1) * lVar10;
                        iVar5 = iVar14;
                        goto LAB_1806fdf7b;
                      }
                      goto LAB_1806fe092;
                    }
                    if (iVar2 == 3) {
                      if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_1806fe092;
                      if ((*(uint *)&pSVar3->bounds->length <= iVar14 - 1U) ||
                         (lVar10 = pSVar3->bounds[1].length, (uint)lVar10 <= uStackX_20))
                      goto LAB_1806fe098;
                      cVar11 = pSVar3->m_Items[((longlong)iVar14 + -1) * lVar10 + lVar13];
                    }
                    else {
                      if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_1806fe092;
                      if ((*(uint *)&pSVar3->bounds->length <= uStackX_20) ||
                         (lVar10 = pSVar3->bounds[1].length, (uint)lVar10 <= uVar15)) {
LAB_1806fe098:
                        FUN_1802b5700();
                        pcVar4 = (code *)swi(3);
                        uVar6 = (*pcVar4)();
                        return (bool)uVar6;
                      }
                      cVar11 = pSVar3->m_Items[lVar13 * lVar10 + lVar12];
                    }
                  }
                  if (cVar11 != '\0') {
                    fVar20 = (float)((uint)((float)uVar15 + 0.5) ^ 0x80000000) * 1.125 +
                             (float)iStackX_24 * 0.5 * 1.125 + (tgtBld->fields).Y;
                    fVar19 = ((float)uStackX_20 + 0.5) * 1.125 +
                             (fVar1 - (float)iVar7 * 0.5 * 1.125);
                    if ((((fVar19 - 0.3125 <= startX + range) && (startX - range <= fVar19 + 0.3125)
                         ) && (fVar20 - 0.3125 <= startY + range)) &&
                       (startY - range <= fVar20 + 0.3125)) {
                      return true;
                    }
                  }
                  uVar15 = uVar15 + 1;
                  iVar14 = iVar14 + -1;
                  lVar12 = lVar12 + 1;
                } while ((int)uVar15 < iStackX_24);
              }
              uStackX_20 = uStackX_20 + 1;
              uVar17 = (ulonglong)(iVar16 - 1);
              lVar13 = lVar13 + 1;
            } while ((int)uStackX_20 < iVar7);
          }
        }
        else if ((float)((uint)(fVar1 - startX) & 0x7fffffff) <= range) {
          bVar18 = range < (float)((uint)((tgtBld->fields).Y - startY) & 0x7fffffff);
          goto LAB_1806fdd9c;
        }
      }
    }
    return false;
  }
LAB_1806fe092:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== BuildingUtl :: public static int GetNumGearsRequiredToUgpradeElevator(int lvl, bool isDLC) { } | RVA 0x6FCF90 | VA 0x1806FCF90 | Ghidra 函数: BuildingUtl$$GetNumGearsRequiredToUgpradeElevator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetNumGearsRequiredToUgpradeElevator(int32_t lvl,bool isDLC,MethodInfo *method)

{
  int32_t iVar1;
  
  if (isDLC) {
    return 8;
  }
  if ((uint)lvl < 3) {
    return 2;
  }
  if (lvl == 3) {
    return 3;
  }
  if (1 < lvl - 4U) {
    iVar1 = 5;
    if (lvl != 6) {
      iVar1 = 8;
    }
    return iVar1;
  }
  return 4;
}

/* ==================== BuildingUtl :: public static StatType GetHousingUpgradeStat(BuildingType t) { } | RVA 0x6FCED0 | VA 0x1806FCED0 | Ghidra 函数: BuildingUtl$$GetHousingUpgradeStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetHousingUpgradeStat(int32_t t,MethodInfo *method)

{
  switch(t) {
  case 0x60:
    return 0;
  case 0x61:
    return 4;
  case 0x62:
    return 1;
  case 99:
    return 3;
  case 100:
    return 2;
  case 0x65:
    return 5;
  default:
    return 6;
  }
}

/* ==================== BuildingUtl :: public static StatType GetStatScalingBonus(BuildingType t) { } | RVA 0x6FD5E0 | VA 0x1806FD5E0 | Ghidra 函数: BuildingUtl$$GetStatScalingBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetStatScalingBonus(int32_t t,MethodInfo *method)

{
  int32_t iVar1;
  
  switch(t) {
  case 0:
    return 3;
  case 1:
    return 1;
  case 2:
    return 0;
  case 3:
  case 4:
    return 6;
  case 5:
    return 5;
  case 6:
    return 4;
  }
  iVar1 = 6;
  if (t == 0xe) {
    iVar1 = 2;
  }
  return iVar1;
}

/* ==================== BuildingUtl :: public static int GetBlueprintLvlIdx(LevelType lt) { } | RVA 0x6FC8D0 | VA 0x1806FC8D0 | Ghidra 函数: BuildingUtl$$GetBlueprintLvlIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingUtl__GetBlueprintLvlIdx(int32_t lt,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  LevelType_array *pLVar2;
  code *pcVar3;
  int32_t iVar4;
  int iVar5;
  
  if (DAT_183443479 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183443479 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar1 != (System_Int32_array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)lt) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      iVar4 = (*pcVar3)();
      return iVar4;
    }
    iVar5 = pSVar1->m_Items[lt];
    if (lt - 8U < 4) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar2 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
      if (pLVar2 == (LevelType_array *)0x0) goto LAB_1806fc96b;
      iVar5 = iVar5 + *(int *)&pLVar2->max_length;
    }
    return iVar5;
  }
LAB_1806fc96b:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== BuildingUtl :: private static void .cctor() { } | RVA 0x6FE800 | VA 0x1806FE800 | Ghidra 函数: BuildingUtl$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingUtl___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Int32_array *array;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_18344347a == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_BA8D44DE3ED97BFE553649A186CD5F906215FBCD35953BF79944FFCB6A63C3AB
                 );
    FUN_1802b54c0(&StringLiteral_15752);
    FUN_1802b54c0(&StringLiteral_15521);
    FUN_1802b54c0(&StringLiteral_12599);
    FUN_1802b54c0(&StringLiteral_12879);
    FUN_1802b54c0(&StringLiteral_9853);
    DAT_18344347a = '\x01';
  }
  array = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_BA8D44DE3ED97BFE553649A186CD5F906215FBCD35953BF79944FFCB6A63C3AB
             ,(MethodInfo *)0x0);
  BuildingUtl_TypeInfo->static_fields->kResourceValue = array;
  thunk_FUN_180331db0(BuildingUtl_TypeInfo->static_fields,array);
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
  if (pSVar5 == (System_String_array *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_12879;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_15521;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_15752;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_9853;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_12599;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            BuildingUtl_TypeInfo->static_fields->kResourceIcons = pSVar5;
            if (_DAT_183459b48 != 0) {
              uVar6 = (uint)((ulonglong)&BuildingUtl_TypeInfo->static_fields->kResourceIcons >> 0xc)
              ;
              puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar3 = *puVar1;
                LOCK();
                uVar2 = *puVar1;
                if (uVar3 == uVar2) {
                  *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
                }
                UNLOCK();
              } while (uVar3 != uVar2);
            }
            return;
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
