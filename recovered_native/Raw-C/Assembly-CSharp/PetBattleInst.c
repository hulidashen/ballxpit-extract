/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetBattleInst :: public void .ctor(PetInst inst) { } | RVA 0x747480 | VA 0x180747480 | Ghidra 函数: PetBattleInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetBattleInst___ctor(PetBattleInst_o *__this,PetInst_o *inst,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_PetUpgradeInst__o *__this_00;
  
  if (DAT_183443604 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PetUpgradeInst>_TypeInfo);
    DAT_183443604 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (inst != (PetInst_o *)0x0) {
    (__this->fields).Id = (inst->fields).Id;
    (__this->fields).Type = (inst->fields).Type;
    __this_00 = (System_Collections_Generic_List_PetUpgradeInst__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<PetUpgradeInst>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PetUpgradeInst>__ctor__)
    ;
    (__this->fields).Upgrades = __this_00;
    thunk_FUN_180331db0(&(__this->fields).Upgrades,__this_00);
    (__this->fields)._metaInst = inst;
    thunk_FUN_180331db0(&(__this->fields)._metaInst,inst);
    if ((inst->fields).Type == 1) {
      (__this->fields).CurHealth = (__this->fields).MaxHealth;
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetBattleInst :: public PetInst GetMetaInst() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== PetBattleInst :: public bool HasUpgrade(PetUpgradeType pt) { } | RVA 0x747460 | VA 0x180747460 | Ghidra 函数: PetBattleInst$$HasUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetBattleInst__HasUpgrade(PetBattleInst_o *__this,int32_t pt,MethodInfo *method)

{
  PetUpgradeInst_o *pPVar1;
  
  pPVar1 = PetBattleInst__GetUpgrade(__this,pt,(MethodInfo *)0x0);
  return pPVar1 != (PetUpgradeInst_o *)0x0;
}

/* ==================== PetBattleInst :: public int GetUpgradeLvl(PetUpgradeType pt) { } | RVA 0x747370 | VA 0x180747370 | Ghidra 函数: PetBattleInst$$GetUpgradeLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PetBattleInst__GetUpgradeLvl(PetBattleInst_o *__this,int32_t pt,MethodInfo *method)

{
  PetUpgradeInst_o *pPVar1;
  
  pPVar1 = PetBattleInst__GetUpgrade(__this,pt,(MethodInfo *)0x0);
  if (pPVar1 == (PetUpgradeInst_o *)0x0) {
    return -1;
  }
  return (pPVar1->fields).super.Lvl;
}

/* ==================== PetBattleInst :: public PetUpgradeInst GetUpgrade(PetUpgradeType pt) { } | RVA 0x7473A0 | VA 0x1807473A0 | Ghidra 函数: PetBattleInst$$GetUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetUpgradeInst_o * PetBattleInst__GetUpgrade(PetBattleInst_o *__this,int32_t pt,MethodInfo *method)

{
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  PetUpgradeInst_o *pPVar4;
  int index;
  
  if (DAT_183443605 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    DAT_183443605 = '\x01';
  }
  pSVar1 = (__this->fields).Upgrades;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
LAB_180747459:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pPVar4 = (PetUpgradeInst_o *)(*pcVar2)();
      return pPVar4;
    }
    if ((pSVar1->fields)._size <= index) {
      return (PetUpgradeInst_o *)0x0;
    }
    pSVar1 = (__this->fields).Upgrades;
    if ((pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) ||
       (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),
       iVar3 == 0)) goto LAB_180747459;
    pSVar1 = (__this->fields).Upgrades;
    if (*(int *)(iVar3 + 0x20) == pt) {
      if (pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
        pPVar4 = (PetUpgradeInst_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
        return pPVar4;
      }
      goto LAB_180747459;
    }
    index = index + 1;
  } while( true );
}

/* ==================== PetBattleInst :: public void AddUpgrade(PetUpgradeType pt) { } | RVA 0x7471A0 | VA 0x1807471A0 | Ghidra 函数: PetBattleInst$$AddUpgrade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetBattleInst__AddUpgrade(PetBattleInst_o *__this,int32_t pt,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_PetUpgradeInst__o *pSVar3;
  PetUpgradeInst_array *pPVar4;
  PetObj_o *pPVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  int64_t iVar9;
  PetUpgradeInst_o *__this_00;
  int index;
  
  if (DAT_183443606 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PetUpgradeInst_TypeInfo);
    DAT_183443606 = '\x01';
  }
  pSVar3 = (__this->fields).Upgrades;
  index = 0;
  do {
    if (pSVar3 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
LAB_18074735f:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if ((pSVar3->fields)._size <= index) {
      pSVar3 = (__this->fields).Upgrades;
      __this_00 = (PetUpgradeInst_o *)thunk_FUN_1802f0450(PetUpgradeInst_TypeInfo);
      PetUpgradeInst___ctor(__this_00,pt,(MethodInfo *)0x0);
      pMVar7 = Method_System_Collections_Generic_List<PetUpgradeInst>_Add__;
      if (pSVar3 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) goto LAB_18074735f;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar4 = (pSVar3->fields)._items;
      if (pPVar4 == (PetUpgradeInst_array *)0x0) goto LAB_18074735f;
      uVar2 = (pSVar3->fields)._size;
      if (uVar2 < *(uint *)&pPVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if (*(uint *)&pPVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pPVar4->m_Items[(int)uVar2] = __this_00;
        thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)__this_00,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
      }
LAB_180747304:
      pPVar5 = (__this->fields).Obj;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pPVar5,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar8) {
        pPVar5 = (__this->fields).Obj;
        if (pPVar5 == (PetObj_o *)0x0) goto LAB_18074735f;
        (*(pPVar5->klass->vtable)._5_RefreshProperties.methodPtr)
                  (pPVar5,(pPVar5->klass->vtable)._5_RefreshProperties.method);
      }
      return;
    }
    pSVar3 = (__this->fields).Upgrades;
    if ((pSVar3 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) ||
       (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar3,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),
       iVar9 == 0)) goto LAB_18074735f;
    pSVar3 = (__this->fields).Upgrades;
    if (*(int *)(iVar9 + 0x20) == pt) {
      if ((pSVar3 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) &&
         (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar3,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),
         iVar9 != 0)) {
        *(int *)(iVar9 + 0x10) = *(int *)(iVar9 + 0x10) + 1;
        goto LAB_180747304;
      }
      goto LAB_18074735f;
    }
    index = index + 1;
  } while( true );
}
