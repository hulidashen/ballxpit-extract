/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetDisplayItemBattle :: private void Awake() { } | RVA 0x571B20 | VA 0x180571B20 | Ghidra 函数: PetDisplayItemBattle$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItemBattle__Awake(PetDisplayItemBattle_o *__this,MethodInfo *method)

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
  
  if (DAT_183442837 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PetDisplayItemBattle_OnHoverExit__);
    FUN_1802b54c0(&Method_PetDisplayItemBattle_OnHover__);
    DAT_183442837 = '\x01';
  }
  pCVar4 = (__this->fields).BtnIcon;
  if (pCVar4 != (CoolButton_o *)0x0) {
    pDVar8 = (pCVar4->fields).OnHover;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_PetDisplayItemBattle_OnHover__,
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
    pCVar4 = (__this->fields).BtnIcon;
    if (pCVar4 != (CoolButton_o *)0x0) {
      pDVar8 = (pCVar4->fields).OnHoverExit;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_PetDisplayItemBattle_OnHoverExit__,
                 (MethodInfo *)0x0);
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

/* ==================== PetDisplayItemBattle :: public void Init(PetBattleInst inst) { } | RVA 0x571CF0 | VA 0x180571CF0 | Ghidra 函数: PetDisplayItemBattle$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetDisplayItemBattle__Init
               (PetDisplayItemBattle_o *__this,PetBattleInst_o *inst,MethodInfo *method)

{
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar1;
  UnityEngine_Component_o *pUVar2;
  LevelUpCurEquipItem_o *__this_00;
  code *pcVar3;
  LevelUpCurEquipItem_array *pLVar4;
  UnityEngine_GameObject_o *pUVar5;
  PetUpgradeInst_o *petUpg;
  uint index;
  longlong lVar6;
  
  if (DAT_183442838 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    DAT_183442838 = '\x01';
  }
  if (inst != (PetBattleInst_o *)0x0) {
    (__this->fields)._petInst = inst;
    thunk_FUN_180331db0(&(__this->fields)._petInst);
    pLVar4 = (__this->fields).UpgradeItems;
    index = 0;
    if (pLVar4 != (LevelUpCurEquipItem_array *)0x0) {
      lVar6 = 0x20;
      do {
        if (*(int *)&pLVar4->max_length <= (int)index) {
          return;
        }
        pSVar1 = (inst->fields).Upgrades;
        if (pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) break;
        pLVar4 = (__this->fields).UpgradeItems;
        if ((int)index < (pSVar1->fields)._size) {
          if (pLVar4 == (LevelUpCurEquipItem_array *)0x0) break;
          if (*(uint *)&pLVar4->max_length <= index) {
LAB_180571e6f:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          pUVar2 = *(UnityEngine_Component_o **)((longlong)pLVar4->m_Items + lVar6 + -0x20);
          if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
             (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
             pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
          pLVar4 = (__this->fields).UpgradeItems;
          if (pLVar4 == (LevelUpCurEquipItem_array *)0x0) break;
          if (*(uint *)&pLVar4->max_length <= index) goto LAB_180571e6f;
          pSVar1 = (inst->fields).Upgrades;
          __this_00 = *(LevelUpCurEquipItem_o **)((longlong)pLVar4->m_Items + lVar6 + -0x20);
          if ((pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) ||
             (petUpg = (PetUpgradeInst_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__)
             , __this_00 == (LevelUpCurEquipItem_o *)0x0)) break;
          LevelUpCurEquipItem__Init(__this_00,petUpg,(MethodInfo *)0x0);
        }
        else {
          if (pLVar4 == (LevelUpCurEquipItem_array *)0x0) break;
          if (*(uint *)&pLVar4->max_length <= index) goto LAB_180571e6f;
          pUVar2 = *(UnityEngine_Component_o **)((longlong)pLVar4->m_Items + lVar6 + -0x20);
          if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
             (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2,(MethodInfo *)0x0),
             pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
        }
        pLVar4 = (__this->fields).UpgradeItems;
        index = index + 1;
        lVar6 = lVar6 + 8;
      } while (pLVar4 != (LevelUpCurEquipItem_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== PetDisplayItemBattle :: public PetBattleInst GetPet() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== PetDisplayItemBattle :: private void OnHover() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PetDisplayItemBattle :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
