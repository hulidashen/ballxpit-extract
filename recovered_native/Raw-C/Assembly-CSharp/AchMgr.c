/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AchMgr :: private void Awake() { } | RVA 0x4DBE30 | VA 0x1804DBE30 | Ghidra 函数: AchMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr__Awake(AchMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Boolean_array *pSVar4;
  uint uVar5;
  
  if (DAT_1834424d7 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&bool___TypeInfo);
    DAT_1834424d7 = '\x01';
  }
  if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AchMgr_TypeInfo);
  }
  AchMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(AchMgr_TypeInfo->static_fields,__this);
  pSVar4 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x52);
  (__this->fields).EarnedAch = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).EarnedAch >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== AchMgr :: public bool IsEarned(AchType ach) { } | RVA 0x4DC5E0 | VA 0x1804DC5E0 | Ghidra 函数: AchMgr$$IsEarned ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AchMgr__IsEarned(AchMgr_o *__this,int32_t ach,MethodInfo *method)

{
  System_String_array *pSVar1;
  System_Boolean_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  
  if (DAT_1834424d8 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    DAT_1834424d8 = '\x01';
  }
  if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((*(int *)&pSVar1->max_length <= ach) || (ach < 0)) {
      return false;
    }
    if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
    if (pSVar1 != (System_String_array *)0x0) {
      if ((uint)ach < *(uint *)&pSVar1->max_length) {
        pSVar2 = (__this->fields).EarnedAch;
        if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_1804dc6a5;
        if ((uint)ach < *(uint *)&pSVar2->max_length) {
          bVar4 = Toybox_Port_PlatformAchievementManager__GetAchievementUnlocked
                            (pSVar1->m_Items[ach],pSVar2->m_Items[ach] != false,(MethodInfo *)0x0);
          return bVar4;
        }
      }
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
  }
LAB_1804dc6a5:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== AchMgr :: public bool ShouldCheckAch(AchType ach) { } | RVA 0x4DC6C0 | VA 0x1804DC6C0 | Ghidra 函数: AchMgr$$ShouldCheckAch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AchMgr__ShouldCheckAch(AchMgr_o *__this,int32_t ach,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = AchMgr__IsEarned(__this,ach,(MethodInfo *)0x0);
  return !bVar1;
}

/* ==================== AchMgr :: public bool IsDLC(AchType ach) { } | RVA 0x4DC5D0 | VA 0x1804DC5D0 | Ghidra 函数: AchMgr$$IsDLC ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AchMgr__IsDLC(AchMgr_o *__this,int32_t ach,MethodInfo *method)

{
  return 0x3e < ach;
}

/* ==================== AchMgr :: public void Earn(AchType ach) { } | RVA 0x4DC4F0 | VA 0x1804DC4F0 | Ghidra 函数: AchMgr$$Earn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr__Earn(AchMgr_o *__this,int32_t ach,MethodInfo *method)

{
  System_String_array *pSVar1;
  System_Boolean_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_1834424d9 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    DAT_1834424d9 = '\x01';
  }
  if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AchMgr_TypeInfo);
  }
  pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
  if (pSVar1 != (System_String_array *)0x0) {
    if (((*(int *)&pSVar1->max_length <= ach) || (ach < 0)) ||
       (bVar4 = AchMgr__IsEarned(__this,ach,(MethodInfo *)0x0), bVar4)) {
      return;
    }
    if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AchMgr_TypeInfo);
    }
    pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
    if (pSVar1 != (System_String_array *)0x0) {
      if ((uint)ach < *(uint *)&pSVar1->max_length) {
        Toybox_Port_PlatformAchievementManager__UnlockAchievement
                  (pSVar1->m_Items[ach],(MethodInfo *)0x0);
        pSVar2 = (__this->fields).EarnedAch;
        if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_1804dc5c4;
        if ((uint)ach < *(uint *)&pSVar2->max_length) {
          pSVar2->m_Items[ach] = true;
          return;
        }
      }
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
LAB_1804dc5c4:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== AchMgr :: public void ClearAchievement(AchType a) { } | RVA 0x4DC380 | VA 0x1804DC380 | Ghidra 函数: AchMgr$$ClearAchievement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr__ClearAchievement(AchMgr_o *__this,int32_t a,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  
  if (DAT_1834424da == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    DAT_1834424da = '\x01';
  }
  if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((*(int *)&pSVar1->max_length <= a) || (a < 0)) {
      return;
    }
    if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
    if (pSVar1 != (System_String_array *)0x0) {
      if ((uint)a < *(uint *)&pSVar1->max_length) {
        Toybox_Port_PlatformAchievementManager__ClearAchievement
                  (pSVar1->m_Items[a],(MethodInfo *)0x0);
        return;
      }
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AchMgr :: public void ClearAllAchievements() { } | RVA 0x4DC430 | VA 0x1804DC430 | Ghidra 函数: AchMgr$$ClearAllAchievements ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr__ClearAllAchievements(AchMgr_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  lVar4 = 0x20;
  while( true ) {
    if (DAT_1834424da == '\0') {
      FUN_1802b54c0(&AchMgr_TypeInfo);
      DAT_1834424da = '\x01';
    }
    if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
    if (pSVar1 == (System_String_array *)0x0) break;
    if ((int)uVar3 < *(int *)&pSVar1->max_length) {
      if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar1 = AchMgr_TypeInfo->static_fields->AchIds;
      if (pSVar1 == (System_String_array *)0x0) break;
      if (*(uint *)&pSVar1->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      Toybox_Port_PlatformAchievementManager__ClearAchievement
                (*(System_String_o **)((longlong)pSVar1->m_Items + lVar4 + -0x20),(MethodInfo *)0x0)
      ;
    }
    uVar3 = uVar3 + 1;
    lVar4 = lVar4 + 8;
    if (0x2af < lVar4) {
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AchMgr :: public void CheckEncyclopediaAch() { } | RVA 0x4DC200 | VA 0x1804DC200 | Ghidra 函数: AchMgr$$CheckEncyclopediaAch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr__CheckEncyclopediaAch(AchMgr_o *__this,MethodInfo *method)

{
  bool bVar1;
  Il2CppObject *pIVar2;
  
  if (DAT_1834424db == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3127);
    FUN_1802b54c0(&StringLiteral_3120);
    DAT_1834424db = '\x01';
  }
  bVar1 = AchMgr__IsEarned(__this,0x3d,(MethodInfo *)0x0);
  if (!bVar1) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_3120,(MethodInfo *)0x0);
    if (DAT_1834424dc == '\0') {
      FUN_1802b54c0(&AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
      DAT_1834424dc = '\x01';
    }
    pIVar2 = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
    Mathk__Log__ICF1633(pIVar2,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar2[1].klass = 0;
    pIVar2[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(pIVar2 + 2,__this);
    CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync
              ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)pIVar2,
               (MethodInfo *)0x0);
  }
  bVar1 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
  if (bVar1) {
    bVar1 = AchMgr__IsEarned(__this,0x50,(MethodInfo *)0x0);
    if (!bVar1) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_3127,(MethodInfo *)0x0);
      if (DAT_1834424dd == '\0') {
        FUN_1802b54c0(&AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
        DAT_1834424dd = '\x01';
      }
      pIVar2 = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
      Mathk__Log__ICF1633(pIVar2,(MethodInfo *)0x0);
      *(undefined4 *)&pIVar2[1].klass = 0;
      pIVar2[2].klass = (Il2CppClass *)__this;
      thunk_FUN_180331db0(pIVar2 + 2,__this);
      CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync
                ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)pIVar2,
                 (MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== AchMgr :: private IEnumerator _CheckEncyclopediaAch() { } | RVA 0x4DC750 | VA 0x1804DC750 | Ghidra 函数: AchMgr$$_CheckEncyclopediaAch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
AchMgr___CheckEncyclopediaAch(AchMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834424dc == '\0') {
    FUN_1802b54c0(&AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
    DAT_1834424dc = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckEncyclopediaAch>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== AchMgr :: private IEnumerator _CheckDLCEncyclopediaAch() { } | RVA 0x4DC6E0 | VA 0x1804DC6E0 | Ghidra 函数: AchMgr$$_CheckDLCEncyclopediaAch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
AchMgr___CheckDLCEncyclopediaAch(AchMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834424dd == '\0') {
    FUN_1802b54c0(&AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
    DAT_1834424dd = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AchMgr_<_CheckDLCEncyclopediaAch>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== AchMgr :: public void Check50BlueprintsAch() { } | RVA 0x4DBED0 | VA 0x1804DBED0 | Ghidra 函数: AchMgr$$Check50BlueprintsAch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr__Check50BlueprintsAch(AchMgr_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  System_Collections_Generic_List_BuildingInfo__array *pSVar2;
  longlong lVar3;
  BlueprintInst_array *pBVar4;
  code *pcVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  int64_t iVar9;
  InfoDB_o *pIVar10;
  int index;
  int iVar11;
  uint lt;
  longlong lVar12;
  
  if (DAT_1834424de == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834424de = '\x01';
  }
  bVar7 = AchMgr__IsEarned(__this,0x30,(MethodInfo *)0x0);
  if (bVar7) {
    return;
  }
  iVar11 = 0;
  lt = 0;
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  pIVar10 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar10 != (InfoDB_o *)0x0) {
    lVar12 = 0x20;
    while (pSVar2 = (pIVar10->fields).BlueprintsByLevel,
          pSVar2 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
      if (*(int *)&pSVar2->max_length <= (int)lt) {
        if (iVar11 < 0x32) {
          return;
        }
        AchMgr__Earn(__this,0x30,(MethodInfo *)0x0);
        return;
      }
      index = 0;
      iVar6 = iVar11;
      while( true ) {
        iVar11 = iVar6;
        pIVar10 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar10 == (InfoDB_o *)0x0) ||
           (pSVar2 = (pIVar10->fields).BlueprintsByLevel,
           pSVar2 == (System_Collections_Generic_List_BuildingInfo__array *)0x0))
        goto LAB_1804dc1ee;
        if (*(uint *)&pSVar2->max_length <= lt) goto LAB_1804dc1f4;
        lVar3 = *(longlong *)((longlong)pSVar2->m_Items + lVar12 + -0x20);
        if (lVar3 == 0) goto LAB_1804dc1ee;
        if (*(int *)(lVar3 + 0x18) <= index) break;
        if (pMVar1 == (MetaSaveData_o *)0x0) goto LAB_1804dc1ee;
        pBVar4 = (pMVar1->fields).Blueprints;
        iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                          (*(System_Collections_Generic_List_long__o **)
                            ((longlong)
                             ((InfoDB_TypeInfo->static_fields->I->fields).BlueprintsByLevel)->
                             m_Items + lVar12 + -0x20),index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
        if ((iVar9 == 0) || (pBVar4 == (BlueprintInst_array *)0x0)) goto LAB_1804dc1ee;
        if (*(uint *)&pBVar4->max_length <= *(uint *)(iVar9 + 0x58)) goto LAB_1804dc1f4;
        if (pBVar4->m_Items[(int)*(uint *)(iVar9 + 0x58)] == (BlueprintInst_o *)0x0)
        goto LAB_1804dc1ee;
        index = index + 1;
        iVar6 = iVar11 + 1;
        if ((pBVar4->m_Items[(int)*(uint *)(iVar9 + 0x58)]->fields).HasBlueprint == false) {
          iVar6 = iVar11;
        }
      }
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar8 = BuildingUtl__GetCompletionBld(lt,(MethodInfo *)0x0);
      if ((int)uVar8 < 0x7d) {
        if ((pMVar1 == (MetaSaveData_o *)0x0) ||
           (pBVar4 = (pMVar1->fields).Blueprints, pBVar4 == (BlueprintInst_array *)0x0)) break;
        if (*(uint *)&pBVar4->max_length <= uVar8) goto LAB_1804dc1f4;
        if (pBVar4->m_Items[(int)uVar8] == (BlueprintInst_o *)0x0) break;
        if ((pBVar4->m_Items[(int)uVar8]->fields).HasBlueprint != false) {
          iVar11 = iVar11 + 1;
        }
      }
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar8 = BuildingUtl__GetNextLevelUnlockedBld(lt,(MethodInfo *)0x0);
      if ((int)uVar8 < 0x7d) {
        if ((pMVar1 == (MetaSaveData_o *)0x0) ||
           (pBVar4 = (pMVar1->fields).Blueprints, pBVar4 == (BlueprintInst_array *)0x0)) break;
        if (*(uint *)&pBVar4->max_length <= uVar8) goto LAB_1804dc1f4;
        if (pBVar4->m_Items[(int)uVar8] == (BlueprintInst_o *)0x0) break;
        if ((pBVar4->m_Items[(int)uVar8]->fields).HasBlueprint != false) {
          iVar11 = iVar11 + 1;
        }
      }
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar8 = BuildingUtl__GetCompletionIdol(lt,(MethodInfo *)0x0);
      if ((int)uVar8 < 0x7d) {
        if ((pMVar1 == (MetaSaveData_o *)0x0) ||
           (pBVar4 = (pMVar1->fields).Blueprints, pBVar4 == (BlueprintInst_array *)0x0)) break;
        if (*(uint *)&pBVar4->max_length <= uVar8) {
LAB_1804dc1f4:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (pBVar4->m_Items[(int)uVar8] == (BlueprintInst_o *)0x0) break;
        if ((pBVar4->m_Items[(int)uVar8]->fields).HasBlueprint != false) {
          iVar11 = iVar11 + 1;
        }
      }
      lt = lt + 1;
      lVar12 = lVar12 + 8;
      pIVar10 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar10 == (InfoDB_o *)0x0) break;
    }
  }
LAB_1804dc1ee:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== AchMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AchMgr :: private static void .cctor() { } | RVA 0x4DC7C0 | VA 0x1804DC7C0 | Ghidra 函数: AchMgr$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_1834424df == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_14182);
    FUN_1802b54c0(&StringLiteral_4301);
    FUN_1802b54c0(&StringLiteral_8461);
    FUN_1802b54c0(&StringLiteral_4206);
    FUN_1802b54c0(&StringLiteral_3538);
    FUN_1802b54c0(&StringLiteral_8146);
    FUN_1802b54c0(&StringLiteral_9077);
    FUN_1802b54c0(&StringLiteral_4273);
    FUN_1802b54c0(&StringLiteral_3958);
    FUN_1802b54c0(&StringLiteral_4259);
    FUN_1802b54c0(&StringLiteral_8059);
    FUN_1802b54c0(&StringLiteral_4290);
    FUN_1802b54c0(&StringLiteral_14168);
    FUN_1802b54c0(&StringLiteral_11535);
    FUN_1802b54c0(&StringLiteral_3874);
    FUN_1802b54c0(&StringLiteral_10837);
    FUN_1802b54c0(&StringLiteral_4973);
    FUN_1802b54c0(&StringLiteral_3475);
    FUN_1802b54c0(&StringLiteral_3790);
    FUN_1802b54c0(&StringLiteral_5774);
    FUN_1802b54c0(&StringLiteral_14161);
    FUN_1802b54c0(&StringLiteral_14154);
    FUN_1802b54c0(&StringLiteral_9559);
    FUN_1802b54c0(&StringLiteral_10826);
    FUN_1802b54c0(&StringLiteral_11542);
    FUN_1802b54c0(&StringLiteral_3825);
    FUN_1802b54c0(&StringLiteral_3972);
    FUN_1802b54c0(&StringLiteral_5578);
    FUN_1802b54c0(&StringLiteral_16211);
    FUN_1802b54c0(&StringLiteral_4945);
    FUN_1802b54c0(&StringLiteral_8087);
    FUN_1802b54c0(&StringLiteral_3944);
    FUN_1802b54c0(&StringLiteral_3853);
    FUN_1802b54c0(&StringLiteral_4952);
    FUN_1802b54c0(&StringLiteral_3832);
    FUN_1802b54c0(&StringLiteral_3804);
    FUN_1802b54c0(&StringLiteral_14749);
    FUN_1802b54c0(&StringLiteral_3867);
    FUN_1802b54c0(&StringLiteral_4014);
    FUN_1802b54c0(&StringLiteral_3811);
    FUN_1802b54c0(&StringLiteral_3951);
    FUN_1802b54c0(&StringLiteral_3783);
    FUN_1802b54c0(&StringLiteral_3993);
    FUN_1802b54c0(&StringLiteral_14147);
    FUN_1802b54c0(&StringLiteral_3986);
    FUN_1802b54c0(&StringLiteral_14175);
    FUN_1802b54c0(&StringLiteral_14196);
    FUN_1802b54c0(&StringLiteral_3846);
    FUN_1802b54c0(&StringLiteral_4000);
    FUN_1802b54c0(&StringLiteral_11633);
    FUN_1802b54c0(&StringLiteral_4266);
    FUN_1802b54c0(&StringLiteral_14189);
    FUN_1802b54c0(&StringLiteral_4028);
    FUN_1802b54c0(&StringLiteral_4294);
    FUN_1802b54c0(&StringLiteral_3916);
    FUN_1802b54c0(&StringLiteral_3818);
    FUN_1802b54c0(&StringLiteral_12270);
    FUN_1802b54c0(&StringLiteral_3902);
    FUN_1802b54c0(&StringLiteral_4287);
    FUN_1802b54c0(&StringLiteral_3860);
    FUN_1802b54c0(&StringLiteral_9601);
    FUN_1802b54c0(&StringLiteral_3937);
    FUN_1802b54c0(&StringLiteral_4280);
    FUN_1802b54c0(&StringLiteral_3881);
    FUN_1802b54c0(&StringLiteral_4959);
    FUN_1802b54c0(&StringLiteral_15640);
    FUN_1802b54c0(&StringLiteral_3909);
    FUN_1802b54c0(&StringLiteral_4021);
    FUN_1802b54c0(&StringLiteral_1782);
    FUN_1802b54c0(&StringLiteral_4966);
    FUN_1802b54c0(&StringLiteral_3888);
    FUN_1802b54c0(&StringLiteral_3965);
    FUN_1802b54c0(&StringLiteral_3482);
    FUN_1802b54c0(&StringLiteral_3895);
    FUN_1802b54c0(&StringLiteral_3930);
    FUN_1802b54c0(&StringLiteral_3839);
    FUN_1802b54c0(&StringLiteral_3797);
    FUN_1802b54c0(&StringLiteral_4007);
    FUN_1802b54c0(&StringLiteral_3979);
    FUN_1802b54c0(&StringLiteral_15451);
    FUN_1802b54c0(&StringLiteral_3923);
    FUN_1802b54c0(&StringLiteral_14140);
    DAT_1834424df = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x52);
  if (pSVar5 == (System_String_array *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_3888;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_3979;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_3811;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_3923;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_3958;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_3853;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_3902;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_4014;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  if (8 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[8] = StringLiteral_3895;
                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                    if (9 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[9] = StringLiteral_3986;
                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                      if (10 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[10] = StringLiteral_3818;
                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                        if (0xb < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[0xb] = StringLiteral_3930;
                          thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
                          if (0xc < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[0xc] = StringLiteral_3965;
                            thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
                            if (0xd < *(uint *)&pSVar5->max_length) {
                              pSVar5->m_Items[0xd] = StringLiteral_3860;
                              thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
                              if (0xe < *(uint *)&pSVar5->max_length) {
                                pSVar5->m_Items[0xe] = StringLiteral_3909;
                                thunk_FUN_180331db0(pSVar5->m_Items + 0xe);
                                if (0xf < *(uint *)&pSVar5->max_length) {
                                  pSVar5->m_Items[0xf] = StringLiteral_4021;
                                  thunk_FUN_180331db0(pSVar5->m_Items + 0xf);
                                  if (0x10 < *(uint *)&pSVar5->max_length) {
                                    pSVar5->m_Items[0x10] = StringLiteral_15451;
                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x10);
                                    if (0x11 < *(uint *)&pSVar5->max_length) {
                                      pSVar5->m_Items[0x11] = StringLiteral_5774;
                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x11);
                                      if (0x12 < *(uint *)&pSVar5->max_length) {
                                        pSVar5->m_Items[0x12] = StringLiteral_16211;
                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
                                        if (0x13 < *(uint *)&pSVar5->max_length) {
                                          pSVar5->m_Items[0x13] = StringLiteral_3475;
                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x13);
                                          if (0x14 < *(uint *)&pSVar5->max_length) {
                                            pSVar5->m_Items[0x14] = StringLiteral_10826;
                                            thunk_FUN_180331db0(pSVar5->m_Items + 0x14);
                                            if (0x15 < *(uint *)&pSVar5->max_length) {
                                              pSVar5->m_Items[0x15] = StringLiteral_9077;
                                              thunk_FUN_180331db0(pSVar5->m_Items + 0x15);
                                              if (0x16 < *(uint *)&pSVar5->max_length) {
                                                pSVar5->m_Items[0x16] = StringLiteral_8059;
                                                thunk_FUN_180331db0(pSVar5->m_Items + 0x16);
                                                if (0x17 < *(uint *)&pSVar5->max_length) {
                                                  pSVar5->m_Items[0x17] = StringLiteral_5578;
                                                  thunk_FUN_180331db0(pSVar5->m_Items + 0x17);
                                                  if (0x18 < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[0x18] = StringLiteral_8087;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x18);
                                                    if (0x19 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x19] = StringLiteral_8146;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x19);
                                                      if (0x1a < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x1a] = StringLiteral_3482;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x1a);
                                                        if (0x1b < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x1b] = StringLiteral_4206
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x1b
                                                                             );
                                                          if (0x1c < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x1c] =
                                                                 StringLiteral_1782;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x1c);
                                                            if (0x1d < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x1d] =
                                                                   StringLiteral_8461;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x1d);
                                                              if (0x1e < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x1e] = StringLiteral_11633;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x1e);
                                                    if (0x1f < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x1f] = StringLiteral_15640;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x1f);
                                                      if (0x20 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x20] = StringLiteral_11535;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x20);
                                                        if (0x21 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x21] =
                                                               StringLiteral_11542;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x21
                                                                             );
                                                          if (0x22 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x22] =
                                                                 StringLiteral_4952;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x22);
                                                            if (0x23 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x23] =
                                                                   StringLiteral_4959;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x23);
                                                              if (0x24 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x24] = StringLiteral_4966;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x24);
                                                    if (0x25 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x25] = StringLiteral_4973;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x25);
                                                      if (0x26 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x26] = StringLiteral_4945;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x26);
                                                        if (0x27 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x27] =
                                                               StringLiteral_14140;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x27
                                                                             );
                                                          if (0x28 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x28] =
                                                                 StringLiteral_14749;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x28);
                                                            if (0x29 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x29] =
                                                                   StringLiteral_14168;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x29);
                                                              if (0x2a < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x2a] = StringLiteral_14175;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x2a);
                                                    if (0x2b < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x2b] = StringLiteral_14161;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x2b);
                                                      if (0x2c < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x2c] = StringLiteral_14154;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x2c);
                                                        if (0x2d < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x2d] =
                                                               StringLiteral_14189;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x2d
                                                                             );
                                                          if (0x2e < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x2e] =
                                                                 StringLiteral_14196;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x2e);
                                                            if (0x2f < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x2f] =
                                                                   StringLiteral_14182;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x2f);
                                                              if (0x30 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x30] = StringLiteral_3538;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x30);
                                                    if (0x31 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x31] = StringLiteral_4294;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x31);
                                                      if (0x32 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x32] = StringLiteral_4280;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x32);
                                                        if (0x33 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x33] = StringLiteral_4301
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x33
                                                                             );
                                                          if (0x34 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x34] =
                                                                 StringLiteral_4273;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x34);
                                                            if (0x35 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x35] =
                                                                   StringLiteral_4287;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x35);
                                                              if (0x36 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x36] = StringLiteral_4259;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x36);
                                                    if (0x37 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x37] = StringLiteral_4266;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x37);
                                                      if (0x38 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x38] = StringLiteral_10837;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x38);
                                                        if (0x39 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x39] = StringLiteral_9559
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x39
                                                                             );
                                                          if (0x3a < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x3a] =
                                                                 StringLiteral_9601;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x3a);
                                                            if (0x3b < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x3b] =
                                                                   StringLiteral_4290;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x3b);
                                                              if (0x3c < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x3c] = StringLiteral_12270;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x3c);
                                                    if (0x3d < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x3d] = StringLiteral_3846;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x3d);
                                                      if (0x3e < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x3e] = StringLiteral_3874;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x3e);
                                                        if (0x3f < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x3f] = StringLiteral_3944
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x3f
                                                                             );
                                                          if (0x40 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x40] =
                                                                 StringLiteral_3951;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x40);
                                                            if (0x41 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x41] =
                                                                   StringLiteral_3783;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x41);
                                                              if (0x42 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x42] = StringLiteral_3790;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x42);
                                                    if (0x43 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x43] = StringLiteral_3797;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x43);
                                                      if (0x44 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x44] = StringLiteral_3804;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x44);
                                                        if (0x45 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x45] = StringLiteral_4000
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x45
                                                                             );
                                                          if (0x46 < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x46] =
                                                                 StringLiteral_4007;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x46);
                                                            if (0x47 < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x47] =
                                                                   StringLiteral_3881;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x47);
                                                              if (0x48 < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x48] = StringLiteral_3993;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x48);
                                                    if (0x49 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x49] = StringLiteral_3825;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x49);
                                                      if (0x4a < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x4a] = StringLiteral_3937;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x4a);
                                                        if (0x4b < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x4b] = StringLiteral_3972
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x4b
                                                                             );
                                                          if (0x4c < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x4c] =
                                                                 StringLiteral_3867;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x4c);
                                                            if (0x4d < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x4d] =
                                                                   StringLiteral_3916;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x4d);
                                                              if (0x4e < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x4e] = StringLiteral_4028;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x4e);
                                                    if (0x4f < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x4f] = StringLiteral_14147;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x4f);
                                                      if (0x50 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x50] = StringLiteral_3839;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x50);
                                                        if (0x51 < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x51] = StringLiteral_3832
                                                          ;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x51
                                                                             );
                                                          AchMgr_TypeInfo->static_fields->AchIds =
                                                               pSVar5;
                                                          if (_DAT_183459b48 != 0) {
                                                            uVar6 = (uint)((ulonglong)
                                                                           &AchMgr_TypeInfo->
                                                                            static_fields->AchIds >>
                                                                          0xc);
                                                            puVar1 = (ulonglong *)
                                                                     ((ulonglong)
                                                                      ((uVar6 & 0x1fffff) >> 6) * 8
                                                                     + 0x1834a2320);
                                                            do {
                                                              uVar3 = *puVar1;
                                                              LOCK();
                                                              uVar2 = *puVar1;
                                                              if (uVar3 == uVar2) {
                                                                *puVar1 = uVar3 | 1L << (uVar6 & 
                                                  0x3f);
                                                  }
                                                  UNLOCK();
                                                  } while (uVar3 != uVar2);
                                                  }
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== AchMgr.<_CheckDLCEncyclopediaAch>d__12 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== AchMgr.<_CheckDLCEncyclopediaAch>d__12 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== AchMgr.<_CheckDLCEncyclopediaAch>d__12 :: private bool MoveNext() { } | RVA 0x4E23E0 | VA 0x1804E23E0 | Ghidra 函数: AchMgr.<_CheckDLCEncyclopediaAch>d__12$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AchMgr_<_CheckDLCEncyclopediaAch>d__12__MoveNext
               (AchMgr___CheckDLCEncyclopediaAch_d__12_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  AchMgr_o *__this_00;
  InfoDB_o *pIVar4;
  LevelInfo_array *pLVar5;
  GridPieceInfo_array *pGVar6;
  PassiveMetaStats_array *pPVar7;
  PassiveInfo_array *pPVar8;
  PassiveMetaStats_o *pPVar9;
  PassiveInfo_o *pPVar10;
  HeroMetaStats_array *pHVar11;
  HeroInfo_array *pHVar12;
  HeroMetaStats_o *pHVar13;
  HeroInfo_o *pHVar14;
  LevelType_array *pLVar15;
  LevelData_array *pLVar16;
  PieceMetaData_array *pPVar17;
  PieceMetaData_o *pPVar18;
  code *pcVar19;
  char cVar20;
  undefined uVar21;
  System_String_o *pSVar22;
  MetaSaveData_o *pMVar23;
  longlong lVar24;
  uint uVar25;
  int32_t iVar26;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834424e0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GridPieceType_TypeInfo);
    FUN_1802b54c0(&HeroType_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
    FUN_1802b54c0(&PassiveType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6996);
    FUN_1802b54c0(&StringLiteral_13306);
    DAT_1834424e0 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._i_5__2 = 0;
    iVar26 = 0;
    pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar23 != (MetaSaveData_o *)0x0) {
      while (pPVar7 = (pMVar23->fields).PassiveStats, pPVar7 != (PassiveMetaStats_array *)0x0) {
        if (*(int *)&pPVar7->max_length <= iVar26) {
LAB_1804e2785:
          (__this->fields)._i_5__2 = 0;
          iVar26 = 0;
          pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar23 != (MetaSaveData_o *)0x0) goto LAB_1804e27b0;
          break;
        }
        pIVar4 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar4 == (InfoDB_o *)0x0) ||
           (pPVar8 = (pIVar4->fields).Passives, pPVar8 == (PassiveInfo_array *)0x0)) break;
        if (*(int *)&pPVar8->max_length <= (__this->fields)._i_5__2) goto LAB_1804e2785;
        pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar23 == (MetaSaveData_o *)0x0) ||
           (pPVar7 = (pMVar23->fields).PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0))
        break;
        uVar25 = (__this->fields)._i_5__2;
        if (*(uint *)&pPVar7->max_length <= uVar25) goto LAB_1804e2ab1;
        pPVar9 = pPVar7->m_Items[(int)uVar25];
        uVar25 = (__this->fields)._i_5__2;
        pPVar8 = (InfoDB_TypeInfo->static_fields->I->fields).Passives;
        if (*(uint *)&pPVar8->max_length <= uVar25) goto LAB_1804e2ab1;
        pPVar10 = pPVar8->m_Items[(int)uVar25];
        if (pPVar10 == (PassiveInfo_o *)0x0) break;
        cVar20 = (*(pPVar10->klass->vtable)._19_IncludeInGame.methodPtr)
                           (pPVar10,(pPVar10->klass->vtable)._19_IncludeInGame.method);
        if (cVar20 != '\0') {
          if (pPVar9 == (PassiveMetaStats_o *)0x0) break;
          if (((pPVar9->fields).NumObtained == 0) && ((pPVar10->fields).super.DLCVersion == 1)) {
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
            thunk_FUN_180331db0(&(__this->fields).__2__current);
            (__this->fields).__1__state = 1;
            return (bool)1;
          }
        }
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
        iVar26 = (__this->fields)._i_5__2;
        pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar23 == (MetaSaveData_o *)0x0) break;
      }
    }
LAB_1804e2aab:
    FUN_1802b5710();
    pcVar19 = (code *)swi(3);
    uVar21 = (*pcVar19)();
    return (bool)uVar21;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    SStack_28.klass = (System_Enum_c *)PassiveType_TypeInfo;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        if (iVar2 != 4) {
          return (bool)0;
        }
        (__this->fields).__1__state = -1;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_6996,(MethodInfo *)0x0);
        if (__this_00 != (AchMgr_o *)0x0) {
          AchMgr__Earn(__this_00,0x50,(MethodInfo *)0x0);
          return false;
        }
        goto LAB_1804e2aab;
      }
      (__this->fields).__1__state = -1;
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar4 == (InfoDB_o *)0x0) ||
         (pLVar5 = (pIVar4->fields).Levels, pLVar5 == (LevelInfo_array *)0x0)) {
LAB_1804e2aa5:
        FUN_1802b5710();
        pcVar19 = (code *)swi(3);
        uVar21 = (*pcVar19)();
        return (bool)uVar21;
      }
      uVar25 = (__this->fields)._lt_5__3;
      if (*(uint *)&pLVar5->max_length <= uVar25) {
LAB_1804e2a9f:
        FUN_1802b5700();
        pcVar19 = (code *)swi(3);
        uVar21 = (*pcVar19)();
        return (bool)uVar21;
      }
      if ((pLVar5->m_Items[(int)uVar25] == (LevelInfo_o *)0x0) ||
         (pGVar6 = (pLVar5->m_Items[(int)uVar25]->fields).EnemyList,
         pGVar6 == (GridPieceInfo_array *)0x0)) goto LAB_1804e2aa5;
      uVar25 = (__this->fields)._i_5__2;
      if (*(uint *)&pGVar6->max_length <= uVar25) goto LAB_1804e2a9f;
      if (pGVar6->m_Items[(int)uVar25] == (GridPieceInfo_o *)0x0) goto LAB_1804e2aa5;
      SStack_28.klass = (System_Enum_c *)GridPieceType_TypeInfo;
      iStack_18 = (pGVar6->m_Items[(int)uVar25]->fields).Type;
      goto LAB_1804e25b8;
    }
    (__this->fields).__1__state = -1;
    SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
  }
  iStack_18 = (__this->fields)._i_5__2;
LAB_1804e25b8:
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar22 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  pSVar22 = System_String__Concat(StringLiteral_13306,pSVar22,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
  return false;
LAB_1804e27b0:
  pHVar11 = (pMVar23->fields).HeroStats;
  if (pHVar11 == (HeroMetaStats_array *)0x0) goto LAB_1804e2aab;
  if (*(int *)&pHVar11->max_length <= iVar26) {
LAB_1804e28f3:
    uVar25 = 0;
    lVar24 = 0x20;
    goto LAB_1804e2900;
  }
  pIVar4 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar4 == (InfoDB_o *)0x0) ||
     (pHVar12 = (pIVar4->fields).Heroes, pHVar12 == (HeroInfo_array *)0x0)) goto LAB_1804e2aab;
  if (*(int *)&pHVar12->max_length <= (__this->fields)._i_5__2) goto LAB_1804e28f3;
  pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar23 == (MetaSaveData_o *)0x0) ||
     (pHVar11 = (pMVar23->fields).HeroStats, pHVar11 == (HeroMetaStats_array *)0x0))
  goto LAB_1804e2aab;
  uVar25 = (__this->fields)._i_5__2;
  if (*(uint *)&pHVar11->max_length <= uVar25) goto LAB_1804e2ab1;
  pHVar13 = pHVar11->m_Items[(int)uVar25];
  uVar25 = (__this->fields)._i_5__2;
  pHVar12 = (InfoDB_TypeInfo->static_fields->I->fields).Heroes;
  if (*(uint *)&pHVar12->max_length <= uVar25) goto LAB_1804e2ab1;
  pHVar14 = pHVar12->m_Items[(int)uVar25];
  if (pHVar14 == (HeroInfo_o *)0x0) goto LAB_1804e2aab;
  cVar20 = (*(pHVar14->klass->vtable)._19_IncludeInGame.methodPtr)
                     (pHVar14,(pHVar14->klass->vtable)._19_IncludeInGame.method);
  if (cVar20 != '\0') {
    if (pHVar13 == (HeroMetaStats_o *)0x0) goto LAB_1804e2aab;
    if (((pHVar13->fields).NumObtained == 0) && ((pHVar14->fields).super.DLCVersion == 1)) {
      if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
      }
      (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
      thunk_FUN_180331db0(&(__this->fields).__2__current);
      (__this->fields).__1__state = 2;
      return (bool)1;
    }
  }
  piVar1 = &(__this->fields)._i_5__2;
  *piVar1 = *piVar1 + 1;
  iVar26 = (__this->fields)._i_5__2;
  pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar23 == (MetaSaveData_o *)0x0) goto LAB_1804e2aab;
  goto LAB_1804e27b0;
LAB_1804e2900:
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
  if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e2aab;
  if (*(int *)&pLVar15->max_length <= (int)uVar25) {
    if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
    }
    (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
    thunk_FUN_180331db0(&(__this->fields).__2__current);
    (__this->fields).__1__state = 4;
    return true;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
  if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e2aab;
  if (*(uint *)&pLVar15->max_length <= uVar25) {
LAB_1804e2ab1:
    FUN_1802b5700();
    pcVar19 = (code *)swi(3);
    uVar21 = (*pcVar19)();
    return (bool)uVar21;
  }
  (__this->fields)._lt_5__3 = *(int32_t *)((longlong)pLVar15->m_Items + lVar24 + -0x20);
  (__this->fields)._i_5__2 = 0;
  while( true ) {
    pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar23 == (MetaSaveData_o *)0x0) ||
       (pLVar16 = (pMVar23->fields).LvlData, pLVar16 == (LevelData_array *)0x0)) goto LAB_1804e2aab;
    uVar3 = (__this->fields)._lt_5__3;
    if (*(uint *)&pLVar16->max_length <= uVar3) goto LAB_1804e2ab1;
    if ((pLVar16->m_Items[(int)uVar3] == (LevelData_o *)0x0) ||
       (pPVar17 = (pLVar16->m_Items[(int)uVar3]->fields).EnemyData,
       pPVar17 == (PieceMetaData_array *)0x0)) goto LAB_1804e2aab;
    if (*(int *)&pPVar17->max_length <= (__this->fields)._i_5__2) break;
    uVar3 = (__this->fields)._i_5__2;
    pPVar17 = (((MetaSaveData_TypeInfo->static_fields->I->fields).LvlData)->m_Items
               [(__this->fields)._lt_5__3]->fields).EnemyData;
    if (*(uint *)&pPVar17->max_length <= uVar3) goto LAB_1804e2ab1;
    pPVar18 = pPVar17->m_Items[(int)uVar3];
    if (pPVar18 == (PieceMetaData_o *)0x0) goto LAB_1804e2aab;
    if ((pPVar18->fields).NumDefeated == 0) {
      if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
      }
      (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
      thunk_FUN_180331db0(&(__this->fields).__2__current);
      (__this->fields).__1__state = 3;
      return (bool)1;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  uVar25 = uVar25 + 1;
  lVar24 = lVar24 + 4;
  goto LAB_1804e2900;
}

/* ==================== AchMgr.<_CheckDLCEncyclopediaAch>d__12 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== AchMgr.<_CheckDLCEncyclopediaAch>d__12 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4E2AC0 | VA 0x1804E2AC0 | Ghidra 函数: AchMgr.<_CheckDLCEncyclopediaAch>d__12$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr_<_CheckDLCEncyclopediaAch>d__12__System_Collections_IEnumerator_Reset
               (AchMgr___CheckDLCEncyclopediaAch_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AchMgr_<_CheckDLCEncyclopediaAch>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AchMgr.<_CheckEncyclopediaAch>d__11 :: private bool MoveNext() { } | RVA 0x4E2B00 | VA 0x1804E2B00 | Ghidra 函数: AchMgr.<_CheckEncyclopediaAch>d__11$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AchMgr_<_CheckEncyclopediaAch>d__11__MoveNext
               (AchMgr___CheckEncyclopediaAch_d__11_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  AchMgr_o *__this_00;
  InfoDB_o *pIVar4;
  LevelInfo_array *pLVar5;
  GridPieceInfo_array *pGVar6;
  PassiveMetaStats_array *pPVar7;
  PassiveInfo_array *pPVar8;
  PassiveMetaStats_o *pPVar9;
  PassiveInfo_o *pPVar10;
  HeroMetaStats_array *pHVar11;
  HeroInfo_array *pHVar12;
  HeroMetaStats_o *pHVar13;
  HeroInfo_o *pHVar14;
  LevelType_array *pLVar15;
  LevelData_array *pLVar16;
  PieceMetaData_array *pPVar17;
  PieceMetaData_o *pPVar18;
  code *pcVar19;
  char cVar20;
  undefined uVar21;
  System_String_o *pSVar22;
  MetaSaveData_o *pMVar23;
  longlong lVar24;
  uint uVar25;
  int32_t iVar26;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834424e1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GridPieceType_TypeInfo);
    FUN_1802b54c0(&HeroType_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
    FUN_1802b54c0(&PassiveType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_8283);
    FUN_1802b54c0(&StringLiteral_13306);
    DAT_1834424e1 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._i_5__2 = 0;
    iVar26 = 0;
    pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar23 != (MetaSaveData_o *)0x0) {
      while (pPVar7 = (pMVar23->fields).PassiveStats, pPVar7 != (PassiveMetaStats_array *)0x0) {
        if (*(int *)&pPVar7->max_length <= iVar26) {
LAB_1804e2eac:
          (__this->fields)._i_5__2 = 0;
          iVar26 = 0;
          pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar23 != (MetaSaveData_o *)0x0) goto LAB_1804e2ed0;
          break;
        }
        pIVar4 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar4 == (InfoDB_o *)0x0) ||
           (pPVar8 = (pIVar4->fields).Passives, pPVar8 == (PassiveInfo_array *)0x0)) break;
        if (*(int *)&pPVar8->max_length <= (__this->fields)._i_5__2) goto LAB_1804e2eac;
        pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar23 == (MetaSaveData_o *)0x0) ||
           (pPVar7 = (pMVar23->fields).PassiveStats, pPVar7 == (PassiveMetaStats_array *)0x0))
        break;
        uVar25 = (__this->fields)._i_5__2;
        if (*(uint *)&pPVar7->max_length <= uVar25) goto LAB_1804e31df;
        pPVar9 = pPVar7->m_Items[(int)uVar25];
        uVar25 = (__this->fields)._i_5__2;
        pPVar8 = (InfoDB_TypeInfo->static_fields->I->fields).Passives;
        if (*(uint *)&pPVar8->max_length <= uVar25) goto LAB_1804e31df;
        pPVar10 = pPVar8->m_Items[(int)uVar25];
        if (pPVar10 == (PassiveInfo_o *)0x0) break;
        cVar20 = (*(pPVar10->klass->vtable)._19_IncludeInGame.methodPtr)
                           (pPVar10,(pPVar10->klass->vtable)._19_IncludeInGame.method);
        if (cVar20 != '\0') {
          if (pPVar9 == (PassiveMetaStats_o *)0x0) break;
          if ((((pPVar9->fields).NumObtained == 0) && ((pPVar10->fields).super.MinVersion == 0)) &&
             ((pPVar10->fields).super.DLCVersion == 0)) {
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
            thunk_FUN_180331db0(&(__this->fields).__2__current);
            (__this->fields).__1__state = 1;
            return (bool)1;
          }
        }
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
        iVar26 = (__this->fields)._i_5__2;
        pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar23 == (MetaSaveData_o *)0x0) break;
      }
    }
LAB_1804e31d9:
    FUN_1802b5710();
    pcVar19 = (code *)swi(3);
    uVar21 = (*pcVar19)();
    return (bool)uVar21;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    SStack_28.klass = (System_Enum_c *)PassiveType_TypeInfo;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        if (iVar2 != 4) {
          return (bool)0;
        }
        (__this->fields).__1__state = -1;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_8283,(MethodInfo *)0x0);
        if (__this_00 != (AchMgr_o *)0x0) {
          AchMgr__Earn(__this_00,0x3d,(MethodInfo *)0x0);
          return false;
        }
        goto LAB_1804e31d9;
      }
      (__this->fields).__1__state = -1;
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar4 == (InfoDB_o *)0x0) ||
         (pLVar5 = (pIVar4->fields).Levels, pLVar5 == (LevelInfo_array *)0x0)) {
LAB_1804e31d3:
        FUN_1802b5710();
        pcVar19 = (code *)swi(3);
        uVar21 = (*pcVar19)();
        return (bool)uVar21;
      }
      uVar25 = (__this->fields)._lt_5__3;
      if (*(uint *)&pLVar5->max_length <= uVar25) {
LAB_1804e31cd:
        FUN_1802b5700();
        pcVar19 = (code *)swi(3);
        uVar21 = (*pcVar19)();
        return (bool)uVar21;
      }
      if ((pLVar5->m_Items[(int)uVar25] == (LevelInfo_o *)0x0) ||
         (pGVar6 = (pLVar5->m_Items[(int)uVar25]->fields).EnemyList,
         pGVar6 == (GridPieceInfo_array *)0x0)) goto LAB_1804e31d3;
      uVar25 = (__this->fields)._i_5__2;
      if (*(uint *)&pGVar6->max_length <= uVar25) goto LAB_1804e31cd;
      if (pGVar6->m_Items[(int)uVar25] == (GridPieceInfo_o *)0x0) goto LAB_1804e31d3;
      SStack_28.klass = (System_Enum_c *)GridPieceType_TypeInfo;
      iStack_18 = (pGVar6->m_Items[(int)uVar25]->fields).Type;
      goto LAB_1804e2cd8;
    }
    (__this->fields).__1__state = -1;
    SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
  }
  iStack_18 = (__this->fields)._i_5__2;
LAB_1804e2cd8:
  SStack_28.monitor = (void *)0xffffffffffffffff;
  pSVar22 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  pSVar22 = System_String__Concat(StringLiteral_13306,pSVar22,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
  return false;
LAB_1804e2ed0:
  pHVar11 = (pMVar23->fields).HeroStats;
  if (pHVar11 == (HeroMetaStats_array *)0x0) goto LAB_1804e31d9;
  if (*(int *)&pHVar11->max_length <= iVar26) {
LAB_1804e301a:
    uVar25 = 0;
    lVar24 = 0x20;
    goto LAB_1804e3021;
  }
  pIVar4 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar4 == (InfoDB_o *)0x0) ||
     (pHVar12 = (pIVar4->fields).Heroes, pHVar12 == (HeroInfo_array *)0x0)) goto LAB_1804e31d9;
  if (*(int *)&pHVar12->max_length <= (__this->fields)._i_5__2) goto LAB_1804e301a;
  pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar23 == (MetaSaveData_o *)0x0) ||
     (pHVar11 = (pMVar23->fields).HeroStats, pHVar11 == (HeroMetaStats_array *)0x0))
  goto LAB_1804e31d9;
  uVar25 = (__this->fields)._i_5__2;
  if (*(uint *)&pHVar11->max_length <= uVar25) goto LAB_1804e31df;
  pHVar13 = pHVar11->m_Items[(int)uVar25];
  uVar25 = (__this->fields)._i_5__2;
  pHVar12 = (InfoDB_TypeInfo->static_fields->I->fields).Heroes;
  if (*(uint *)&pHVar12->max_length <= uVar25) goto LAB_1804e31df;
  pHVar14 = pHVar12->m_Items[(int)uVar25];
  if (pHVar14 == (HeroInfo_o *)0x0) goto LAB_1804e31d9;
  cVar20 = (*(pHVar14->klass->vtable)._19_IncludeInGame.methodPtr)
                     (pHVar14,(pHVar14->klass->vtable)._19_IncludeInGame.method);
  if (cVar20 != '\0') {
    if (pHVar13 == (HeroMetaStats_o *)0x0) goto LAB_1804e31d9;
    if ((((pHVar13->fields).NumObtained == 0) && ((pHVar14->fields).super.MinVersion == 0)) &&
       ((pHVar14->fields).super.DLCVersion == 0)) {
      if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
      }
      (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
      thunk_FUN_180331db0(&(__this->fields).__2__current);
      (__this->fields).__1__state = 2;
      return (bool)1;
    }
  }
  piVar1 = &(__this->fields)._i_5__2;
  *piVar1 = *piVar1 + 1;
  iVar26 = (__this->fields)._i_5__2;
  pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar23 == (MetaSaveData_o *)0x0) goto LAB_1804e31d9;
  goto LAB_1804e2ed0;
LAB_1804e3021:
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e31d9;
  if (*(int *)&pLVar15->max_length <= (int)uVar25) {
    if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
    }
    (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
    thunk_FUN_180331db0(&(__this->fields).__2__current);
    (__this->fields).__1__state = 4;
    return true;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar15 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar15 == (LevelType_array *)0x0) goto LAB_1804e31d9;
  if (*(uint *)&pLVar15->max_length <= uVar25) {
LAB_1804e31df:
    FUN_1802b5700();
    pcVar19 = (code *)swi(3);
    uVar21 = (*pcVar19)();
    return (bool)uVar21;
  }
  (__this->fields)._lt_5__3 = *(int32_t *)((longlong)pLVar15->m_Items + lVar24 + -0x20);
  (__this->fields)._i_5__2 = 0;
  while( true ) {
    pMVar23 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar23 == (MetaSaveData_o *)0x0) ||
       (pLVar16 = (pMVar23->fields).LvlData, pLVar16 == (LevelData_array *)0x0)) goto LAB_1804e31d9;
    uVar3 = (__this->fields)._lt_5__3;
    if (*(uint *)&pLVar16->max_length <= uVar3) goto LAB_1804e31df;
    if ((pLVar16->m_Items[(int)uVar3] == (LevelData_o *)0x0) ||
       (pPVar17 = (pLVar16->m_Items[(int)uVar3]->fields).EnemyData,
       pPVar17 == (PieceMetaData_array *)0x0)) goto LAB_1804e31d9;
    if (*(int *)&pPVar17->max_length <= (__this->fields)._i_5__2) break;
    uVar3 = (__this->fields)._i_5__2;
    pPVar17 = (((MetaSaveData_TypeInfo->static_fields->I->fields).LvlData)->m_Items
               [(__this->fields)._lt_5__3]->fields).EnemyData;
    if (*(uint *)&pPVar17->max_length <= uVar3) goto LAB_1804e31df;
    pPVar18 = pPVar17->m_Items[(int)uVar3];
    if (pPVar18 == (PieceMetaData_o *)0x0) goto LAB_1804e31d9;
    if ((pPVar18->fields).NumDefeated == 0) {
      if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
      }
      (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
      thunk_FUN_180331db0(&(__this->fields).__2__current);
      (__this->fields).__1__state = 3;
      return (bool)1;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  uVar25 = uVar25 + 1;
  lVar24 = lVar24 + 4;
  goto LAB_1804e3021;
}

/* ==================== AchMgr.<_CheckEncyclopediaAch>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4E31F0 | VA 0x1804E31F0 | Ghidra 函数: AchMgr.<_CheckEncyclopediaAch>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AchMgr_<_CheckEncyclopediaAch>d__11__System_Collections_IEnumerator_Reset
               (AchMgr___CheckEncyclopediaAch_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_AchMgr_<_CheckEncyclopediaAch>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
