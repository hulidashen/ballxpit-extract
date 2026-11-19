/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PickupMgr :: private void Awake() { } | RVA 0x753F60 | VA 0x180753F60 | Ghidra 函数: PickupMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__Awake(PickupMgr_o *__this,MethodInfo *method)

{
  WeightedEnumList_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_183443646 == '\0') {
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Method_WeightedEnumList<PickupType>_Add__);
    DAT_183443646 = '\x01';
  }
  PickupMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(PickupMgr_TypeInfo->static_fields,__this);
  __this_00 = (WeightedEnumList_T__o *)(__this->fields)._droppablePickups;
  if (__this_00 != (WeightedEnumList_T__o *)0x0) {
    WeightedEnumList<Int32Enum>__Add
              (__this_00,1,20.0,(MethodInfo_E0CE30 *)Method_WeightedEnumList<PickupType>_Add__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupMgr :: private void Start() { } | RVA 0x755CB0 | VA 0x180755CB0 | Ghidra 函数: PickupMgr$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__Start(PickupMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SceneMgr_o *pSVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183443647 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_PickupMgr_OnSceneAboutToChange__);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183443647 = '\x01';
  }
  pSVar4 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar4 == (SceneMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pSVar4->fields).OnSceneAboutToChange;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_PickupMgr_OnSceneAboutToChange__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pSVar4->fields).OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pSVar4->fields).OnSceneAboutToChange = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pSVar4->fields).OnSceneAboutToChange >> 0xc);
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

