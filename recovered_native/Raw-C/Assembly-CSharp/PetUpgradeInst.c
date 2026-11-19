/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetUpgradeInst :: public void .ctor(PetUpgradeType pt) { } | RVA 0x753A60 | VA 0x180753A60 | Ghidra 函数: PetUpgradeInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetUpgradeInst___ctor(PetUpgradeInst_o *__this,int32_t pt,MethodInfo *method)

{
  BuildingMgr_o *pBVar1;
  code *pcVar2;
  
  if (DAT_183443644 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeInst<PetUpgradeInfo>__ctor__);
    DAT_183443644 = '\x01';
  }
  UpgradeInst<object>___ctor
            ((UpgradeInst_T__o *)__this,
             (MethodInfo_D0DDA0 *)Method_UpgradeInst<PetUpgradeInfo>__ctor__);
  (__this->fields).Type = pt;
  pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar1 != (BuildingMgr_o *)0x0) {
    (__this->fields).super.Lvl = (pBVar1->fields).PetUpgradeStarterLevel;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PetUpgradeInst :: public override PetUpgradeInfo GetInfo() { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}
