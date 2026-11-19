/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HarvestUpgradeBtn :: private void Awake() { } | RVA 0x529CF0 | VA 0x180529CF0 | Ghidra 函数: HarvestUpgradeBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeBtn__Awake(HarvestUpgradeBtn_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_1834426a9 == '\0') {
    FUN_1802b54c0(&Method_HarvestUpgradeBtn_OnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834426a9 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_HarvestUpgradeBtn_OnClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pCVar4->fields).OnClicked = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== HarvestUpgradeBtn :: public void Init(CharMetaInst cInst, HarvestUpgradeType ht) { } | RVA 0x529E00 | VA 0x180529E00 | Ghidra 函数: HarvestUpgradeBtn$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeBtn__Init
               (HarvestUpgradeBtn_o *__this,CharMetaInst_o *cInst,int32_t ht,MethodInfo *method)

{
  InfoDB_o *pIVar1;
  HarvestUpgradeInfo_array *pHVar2;
  HarvestUpgradeInfo_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  I2_Loc_Localize_o *pIVar3;
  I2_Loc_LocalizationParamsManager_o *prms;
  code *pcVar4;
  int32_t iVar5;
  System_String_o *primary;
  
  if (DAT_1834426aa == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_1834426aa = '\x01';
  }
  (__this->fields)._tgtType = ht;
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pHVar2 = (pIVar1->fields).HarvestUpgrades, pHVar2 != (HarvestUpgradeInfo_array *)0x0)) {
    if (*(uint *)&pHVar2->max_length <= (uint)ht) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    __this_00 = pHVar2->m_Items[ht];
    if ((__this_00 != (HarvestUpgradeInfo_o *)0x0) &&
       (__this_01 = (__this->fields).ImgIcon, __this_01 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(__this_01,(__this_00->fields).Icon,(MethodInfo *)0x0);
      pIVar3 = (__this->fields).LocName;
      primary = HarvestUpgradeInfo__GetNameSlug(__this_00,(MethodInfo *)0x0);
      if (pIVar3 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar3,primary,(MethodInfo *)0x0);
        pIVar3 = (__this->fields).LocDesc;
        prms = (__this->fields).ParamsDesc;
        if (cInst != (CharMetaInst_o *)0x0) {
          iVar5 = CharMetaInst__GetHarvestUpgradeLvl(cInst,ht,(MethodInfo *)0x0);
          HarvestUpgradeInfo__ApplyDesc(__this_00,pIVar3,prms,iVar5 + 1,(MethodInfo *)0x0);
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

/* ==================== HarvestUpgradeBtn :: private void OnClicked() { } | RVA 0x529F20 | VA 0x180529F20 | Ghidra 函数: HarvestUpgradeBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestUpgradeBtn__OnClicked(HarvestUpgradeBtn_o *__this,MethodInfo *method)

{
  AssignWorkerUI_o *__this_00;
  GameCharInfoUI_o *__this_01;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_1834426ab == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    FUN_1802b54c0();
    DAT_1834426ab = '\x01';
  }
  iVar2 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar2 == 3) {
    __this_01 = GameCharInfoUI_TypeInfo->static_fields->I;
    if (__this_01 != (GameCharInfoUI_o *)0x0) {
      GameCharInfoUI__SelectHarvestUpgrade(__this_01,(__this->fields)._tgtType,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    __this_00 = AssignWorkerUI_TypeInfo->static_fields->I;
    if (__this_00 != (AssignWorkerUI_o *)0x0) {
      AssignWorkerUI__SelectHarvestUpgrade(__this_00,(__this->fields)._tgtType,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HarvestUpgradeBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