/* ==================== PickupMgr :: private void OnSceneAboutToChange() { } | RVA 0x755540 | VA 0x180755540 | Ghidra 函数: PickupMgr$$OnSceneAboutToChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__OnSceneAboutToChange(PickupMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  
  if (DAT_183443648 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Clear__);
    DAT_183443648 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              (__this->fields).PickupColDict;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (__this_00,
               (MethodInfo_F60340 *)
               Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Clear__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupMgr :: public float GetMinPickupY() { } | RVA 0x755440 | VA 0x180755440 | Ghidra 函数: PickupMgr$$GetMinPickupY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PickupMgr__GetMinPickupY(PickupMgr_o *__this,MethodInfo *method)

{
  CamMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_183443649 == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183443649 = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
    if (DAT_18344369c == '\0') {
      FUN_1802b54c0(&CamMgr_TypeInfo);
      DAT_18344369c = '\x01';
    }
    __this_00 = CamMgr_TypeInfo->static_fields->I;
    if (__this_00 != (CamMgr_o *)0x0) {
      fVar2 = CamMgr__GetMinY(__this_00,(MethodInfo *)0x0);
      return (fVar2 + 0.16875) - 0.5;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== PickupMgr :: public float GetMaxPickupY() { } | RVA 0x755330 | VA 0x180755330 | Ghidra 函数: PickupMgr$$GetMaxPickupY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PickupMgr__GetMaxPickupY(PickupMgr_o *__this,MethodInfo *method)

{
  CamMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_18344364a == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344364a = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
    if (DAT_18344369d == '\0') {
      FUN_1802b54c0(&CamMgr_TypeInfo);
      DAT_18344369d = '\x01';
    }
    __this_00 = CamMgr_TypeInfo->static_fields->I;
    if (__this_00 != (CamMgr_o *)0x0) {
      fVar2 = CamMgr__GetMaxY(__this_00,(MethodInfo *)0x0);
      return (fVar2 - 2.0) - 0.125;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== PickupMgr :: public float GetMinPickupX() { } | RVA 0x7553D0 | VA 0x1807553D0 | Ghidra 函数: PickupMgr$$GetMinPickupX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PickupMgr__GetMinPickupX(PickupMgr_o *__this,MethodInfo *method)

{
  Player_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_18344364b == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344364b = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 != (Player_o *)0x0) {
    fVar2 = Player__GetMinX(__this_00,(MethodInfo *)0x0);
    return fVar2 - 0.25;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== PickupMgr :: public float GetMaxPickupX() { } | RVA 0x7552C0 | VA 0x1807552C0 | Ghidra 函数: PickupMgr$$GetMaxPickupX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PickupMgr__GetMaxPickupX(PickupMgr_o *__this,MethodInfo *method)

{
  Player_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_18344364c == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344364c = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 != (Player_o *)0x0) {
    fVar2 = Player__GetMaxX(__this_00,(MethodInfo *)0x0);
    return fVar2 + 0.25;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== PickupMgr :: public int GetClearBonus() { } | RVA 0x755090 | VA 0x180755090 | Ghidra 函数: PickupMgr$$GetClearBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PickupMgr__GetClearBonus(PickupMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  LevelMgr_o *pLVar7;
  System_Int32_array *pSVar8;
  UpgradeMgr_o *pUVar9;
  BuildingMgr_o *pBVar10;
  code *pcVar11;
  int32_t iVar12;
  double dVar13;
  double dStackX_18;
  
  if (DAT_18344364d == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344364d = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar7 = LevelMgr_TypeInfo->static_fields->I;
  pSVar8 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if ((pLVar7 != (LevelMgr_o *)0x0) && (pSVar8 != (System_Int32_array *)0x0)) {
    uVar3 = (pLVar7->fields).CurLevel;
    if (*(uint *)&pSVar8->max_length <= uVar3) {
      FUN_1802b5700();
      pcVar11 = (code *)swi(3);
      iVar12 = (*pcVar11)();
      return iVar12;
    }
    if (((pLVar7 != (LevelMgr_o *)0x0) &&
        (pUVar9 = UpgradeMgr_TypeInfo->static_fields->I, pUVar9 != (UpgradeMgr_o *)0x0)) &&
       (pBVar10 = BuildingMgr_TypeInfo->static_fields->I, pBVar10 != (BuildingMgr_o *)0x0)) {
      iVar4 = pSVar8->m_Items[(int)uVar3];
      iVar5 = (pLVar7->fields).CurNGPlusLvl;
      fVar1 = (pUVar9->fields).BonusGoldDropped;
      iVar6 = (pLVar7->fields).CurDifficulty;
      fVar2 = (pBVar10->fields).BonusGold;
      if (DAT_183441c9f == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo,0);
        DAT_183441c9f = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if ((float)((iVar4 + 1) * iVar6 + (iVar5 * 0x14 + 2 + iVar4) * 5) * (fVar1 + 1.0 + fVar2) <
          0.0) {
        dVar13 = (double)FUN_18034a220();
        if (dVar13 == -0.5) {
          if (((longlong)dStackX_18 & 1U) != 0) {
            return (int)(dStackX_18 - 1.0);
          }
        }
        else {
          dStackX_18 = (double)FUN_18034a5b0();
        }
      }
      else {
        dVar13 = (double)FUN_18034a220();
        if (dVar13 != 0.5) {
          dVar13 = (double)FUN_18034a680();
          return (int)dVar13;
        }
        if (((longlong)dStackX_18 & 1U) != 0) {
          return (int)(dStackX_18 + 1.0);
        }
      }
      return (int)dStackX_18;
    }
  }
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  iVar12 = (*pcVar11)();
  return iVar12;
}

/* ==================== PickupMgr :: public PickupType GetPickupToDrop(Random rnd) { } | RVA 0x7554E0 | VA 0x1807554E0 | Ghidra 函数: PickupMgr$$GetPickupToDrop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PickupMgr__GetPickupToDrop(PickupMgr_o *__this,System_Random_o *rnd,MethodInfo *method)

{
  WeightedEnumList_T__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_18344364e == '\0') {
    FUN_1802b54c0(&Method_WeightedEnumList<PickupType>_PickRandomItem__);
    DAT_18344364e = '\x01';
  }
  __this_00 = (WeightedEnumList_T__o *)(__this->fields)._droppablePickups;
  if (__this_00 != (WeightedEnumList_T__o *)0x0) {
    iVar2 = WeightedEnumList<Int32Enum>__PickRandomItem
                      (__this_00,rnd,
                       (MethodInfo_E0D330 *)Method_WeightedEnumList<PickupType>_PickRandomItem__);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== PickupMgr :: public PickupObj DropPickup(Vector3 dropPos, PickupType pType) { } | RVA 0x754780 | VA 0x180754780 | Ghidra 函数: PickupMgr$$DropPickup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickupObj_o *
PickupMgr__DropPickup
          (PickupMgr_o *__this,UnityEngine_Vector3_o *dropPos,int32_t pType,MethodInfo *method)

{
  int32_t iVar1;
  BattleSaveData_o *pBVar2;
  GridMgr_o *pGVar3;
  code *pcVar4;
  undefined8 uVar5;
  PickupInst_o *p;
  UnityEngine_Vector2_o UVar6;
  PickupObj_o *pPVar7;
  float fVar8;
  float fVar9;
  float fStack_28;
  float fStack_24;
  
  if (DAT_18344364f == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PickupInst_TypeInfo);
    DAT_18344364f = '\x01';
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    iVar1 = (pBVar2->fields).CurTurn;
    p = (PickupInst_o *)thunk_FUN_1802f0450(PickupInst_TypeInfo);
    (p->fields).RemainingLifetime = 60.0;
    Mathk__Log__ICF1633((Il2CppObject *)p,(MethodInfo *)0x0);
    (p->fields).Type = pType;
    (p->fields).SpawnTurn = iVar1;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UVar6 = Mathk__UnseededRandomOnUnitCircle((MethodInfo *)0x0);
    uVar5._0_4_ = (dropPos->fields).x;
    uVar5._4_4_ = (dropPos->fields).y;
    fStack_24 = UVar6.fields.y;
    fStack_28 = UVar6.fields.x;
    fVar9 = (dropPos->fields).z;
    uVar5 = CONCAT44(fStack_24 * 0.0625 + (float)((ulonglong)uVar5 >> 0x20),
                     fStack_28 * 0.0625 + (float)uVar5);
    (p->fields).Pos.fields.x = (float)(int)uVar5;
    (p->fields).Pos.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
    (p->fields).Pos.fields.z = fVar9 + 0.0;
    fVar9 = (p->fields).Pos.fields.x;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar3 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar3 != (GridMgr_o *)0x0) {
      fVar8 = (pGVar3->fields).LeftBorderX;
      if ((fVar9 < fVar8) || (fVar8 = (pGVar3->fields).RightBorderX, fVar8 < fVar9)) {
        fVar9 = fVar8;
      }
      (p->fields).Pos.fields.x = fVar9;
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar3 != (GridMgr_o *)0x0) {
        fVar9 = (p->fields).Pos.fields.y;
        fVar8 = (pGVar3->fields).BottomBorderY;
        if ((fVar9 < fVar8) || (fVar8 = (pGVar3->fields).TopBorderY, fVar8 < fVar9)) {
          fVar9 = fVar8;
        }
        (p->fields).Pos.fields.y = fVar9;
        fVar9 = UnityEngine_Random__get_value((MethodInfo *)0x0);
        (p->fields).Pos.fields.z = (fVar9 - 0.5) * 0.1 - 0.25;
        pPVar7 = PickupMgr__CreatePickup(__this,p,false,(MethodInfo *)0x0);
        return pPVar7;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pPVar7 = (PickupObj_o *)(*pcVar4)();
  return pPVar7;
}

/* ==================== PickupMgr :: public PickupObj TryDropBossBlueprint(Vector3 dropPos) { } | RVA 0x755DC0 | VA 0x180755DC0 | Ghidra 函数: PickupMgr$$TryDropBossBlueprint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickupObj_o *
PickupMgr__TryDropBossBlueprint
          (PickupMgr_o *__this,UnityEngine_Vector3_o *dropPos,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t lt;
  BattleSaveData_o *pBVar2;
  LevelMgr_o *pLVar3;
  MetaSaveData_o *pMVar4;
  BlueprintInst_array *pBVar5;
  PickupInst_o *pPVar6;
  BuildingMgr_o *__this_00;
  LevelData_array *pLVar7;
  LevelData_o *pLVar8;
  code *pcVar9;
  BattleSaveData_Fields *pBVar10;
  uint uVar11;
  PickupObj_o *pPVar12;
  System_Collections_Generic_List_BuildingInfo__o *__this_01;
  int64_t iVar13;
  BattleSaveData_o *pBVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183443650 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183443650 = '\x01';
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180756145;
  if ((pBVar2->fields).CompletedLevel == false) {
LAB_180755f72:
    pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180756145;
    if (0 < (pMVar4->fields).NumBattlesPlayed) {
      __this_00 = BuildingMgr_TypeInfo->static_fields->I;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar3 == (LevelMgr_o *)0x0) || (__this_00 == (BuildingMgr_o *)0x0)) ||
         (__this_01 = BuildingMgr__GetAvailBlueprintsForLevel
                                (__this_00,(pLVar3->fields).CurLevel,(MethodInfo *)0x0),
         __this_01 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) goto LAB_180756145;
      if (0 < (__this_01->fields)._size) {
        pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar4 == (MetaSaveData_o *)0x0) goto LAB_180756145;
        pLVar7 = (pMVar4->fields).LvlData;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar3 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar3 == (LevelMgr_o *)0x0) || (pLVar7 == (LevelData_array *)0x0)) goto LAB_180756145;
        uVar11 = (pLVar3->fields).CurLevel;
        if (*(uint *)&pLVar7->max_length <= uVar11) {
LAB_18075614b:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          pPVar12 = (PickupObj_o *)(*pcVar9)();
          return pPVar12;
        }
        pLVar8 = pLVar7->m_Items[(int)uVar11];
        if (pLVar8 == (LevelData_o *)0x0) goto LAB_180756145;
        pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
        fVar16 = (float)(pLVar8->fields).NumBlueprintDropAttempts * 0.3 + 0.5;
        if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180756145;
        if (((pBVar2->fields).CompletedLevel != false) && (fVar16 <= 1.0)) {
          fVar16 = 1.0;
        }
        pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
        if (0 < (pBVar2->fields).NumBossBlueprintsDropped) {
          pBVar10 = &pBVar14->fields;
          pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
          fVar16 = fVar16 / (float)(pBVar10->NumBossBlueprintsDropped + 1);
        }
        if (((pBVar14->fields).CompletedLevel != false) ||
           (fVar15 = UnityEngine_Random__get_value((MethodInfo *)0x0), fVar15 < fVar16)) {
          (pLVar8->fields).NumBlueprintDropAttempts = 0;
          pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180756145;
          piVar1 = &(pBVar2->fields).NumBossBlueprintsDropped;
          *piVar1 = *piVar1 + 1;
          iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_01,0,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
          if (iVar13 == 0) goto LAB_180756145;
          uVar11 = *(uint *)(iVar13 + 0x58);
          goto LAB_180755f11;
        }
        piVar1 = &(pLVar8->fields).NumBlueprintDropAttempts;
        *piVar1 = *piVar1 + 1;
      }
    }
    pPVar12 = (PickupObj_o *)0x0;
  }
  else {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_180756145;
    lt = (pLVar3->fields).CurLevel;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    uVar11 = BuildingUtl__GetCompletionIdol(lt,(MethodInfo *)0x0);
    if (uVar11 == 0x7d) goto LAB_180755f72;
    pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar4 == (MetaSaveData_o *)0x0) ||
       (pBVar5 = (pMVar4->fields).Blueprints, pBVar5 == (BlueprintInst_array *)0x0))
    goto LAB_180756145;
    if (*(uint *)&pBVar5->max_length <= uVar11) goto LAB_18075614b;
    if (pBVar5->m_Items[(int)uVar11] == (BlueprintInst_o *)0x0) goto LAB_180756145;
    if ((pBVar5->m_Items[(int)uVar11]->fields).HasBlueprint != false) goto LAB_180755f72;
LAB_180755f11:
    aUStack_28[0].fields.x = (dropPos->fields).x;
    aUStack_28[0].fields.y = (dropPos->fields).y;
    aUStack_28[0].fields.z = (dropPos->fields).z;
    pPVar12 = PickupMgr__DropPickup(__this,aUStack_28,0xf,(MethodInfo *)0x0);
    if ((pPVar12 == (PickupObj_o *)0x0) ||
       (pPVar6 = (pPVar12->fields).Inst, pPVar6 == (PickupInst_o *)0x0)) {
LAB_180756145:
      FUN_1802b5710();
      pcVar9 = (code *)swi(3);
      pPVar12 = (PickupObj_o *)(*pcVar9)();
      return pPVar12;
    }
    (pPVar6->fields).ExtraData = uVar11;
  }
  return pPVar12;
}

/* ==================== PickupMgr :: public PickupObj TryDropEgg(Vector3 dropPos) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== PickupMgr :: public PickupObj DropBlueprintIfNecessary(Vector3 dropPos, BuildingType bt) { } | RVA 0x754260 | VA 0x180754260 | Ghidra 函数: PickupMgr$$DropBlueprintIfNecessary ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickupObj_o *
PickupMgr__DropBlueprintIfNecessary
          (PickupMgr_o *__this,UnityEngine_Vector3_o *dropPos,int32_t bt,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BlueprintInst_array *pBVar2;
  PickupInst_o *pPVar3;
  code *pcVar4;
  PickupObj_o *pPVar5;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183443651 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183443651 = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar1 != (MetaSaveData_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).Blueprints, pBVar2 != (BlueprintInst_array *)0x0)) {
    if (*(uint *)&pBVar2->max_length <= (uint)bt) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pPVar5 = (PickupObj_o *)(*pcVar4)();
      return pPVar5;
    }
    if (pBVar2->m_Items[bt] != (BlueprintInst_o *)0x0) {
      if ((pBVar2->m_Items[bt]->fields).HasBlueprint != false) {
        return (PickupObj_o *)0x0;
      }
      UStack_18.fields.x = (dropPos->fields).x;
      UStack_18.fields.y = (dropPos->fields).y;
      UStack_18.fields.z = (dropPos->fields).z;
      pPVar5 = PickupMgr__DropPickup(__this,&UStack_18,0xf,(MethodInfo *)0x0);
      if ((pPVar5 != (PickupObj_o *)0x0) &&
         (pPVar3 = (pPVar5->fields).Inst, pPVar3 != (PickupInst_o *)0x0)) {
        (pPVar3->fields).ExtraData = bt;
        return pPVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pPVar5 = (PickupObj_o *)(*pcVar4)();
  return pPVar5;
}

/* ==================== PickupMgr :: public PickupObj DropBlueprint(Vector3 dropPos, BuildingType bt) { } | RVA 0x754340 | VA 0x180754340 | Ghidra 函数: PickupMgr$$DropBlueprint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickupObj_o *
PickupMgr__DropBlueprint
          (PickupMgr_o *__this,UnityEngine_Vector3_o *dropPos,int32_t bt,MethodInfo *method)

{
  PickupInst_o *pPVar1;
  code *pcVar2;
  PickupObj_o *pPVar3;
  UnityEngine_Vector3_o UStack_18;
  
  UStack_18.fields.x = (dropPos->fields).x;
  UStack_18.fields.y = (dropPos->fields).y;
  UStack_18.fields.z = (dropPos->fields).z;
  pPVar3 = PickupMgr__DropPickup(__this,&UStack_18,0xf,(MethodInfo *)0x0);
  if ((pPVar3 != (PickupObj_o *)0x0) &&
     (pPVar1 = (pPVar3->fields).Inst, pPVar1 != (PickupInst_o *)0x0)) {
    (pPVar1->fields).ExtraData = bt;
    return pPVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar3 = (PickupObj_o *)(*pcVar2)();
  return pPVar3;
}

/* ==================== PickupMgr :: public PickupObj DropXP(Vector3 dropPos, int xpAmt) { } | RVA 0x755020 | VA 0x180755020 | Ghidra 函数: PickupMgr$$DropXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickupObj_o *
PickupMgr__DropXP(PickupMgr_o *__this,UnityEngine_Vector3_o *dropPos,int32_t xpAmt,
                 MethodInfo *method)

{
  PickupInst_o *pPVar1;
  code *pcVar2;
  PickupObj_o *pPVar3;
  int32_t pType;
  UnityEngine_Vector3_o UStack_18;
  
  pType = 0;
  if (xpAmt < 1000) {
    if (xpAmt < 100) {
      if (9 < xpAmt) {
        pType = 6;
      }
    }
    else {
      pType = 10;
    }
  }
  else {
    pType = 0x10;
  }
  UStack_18.fields.x = (dropPos->fields).x;
  UStack_18.fields.y = (dropPos->fields).y;
  UStack_18.fields.z = (dropPos->fields).z;
  pPVar3 = PickupMgr__DropPickup(__this,&UStack_18,pType,(MethodInfo *)0x0);
  if ((pPVar3 != (PickupObj_o *)0x0) &&
     (pPVar1 = (pPVar3->fields).Inst, pPVar1 != (PickupInst_o *)0x0)) {
    (pPVar1->fields).ExtraData = xpAmt;
    return pPVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar3 = (PickupObj_o *)(*pcVar2)();
  return pPVar3;
}

/* ==================== PickupMgr :: public int DropGold(int nGold, GridPieceObj p, int dropIdx) { } | RVA 0x754630 | VA 0x180754630 | Ghidra 函数: PickupMgr$$DropGold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PickupMgr__DropGold(PickupMgr_o *__this,int32_t nGold,GridPieceObj_o *p,int32_t dropIdx,
                           MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  UnityEngine_Vector3_o UStack_28;
  undefined auStack_18 [16];
  
  uVar5 = (ulonglong)(uint)dropIdx;
  if (99 < nGold) {
    do {
      if (p == (GridPieceObj_o *)0x0) goto LAB_18075477a;
      puVar3 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_18,p,uVar5);
      UStack_28.fields._0_8_ = *puVar3;
      UStack_28.fields.z = *(float *)(puVar3 + 1);
      PickupMgr__DropPickup(__this,&UStack_28,0x11,(MethodInfo *)0x0);
      uVar5 = (ulonglong)((int)uVar5 + 1);
      nGold = nGold + -100;
    } while (99 < nGold);
  }
  for (; uVar4 = (uint)uVar5, 9 < nGold; nGold = nGold + -10) {
    if (p == (GridPieceObj_o *)0x0) goto LAB_18075477a;
    puVar3 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_18,p,uVar5);
    UStack_28.fields._0_8_ = *puVar3;
    UStack_28.fields.z = *(float *)(puVar3 + 1);
    PickupMgr__DropPickup(__this,&UStack_28,8,(MethodInfo *)0x0);
    uVar5 = (ulonglong)(uVar4 + 1);
  }
  while( true ) {
    if (nGold < 1) {
      return uVar4;
    }
    if (p == (GridPieceObj_o *)0x0) break;
    puVar3 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_18,p,uVar5);
    UStack_28.fields._0_8_ = *puVar3;
    UStack_28.fields.z = *(float *)(puVar3 + 1);
    PickupMgr__DropPickup(__this,&UStack_28,9,(MethodInfo *)0x0);
    uVar4 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar4;
    nGold = nGold + -1;
  }
LAB_18075477a:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== PickupMgr :: public void DropGoldAnywhere(int nGold) { } | RVA 0x754390 | VA 0x180754390 | Ghidra 函数: PickupMgr$$DropGoldAnywhere ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__DropGoldAnywhere(PickupMgr_o *__this,int32_t nGold,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183443652 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443652 = '\x01';
  }
  if (99 < nGold) {
    do {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
      fVar3 = UnityEngine_Random__Range
                        ((pGVar1->fields).LeftBorderX,(pGVar1->fields).RightBorderX,
                         (MethodInfo *)0x0);
      pGVar1 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
      fVar4 = UnityEngine_Random__Range
                        ((pGVar1->fields).BottomBorderY,(pGVar1->fields).TopBorderY,
                         (MethodInfo *)0x0);
      aUStack_38[0].fields.z = 0.0;
      aUStack_38[0].fields.y = fVar4;
      aUStack_38[0].fields.x = fVar3;
      PickupMgr__DropPickup(__this,aUStack_38,0x11,(MethodInfo *)0x0);
      nGold = nGold + -100;
    } while (99 < nGold);
  }
  for (; 9 < nGold; nGold = nGold + -10) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
    fVar3 = UnityEngine_Random__Range
                      ((pGVar1->fields).LeftBorderX,(pGVar1->fields).RightBorderX,(MethodInfo *)0x0)
    ;
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180754620;
    fVar4 = UnityEngine_Random__Range
                      ((pGVar1->fields).BottomBorderY,(pGVar1->fields).TopBorderY,(MethodInfo *)0x0)
    ;
    aUStack_38[0].fields.z = 0.0;
    aUStack_38[0].fields.y = fVar4;
    aUStack_38[0].fields.x = fVar3;
    PickupMgr__DropPickup(__this,aUStack_38,8,(MethodInfo *)0x0);
  }
  while( true ) {
    if (nGold < 1) {
      return;
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 == (GridMgr_o *)0x0) break;
    fVar3 = UnityEngine_Random__Range
                      ((pGVar1->fields).LeftBorderX,(pGVar1->fields).RightBorderX,(MethodInfo *)0x0)
    ;
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar1 == (GridMgr_o *)0x0) break;
    fVar4 = UnityEngine_Random__Range
                      ((pGVar1->fields).BottomBorderY,(pGVar1->fields).TopBorderY,(MethodInfo *)0x0)
    ;
    aUStack_38[0].fields.z = 0.0;
    aUStack_38[0].fields.y = fVar4;
    aUStack_38[0].fields.x = fVar3;
    PickupMgr__DropPickup(__this,aUStack_38,9,(MethodInfo *)0x0);
    nGold = nGold + -1;
  }
LAB_180754620:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PickupMgr :: public int DropRandomResources(int goldValue, GridPieceObj p, int dropIdx, Random rnd) { } | RVA 0x754990 | VA 0x180754990 | Ghidra 函数: PickupMgr$$DropRandomResources ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PickupMgr__DropRandomResources
                  (PickupMgr_o *__this,int32_t goldValue,GridPieceObj_o *p,int32_t dropIdx,
                  System_Random_o *rnd,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  UpgradeMgr_o *pUVar2;
  BuildingMgr_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int32_t iVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector3_o UStack_38;
  undefined auStack_28 [32];
  
  uVar9 = (ulonglong)(uint)dropIdx;
  if (DAT_183443653 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183443653 = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar10 = Mathk__RandomValue(rnd,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar1 == (LevelMgr_o *)0x0) {
LAB_180755010:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    iVar7 = (*pcVar4)();
    return iVar7;
  }
  bVar5 = DLCUtl__IsDLC((pLVar1->fields).CurLevel,(MethodInfo *)0x0);
  if (bVar5) {
    if (fVar10 < 0.5) {
      pBVar3 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar3 == (BuildingMgr_o *)0x0) goto LAB_180755010;
      for (iVar6 = FUN_1803925a0(((pBVar3->fields).BonusCrystals + 1.0) * (float)(goldValue / 10),0)
          ; dropIdx = (int32_t)uVar9, 9 < iVar6; iVar6 = iVar6 + -10) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,0x15,(MethodInfo *)0x0);
        uVar9 = (ulonglong)(dropIdx + 1);
      }
      for (; 0 < iVar6; iVar6 = iVar6 + -1) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,0x14,(MethodInfo *)0x0);
        dropIdx = (int)uVar9 + 1;
        uVar9 = (ulonglong)(uint)dropIdx;
      }
    }
    else if (0 < goldValue) {
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar2 == (UpgradeMgr_o *)0x0) ||
         (pBVar3 = BuildingMgr_TypeInfo->static_fields->I, pBVar3 == (BuildingMgr_o *)0x0))
      goto LAB_180755010;
      for (iVar6 = FUN_1803925a0(((pUVar2->fields).BonusGoldDropped + 1.0 +
                                 (pBVar3->fields).BonusGold) * (float)goldValue,0); 99 < iVar6;
          iVar6 = iVar6 + -100) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,0x11,(MethodInfo *)0x0);
        uVar9 = (ulonglong)((int)uVar9 + 1);
      }
      for (; dropIdx = (int32_t)uVar9, 9 < iVar6; iVar6 = iVar6 + -10) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,8,(MethodInfo *)0x0);
        uVar9 = (ulonglong)(dropIdx + 1);
      }
      for (; 0 < iVar6; iVar6 = iVar6 + -1) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,9,(MethodInfo *)0x0);
        dropIdx = (int)uVar9 + 1;
        uVar9 = (ulonglong)(uint)dropIdx;
      }
    }
  }
  else {
    fVar11 = 0.2;
    if ((float)goldValue * 0.012 <= 0.2) {
      fVar11 = (float)goldValue * 0.012;
    }
    fVar12 = 0.1;
    if ((float)goldValue * 0.006 <= 0.1) {
      fVar12 = (float)goldValue * 0.006;
    }
    fVar13 = 0.05;
    if ((float)goldValue * 0.003 <= 0.05) {
      fVar13 = (float)goldValue * 0.003;
    }
    if (fVar10 < fVar11) {
      if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
      puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
      UStack_38.fields._0_8_ = *puVar8;
      UStack_38.fields.z = *(float *)(puVar8 + 1);
      PickupMgr__DropPickup(__this,&UStack_38,0xb,(MethodInfo *)0x0);
      uVar9 = (ulonglong)(dropIdx + 1);
      goldValue = goldValue + -10;
    }
    else if (fVar10 < fVar11 + fVar12) {
      if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
      puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
      UStack_38.fields._0_8_ = *puVar8;
      UStack_38.fields.z = *(float *)(puVar8 + 1);
      PickupMgr__DropPickup(__this,&UStack_38,0xc,(MethodInfo *)0x0);
      uVar9 = (ulonglong)(dropIdx + 1);
      goldValue = goldValue + -0x14;
    }
    else if (fVar10 < fVar11 + fVar12 + fVar13) {
      if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
      puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
      UStack_38.fields._0_8_ = *puVar8;
      UStack_38.fields.z = *(float *)(puVar8 + 1);
      PickupMgr__DropPickup(__this,&UStack_38,0xd,(MethodInfo *)0x0);
      uVar9 = (ulonglong)(dropIdx + 1);
      goldValue = goldValue + -0x28;
    }
    dropIdx = (int32_t)uVar9;
    if (0 < goldValue) {
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar2 == (UpgradeMgr_o *)0x0) ||
         (pBVar3 = BuildingMgr_TypeInfo->static_fields->I, pBVar3 == (BuildingMgr_o *)0x0))
      goto LAB_180755010;
      for (iVar6 = FUN_1803925a0(((pUVar2->fields).BonusGoldDropped + 1.0 +
                                 (pBVar3->fields).BonusGold) * (float)goldValue,0); 99 < iVar6;
          iVar6 = iVar6 + -100) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,0x11,(MethodInfo *)0x0);
        uVar9 = (ulonglong)((int)uVar9 + 1);
      }
      for (; dropIdx = (int32_t)uVar9, 9 < iVar6; iVar6 = iVar6 + -10) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,8,(MethodInfo *)0x0);
        uVar9 = (ulonglong)(dropIdx + 1);
      }
      for (; 0 < iVar6; iVar6 = iVar6 + -1) {
        if (p == (GridPieceObj_o *)0x0) goto LAB_180755010;
        puVar8 = (undefined8 *)(*(p->klass->vtable)._40_GetDropPos.methodPtr)(auStack_28,p,uVar9);
        UStack_38.fields._0_8_ = *puVar8;
        UStack_38.fields.z = *(float *)(puVar8 + 1);
        PickupMgr__DropPickup(__this,&UStack_38,9,(MethodInfo *)0x0);
        dropIdx = (int)uVar9 + 1;
        uVar9 = (ulonglong)(uint)dropIdx;
      }
    }
  }
  return dropIdx;
}

/* ==================== PickupMgr :: public int GetExtraGoldAmount(int curTurn, Random rnd) { } | RVA 0x7551C0 | VA 0x1807551C0 | Ghidra 函数: PickupMgr$$GetExtraGoldAmount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PickupMgr__GetExtraGoldAmount
                  (PickupMgr_o *__this,int32_t curTurn,System_Random_o *rnd,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int iVar5;
  
  if (DAT_183443654 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183443654 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar1 != (LevelMgr_o *)0x0) {
    bVar3 = DLCUtl__IsDLC((pLVar1->fields).CurLevel,(MethodInfo *)0x0);
    if (bVar3) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar4 = Mathk__RandomRange(rnd,1,5,(MethodInfo *)0x0);
      iVar5 = curTurn / 0x3c;
    }
    else {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar4 = Mathk__RandomRange(rnd,5,0x14,(MethodInfo *)0x0);
      iVar5 = curTurn / 10;
    }
    iVar5 = iVar5 + (curTurn >> 0x1f);
    return (iVar5 + iVar4) - (iVar5 >> 0x1f);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== PickupMgr :: public PickupObj CreatePickup(PickupInst p, bool isLoading) { } | RVA 0x7540C0 | VA 0x1807540C0 | Ghidra 函数: PickupMgr$$CreatePickup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickupObj_o *
PickupMgr__CreatePickup(PickupMgr_o *__this,PickupInst_o *p,bool isLoading,MethodInfo *method)

{
  uint uVar1;
  PoolMgr_o *pPVar2;
  SerializedObjectPool_PickupObj__array *pSVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  BattleSaveData_o *pBVar4;
  System_Collections_Generic_List_PickupInst__o *pSVar5;
  code *pcVar6;
  PickupObj_o *pPVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183443655 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_Add__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_Get__);
    DAT_183443655 = '\x01';
  }
  pPVar2 = PoolMgr_TypeInfo->static_fields->I;
  if (((pPVar2 != (PoolMgr_o *)0x0) && (p != (PickupInst_o *)0x0)) &&
     (pSVar3 = (pPVar2->fields).PickupPool, pSVar3 != (SerializedObjectPool_PickupObj__array *)0x0))
  {
    uVar1 = (p->fields).Type;
    if (*(uint *)&pSVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      pPVar7 = (PickupObj_o *)(*pcVar6)();
      return pPVar7;
    }
    if ((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0
       ) {
      pPVar7 = (PickupObj_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<PickupObj>_Get__);
      if (pPVar7 != (PickupObj_o *)0x0) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.z = (p->fields).Pos.fields.z;
          UStack_18.fields.x = (p->fields).Pos.fields.x;
          UStack_18.fields.y = (p->fields).Pos.fields.y;
          UnityEngine_Transform__set_position(__this_01,&UStack_18,(MethodInfo *)0x0);
          (*(pPVar7->klass->vtable)._10_Init.methodPtr)
                    (pPVar7,p,(pPVar7->klass->vtable)._10_Init.method);
          __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).PickupColDict;
          if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
            System_Collections_Generic_Dictionary<object,_object>__Add
                      (__this_00,(Il2CppObject *)(pPVar7->fields).Col,(Il2CppObject *)pPVar7,
                       (MethodInfo_1003100 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Add__);
            if (!isLoading) {
              pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
              if ((pBVar4 == (BattleSaveData_o *)0x0) ||
                 (pSVar5 = (pBVar4->fields).Pickups,
                 pSVar5 == (System_Collections_Generic_List_PickupInst__o *)0x0))
              goto LAB_18075424a;
              FUN_180001f30(pSVar5,p,Method_System_Collections_Generic_List<PickupInst>_Add__);
            }
            return pPVar7;
          }
        }
      }
    }
  }
LAB_18075424a:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  pPVar7 = (PickupObj_o *)(*pcVar6)();
  return pPVar7;
}

/* ==================== PickupMgr :: public void BallHitPickup(Collider2D col, BallObj b) { } | RVA 0x753FF0 | VA 0x180753FF0 | Ghidra 函数: PickupMgr$$BallHitPickup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__BallHitPickup
               (PickupMgr_o *__this,UnityEngine_Collider2D_o *col,BallObj_o *b,MethodInfo *method)

{
  PoolMgr_o *pPVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar2;
  bool bVar3;
  ArrowObj_o *__this_02;
  
  if (DAT_183443656 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__)
    ;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183443656 = '\x01';
  }
  pPVar1 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar1 != (PoolMgr_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                  (pPVar1->fields).ArrowColDict,
     __this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
    bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (__this_00,(Il2CppObject *)col,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__
                      );
    if (!bVar3) {
      return;
    }
    pPVar1 = PoolMgr_TypeInfo->static_fields->I;
    if (((pPVar1 != (PoolMgr_o *)0x0) &&
        (__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                     (pPVar1->fields).ArrowColDict,
        __this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) &&
       (__this_02 = (ArrowObj_o *)
                    System_Collections_Generic_Dictionary<object,_object>__get_Item
                              (__this_01,(Il2CppObject *)col,
                               (MethodInfo_10122E0 *)
                               Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__
                              ), __this_02 != (ArrowObj_o *)0x0)) {
      ArrowObj__Damage(__this_02,b,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PickupMgr :: public void PickUpPlayerPickup(Collider2D col, int controllerIdx) { } | RVA 0x755650 | VA 0x180755650 | Ghidra 函数: PickupMgr$$PickUpPlayerPickup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__PickUpPlayerPickup
               (PickupMgr_o *__this,UnityEngine_Collider2D_o *col,int32_t controllerIdx,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  PickupObj_o *__this_02;
  
  if (DAT_183443657 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__);
    DAT_183443657 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)(__this->fields).PickupColDict
  ;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (__this_00,(Il2CppObject *)col,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__
                      );
    if (!bVar2) {
      return;
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                (__this->fields).PickupColDict;
    if ((__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (__this_02 = (PickupObj_o *)
                    System_Collections_Generic_Dictionary<object,_object>__get_Item
                              (__this_01,(Il2CppObject *)col,
                               (MethodInfo_10122E0 *)
                               Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__
                              ), __this_02 != (PickupObj_o *)0x0)) {
      PickupObj__StartPlayerPickUp(__this_02,controllerIdx,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupMgr :: public void PickUpResourcesInRange(Vector3 pos, float range, int controllerIdx) { } | RVA 0x7556F0 | VA 0x1807556F0 | Ghidra 函数: PickupMgr$$PickUpResourcesInRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__PickUpResourcesInRange
               (PickupMgr_o *__this,UnityEngine_Vector3_o *pos,float range,int32_t controllerIdx,
               MethodInfo *method)

{
  UnityEngine_Vector2_o point;
  int32_t iVar1;
  ColMgr_o *pCVar2;
  System_Collections_Generic_List_Collider2D____o *pSVar3;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  Il2CppObject *key;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  PickupInst_o *pPVar4;
  code *pcVar5;
  bool bVar6;
  int32_t index;
  int32_t iVar7;
  UnityEngine_Collider2D_array *results;
  int64_t iVar8;
  PickupObj_o *__this_02;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  if (DAT_183443658 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183443658 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar2 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar2 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar2,(MethodInfo *)0x0);
    point.fields.x = (pos->fields).x;
    point.fields.y = (pos->fields).y;
    pCVar2 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar2 != (ColMgr_o *)0x0) &&
       (pSVar3 = (pCVar2->fields).ColAlloc,
       pSVar3 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
      results = (UnityEngine_Collider2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar3,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      iVar7 = ColMgr_TypeInfo->static_fields->kLayerMaskPickup;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar9 = 0;
      iVar7 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                        (point,range,results,iVar7,(MethodInfo *)0x0);
      if (0 < iVar7) {
        lVar11 = 0x20;
        uVar10 = uVar9;
        do {
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar2 = ColMgr_TypeInfo->static_fields->I;
          if ((pCVar2 == (ColMgr_o *)0x0) ||
             (pSVar3 = (pCVar2->fields).ColAlloc,
             pSVar3 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_180755a67;
          iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar3,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
          if (iVar8 == 0) goto LAB_180755a67;
          if (*(uint *)(iVar8 + 0x18) <= (uint)uVar10) {
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                      (__this->fields).PickupColDict;
          if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
          goto LAB_180755a67;
          key = *(Il2CppObject **)(lVar11 + iVar8);
          bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                            (__this_00,key,
                             (MethodInfo_FF1420 *)
                             Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_ContainsKey__
                            );
          if (bVar6) {
            __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).PickupColDict;
            if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto LAB_180755a67;
            __this_02 = (PickupObj_o *)
                        System_Collections_Generic_Dictionary<object,_object>__get_Item
                                  (__this_01,key,
                                   (MethodInfo_10122E0 *)
                                   Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_get_Item__
                                  );
            if ((__this_02 == (PickupObj_o *)0x0) ||
               (pPVar4 = (__this_02->fields).Inst, pPVar4 == (PickupInst_o *)0x0))
            goto LAB_180755a67;
            iVar1 = (pPVar4->fields).Type;
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar6 = StatUtl__IsXP(iVar1,(MethodInfo *)0x0);
            if (!bVar6) {
              pPVar4 = (__this_02->fields).Inst;
              if (pPVar4 == (PickupInst_o *)0x0) goto LAB_180755a67;
              iVar1 = (pPVar4->fields).Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = StatUtl__IsGold(iVar1,(MethodInfo *)0x0);
              if (!bVar6) {
                pPVar4 = (__this_02->fields).Inst;
                if (pPVar4 == (PickupInst_o *)0x0) goto LAB_180755a67;
                iVar1 = (pPVar4->fields).Type;
                if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar6 = StatUtl__IsResource(iVar1,(MethodInfo *)0x0);
                if (!bVar6) goto LAB_1807559d8;
              }
            }
            PickupObj__StartPlayerPickUp(__this_02,controllerIdx,(MethodInfo *)0x0);
          }
LAB_1807559d8:
          uVar10 = (ulonglong)((uint)uVar10 + 1);
          uVar9 = uVar9 + 1;
          lVar11 = lVar11 + 8;
        } while ((longlong)uVar9 < (longlong)iVar7);
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar2 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar2 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar2,index,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180755a67:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== PickupMgr :: public void RemovePickup(PickupObj p) { } | RVA 0x755A80 | VA 0x180755A80 | Ghidra 函数: PickupMgr$$RemovePickup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__RemovePickup(PickupMgr_o *__this,PickupObj_o *p,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  uint uVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  PartSys_o *pPVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  BattleSaveData_o *pBVar3;
  System_Collections_Generic_List_PickupInst__o *__this_02;
  PoolMgr_o *pPVar4;
  PickupInst_o *pPVar5;
  SerializedObjectPool_PickupObj__array *pSVar6;
  code *pcVar7;
  bool bVar8;
  int32_t iVar9;
  
  if (DAT_183443659 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_Remove__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_DisableObj__);
    DAT_183443659 = '\x01';
  }
  if (p != (PickupObj_o *)0x0) {
    if (DAT_18344366a == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_18344366a = '\x01';
    }
    handle.fields._id = (MEC_CoroutineHandle_Fields)(p->fields)._timerAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    MEC_Timing__KillCoroutines
              ((MEC_CoroutineHandle_o)(p->fields)._curAnim.fields._id,(MethodInfo *)0x0);
    x = (UnityEngine_Object_o *)(p->fields).Col;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar8) {
      __this_00 = (UnityEngine_Behaviour_o *)(p->fields).Col;
      if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180755ca1;
      UnityEngine_Behaviour__set_enabled(__this_00,true,(MethodInfo *)0x0);
    }
    pPVar2 = (p->fields).PartTrail;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar8) {
      pPVar2 = (p->fields).PartTrail;
      if (pPVar2 == (PartSys_o *)0x0) goto LAB_180755ca1;
      PartSys__DetachAndRemove(pPVar2,true,(MethodInfo *)0x0);
      (p->fields).PartTrail = (PartSys_o *)0x0;
      thunk_FUN_180331db0(&(p->fields).PartTrail,0);
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                (__this->fields).PickupColDict;
    if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object,_object>__Remove
                (__this_01,(Il2CppObject *)(p->fields).Col,
                 (MethodInfo_1008720 *)
                 Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_Remove__);
      iVar9 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if (iVar9 == 3) {
        pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar3 == (BattleSaveData_o *)0x0) ||
           (__this_02 = (pBVar3->fields).Pickups,
           __this_02 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto LAB_180755ca1;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)__this_02,
                   (Il2CppObject *)(p->fields).Inst,
                   (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<PickupInst>_Remove__
                  );
      }
      pPVar4 = PoolMgr_TypeInfo->static_fields->I;
      if (((pPVar4 != (PoolMgr_o *)0x0) &&
          (pPVar5 = (p->fields).Inst, pPVar5 != (PickupInst_o *)0x0)) &&
         (pSVar6 = (pPVar4->fields).PickupPool,
         pSVar6 != (SerializedObjectPool_PickupObj__array *)0x0)) {
        uVar1 = (pPVar5->fields).Type;
        if (*(uint *)&pSVar6->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        if ((SerializedObjectPool_T__o *)pSVar6->m_Items[(int)uVar1] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar6->m_Items[(int)uVar1],(Il2CppObject *)p,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PickupObj>_DisableObj__);
          return;
        }
      }
    }
  }
LAB_180755ca1:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== PickupMgr :: public void AddXP(int amt) { } | RVA 0x753E20 | VA 0x180753E20 | Ghidra 函数: PickupMgr$$AddXP ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__AddXP(PickupMgr_o *__this,int32_t amt,MethodInfo *method)

{
  GameCheatMgr_o *pGVar1;
  BattleSaveData_o *pBVar2;
  BuildingMgr_o *pBVar3;
  InGameUI_o *__this_00;
  code *pcVar4;
  bool bVar5;
  
  if (DAT_18344365a == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    DAT_18344365a = '\x01';
  }
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GameCheatMgr_o *)0x0) {
    if ((pGVar1->fields).DisableLevelUp != false) {
      return;
    }
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 != (BattleSaveData_o *)0x0) {
      bVar5 = BattleSaveData__IsGameplayOver(pBVar2,(MethodInfo *)0x0);
      if (bVar5) {
        return;
      }
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar2 != (BattleSaveData_o *)0x0) &&
         (pBVar3 = BuildingMgr_TypeInfo->static_fields->I, pBVar3 != (BuildingMgr_o *)0x0)) {
        (pBVar2->fields).CurXP =
             ((pBVar3->fields).BonusXP + 1.0) * (float)amt + (pBVar2->fields).CurXP;
        __this_00 = InGameUI_TypeInfo->static_fields->I;
        if (__this_00 != (InGameUI_o *)0x0) {
          InGameUI__RefreshXP(__this_00,true,(MethodInfo *)0x0);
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

/* ==================== PickupMgr :: public void AddGold(int amt) { } | RVA 0x753D60 | VA 0x180753D60 | Ghidra 函数: PickupMgr$$AddGold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__AddGold(PickupMgr_o *__this,int32_t amt,MethodInfo *method)

{
  PickupMgr__AddResource(__this,0,amt,(MethodInfo *)0x0);
  return;
}

/* ==================== PickupMgr :: public void AddResource(ResourceType rt, int amt) { } | RVA 0x753D70 | VA 0x180753D70 | Ghidra 函数: PickupMgr$$AddResource ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__AddResource(PickupMgr_o *__this,int32_t rt,int32_t amt,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  Cost_o *__this_00;
  InGameUI_o *__this_01;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_18344365b == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    DAT_18344365b = '\x01';
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     (__this_00 = (pBVar1->fields).NumResources, __this_00 != (Cost_o *)0x0)) {
    iVar3 = Cost__get_Item__ICF3(__this_00,rt,(MethodInfo *)0x0);
    Cost__set_Item(__this_00,rt,iVar3 + amt,(MethodInfo *)0x0);
    __this_01 = InGameUI_TypeInfo->static_fields->I;
    if (__this_01 != (InGameUI_o *)0x0) {
      InGameUI__RefreshResources(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== PickupMgr :: public IEnumerator<float> _SpawnGem(Vector3 pos, float width, float height, int xpVal) { } | RVA 0x7561C0 | VA 0x1807561C0 | Ghidra 函数: PickupMgr$$_SpawnGem ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupMgr___SpawnGem
          (PickupMgr_o *__this,UnityEngine_Vector3_o *pos,float width,float height,int32_t xpVal,
          MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_18344365c == '\0') {
    FUN_1802b54c0(&PickupMgr_<_SpawnGem>d__36_TypeInfo);
    DAT_18344365c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupMgr_<_SpawnGem>d__36_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[3].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 3,__this);
  fVar1 = (pos->fields).z;
  msg[1].monitor = *(void **)&pos->fields;
  *(int32_t *)&msg[3].monitor = xpVal;
  *(float *)((longlong)&msg[2].klass + 4) = width;
  *(float *)&msg[2].monitor = height;
  *(float *)&msg[2].klass = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupMgr :: public void PickUpAllPickupsAboveY(float y) { } | RVA 0x755590 | VA 0x180755590 | Ghidra 函数: PickupMgr$$PickUpAllPickupsAboveY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr__PickUpAllPickupsAboveY(PickupMgr_o *__this,float y,MethodInfo *method)

{
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344365d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344365d = '\x01';
  }
  if (DAT_18344365e == '\0') {
    FUN_1802b54c0(&PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
    DAT_18344365e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(float *)&msg[1].monitor = y;
  *(undefined4 *)&msg[1].klass = 0;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  return;
}

/* ==================== PickupMgr :: private IEnumerator<float> _PickUpAllPickupsAboveY(float y) { } | RVA 0x756160 | VA 0x180756160 | Ghidra 函数: PickupMgr$$_PickUpAllPickupsAboveY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupMgr___PickUpAllPickupsAboveY(PickupMgr_o *__this,float y,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344365e == '\0') {
    FUN_1802b54c0(&PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
    DAT_18344365e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupMgr_<_PickUpAllPickupsAboveY>d__38_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(float *)&msg[1].monitor = y;
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupMgr :: public void .ctor() { } | RVA 0x756270 | VA 0x180756270 | Ghidra 函数: PickupMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr___ctor(PickupMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  WeightedEnumList_T__o *__this_01;
  
  if (DAT_18344365f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_TypeInfo);
    FUN_1802b54c0(&Method_WeightedEnumList<PickupType>__ctor__);
    FUN_1802b54c0(&WeightedEnumList<PickupType>_TypeInfo);
    DAT_18344365f = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<Collider2D,_PickupObj>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<Collider2D,_PickupObj>__ctor__);
  (__this->fields).PickupColDict =
       (System_Collections_Generic_Dictionary_Collider2D__PickupObj__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).PickupColDict,__this_00);
  __this_01 = (WeightedEnumList_T__o *)thunk_FUN_1802f0450(WeightedEnumList<PickupType>_TypeInfo);
  WeightedEnumList<Int32Enum>___ctor
            (__this_01,(MethodInfo_E0DC80 *)Method_WeightedEnumList<PickupType>__ctor__);
  (__this->fields)._droppablePickups = (WeightedEnumList_PickupType__o *)__this_01;
  thunk_FUN_180331db0(&(__this->fields)._droppablePickups);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PickupMgr.<_PickUpAllPickupsAboveY>d__38 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PickupMgr.<_PickUpAllPickupsAboveY>d__38 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PickupMgr.<_PickUpAllPickupsAboveY>d__38 :: private bool MoveNext() { } | RVA 0x7694A0 | VA 0x1807694A0 | Ghidra 函数: PickupMgr.<_PickUpAllPickupsAboveY>d__38$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupMgr_<_PickUpAllPickupsAboveY>d__38__MoveNext
               (PickupMgr___PickUpAllPickupsAboveY_d__38_o *__this,MethodInfo *method)

{
  int index;
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_PickupInst__o *pSVar2;
  GameMgr_o *pGVar3;
  UnityEngine_Component_o *__this_00;
  PickupObj_o *__this_01;
  Player_o *pPVar4;
  PlayerCharController_array *pPVar5;
  code *pcVar6;
  undefined uVar7;
  int64_t iVar8;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar9;
  int iVar10;
  int32_t iVar11;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183443660 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183443660 = '\x01';
  }
  iVar10 = (__this->fields).__1__state;
  if (iVar10 == 0) {
    (__this->fields).__1__state = -1;
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar1 == (BattleSaveData_o *)0x0) ||
       (pSVar2 = (pBVar1->fields).Pickups,
       pSVar2 == (System_Collections_Generic_List_PickupInst__o *)0x0)) goto LAB_18076976a;
    iVar10 = (int)((ulonglong)((longlong)(pSVar2->fields)._size * -0x77777777) >> 0x20) +
             (pSVar2->fields)._size;
    iVar11 = (iVar10 >> 4) - (iVar10 >> 0x1f);
    if (iVar11 < 1) {
      iVar11 = 1;
    }
    (__this->fields)._numPerFrame_5__2 = iVar11;
  }
  else {
    if (iVar10 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    if ((pBVar1->fields).CompletedLevel != false) {
      return false;
    }
    pGVar3 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar3 != (GameMgr_o *)0x0) {
      if ((pGVar3->fields).CurState == 10) {
        return false;
      }
      iVar11 = SceneMgr__GetCurScene((MethodInfo *)0x0);
      if (iVar11 != 3) {
        return false;
      }
      iVar10 = 0;
      pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar1 != (BattleSaveData_o *)0x0) &&
         (pSVar2 = (pBVar1->fields).Pickups,
         pSVar2 != (System_Collections_Generic_List_PickupInst__o *)0x0)) {
        index = (pSVar2->fields)._size;
        do {
          do {
            do {
              index = index + -1;
              if (index < 0) goto LAB_180769743;
              pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
              if ((((pBVar1 == (BattleSaveData_o *)0x0) ||
                   (pSVar2 = (pBVar1->fields).Pickups,
                   pSVar2 == (System_Collections_Generic_List_PickupInst__o *)0x0)) ||
                  (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<PickupInst>_get_Item__)
                  , iVar8 == 0)) ||
                 (__this_00 = *(UnityEngine_Component_o **)(iVar8 + 0x30),
                 __this_00 == (UnityEngine_Component_o *)0x0)) goto LAB_18076976a;
            } while (*(int *)&__this_00[4].monitor != 1);
            __this_02 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
            if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18076976a;
            pUVar9 = UnityEngine_Transform__get_position(&UStack_18,__this_02,(MethodInfo *)0x0);
          } while ((pUVar9->fields).y < (__this->fields).y);
          pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar1 == (BattleSaveData_o *)0x0) ||
              (pSVar2 = (pBVar1->fields).Pickups,
              pSVar2 == (System_Collections_Generic_List_PickupInst__o *)0x0)) ||
             (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<PickupInst>_get_Item__),
             iVar8 == 0)) goto LAB_18076976a;
          __this_01 = *(PickupObj_o **)(iVar8 + 0x30);
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar4 = Player_TypeInfo->static_fields->I;
          if (((pPVar4 == (Player_o *)0x0) ||
              (pPVar5 = (pPVar4->fields).CharControllers,
              pPVar5 == (PlayerCharController_array *)0x0)) ||
             (iVar11 = UnityEngine_Random__Range__ICF2
                                 (0,*(int32_t *)&pPVar5->max_length,(MethodInfo *)0x0),
             __this_01 == (PickupObj_o *)0x0)) goto LAB_18076976a;
          PickupObj__StartPlayerPickUp(__this_01,iVar11,(MethodInfo *)0x0);
          iVar10 = iVar10 + 1;
        } while (iVar10 < (__this->fields)._numPerFrame_5__2);
LAB_180769743:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_18076976a:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== PickupMgr.<_PickUpAllPickupsAboveY>d__38 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PickupMgr.<_PickUpAllPickupsAboveY>d__38 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x769770 | VA 0x180769770 | Ghidra 函数: PickupMgr.<_PickUpAllPickupsAboveY>d__38$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr_<_PickUpAllPickupsAboveY>d__38__System_Collections_IEnumerator_Reset
               (PickupMgr___PickUpAllPickupsAboveY_d__38_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupMgr_<_PickUpAllPickupsAboveY>d__38_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupMgr.<_PickUpAllPickupsAboveY>d__38 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== PickupMgr.<_SpawnGem>d__36 :: private bool MoveNext() { } | RVA 0x76B290 | VA 0x18076B290 | Ghidra 函数: PickupMgr.<_SpawnGem>d__36$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupMgr_<_SpawnGem>d__36__MoveNext(PickupMgr___SpawnGem_d__36_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  PickupMgr_o *__this_00;
  Player_o *pPVar4;
  PlayerCharController_array *pPVar5;
  PickupVFX_o *pPVar6;
  TimeMgr_o *pTVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_01;
  PickupInst_o *pPVar9;
  UnityEngine_Behaviour_o *__this_02;
  PartSys_o *pPVar10;
  GridMgr_o *pGVar11;
  CharBattleInst_o *pCVar12;
  code *pcVar13;
  bool bVar14;
  undefined uVar15;
  int32_t iVar16;
  MEC_CoroutineHandle_o MVar17;
  PickupObj_o *pPVar18;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridSpriteObj_o *pGVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_183443661 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183443661 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields).pos.fields.z = -0.25;
    (__this->fields)._dropOffset_5__2.fields.x = 0.0;
    (__this->fields)._dropOffset_5__2.fields.y = 0.0;
    (__this->fields)._dropOffset_5__2.fields.z = 0.0;
    fVar27 = (__this->fields).width;
    fVar22 = UnityEngine_Random__Range(0.85,2.0,(MethodInfo *)0x0);
    fVar22 = fVar22 + fVar27 * 0.5;
    fVar27 = (__this->fields).height;
    fVar23 = UnityEngine_Random__Range(0.85,2.0,(MethodInfo *)0x0);
    fVar24 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (fVar24 < 0.5) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar16 = Mathk__RandomSign((MethodInfo *)0x0);
      (__this->fields)._dropOffset_5__2.fields.x = (float)iVar16 * 0.5 * 1.125 * fVar22;
      fVar22 = UnityEngine_Random__Range(-0.5,0.5,(MethodInfo *)0x0);
    }
    else {
      fVar24 = UnityEngine_Random__Range(-0.5,0.5,(MethodInfo *)0x0);
      (__this->fields)._dropOffset_5__2.fields.x = fVar24 * 1.125 * fVar22;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar16 = Mathk__RandomSign((MethodInfo *)0x0);
      fVar22 = (float)iVar16 * 0.5;
    }
    (__this->fields)._dropOffset_5__2.fields.y = fVar22 * 1.125 * (fVar23 + fVar27 * 0.5);
    fVar27 = (__this->fields)._dropOffset_5__2.fields.x;
    if (__this_00 == (PickupMgr_o *)0x0) goto LAB_18076bceb;
    if (DAT_18344364b == '\0') {
      FUN_1802b54c0(&Player_TypeInfo);
      DAT_18344364b = '\x01';
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar4 = Player_TypeInfo->static_fields->I;
    if (pPVar4 == (Player_o *)0x0) goto LAB_18076bceb;
    fVar23 = Player__GetMinX(pPVar4,(MethodInfo *)0x0);
    fVar22 = (__this->fields).pos.fields.x;
    if (DAT_18344364c == '\0') {
      FUN_1802b54c0(&Player_TypeInfo);
      DAT_18344364c = '\x01';
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar4 = Player_TypeInfo->static_fields->I;
    if (pPVar4 == (Player_o *)0x0) goto LAB_18076bceb;
    fVar24 = Player__GetMaxX(pPVar4,(MethodInfo *)0x0);
    fVar22 = (fVar23 - 0.25) - fVar22;
    if ((fVar22 <= fVar27) &&
       (fVar23 = (fVar24 + 0.25) - (__this->fields).pos.fields.x, fVar22 = fVar27, fVar23 < fVar27))
    {
      fVar22 = fVar23;
    }
    (__this->fields)._dropOffset_5__2.fields.x = fVar22;
    iVar16 = 0;
    iVar3 = (__this->fields).xpVal;
    if (iVar3 < 1000) {
      if (iVar3 < 100) {
        if (9 < iVar3) {
          iVar16 = 6;
        }
      }
      else {
        iVar16 = 10;
      }
    }
    else {
      iVar16 = 0x10;
    }
    aUStack_68[0].fields.x = (__this->fields).pos.fields.x;
    aUStack_68[0].fields.y = (__this->fields).pos.fields.y;
    aUStack_68[0].fields.z = (__this->fields).pos.fields.z;
    pPVar18 = PickupMgr__DropPickup(__this_00,aUStack_68,iVar16,(MethodInfo *)0x0);
    if ((pPVar18 == (PickupObj_o *)0x0) ||
       (pPVar9 = (pPVar18->fields).Inst, pPVar9 == (PickupInst_o *)0x0)) goto LAB_18076bceb;
    (pPVar9->fields).ExtraData = iVar3;
    (__this->fields)._gem_5__3 = pPVar18;
    thunk_FUN_180331db0(&(__this->fields)._gem_5__3);
    pPVar18 = (__this->fields)._gem_5__3;
    if ((pPVar18 == (PickupObj_o *)0x0) ||
       (pPVar6 = (pPVar18->fields).VFX, pPVar6 == (PickupVFX_o *)0x0)) goto LAB_18076bceb;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0);
    fVar27 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    fVar22 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    fVar23 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
    aUStack_68[0].fields.y = fVar22 * 360.0;
    aUStack_68[0].fields.x = fVar27 * 360.0;
    aUStack_68[0].fields.z = fVar23 * 360.0;
    UnityEngine_Transform__set_localEulerAngles(pUVar19,aUStack_68,(MethodInfo *)0x0);
    pPVar18 = (__this->fields)._gem_5__3;
    if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
    (*(pPVar18->klass->vtable)._13_AttachPickupTrail.methodPtr)();
    pPVar18 = (__this->fields)._gem_5__3;
    if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
    PickupObj__CancelAnims(pPVar18,(MethodInfo *)0x0);
    pPVar18 = (__this->fields)._gem_5__3;
    if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
    (pPVar18->fields).CurState = 0;
    pPVar18 = (__this->fields)._gem_5__3;
    if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
    pGVar21 = (pPVar18->fields).SpriteObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar14 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pGVar21,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    pPVar18 = (__this->fields)._gem_5__3;
    if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
    if (bVar14) {
      pGVar21 = (pPVar18->fields).SpriteObj;
      if (pGVar21 == (GridSpriteObj_o *)0x0) goto LAB_18076bceb;
      GridSpriteObj__SetSortLayer(pGVar21,5,(MethodInfo *)0x0);
      pPVar18 = (__this->fields)._gem_5__3;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      pGVar21 = (pPVar18->fields).SpriteObj;
LAB_18076b7e3:
      if ((pGVar21 == (GridSpriteObj_o *)0x0) ||
         (__this_03 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pGVar21,(MethodInfo *)0x0),
         __this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076bceb;
      UnityEngine_GameObject__SetActive(__this_03,true,(MethodInfo *)0x0);
    }
    else {
      pPVar6 = (pPVar18->fields).VFX;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar14 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar14) {
        pPVar18 = (__this->fields)._gem_5__3;
        if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
        pGVar21 = (GridSpriteObj_o *)(pPVar18->fields).VFX;
        goto LAB_18076b7e3;
      }
    }
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_18076bceb;
    (__this->fields)._startTime_5__4 = (pTVar7->fields)._gameTime;
    fVar27 = UnityEngine_Random__Range(1.5,2.5,(MethodInfo *)0x0);
    (__this->fields)._gemHeight_5__5 = fVar27;
LAB_18076b846:
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_18076bceb;
    if (0.35 <= (pTVar7->fields)._gameTime - (__this->fields)._startTime_5__4) {
      pPVar18 = (__this->fields)._gem_5__3;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar18,(MethodInfo *)0x0);
      uVar2._0_4_ = (__this->fields)._dropOffset_5__2.fields.x;
      uVar2._4_4_ = (__this->fields)._dropOffset_5__2.fields.y;
      aUStack_68[0].fields.x = (__this->fields).pos.fields.x;
      aUStack_68[0].fields.y = (__this->fields).pos.fields.y;
      fVar27 = (float)aUStack_68[0].fields._0_8_;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
      aUStack_68[0].fields.y =
           (float)((ulonglong)uVar2 >> 0x20) + SUB84(aUStack_68[0].fields._0_8_,4);
      aUStack_68[0].fields.x = (float)uVar2 + fVar27;
      aUStack_68[0].fields.z =
           (__this->fields)._dropOffset_5__2.fields.z + (__this->fields).pos.fields.z;
      UnityEngine_Transform__set_position(pUVar19,aUStack_68,(MethodInfo *)0x0);
      pPVar18 = (__this->fields)._gem_5__3;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      pPVar9 = (pPVar18->fields).Inst;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)(__this->fields)._gem_5__3,(MethodInfo *)0x0);
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
      pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
      fVar27 = (pUVar20->fields).z;
      if (pPVar9 == (PickupInst_o *)0x0) goto LAB_18076bceb;
      fVar22 = (pUVar20->fields).y;
      (pPVar9->fields).Pos.fields.x = (pUVar20->fields).x;
      (pPVar9->fields).Pos.fields.y = fVar22;
      (pPVar9->fields).Pos.fields.z = fVar27;
      pPVar18 = (__this->fields)._gem_5__3;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      pGVar21 = (pPVar18->fields).SpriteObj;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar14 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pGVar21,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar14) {
        pPVar18 = (__this->fields)._gem_5__3;
        if ((pPVar18 == (PickupObj_o *)0x0) ||
           (pGVar21 = (pPVar18->fields).SpriteObj, pGVar21 == (GridSpriteObj_o *)0x0))
        goto LAB_18076bceb;
        GridSpriteObj__SetSortLayer(pGVar21,2,(MethodInfo *)0x0);
        pPVar18 = (__this->fields)._gem_5__3;
        if ((pPVar18 == (PickupObj_o *)0x0) ||
           (pGVar21 = (pPVar18->fields).SpriteObj, pGVar21 == (GridSpriteObj_o *)0x0))
        goto LAB_18076bceb;
        GridSpriteObj__RefreshSortOrder(pGVar21,(MethodInfo *)0x0);
      }
      pPVar18 = (__this->fields)._gem_5__3;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      (pPVar18->fields).CurState = 1;
      pPVar18 = (__this->fields)._gem_5__3;
      if ((pPVar18 == (PickupObj_o *)0x0) ||
         (__this_02 = (UnityEngine_Behaviour_o *)(pPVar18->fields).Col,
         __this_02 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18076bceb;
      UnityEngine_Behaviour__set_enabled(__this_02,true,(MethodInfo *)0x0);
      pPVar18 = (__this->fields)._gem_5__3;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      if (DAT_18344366d == '\0') {
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_18344366d = '\x01';
      }
      pPVar10 = (pPVar18->fields).PartTrail;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar14 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pPVar10,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar14) {
        pPVar10 = (pPVar18->fields).PartTrail;
        if (pPVar10 == (PartSys_o *)0x0) goto LAB_18076bceb;
        PartSys__DetachAndRemove(pPVar10,true,(MethodInfo *)0x0);
        (pPVar18->fields).PartTrail = (PartSys_o *)0x0;
        thunk_FUN_180331db0(&(pPVar18->fields).PartTrail);
      }
      pPVar18 = (__this->fields)._gem_5__3;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      if (DAT_183443668 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183443668 = '\x01';
      }
      MVar17.fields._id = (MEC_CoroutineHandle_Fields)(pPVar18->fields)._curAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar17,(MethodInfo *)0x0);
      coroutine = (System_Collections_Generic_IEnumerator_float__o *)
                  (*(pPVar18->klass->vtable)._12__RunNonFloaty.methodPtr)(pPVar18);
      MVar17 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (pPVar18->fields)._curAnim.fields._id = (int32_t)MVar17.fields._id;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar11 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar11 == (GridMgr_o *)0x0) goto LAB_18076bceb;
      if (0.0 < (pGVar11->fields)._scrollSpeedMult) {
        pCVar12 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar12 == (CharBattleInst_o *)0x0) goto LAB_18076bceb;
        bVar14 = CharBattleInst__HasProp(pCVar12,3,(MethodInfo *)0x0);
        if (!bVar14) {
          pCVar12 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar12 == (CharBattleInst_o *)0x0) goto LAB_18076bceb;
          iVar16 = CharBattleInst__GetTimeMode(pCVar12,(MethodInfo *)0x0);
          if (iVar16 != 1) goto LAB_18076b34e;
        }
      }
      pTVar7 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar7 == (TimeMgr_o *)0x0) {
LAB_18076bceb:
        FUN_1802b5710();
        pcVar13 = (code *)swi(3);
        uVar15 = (*pcVar13)();
        return (bool)uVar15;
      }
      fVar27 = TimeMgr__WaitForGameSeconds(pTVar7,0.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar27;
      (__this->fields).__1__state = 2;
    }
    else {
      pPVar18 = (__this->fields)._gem_5__3;
      fVar27 = ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__4) / 0.35;
      if (pPVar18 == (PickupObj_o *)0x0) goto LAB_18076bceb;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar18,(MethodInfo *)0x0);
      uVar1._0_4_ = (__this->fields)._dropOffset_5__2.fields.x;
      uVar1._4_4_ = (__this->fields)._dropOffset_5__2.fields.y;
      aUStack_68[0].fields.x = (__this->fields).pos.fields.x;
      aUStack_68[0].fields.y = (__this->fields).pos.fields.y;
      fVar22 = (__this->fields)._dropOffset_5__2.fields.z;
      fVar26 = (float)aUStack_68[0].fields._0_8_;
      fVar24 = SUB84(aUStack_68[0].fields._0_8_,4);
      fVar23 = (__this->fields).pos.fields.z;
      pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar8 == (AnimCurveMgr_o *)0x0) ||
         (__this_01 = (pAVar8->fields).CrvApproxSin,
         __this_01 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_18076bceb;
      fVar25 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar27,(MethodInfo *)0x0);
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18076bceb;
      aUStack_68[0].fields.y = (float)((ulonglong)uVar1 >> 0x20) * fVar27 + fVar24 + 0.0;
      aUStack_68[0].fields.x = (float)uVar1 * fVar27 + fVar26 + 0.0;
      aUStack_68[0].fields.z =
           ((float)((uint)fVar25 ^ 0x80000000) * (__this->fields)._gemHeight_5__5 - 1.0) + fVar27 +
           fVar22 * fVar27 + fVar23;
      UnityEngine_Transform__set_position(pUVar19,aUStack_68,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
    }
    bVar14 = true;
  }
  else {
    if (iVar3 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18076b846;
    }
    if (iVar3 == 2) {
      pPVar18 = (__this->fields)._gem_5__3;
      (__this->fields).__1__state = -1;
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar4 = Player_TypeInfo->static_fields->I;
      if (((pPVar4 != (Player_o *)0x0) &&
          (pPVar5 = (pPVar4->fields).CharControllers, pPVar5 != (PlayerCharController_array *)0x0))
         && (iVar16 = UnityEngine_Random__Range__ICF2
                                (0,*(int32_t *)&pPVar5->max_length,(MethodInfo *)0x0),
            pPVar18 != (PickupObj_o *)0x0)) {
        PickupObj__StartPlayerPickUp(pPVar18,iVar16,(MethodInfo *)0x0);
        return false;
      }
      goto LAB_18076bceb;
    }
LAB_18076b34e:
    bVar14 = false;
  }
  return bVar14;
}

/* ==================== PickupMgr.<_SpawnGem>d__36 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x76BD00 | VA 0x18076BD00 | Ghidra 函数: PickupMgr.<_SpawnGem>d__36$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupMgr_<_SpawnGem>d__36__System_Collections_IEnumerator_Reset
               (PickupMgr___SpawnGem_d__36_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupMgr_<_SpawnGem>d__36_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
