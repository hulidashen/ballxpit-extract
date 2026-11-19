/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HarvestUpgradeInst :: public void .ctor(HarvestUpgradeType type) { } | RVA 0x4C8740 | VA 0x1804C8740 | Ghidra 函数: HarvestUpgradeInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeInst___ctor(HarvestUpgradeInst_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).Type = type;
  (__this->fields).Lvl = 1;
  return;
}

/* ==================== HarvestUpgradeInst :: public HarvestUpgradeInfo GetInfo() { } | RVA 0x4C86D0 | VA 0x1804C86D0 | Ghidra 函数: HarvestUpgradeInst$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

HarvestUpgradeInfo_o * HarvestUpgradeInst__GetInfo(HarvestUpgradeInst_o *__this,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  HarvestUpgradeInfo_array *pHVar3;
  code *pcVar4;
  HarvestUpgradeInfo_o *pHVar5;
  
  if (DAT_1834423fe == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834423fe = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pHVar3 = (pIVar2->fields).HarvestUpgrades, pHVar3 != (HarvestUpgradeInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pHVar3->max_length) {
      return pHVar3->m_Items[(int)uVar1];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pHVar5 = (HarvestUpgradeInfo_o *)(*pcVar4)();
    return pHVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pHVar5 = (HarvestUpgradeInfo_o *)(*pcVar4)();
  return pHVar5;
}

/* ==================== HarvestUpgradeInst :: public int GetBonusAmt() { } | RVA 0x4C8650 | VA 0x1804C8650 | Ghidra 函数: HarvestUpgradeInst$$GetBonusAmt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t HarvestUpgradeInst__GetBonusAmt(HarvestUpgradeInst_o *__this,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  HarvestUpgradeInfo_array *pHVar3;
  code *pcVar4;
  int32_t iVar5;
  
  if (DAT_1834423fe == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834423fe = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pHVar3 = (pIVar2->fields).HarvestUpgrades, pHVar3 != (HarvestUpgradeInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (*(uint *)&pHVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      iVar5 = (*pcVar4)();
      return iVar5;
    }
    if (pHVar3->m_Items[(int)uVar1] != (HarvestUpgradeInfo_o *)0x0) {
      iVar5 = HarvestUpgradeInfo__GetBonusAmt
                        (pHVar3->m_Items[(int)uVar1],(__this->fields).Lvl,(MethodInfo *)0x0);
      return iVar5;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar5 = (*pcVar4)();
  return iVar5;
}
