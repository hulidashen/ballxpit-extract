/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetUpgradeInfo :: public override void GenerateSlug() { } | RVA 0x7539B0 | VA 0x1807539B0 | Ghidra 函数: PetUpgradeInfo$$GenerateSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetUpgradeInfo__GenerateSlug(PetUpgradeInfo_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_183443643 == '\0') {
    FUN_1802b54c0(&PetUpgradeType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4178);
    DAT_183443643 = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)PetUpgradeType_TypeInfo;
  iStack_18 = (__this->fields).Type;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar2 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar2 != (System_String_o *)0x0) {
    pSVar2 = System_String__Substring(pSVar2,1,(MethodInfo *)0x0);
    if (pSVar2 != (System_String_o *)0x0) {
      pSVar2 = System_String__ToLower(pSVar2,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat(StringLiteral_4178,pSVar2,(MethodInfo *)0x0);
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

/* ==================== PetUpgradeInfo :: public override void ExportLoc(LanguageSourceAsset loc) { } | RVA 0x753930 | VA 0x180753930 | Ghidra 函数: PetUpgradeInfo$$ExportLoc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetUpgradeInfo__ExportLoc
               (PetUpgradeInfo_o *__this,I2_Loc_LanguageSourceAsset_o *loc,MethodInfo *method)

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
  return;
}

/* ==================== PetUpgradeInfo :: public override int GetIdx() { } | RVA 0x4C9240 | VA 0x1804C9240 | Ghidra 函数: PetInfo$$GetIdx__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetInfo__GetIdx__ICF8(PetInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).Type;
}

/* ==================== PetUpgradeInfo :: public override UpgradeType GetUpgradeType() { } | RVA 0x44DD80 | VA 0x18044DD80 | Ghidra 函数: System.Boolean$$GetTypeCode__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Boolean__GetTypeCode__ICF25(bool __this,MethodInfo *method)

{
  return 3;
}

/* ==================== PetUpgradeInfo :: public override PetUpgradeInfo ToPetUpgrade() { } | RVA 0x4C9B20 | VA 0x1804C9B20 | Ghidra 函数: SR$$GetString__ICF90 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * SR__GetString__ICF90(System_String_o *name,MethodInfo *method)

{
  return name;
}

/* ==================== PetUpgradeInfo :: public void .ctor() { } | RVA 0x4D3730 | VA 0x1804D3730 | Ghidra 函数: PassiveInfo$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInfo___ctor__ICF2(PassiveInfo_o *__this,MethodInfo *method)

{
  UpgradeInfo___ctor((UpgradeInfo_o *)__this,(MethodInfo *)0x0);
  return;
}
