/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HarvestDisplayItem :: public void Init(HarvestUpgradeInst inst) { } | RVA 0x528960 | VA 0x180528960 | Ghidra 函数: HarvestDisplayItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestDisplayItem__Init
               (HarvestDisplayItem_o *__this,HarvestUpgradeInst_o *inst,MethodInfo *method)

{
  uint uVar1;
  int32_t lvl;
  InfoDB_o *pIVar2;
  HarvestUpgradeInfo_array *pHVar3;
  HarvestUpgradeInfo_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  I2_Loc_Localize_o *__this_02;
  code *pcVar4;
  System_String_o *primary;
  
  if (inst != (HarvestUpgradeInst_o *)0x0) {
    uVar1 = (inst->fields).Type;
    lvl = (inst->fields).Lvl;
    if (DAT_1834426a0 == '\0') {
      FUN_1802b54c0(&InfoDB_TypeInfo);
      DAT_1834426a0 = '\x01';
    }
    (__this->fields)._tgtType = uVar1;
    pIVar2 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar2 != (InfoDB_o *)0x0) &&
       (pHVar3 = (pIVar2->fields).HarvestUpgrades, pHVar3 != (HarvestUpgradeInfo_array *)0x0)) {
      if (*(uint *)&pHVar3->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      __this_00 = pHVar3->m_Items[(int)uVar1];
      if ((__this_00 != (HarvestUpgradeInfo_o *)0x0) &&
         (__this_01 = (__this->fields).ImgIcon, __this_01 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(__this_01,(__this_00->fields).Icon,(MethodInfo *)0x0);
        __this_02 = (__this->fields).LocName;
        primary = HarvestUpgradeInfo__GetNameSlug(__this_00,(MethodInfo *)0x0);
        if (__this_02 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(__this_02,primary,(MethodInfo *)0x0);
          HarvestUpgradeInfo__ApplyDesc
                    (__this_00,(__this->fields).LocDesc,(__this->fields).ParamsDesc,lvl,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== HarvestDisplayItem :: public void Init(HarvestUpgradeType ht, int lvl) { } | RVA 0x528A50 | VA 0x180528A50 | Ghidra 函数: HarvestDisplayItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestDisplayItem__Init
               (HarvestDisplayItem_o *__this,int32_t ht,int32_t lvl,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  HarvestUpgradeInfo_array *pHVar2;
  HarvestUpgradeInfo_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  I2_Loc_Localize_o *__this_02;
  code *pcVar3;
  System_String_o *primary;
  
  if (DAT_1834426a0 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834426a0 = '\x01';
  }
  (__this->fields)._tgtType = ht;
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pHVar2 = (pIVar1->fields).HarvestUpgrades, pHVar2 != (HarvestUpgradeInfo_array *)0x0)) {
    if (*(uint *)&pHVar2->max_length <= (uint)ht) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    __this_00 = pHVar2->m_Items[ht];
    if ((__this_00 != (HarvestUpgradeInfo_o *)0x0) &&
       (__this_01 = (__this->fields).ImgIcon, __this_01 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(__this_01,(__this_00->fields).Icon,(MethodInfo *)0x0);
      __this_02 = (__this->fields).LocName;
      primary = HarvestUpgradeInfo__GetNameSlug(__this_00,(MethodInfo *)0x0);
      if (__this_02 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(__this_02,primary,(MethodInfo *)0x0);
        HarvestUpgradeInfo__ApplyDesc
                  (__this_00,(__this->fields).LocDesc,(__this->fields).ParamsDesc,lvl,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== HarvestDisplayItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
