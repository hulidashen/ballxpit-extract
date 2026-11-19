/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HarvestSummaryBuildItem :: private void Awake() { } | RVA 0x528B40 | VA 0x180528B40 | Ghidra 函数: HarvestSummaryBuildItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryBuildItem__Awake(HarvestSummaryBuildItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_1834426a1 == '\0') {
    FUN_1802b54c0(&Method_HarvestSummaryBuildItem_OnHoverExit__);
    FUN_1802b54c0(&Method_HarvestSummaryBuildItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834426a1 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_HarvestSummaryBuildItem_OnHover__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pCVar4->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pCVar4->fields).OnHover = pDVar9;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pCVar4->fields).OnHover,pDVar8);
    pCVar4 = (__this->fields).Btn;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnHoverExit;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,
                 (intptr_t)Method_HarvestSummaryBuildItem_OnHoverExit__,(MethodInfo *)0x0);
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar4->fields).OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar7 = pDVar10;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar8;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (pCVar4->fields).OnHoverExit = pDVar7;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar8;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      if (_DAT_183459b48 != 0) {
        uVar11 = (uint)((ulonglong)&(pCVar4->fields).OnHoverExit >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== HarvestSummaryBuildItem :: public void Init(BuildingObj b) { } | RVA 0x528D10 | VA 0x180528D10 | Ghidra 函数: HarvestSummaryBuildItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryBuildItem__Init
               (HarvestSummaryBuildItem_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  uint uVar1;
  BuildingInst_o *pBVar2;
  UnityEngine_Sprite_array *pUVar3;
  UnityEngine_UI_Image_o *__this_00;
  code *pcVar4;
  BuildingInfo_o *pBVar5;
  
  (__this->fields)._tgtBld = b;
  thunk_FUN_180331db0(&(__this->fields)._tgtBld);
  if ((b != (BuildingObj_o *)0x0) && (pBVar2 = (b->fields).Inst, pBVar2 != (BuildingInst_o *)0x0)) {
    pBVar5 = BuildingInst__GetInfo(pBVar2,(MethodInfo *)0x0);
    pBVar2 = (b->fields).Inst;
    if ((pBVar2 != (BuildingInst_o *)0x0) &&
       ((pBVar5 != (BuildingInfo_o *)0x0 &&
        (pUVar3 = (pBVar5->fields).LevelIcons, pUVar3 != (UnityEngine_Sprite_array *)0x0)))) {
      __this_00 = (__this->fields).ImgIcon;
      if ((pBVar2->fields).UpgradeLvl < *(int *)&pUVar3->max_length) {
        if ((pBVar2 != (BuildingInst_o *)0x0) &&
           (pUVar3 = (pBVar5->fields).LevelIcons, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
          uVar1 = (pBVar2->fields).UpgradeLvl;
          if (*(uint *)&pUVar3->max_length <= uVar1) {
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite
                      (__this_00,pUVar3->m_Items[(int)uVar1],(MethodInfo *)0x0);
            return;
          }
        }
      }
      else if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(__this_00,(pBVar5->fields).Icon,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== HarvestSummaryBuildItem :: public BuildingObj GetBld() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== HarvestSummaryBuildItem :: private void OnHover() { } | RVA 0x528E20 | VA 0x180528E20 | Ghidra 函数: HarvestSummaryBuildItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryBuildItem__OnHover(HarvestSummaryBuildItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834426a2 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_1834426a2 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__HoverHarvestBldItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HarvestSummaryBuildItem :: private void OnHoverExit() { } | RVA 0x528DD0 | VA 0x180528DD0 | Ghidra 函数: HarvestSummaryBuildItem$$OnHoverExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvestSummaryBuildItem__OnHoverExit(HarvestSummaryBuildItem_o *__this,MethodInfo *method)

{
  BaseHoverPopup_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834426a3 == '\0') {
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    DAT_1834426a3 = '\x01';
  }
  __this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
  if (__this_00 != (BaseHoverPopup_o *)0x0) {
    BaseHoverPopup__ClearHover(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HarvestSummaryBuildItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
