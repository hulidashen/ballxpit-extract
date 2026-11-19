/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetInfo :: public override void GenerateSlug() { } | RVA 0x747720 | VA 0x180747720 | Ghidra 函数: PetInfo$$GenerateSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetInfo__GenerateSlug(PetInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183443608 == '\0') {
    FUN_1802b54c0(&PetType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4171);
    DAT_183443608 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)PetType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat(StringLiteral_4171,pSVar2,(MethodInfo *)0x0);
      (__this->fields).super.Slug = pSVar2;
      thunk_FUN_180331db0(&(__this->fields).super.Slug,pSVar2);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetInfo :: public override int GetIdx() { } | RVA 0x4C9240 | VA 0x1804C9240 | Ghidra 函数: PetInfo$$GetIdx__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetIdx__ICF8(PetInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).Type;
}

/* ==================== PetInfo :: public override UpgradeType GetUpgradeType() { } | RVA 0x4767F0 | VA 0x1804767F0 | Ghidra 函数: PetInfo$$GetUpgradeType__ICF74 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetUpgradeType__ICF74(PetInfo_o *__this,MethodInfo *method)

{
  return 2;
}

/* ==================== PetInfo :: public string GetEggNameSlug() { } | RVA 0x7477D0 | VA 0x1807477D0 | Ghidra 函数: PetInfo$$GetEggNameSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * PetInfo__GetEggNameSlug(PetInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183443609 == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17336);
    DAT_183443609 = '\x01';
  }
  pSVar1 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).super.Slug,StringLiteral_17336,
                      (MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== PetInfo :: public override void ExportLoc(LanguageSourceAsset loc) { } | RVA 0x747640 | VA 0x180747640 | Ghidra 函数: PetInfo$$ExportLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetInfo__ExportLoc(PetInfo_o *__this,I2_Loc_LanguageSourceAsset_o *loc,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  
  pSVar2 = UpgradeInfo__GetNameSlug((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  I2_Loc_LocUtl__SetTerm(loc,pSVar2,(__this->fields).super.Name,true,(MethodInfo *)0x0);
  bVar1 = System_String__IsNullOrEmpty((__this->fields).super.Desc,(MethodInfo *)0x0);
  if (!bVar1) {
    pSVar2 = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
    I2_Loc_LocUtl__SetTerm(loc,pSVar2,(__this->fields).super.Desc,true,(MethodInfo *)0x0);
  }
  if (DAT_183443609 == '\0') {
    FUN_1802b54c0(&StringLiteral_2986);
    FUN_1802b54c0(&StringLiteral_17336);
    DAT_183443609 = '\x01';
  }
  pSVar2 = System_String__Concat
                     (StringLiteral_2986,(__this->fields).super.Slug,StringLiteral_17336,
                      (MethodInfo *)0x0);
  I2_Loc_LocUtl__SetTerm(loc,pSVar2,(__this->fields).EggDisplayName,true,(MethodInfo *)0x0);
  return;
}

/* ==================== PetInfo :: public void ApplyDesc(Localize loc, LocalizationParamsManager prmMgr, int lvl) { } | RVA 0x7475D0 | VA 0x1807475D0 | Ghidra 函数: PetInfo$$ApplyDesc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetInfo__ApplyDesc(PetInfo_o *__this,I2_Loc_Localize_o *loc,
                       I2_Loc_LocalizationParamsManager_o *prmMgr,int32_t lvl,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *primary;
  
  primary = UpgradeInfo__GetDescSlug((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  if (loc != (I2_Loc_Localize_o *)0x0) {
    I2_Loc_Localize__SetTerm__ICF2(loc,primary,(MethodInfo *)0x0);
    UpgradeInfo__ApplyUpgradeParams((UpgradeInfo_o *)__this,lvl,prmMgr,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetInfo :: public void .ctor() { } | RVA 0x747820 | VA 0x180747820 | Ghidra 函数: PetInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetInfo___ctor(PetInfo_o *__this,MethodInfo *method)

{
  (__this->fields).IncubationTime = 900.0;
  (__this->fields).FusionTime = 1200.0;
  UpgradeInfo___ctor((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  return;
}
