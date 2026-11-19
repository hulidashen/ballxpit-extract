/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HarvestUpgradeInfo :: public void GenerateSlug() { } | RVA 0x4C8460 | VA 0x1804C8460 | Ghidra 函数: HarvestUpgradeInfo$$GenerateSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeInfo__GenerateSlug(HarvestUpgradeInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834423fa == '\0') {
    FUN_1802b54c0(&HarvestUpgradeType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14405);
    DAT_1834423fa = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)HarvestUpgradeType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat(StringLiteral_14405,pSVar2,(MethodInfo *)0x0);
      (__this->fields).Slug = pSVar2;
      thunk_FUN_180331db0(&(__this->fields).Slug,pSVar2);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HarvestUpgradeInfo :: public string GetNameSlug() { } | RVA 0x4C85F0 | VA 0x1804C85F0 | Ghidra 函数: HarvestUpgradeInfo$$GetNameSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * HarvestUpgradeInfo__GetNameSlug(HarvestUpgradeInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834423fb == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_1834423fb = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== HarvestUpgradeInfo :: public string GetDescSlug() { } | RVA 0x4C85A0 | VA 0x1804C85A0 | Ghidra 函数: HarvestUpgradeInfo$$GetDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * HarvestUpgradeInfo__GetDescSlug(HarvestUpgradeInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834423fc == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17322);
    DAT_1834423fc = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,(MethodInfo *)0x0
                     );
  return pSVar1;
}

/* ==================== HarvestUpgradeInfo :: public void ExportLoc(LanguageSourceAsset loc) { } | RVA 0x4C8380 | VA 0x1804C8380 | Ghidra 函数: HarvestUpgradeInfo$$ExportLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeInfo__ExportLoc
               (HarvestUpgradeInfo_o *__this,I2_Loc_LanguageSourceAsset_o *loc,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834423fb == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2986);
    DAT_1834423fb = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17497,(MethodInfo *)0x0
                     );
  I2_Loc_LocUtl__SetTerm(loc,pSVar1,(__this->fields).Name,true,(MethodInfo *)0x0);
  if (DAT_1834423fc == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17322);
    DAT_1834423fc = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,(MethodInfo *)0x0
                     );
  I2_Loc_LocUtl__SetTerm(loc,pSVar1,(__this->fields).Desc,true,(MethodInfo *)0x0);
  return;
}

/* ==================== HarvestUpgradeInfo :: public void ApplyDesc(Localize loc, LocalizationParamsManager prms, int lvl) { } | RVA 0x4C8230 | VA 0x1804C8230 | Ghidra 函数: HarvestUpgradeInfo$$ApplyDesc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeInfo__ApplyDesc
               (HarvestUpgradeInfo_o *__this,I2_Loc_Localize_o *loc,
               I2_Loc_LocalizationParamsManager_o *prms,int32_t lvl,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_String_o *pSVar3;
  
  if (DAT_1834423fd == '\0') {
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_470);
    DAT_1834423fd = '\x01';
  }
  if (DAT_1834423fc == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17322);
    DAT_1834423fc = '\x01';
  }
  pSVar3 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).Slug,StringLiteral_17322,(MethodInfo *)0x0
                     );
  if (loc != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(loc,pSVar3,(MethodInfo *)0x0);
    if ((((__this->fields).Type == 0xc) || ((__this->fields).Type == 0xb)) ||
       ((__this->fields).Type == 10)) {
      iVar2 = HarvestUpgradeInfo__GetBonusAmt(__this,lvl,(MethodInfo *)0x0);
      pSVar3 = System_Single__ToString((float)iVar2 * 0.2,StringLiteral_470,(MethodInfo *)0x0);
      if (prms == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_1804c8375;
      I2_Loc_LocalizationParamsManager__SetParameterValue
                (prms,StringLiteral_2347,pSVar3,true,(MethodInfo *)0x0);
    }
    else {
      iVar2 = HarvestUpgradeInfo__GetBonusAmt(__this,lvl,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetParameterValue(prms,StringLiteral_2347,iVar2,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1804c8375:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HarvestUpgradeInfo :: public int GetBonusAmt(int lvl) { } | RVA 0x4C8510 | VA 0x1804C8510 | Ghidra 函数: HarvestUpgradeInfo$$GetBonusAmt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HarvestUpgradeInfo__GetBonusAmt(HarvestUpgradeInfo_o *__this,int32_t lvl,MethodInfo *method)

{
  switch((__this->fields).Type) {
  case 1:
  case 2:
  case 3:
  case 0x13:
    return lvl + 1;
  default:
    return 0;
  case 8:
    return lvl * 2;
  case 9:
  case 0xe:
  case 0xf:
  case 0x10:
    return lvl * 0x14;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0x11:
  case 0x14:
    return lvl;
  }
}

/* ==================== HarvestUpgradeInfo :: public void .ctor() { } | RVA 0x4C8640 | VA 0x1804C8640 | Ghidra 函数: HarvestUpgradeInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeInfo___ctor(HarvestUpgradeInfo_o *__this,MethodInfo *method)

{
  (__this->fields).IsInGame = true;
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
