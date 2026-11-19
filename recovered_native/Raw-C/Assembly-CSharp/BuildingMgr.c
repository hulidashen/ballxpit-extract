/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingMgr :: private void Awake() { } | RVA 0x4B6790 | VA 0x1804B6790 | Ghidra 函数: BuildingMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__Awake(BuildingMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442374 == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    DAT_183442374 = '\x01';
  }
  BuildingMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)BuildingMgr_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== BuildingMgr :: private void Start() { } | RVA 0x4BB7C0 | VA 0x1804BB7C0 | Ghidra 函数: BuildingMgr$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__Start(BuildingMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SaveMgr_o *pSVar4;
  code *pcVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Action_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_183442375 == '\0') {
    FUN_1802b54c0(&Method_BuildingMgr_OnSaveLoaded__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_BuildingInst>_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442375 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_BuildingInst>_TypeInfo)
  ;
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,
             (MethodInfo_F93ED0 *)
             Method_System_Collections_Generic_Dictionary<int,_BuildingInst>__ctor__);
  (__this->fields).BuildingsById =
       (System_Collections_Generic_Dictionary_int__BuildingInst__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).BuildingsById,__this_00);
  pSVar4 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar4 != (SaveMgr_o *)0x0) {
    if ((pSVar4->fields).MetaSave != (MetaSaveData_o *)0x0) {
      BuildingMgr__OnSaveLoaded(__this,(MethodInfo *)0x0);
    }
    pSVar4 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar4 != (SaveMgr_o *)0x0) {
      pDVar6 = (pSVar4->fields).OnSaveLoaded;
      __this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (__this_01,(Il2CppObject *)__this,(intptr_t)Method_BuildingMgr_OnSaveLoaded__,
                 (MethodInfo *)0x0);
      pDVar6 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01,
                          (MethodInfo *)0x0);
      if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pSVar4->fields).OnSaveLoaded = (DelegateUtl_NoArgsEvent_o *)0x0;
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
        (pSVar4->fields).OnSaveLoaded = pDVar7;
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
        uVar8 = (uint)((ulonglong)&(pSVar4->fields).OnSaveLoaded >> 0xc);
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
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BuildingMgr :: private void OnDestroy() { } | RVA 0x4B9480 | VA 0x1804B9480 | Ghidra 函数: BuildingMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__OnDestroy(BuildingMgr_o *__this,MethodInfo *method)

{
  SaveMgr_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183442376 == '\0') {
    FUN_1802b54c0(&Method_BuildingMgr_OnSaveLoaded__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442376 = '\x01';
  }
  pSVar1 = SaveMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pSVar1 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar1 == (SaveMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar4 = (pSVar1->fields).OnSaveLoaded;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_BuildingMgr_OnSaveLoaded__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pSVar1->fields).OnSaveLoaded = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pSVar1->fields).OnSaveLoaded = pDVar5;
      pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar5 = pDVar4;
      }
      if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pSVar1->fields).OnSaveLoaded);
  }
  return;
}

/* ==================== BuildingMgr :: public bool IsBuildingBuilt(BuildingType bt) { } | RVA 0x4B9390 | VA 0x1804B9390 | Ghidra 函数: BuildingMgr$$IsBuildingBuilt ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingMgr__IsBuildingBuilt(BuildingMgr_o *__this,int32_t bt,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int64_t iVar4;
  int index;
  
  if (DAT_183442377 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    DAT_183442377 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).BuildingsByType;
  while (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)bt) {
LAB_1804b946a:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    if (pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
    if ((pSVar1->m_Items[bt]->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).BuildingsByType;
    if (pSVar1 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
    if (*(uint *)&pSVar1->max_length <= (uint)bt) goto LAB_1804b946a;
    if ((pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1->m_Items[bt],index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
       iVar4 == 0)) break;
    if (*(int *)(iVar4 + 0x3c) != 1) {
      return true;
    }
    index = index + 1;
    pSVar1 = (__this->fields).BuildingsByType;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== BuildingMgr :: public void CalculateBonuses() { } | RVA 0x4B67F0 | VA 0x1804B67F0 | Ghidra 函数: BuildingMgr$$CalculateBonuses ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__CalculateBonuses(BuildingMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  MetaSaveData_o *pMVar4;
  System_Collections_Generic_List_BuildingInst__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  int32_t iVar9;
  System_Int32_array *pSVar10;
  System_Collections_Generic_List_BuildingInst__array *pSVar11;
  System_Collections_Generic_List_int__o *__this_00;
  longlong lVar12;
  StatScaling_array *pSVar13;
  int64_t iVar14;
  BuildingInst_o *__this_01;
  BuildingInfo_o *__this_02;
  undefined8 uVar15;
  longlong lVar16;
  uint index;
  longlong lVar17;
  
  if (DAT_183442378 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StatScaling___TypeInfo);
    DAT_183442378 = '\x01';
  }
  index = 0;
  lVar17 = 0x20;
  if (((__this->fields).BonusStats == (System_Int32_array *)0x0) ||
     (*(int *)&((__this->fields).BonusStats)->max_length != 6)) {
    pSVar10 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
    (__this->fields).BonusStats = pSVar10;
    thunk_FUN_180331db0(&(__this->fields).BonusStats);
LAB_1804b6947:
    if (((__this->fields).BuildingsByType ==
         (System_Collections_Generic_List_BuildingInst__array *)0x0) ||
       (pSVar11 = (__this->fields).BuildingsByType, *(int *)&pSVar11->max_length != 0x7d)) {
      pSVar11 = (System_Collections_Generic_List_BuildingInst__array *)
                FUN_1802b4870(System_Collections_Generic_List<BuildingInst>___TypeInfo,0x7d);
      (__this->fields).BuildingsByType = pSVar11;
      thunk_FUN_180331db0(&(__this->fields).BuildingsByType,pSVar11);
      pSVar11 = (__this->fields).BuildingsByType;
      if (pSVar11 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
        lVar16 = 0x20;
        uVar8 = index;
        do {
          if (*(int *)&pSVar11->max_length <= (int)uVar8) goto LAB_1804b6aa1;
          pSVar11 = (__this->fields).BuildingsByType;
          __this_00 = (System_Collections_Generic_List_int__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    (__this_00,
                     (MethodInfo_1351510 *)
                     Method_System_Collections_Generic_List<BuildingInst>__ctor__);
          if (pSVar11 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
          if ((__this_00 != (System_Collections_Generic_List_int__o *)0x0) &&
             (lVar12 = thunk_FUN_1802ef2d0(__this_00,(((pSVar11->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar15 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar15,0);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          if (*(uint *)&pSVar11->max_length <= uVar8) goto LAB_1804b7404;
          *(System_Collections_Generic_List_int__o **)((longlong)pSVar11->m_Items + lVar16 + -0x20)
               = __this_00;
          thunk_FUN_180331db0(pSVar11->m_Items + (int)uVar8,__this_00);
          pSVar11 = (__this->fields).BuildingsByType;
          uVar8 = uVar8 + 1;
          lVar16 = lVar16 + 8;
        } while (pSVar11 != (System_Collections_Generic_List_BuildingInst__array *)0x0);
      }
    }
    else {
      lVar16 = 0x20;
      uVar8 = index;
      do {
        if (*(int *)&pSVar11->max_length <= (int)uVar8) goto LAB_1804b6aa1;
        pSVar11 = (__this->fields).BuildingsByType;
        if (pSVar11 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
        if (*(uint *)&pSVar11->max_length <= uVar8) goto LAB_1804b7404;
        lVar12 = *(longlong *)((longlong)pSVar11->m_Items + lVar16 + -0x20);
        if (lVar12 == 0) break;
        iVar9 = *(int32_t *)(lVar12 + 0x18);
        *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
        *(undefined4 *)(lVar12 + 0x18) = 0;
        if (0 < iVar9) {
          System_Array__Clear(*(System_Array_o **)(lVar12 + 0x10),0,iVar9,(MethodInfo *)0x0);
        }
        pSVar11 = (__this->fields).BuildingsByType;
        uVar8 = uVar8 + 1;
        lVar16 = lVar16 + 8;
      } while (pSVar11 != (System_Collections_Generic_List_BuildingInst__array *)0x0);
    }
  }
  else {
    pSVar10 = (__this->fields).BonusStats;
    lVar16 = 0x20;
    uVar8 = index;
    do {
      if (*(int *)&pSVar10->max_length <= (int)uVar8) goto LAB_1804b6947;
      pSVar10 = (__this->fields).BonusStats;
      if (pSVar10 == (System_Int32_array *)0x0) break;
      if (*(uint *)&pSVar10->max_length <= uVar8) goto LAB_1804b7404;
      *(undefined4 *)((longlong)pSVar10->m_Items + lVar16 + -0x20) = 0;
      uVar8 = uVar8 + 1;
      pSVar10 = (__this->fields).BonusStats;
      lVar16 = lVar16 + 4;
    } while (pSVar10 != (System_Int32_array *)0x0);
  }
  goto LAB_1804b73ee;
joined_r0x0001804b6ce1:
  if ((pMVar4 == (MetaSaveData_o *)0x0) ||
     (pSVar5 = (pMVar4->fields).Buildings,
     pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_1804b73ee;
  if ((pSVar5->fields)._size <= (int)index) {
    (__this->fields).WorkerMoveSpeed =
         (__this->fields).WorkerMoveSpeed * (__this->fields).WorkerMoveSpeedMult;
    return;
  }
  pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
  if (((pMVar4 == (MetaSaveData_o *)0x0) ||
      (pSVar5 = (pMVar4->fields).Buildings,
      pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
     (__this_01 = (BuildingInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar5,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
     __this_01 == (BuildingInst_o *)0x0)) goto LAB_1804b73ee;
  if (((__this_01->fields).Type < 0x7d) &&
     (__this_02 = BuildingInst__GetInfo(__this_01,(MethodInfo *)0x0),
     (__this_01->fields).CurState != 1)) {
    if (__this_02 == (BuildingInfo_o *)0x0) goto LAB_1804b73ee;
    uVar8 = BuildingInfo__GetStatBonus(__this_02,(MethodInfo *)0x0);
    if (uVar8 == 6) {
      iVar9 = (__this_02->fields).Type;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar8 = BuildingUtl__GetStatScalingBonus(iVar9,(MethodInfo *)0x0);
      if (uVar8 == 6) {
        iVar3 = (__this_01->fields).Type;
        if (iVar3 < 0x4f) {
          if (iVar3 == 4) {
            fVar2 = (__this->fields).BonusXP;
            iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
            (__this->fields).BonusXP = (float)iVar9 * 0.01 + fVar2;
          }
          else {
            switch(iVar3) {
            case 0x14:
              (__this->fields).MarketLvl = (__this_01->fields).UpgradeLvl;
              break;
            case 0x15:
              iVar3 = (__this->fields).BonusStarterLvl;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).BonusStarterLvl = iVar3 + -1 + iVar9;
              break;
            case 0x16:
              piVar1 = &(__this->fields).NumRevives;
              *piVar1 = *piVar1 + 1;
              fVar2 = (__this->fields).ReviveHealthPct;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).ReviveHealthPct = (float)iVar9 * 0.01 + fVar2;
              break;
            case 0x17:
              (__this->fields).MasseuseLvl = (__this_01->fields).UpgradeLvl;
              break;
            case 0x18:
              piVar1 = &(__this->fields).NumBallSlots;
              *piVar1 = *piVar1 + 1;
              break;
            case 0x19:
              piVar1 = &(__this->fields).NumPassiveSlots;
              *piVar1 = *piVar1 + 1;
              break;
            case 0x1a:
              break;
            case 0x1b:
              fVar2 = (__this->fields).BonusGold;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).BonusGold = (float)iVar9 * 0.01 + fVar2;
              break;
            default:
              switch(iVar3) {
              case 0x2f:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).BonusBallChoiceLvl = iVar9;
                break;
              case 0x30:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).BonusPassiveChoiceLvl = iVar9;
                break;
              case 0x39:
                fVar2 = (__this->fields).HarvestLength;
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).HarvestLength = (float)iVar9 + fVar2;
                break;
              case 0x3a:
                fVar2 = (__this->fields).WorkerMoveSpeedMult;
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).WorkerMoveSpeedMult = (float)iVar9 * 0.01 + fVar2;
                break;
              case 0x3e:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).MatchMakerSecondBallLvl = iVar9 + -1;
                break;
              case 0x3f:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).BonusPickupRange = (float)iVar9 * 0.01;
                break;
              case 0x40:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).MinFuserUpgrades = iVar9;
                break;
              case 0x41:
                iVar3 = (__this->fields).NumFreeRerolls;
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).NumFreeRerolls = iVar9 + iVar3;
                break;
              case 0x42:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).RerollCostMult = 1.0 - (float)iVar9 * 0.01;
                break;
              case 0x43:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).SecondUpgradeChance = (float)iVar9 * 0.01;
                break;
              case 0x44:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).BallStarterLevel = iVar9;
                break;
              case 0x45:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).PassiveStarterLevel = iVar9;
                break;
              case 0x46:
                iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                (__this->fields).PetUpgradeStarterLevel = iVar9;
                break;
              case 0x47:
                (__this->fields).NumLvlUpChoices = 4;
                break;
              case 0x4e:
                if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar7 = BuildingUtl__HasHousingUpgrade(iVar3,(MethodInfo *)0x0);
                if (bVar7) {
                  iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
                  (__this->fields).NumKillsPerBonusGold = iVar9;
                }
              }
            }
          }
        }
        else if (iVar3 < 0x5c) {
          if (iVar3 == 0x54) {
            if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar7 = BuildingUtl__HasHousingUpgrade(0x54,(MethodInfo *)0x0);
            if (bVar7) {
              iVar3 = (__this->fields).BonusDeathGold;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).BonusDeathGold = iVar9 + iVar3;
            }
          }
          else if (iVar3 == 0x5b) {
            if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar7 = BuildingUtl__HasHousingUpgrade(0x5b,(MethodInfo *)0x0);
            if (bVar7) {
              iVar3 = (__this->fields).BonusCompletionGold;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).BonusCompletionGold = iVar9 + iVar3;
            }
          }
        }
        else {
          switch(iVar3) {
          case 0x66:
            iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
            (__this->fields).NumBanishes = iVar9;
            break;
          case 0x67:
          case 0x6d:
          case 0x6e:
          case 0x6f:
          case 0x70:
          case 0x73:
          case 0x74:
          case 0x75:
            break;
          case 0x68:
            (__this->fields).EndlessModeUnlocked = true;
            break;
          case 0x69:
          case 0x6a:
          case 0x6b:
            bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
            if (bVar7) {
              fVar2 = (__this->fields).RisenBallbylonArmorPct;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).RisenBallbylonArmorPct = (float)iVar9 * 0.01 + fVar2;
            }
            break;
          case 0x6c:
            bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
            if (bVar7) {
              fVar2 = (__this->fields).RisenBallbylonDamagePct;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).RisenBallbylonDamagePct = (float)iVar9 * 0.01 + fVar2;
            }
            break;
          case 0x71:
            bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
            if (bVar7) {
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).MaxFusedBallLvl = iVar9 + -1;
            }
            break;
          case 0x72:
            bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0);
            if (bVar7) {
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).MaxFissionUpgrades = iVar9;
            }
            break;
          case 0x76:
            if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar7 = BuildingUtl__HasHousingUpgrade(iVar3,(MethodInfo *)0x0);
            if (bVar7) {
              fVar2 = (__this->fields).BonusCrystals;
              iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
              (__this->fields).BonusCrystals = (float)iVar9 * 0.01 + fVar2;
            }
            break;
          default:
            if ((iVar3 == 0x7b) &&
               (bVar7 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0), bVar7)) {
              iVar9 = (__this_01->fields).Type;
              if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar7 = BuildingUtl__HasHousingUpgrade(iVar9,(MethodInfo *)0x0);
              if (bVar7) {
                piVar1 = &(__this->fields).NumRevives;
                *piVar1 = *piVar1 + 1;
              }
            }
          }
        }
      }
      else {
        pSVar13 = (__this->fields).BonusStatScaling;
        if (pSVar13 == (StatScaling_array *)0x0) goto LAB_1804b73ee;
        if (*(uint *)&pSVar13->max_length <= uVar8) {
LAB_1804b7404:
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pSVar13->m_Items[(int)uVar8] =
             pSVar13->m_Items[(int)uVar8] + (__this_01->fields).UpgradeLvl + 1;
        pSVar13 = (__this->fields).BonusStatScaling;
        if (pSVar13 == (StatScaling_array *)0x0) goto LAB_1804b73ee;
        if (*(uint *)&pSVar13->max_length <= uVar8) goto LAB_1804b7404;
        if (5 < pSVar13->m_Items[(int)uVar8]) {
          pSVar13->m_Items[(int)uVar8] = 5;
        }
      }
    }
    else {
      pSVar10 = (__this->fields).BonusStats;
      if (pSVar10 == (System_Int32_array *)0x0) goto LAB_1804b73ee;
      if (*(uint *)&pSVar10->max_length <= uVar8) goto LAB_1804b7404;
      iVar3 = pSVar10->m_Items[(int)uVar8];
      iVar9 = BuildingInst__GetStatBonusAmt(__this_01,(MethodInfo *)0x0);
      pSVar10->m_Items[(int)uVar8] = iVar9 + iVar3;
    }
  }
  index = index + 1;
  pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
  goto joined_r0x0001804b6ce1;
LAB_1804b6aa1:
  if (((__this->fields).BonusStatScaling == (StatScaling_array *)0x0) ||
     (*(int *)&((__this->fields).BonusStatScaling)->max_length != 6)) {
    pSVar13 = (StatScaling_array *)FUN_1802b4870(StatScaling___TypeInfo,6);
    (__this->fields).BonusStatScaling = pSVar13;
    thunk_FUN_180331db0(&(__this->fields).BonusStatScaling,pSVar13);
LAB_1804b6b26:
    (__this->fields).BonusXP = 0.0;
    (__this->fields).BonusGold = 0.0;
    (__this->fields).NumKillsPerBonusGold = 0;
    (__this->fields).MarketLvl = 0;
    (__this->fields).BonusStarterLvl = 0;
    (__this->fields).NumRevives = 0;
    (__this->fields).ReviveHealthPct = 0.0;
    (__this->fields).BonusCrystals = 0.0;
    (__this->fields).BonusDeathGold = 0;
    (__this->fields).NumBallSlots = 4;
    (__this->fields).NumPassiveSlots = 4;
    (__this->fields).BonusBallChoiceLvl = 0;
    (__this->fields).MaxFusedBallLvl = 2;
    (__this->fields).BonusPassiveChoiceLvl = 0;
    (__this->fields).MatchMakerSecondBallLvl = 0;
    (__this->fields).HarvestLength = 5.0;
    (__this->fields).WorkerMoveSpeed = 5.0;
    (__this->fields).WorkerMoveSpeedMult = 1.0;
    (__this->fields).BonusPickupRange = 0.0;
    (__this->fields).MinFuserUpgrades = 1;
    (__this->fields).NumFreeRerolls = 0;
    (__this->fields).RerollCostMult = 1.0;
    (__this->fields).SecondUpgradeChance = 0.0;
    (__this->fields).BallStarterLevel = 0;
    (__this->fields).PassiveStarterLevel = 0;
    (__this->fields).PetUpgradeStarterLevel = 0;
    (__this->fields).NumLvlUpChoices = 3;
    (__this->fields).NumBanishes = 0;
    (__this->fields).BonusCompletionGold = 0;
    (__this->fields).EndlessModeUnlocked = false;
    (__this->fields).AltitudeSicknessPctReduction = 0.0;
    (__this->fields).AltitudeSicknessMinStatBonus = 0;
    (__this->fields).AltitudeStatScaling = 0;
    (__this->fields).RisenBallbylonDamagePct = 1.0;
    (__this->fields).RisenBallbylonArmorPct = 0.0;
    (__this->fields).MaxFissionUpgrades = 5;
    pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
    uVar8 = index;
    while ((pMVar4 != (MetaSaveData_o *)0x0 &&
           (pSVar5 = (pMVar4->fields).Buildings,
           pSVar5 != (System_Collections_Generic_List_BuildingInst__o *)0x0))) {
      if ((pSVar5->fields)._size <= (int)uVar8) {
        pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
        goto joined_r0x0001804b6ce1;
      }
      pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
      if (((pMVar4 == (MetaSaveData_o *)0x0) ||
          (pSVar5 = (pMVar4->fields).Buildings,
          pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
         (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar5,uVar8,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
         iVar14 == 0)) break;
      if (*(int *)(iVar14 + 0x14) < 0x7d) {
        pSVar11 = (__this->fields).BuildingsByType;
        if (pSVar11 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
        if (*(uint *)&pSVar11->max_length <= *(uint *)(iVar14 + 0x14)) goto LAB_1804b7404;
        if (pSVar11->m_Items[(int)*(uint *)(iVar14 + 0x14)] ==
            (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
        FUN_180001f30(pSVar11->m_Items[(int)*(uint *)(iVar14 + 0x14)],iVar14,
                      Method_System_Collections_Generic_List<BuildingInst>_Add__);
      }
      uVar8 = uVar8 + 1;
      pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
    }
  }
  else {
    pSVar13 = (__this->fields).BonusStatScaling;
    uVar8 = index;
    do {
      if (*(int *)&pSVar13->max_length <= (int)uVar8) goto LAB_1804b6b26;
      pSVar13 = (__this->fields).BonusStatScaling;
      if (pSVar13 == (StatScaling_array *)0x0) break;
      if (*(uint *)&pSVar13->max_length <= uVar8) goto LAB_1804b7404;
      *(undefined4 *)((longlong)pSVar13->m_Items + lVar17 + -0x20) = 0;
      uVar8 = uVar8 + 1;
      pSVar13 = (__this->fields).BonusStatScaling;
      lVar17 = lVar17 + 4;
    } while (pSVar13 != (StatScaling_array *)0x0);
  }
LAB_1804b73ee:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BuildingMgr :: public int GetBonusStat(StatType st) { } | RVA 0x4B7DB0 | VA 0x1804B7DB0 | Ghidra 函数: BuildingMgr$$GetBonusStat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetBonusStat(BuildingMgr_o *__this,int32_t st,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = (__this->fields).BonusStats;
  if (pSVar1 == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  if ((uint)st < *(uint *)&pSVar1->max_length) {
    return pSVar1->m_Items[st];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== BuildingMgr :: public StatScaling GetScaling(StatType pt) { } | RVA 0x4B8700 | VA 0x1804B8700 | Ghidra 函数: BuildingMgr$$GetScaling ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetScaling(BuildingMgr_o *__this,int32_t pt,MethodInfo *method)

{
  int iVar1;
  LevelMgr_o *pLVar2;
  StatScaling_array *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  
  if (DAT_183442379 == '\0') {
    FUN_1802b54c0(&DLCUtl_TypeInfo);
    FUN_1802b54c0();
    DAT_183442379 = '\x01';
  }
  if (DLCUtl_TypeInfo->static_fields->kAltitudeSickness != false) {
    iVar6 = SceneMgr__GetCurScene((MethodInfo *)0x0);
    if (iVar6 == 3) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar2 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar2 == (LevelMgr_o *)0x0) goto LAB_1804b87df;
      bVar5 = DLCUtl__IsDLC((pLVar2->fields).CurLevel,(MethodInfo *)0x0);
      if (bVar5) {
        pSVar3 = (__this->fields).BonusStatScaling;
        iVar1 = (__this->fields).AltitudeStatScaling;
        if (pSVar3 == (StatScaling_array *)0x0) goto LAB_1804b87df;
        if ((uint)pt < *(uint *)&pSVar3->max_length) {
          if (pSVar3->m_Items[pt] <= iVar1) {
            iVar1 = pSVar3->m_Items[pt];
          }
          return iVar1;
        }
        goto LAB_1804b87e5;
      }
    }
  }
  pSVar3 = (__this->fields).BonusStatScaling;
  if (pSVar3 != (StatScaling_array *)0x0) {
    if ((uint)pt < *(uint *)&pSVar3->max_length) {
      return pSVar3->m_Items[pt];
    }
LAB_1804b87e5:
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
LAB_1804b87df:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar6 = (*pcVar4)();
  return iVar6;
}

/* ==================== BuildingMgr :: public float GetScalingMult(StatType pt) { } | RVA 0x4B85D0 | VA 0x1804B85D0 | Ghidra 函数: BuildingMgr$$GetScalingMult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BuildingMgr__GetScalingMult(BuildingMgr_o *__this,int32_t pt,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  StatScaling_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  float fVar6;
  
  if (DAT_18344237a == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344237a = '\x01';
  }
  if (DAT_183442379 == '\0') {
    FUN_1802b54c0(&DLCUtl_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183442379 = '\x01';
  }
  if ((DLCUtl_TypeInfo->static_fields->kAltitudeSickness != false) &&
     (iVar5 = SceneMgr__GetCurScene((MethodInfo *)0x0), iVar5 == 3)) {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_1804b86e8;
    bVar4 = DLCUtl__IsDLC((pLVar1->fields).CurLevel,(MethodInfo *)0x0);
    if (bVar4) {
      pSVar2 = (__this->fields).BonusStatScaling;
      iVar5 = (__this->fields).AltitudeStatScaling;
      if (pSVar2 == (StatScaling_array *)0x0) goto LAB_1804b86e8;
      if (*(uint *)&pSVar2->max_length <= (uint)pt) goto LAB_1804b86ee;
      if (pSVar2->m_Items[pt] <= iVar5) {
        iVar5 = pSVar2->m_Items[pt];
      }
      goto LAB_1804b86bb;
    }
  }
  pSVar2 = (__this->fields).BonusStatScaling;
  if (pSVar2 != (StatScaling_array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)pt) {
LAB_1804b86ee:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      fVar6 = (float)(*pcVar3)();
      return fVar6;
    }
    iVar5 = pSVar2->m_Items[pt];
LAB_1804b86bb:
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar6 = StatUtl__GetScalingMult(iVar5,(MethodInfo *)0x0);
    return fVar6;
  }
LAB_1804b86e8:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar6 = (float)(*pcVar3)();
  return fVar6;
}

/* ==================== BuildingMgr :: public void PassDay() { } | RVA 0x4BAD90 | VA 0x1804BAD90 | Ghidra 函数: BuildingMgr$$PassDay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__PassDay(BuildingMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  SaveMgr_o *pSVar2;
  System_Int32_array *pSVar3;
  System_Collections_Generic_List_CharType__o *pSVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  code *pcVar6;
  int32_t iVar7;
  int32_t iVar8;
  System_Random_o *__this_00;
  WeightedEnumList_T__o *__this_01;
  MetaSaveData_o *pMVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  
  if (DAT_18344237b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Clear__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&Method_WeightedEnumList<CharType>_PickRandomIdx__);
    FUN_1802b54c0(&Method_WeightedEnumList<CharType>_RemoveAt__);
    FUN_1802b54c0(&Method_WeightedEnumList<CharType>_Remove__);
    FUN_1802b54c0(&Method_WeightedEnumList<CharType>_get_Count__);
    FUN_1802b54c0(&Method_WeightedEnumList<CharType>_get_Item__);
    DAT_18344237b = '\x01';
  }
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if ((pSVar2 != (SaveMgr_o *)0x0) &&
     (pMVar9 = (pSVar2->fields).MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
    piVar1 = &(pMVar9->fields).CurDay;
    *piVar1 = *piVar1 + 1;
    pSVar2 = SaveMgr_TypeInfo->static_fields->I;
    if ((pSVar2 != (SaveMgr_o *)0x0) &&
       (pMVar9 = (pSVar2->fields).MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
      (pMVar9->fields).DayJustPassed = true;
      pSVar2 = SaveMgr_TypeInfo->static_fields->I;
      if ((pSVar2 != (SaveMgr_o *)0x0) &&
         (pMVar9 = (pSVar2->fields).MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
        (pMVar9->fields).DidHarvestToday = false;
        pSVar2 = SaveMgr_TypeInfo->static_fields->I;
        if ((pSVar2 != (SaveMgr_o *)0x0) &&
           (pMVar9 = (pSVar2->fields).MetaSave, pMVar9 != (MetaSaveData_o *)0x0)) {
          iVar11 = 0;
          (pMVar9->fields).NumMasseuseToday = 0;
          uVar12 = 0;
          pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar9 != (MetaSaveData_o *)0x0) {
            lVar13 = 0x20;
            while (pSVar3 = (pMVar9->fields).MarketResources, pSVar3 != (System_Int32_array *)0x0) {
              if (*(int *)&pSVar3->max_length <= (int)uVar12) {
                pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                if (pMVar9 != (MetaSaveData_o *)0x0) {
                  iVar7 = MetaSaveData__GetBaseSeed(pMVar9,(MethodInfo *)0x0);
                  pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                  if (pMVar9 != (MetaSaveData_o *)0x0) {
                    iVar14 = (pMVar9->fields).CurDay;
                    __this_00 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
                    System_Random___ctor(__this_00,iVar14 + iVar7,(MethodInfo *)0x0);
                    pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                    if (pMVar9 != (MetaSaveData_o *)0x0) {
                      __this_01 = (WeightedEnumList_T__o *)
                                  MetaSaveData__GetWeightedCharListForBonus
                                            (pMVar9,(MethodInfo *)0x0);
                      pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                      if ((pMVar9 != (MetaSaveData_o *)0x0) &&
                         (__this_01 != (WeightedEnumList_T__o *)0x0)) {
                        WeightedEnumList<Int32Enum>__Remove
                                  (__this_01,(pMVar9->fields).LastChar,
                                   (MethodInfo_E0D810 *)Method_WeightedEnumList<CharType>_Remove__);
                        pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                        if ((pMVar9 != (MetaSaveData_o *)0x0) &&
                           (pSVar4 = (pMVar9->fields).BonusChars,
                           pSVar4 != (System_Collections_Generic_List_CharType__o *)0x0)) {
                          piVar1 = &(pSVar4->fields)._version;
                          *piVar1 = *piVar1 + 1;
                          (pSVar4->fields)._size = 0;
                          pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                          if ((pMVar9 != (MetaSaveData_o *)0x0) &&
                             (pSVar5 = (pMVar9->fields).BonusCharAmt,
                             pSVar5 != (System_Collections_Generic_List_int__o *)0x0)) {
                            piVar1 = &(pSVar5->fields)._version;
                            *piVar1 = *piVar1 + 1;
                            (pSVar5->fields)._size = 0;
                            iVar7 = Cost__get_Length__ICF19
                                              ((Cost_o *)__this_01,
                                               Method_WeightedEnumList<CharType>_get_Count__);
                            if (iVar7 < 2) goto LAB_1804bb1ea;
                            pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                            if (pMVar9 != (MetaSaveData_o *)0x0) {
                              iVar7 = MetaSaveData__GetNumUnlockedChars(pMVar9,(MethodInfo *)0x0);
                              iVar14 = iVar7 / 5;
                              if (iVar14 < 1) {
                                iVar14 = 1;
                              }
                              else if (3 < iVar14) {
                                iVar14 = 3;
                              }
                              iVar10 = 0x19;
                              goto LAB_1804bb122;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                break;
              }
              if ((pMVar9 == (MetaSaveData_o *)0x0) ||
                 (pSVar3 = (pMVar9->fields).MarketResources, pSVar3 == (System_Int32_array *)0x0))
              break;
              if (*(uint *)&pSVar3->max_length <= uVar12) {
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              uVar12 = uVar12 + 1;
              *(int *)((longlong)pSVar3->m_Items + lVar13 + -0x20) =
                   *(int *)((longlong)pSVar3->m_Items + lVar13 + -0x20) / 2;
              lVar13 = lVar13 + 4;
              pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar9 == (MetaSaveData_o *)0x0) break;
            }
          }
        }
      }
    }
  }
  goto LAB_1804bb22e;
LAB_1804bb122:
  do {
    iVar7 = WeightedEnumList<Int32Enum>__PickRandomIdx
                      (__this_01,__this_00,
                       (MethodInfo_E0D210 *)Method_WeightedEnumList<CharType>_PickRandomIdx__);
    if ((-1 < iVar7) &&
       (iVar8 = Cost__get_Length__ICF19
                          ((Cost_o *)__this_01,Method_WeightedEnumList<CharType>_get_Count__),
       iVar7 < iVar8)) {
      pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar9 == (MetaSaveData_o *)0x0) goto LAB_1804bb22e;
      pSVar4 = (pMVar9->fields).BonusChars;
      iVar8 = WeightedEnumList<Int32Enum>__get_Item
                        (__this_01,iVar7,
                         (MethodInfo_E0DE40 *)Method_WeightedEnumList<CharType>_get_Item__);
      if (pSVar4 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_1804bb22e;
      FUN_1800039a0(pSVar4,iVar8,Method_System_Collections_Generic_List<CharType>_Add__);
      pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar9 == (MetaSaveData_o *)0x0) ||
         (pSVar5 = (pMVar9->fields).BonusCharAmt,
         pSVar5 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1804bb22e;
      FUN_1800034e0(pSVar5,iVar10,Method_System_Collections_Generic_List<int>_Add__);
      WeightedEnumList<Int32Enum>__RemoveAt
                (__this_01,iVar7,(MethodInfo_E0D690 *)Method_WeightedEnumList<CharType>_RemoveAt__);
    }
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + -5;
  } while (iVar11 < iVar14);
LAB_1804bb1ea:
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar2 != (SaveMgr_o *)0x0) {
    SaveMgr__MarkMetaDirty(pSVar2,(MethodInfo *)0x0);
    return;
  }
LAB_1804bb22e:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== BuildingMgr :: public List<BuildingInfo> GetAvailBlueprintsForLevel(LevelType lt) { } | RVA 0x4B74F0 | VA 0x1804B74F0 | Ghidra 函数: BuildingMgr$$GetAvailBlueprintsForLevel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_BuildingInfo__o *
BuildingMgr__GetAvailBlueprintsForLevel(BuildingMgr_o *__this,int32_t lt,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInfo__array *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  System_Collections_Generic_List_BuildingInfo__o *pSVar5;
  BuildingInfo_o *__this_00;
  InfoDB_o *pIVar6;
  int index;
  
  if (DAT_18344237c == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInfo>_TypeInfo);
    DAT_18344237c = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_BuildingInfo__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar5,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  uVar4 = BuildingUtl__GetBlueprintLvlIdx(lt,(MethodInfo *)0x0);
  index = 0;
  pIVar6 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar6 != (InfoDB_o *)0x0) {
    while (pSVar1 = (pIVar6->fields).BlueprintsByLevel,
          pSVar1 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
      if (*(uint *)&pSVar1->max_length <= uVar4) {
LAB_1804b76af:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pSVar5 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
        return pSVar5;
      }
      if (pSVar1->m_Items[(int)uVar4] == (System_Collections_Generic_List_BuildingInfo__o *)0x0)
      break;
      if ((pSVar1->m_Items[(int)uVar4]->fields)._size <= index) {
        return pSVar5;
      }
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar6 == (InfoDB_o *)0x0) ||
         (pSVar1 = (pIVar6->fields).BlueprintsByLevel,
         pSVar1 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) break;
      if (*(uint *)&pSVar1->max_length <= uVar4) goto LAB_1804b76af;
      if ((pSVar1->m_Items[(int)uVar4] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) ||
         (__this_00 = (BuildingInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)
                                 pSVar1->m_Items[(int)uVar4],index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),
         __this_00 == (BuildingInfo_o *)0x0)) break;
      bVar3 = BuildingInfo__CanDropBlueprint(__this_00,(MethodInfo *)0x0);
      if (bVar3) {
        if (pSVar5 == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
        FUN_180001f30(pSVar5,__this_00,Method_System_Collections_Generic_List<BuildingInfo>_Add__);
      }
      index = index + 1;
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar6 == (InfoDB_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
  return pSVar5;
}

/* ==================== BuildingMgr :: public List<BuildingInfo> GetAvailBossBlueprints() { } | RVA 0x4B76C0 | VA 0x1804B76C0 | Ghidra 函数: BuildingMgr$$GetAvailBossBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_BuildingInfo__o *
BuildingMgr__GetAvailBossBlueprints(BuildingMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInfo__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_BuildingInfo__o *pSVar4;
  BuildingInfo_o *__this_00;
  InfoDB_o *pIVar5;
  int index;
  
  if (DAT_18344237d == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInfo>_TypeInfo);
    DAT_18344237d = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
  index = 0;
  pIVar5 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar5 != (InfoDB_o *)0x0) {
    while (pSVar1 = (pIVar5->fields).BossDropBlueprints,
          pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return pSVar4;
      }
      pIVar5 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar5 == (InfoDB_o *)0x0) ||
          (pSVar1 = (pIVar5->fields).BossDropBlueprints,
          pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) ||
         (__this_00 = (BuildingInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),
         __this_00 == (BuildingInfo_o *)0x0)) break;
      bVar3 = BuildingInfo__CanDropBlueprint(__this_00,(MethodInfo *)0x0);
      if (bVar3) {
        if (pSVar4 == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
        FUN_180001f30(pSVar4,__this_00,Method_System_Collections_Generic_List<BuildingInfo>_Add__);
      }
      index = index + 1;
      pIVar5 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar5 == (InfoDB_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== BuildingMgr :: public int GetNumBossBlueprintsAvailable() { } | RVA 0x4B83F0 | VA 0x1804B83F0 | Ghidra 函数: BuildingMgr$$GetNumBossBlueprintsAvailable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetNumBossBlueprintsAvailable(BuildingMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInfo__o *pSVar1;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  int32_t iVar5;
  BuildingInfo_o *__this_00;
  InfoDB_o *pIVar6;
  int index;
  int iVar7;
  
  if (DAT_18344237e == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    DAT_18344237e = '\x01';
  }
  iVar7 = 0;
  index = 0;
  pIVar6 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar6 != (InfoDB_o *)0x0) {
    while (pSVar1 = (pIVar6->fields).BossDropBlueprints,
          pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return iVar7;
      }
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar6 == (InfoDB_o *)0x0) ||
          (pSVar1 = (pIVar6->fields).BossDropBlueprints,
          pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) ||
         (__this_00 = (BuildingInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),
         __this_00 == (BuildingInfo_o *)0x0)) break;
      bVar4 = BuildingInfo__CanDropBlueprint(__this_00,(MethodInfo *)0x0);
      iVar3 = iVar7 + 1;
      if (!bVar4) {
        iVar3 = iVar7;
      }
      iVar7 = iVar3;
      index = index + 1;
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar6 == (InfoDB_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}

/* ==================== BuildingMgr :: public List<BuildingInfo> GetAvailFuserBlueprints(out int numBlueprintsGot) { } | RVA 0x4B7820 | VA 0x1804B7820 | Ghidra 函数: BuildingMgr$$GetAvailFuserBlueprints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_BuildingInfo__o *
BuildingMgr__GetAvailFuserBlueprints
          (BuildingMgr_o *__this,int32_t *numBlueprintsGot,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInfo__o *pSVar1;
  SaveMgr_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_BuildingInfo__o *pSVar4;
  BuildingInfo_o *__this_01;
  int64_t iVar5;
  InfoDB_o *pIVar6;
  int index;
  
  if (DAT_18344237f == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInfo>_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_18344237f = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInfo>__ctor__);
  index = 0;
  *numBlueprintsGot = 0;
  pIVar6 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar6 != (InfoDB_o *)0x0) {
    while (pSVar1 = (pIVar6->fields).FuserDropBlueprints,
          pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        BuildingMgr__AddBlueprintIfFullyUpgraded(__this,0x22,0x13,2,pSVar4,(MethodInfo *)0x0);
        BuildingMgr__AddBlueprintIfFullyUpgraded(__this,0x23,0x12,1,pSVar4,(MethodInfo *)0x0);
        BuildingMgr__AddBlueprintIfFullyUpgraded(__this,0x24,3,0xe,pSVar4,(MethodInfo *)0x0);
        BuildingMgr__AddBlueprintIfFullyUpgraded(__this,0x25,0x10,0,pSVar4,(MethodInfo *)0x0);
        BuildingMgr__AddBlueprintIfFullyUpgraded(__this,0x26,0x11,6,pSVar4,(MethodInfo *)0x0);
        BuildingMgr__AddBlueprintIfFullyUpgraded(__this,0x27,0xd,5,pSVar4,(MethodInfo *)0x0);
        return pSVar4;
      }
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar6 == (InfoDB_o *)0x0) ||
          (pSVar1 = (pIVar6->fields).FuserDropBlueprints,
          pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) ||
         (__this_01 = (BuildingInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),
         __this_01 == (BuildingInfo_o *)0x0)) break;
      bVar3 = BuildingInfo__CanDropBlueprint(__this_01,(MethodInfo *)0x0);
      if (bVar3) {
        if (pSVar4 == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
        FUN_180001f30(pSVar4,__this_01,Method_System_Collections_Generic_List<BuildingInfo>_Add__);
      }
      __this_00 = SaveMgr_TypeInfo->static_fields->I;
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar6 == (InfoDB_o *)0x0) ||
          (pSVar1 = (pIVar6->fields).FuserDropBlueprints,
          pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) ||
         ((iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),
          iVar5 == 0 || (__this_00 == (SaveMgr_o *)0x0)))) break;
      bVar3 = SaveMgr__HasBlueprint(__this_00,*(int32_t *)(iVar5 + 0x58),(MethodInfo *)0x0);
      if (bVar3) {
        *numBlueprintsGot = *numBlueprintsGot + 1;
      }
      index = index + 1;
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar6 == (InfoDB_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_BuildingInfo__o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== BuildingMgr :: private void AddBlueprintIfFullyUpgraded(BuildingType statue, BuildingType dep1, BuildingType dep2, List<BuildingInfo> outList) { } | RVA 0x4B6660 | VA 0x1804B6660 | Ghidra 函数: BuildingMgr$$AddBlueprintIfFullyUpgraded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__AddBlueprintIfFullyUpgraded
               (BuildingMgr_o *__this,int32_t statue,int32_t dep1,int32_t dep2,
               System_Collections_Generic_List_BuildingInfo__o *outList,MethodInfo *method)

{
  SaveMgr_o *__this_00;
  InfoDB_o *pIVar1;
  BuildingInfo_array *pBVar2;
  code *pcVar3;
  bool bVar4;
  BuildingInst_o *__this_01;
  BuildingInst_o *__this_02;
  
  if (DAT_183442380 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_Add__);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    DAT_183442380 = '\x01';
  }
  __this_00 = SaveMgr_TypeInfo->static_fields->I;
  if (__this_00 != (SaveMgr_o *)0x0) {
    bVar4 = SaveMgr__HasBlueprint(__this_00,statue,(MethodInfo *)0x0);
    if (!bVar4) {
      __this_01 = BuildingMgr__GetBuildingOfType(__this,dep1,(MethodInfo *)0x0);
      __this_02 = BuildingMgr__GetBuildingOfType(__this,dep2,(MethodInfo *)0x0);
      if ((((__this_01 != (BuildingInst_o *)0x0) &&
           (bVar4 = BuildingInst__CanBeUpgraded(__this_01,(MethodInfo *)0x0), !bVar4)) &&
          (__this_02 != (BuildingInst_o *)0x0)) &&
         (bVar4 = BuildingInst__CanBeUpgraded(__this_02,(MethodInfo *)0x0), !bVar4)) {
        pIVar1 = InfoDB_TypeInfo->static_fields->I;
        if ((pIVar1 != (InfoDB_o *)0x0) &&
           (pBVar2 = (pIVar1->fields).Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
          if (*(uint *)&pBVar2->max_length <= (uint)statue) {
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (outList != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
            FUN_180001f30(outList,pBVar2->m_Items[statue],
                          Method_System_Collections_Generic_List<BuildingInfo>_Add__);
            return;
          }
        }
        goto LAB_1804b677d;
      }
    }
    return;
  }
LAB_1804b677d:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BuildingMgr :: public BuildingInst GetBuildingOfType(BuildingType bt) { } | RVA 0x4B7E70 | VA 0x1804B7E70 | Ghidra 函数: BuildingMgr$$GetBuildingOfType ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BuildingInst_o * BuildingMgr__GetBuildingOfType(BuildingMgr_o *__this,int32_t bt,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__array *pSVar1;
  System_Collections_Generic_List_BuildingInst__o *__this_00;
  code *pcVar2;
  BuildingInst_o *pBVar3;
  
  if (DAT_183442381 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    DAT_183442381 = '\x01';
  }
  pSVar1 = (__this->fields).BuildingsByType;
  if (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)bt) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pBVar3 = (BuildingInst_o *)(*pcVar2)();
      return pBVar3;
    }
    __this_00 = pSVar1->m_Items[bt];
    if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
      if ((__this_00->fields)._size < 1) {
        return (BuildingInst_o *)0x0;
      }
      if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
        pBVar3 = (BuildingInst_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_00,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
        return pBVar3;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pBVar3 = (BuildingInst_o *)(*pcVar2)();
  return pBVar3;
}

/* ==================== BuildingMgr :: public int GetNumFuserBlueprintsAvailable() { } | RVA 0x4B84E0 | VA 0x1804B84E0 | Ghidra 函数: BuildingMgr$$GetNumFuserBlueprintsAvailable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetNumFuserBlueprintsAvailable(BuildingMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInfo__o *pSVar1;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  int32_t iVar5;
  BuildingInfo_o *__this_00;
  InfoDB_o *pIVar6;
  int index;
  int iVar7;
  
  if (DAT_183442382 == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    DAT_183442382 = '\x01';
  }
  iVar7 = 0;
  index = 0;
  pIVar6 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar6 != (InfoDB_o *)0x0) {
    while (pSVar1 = (pIVar6->fields).FuserDropBlueprints,
          pSVar1 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return iVar7;
      }
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (((pIVar6 == (InfoDB_o *)0x0) ||
          (pSVar1 = (pIVar6->fields).FuserDropBlueprints,
          pSVar1 == (System_Collections_Generic_List_BuildingInfo__o *)0x0)) ||
         (__this_00 = (BuildingInfo_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),
         __this_00 == (BuildingInfo_o *)0x0)) break;
      bVar4 = BuildingInfo__CanDropBlueprint(__this_00,(MethodInfo *)0x0);
      iVar3 = iVar7 + 1;
      if (!bVar4) {
        iVar3 = iVar7;
      }
      iVar7 = iVar3;
      index = index + 1;
      pIVar6 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar6 == (InfoDB_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar5 = (*pcVar2)();
  return iVar5;
}

/* ==================== BuildingMgr :: public void RegisterBuildingToChunk(BuildingInst b, bool add) { } | RVA 0x4BB430 | VA 0x1804BB430 | Ghidra 函数: BuildingMgr$$RegisterBuildingToChunk ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__RegisterBuildingToChunk
               (BuildingMgr_o *__this,BuildingInst_o *b,bool add,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  BuildingInfo_array *pBVar3;
  BuildingInfo_o *pBVar4;
  MetaSaveData_o *pMVar5;
  BaseChunkInst_array_array *pBVar6;
  BaseChunkInst_array *pBVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  
  if (DAT_183442383 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442383 = '\x01';
  }
  if (b != (BuildingInst_o *)0x0) {
    if (0x7c < (b->fields).Type) {
      return;
    }
    if (DAT_183442340 == '\0') {
      FUN_1802b54c0(&InfoDB_TypeInfo);
      DAT_183442340 = '\x01';
    }
    pIVar2 = InfoDB_TypeInfo->static_fields->I;
    if ((pIVar2 != (InfoDB_o *)0x0) &&
       (pBVar3 = (pIVar2->fields).Buildings, pBVar3 != (BuildingInfo_array *)0x0)) {
      uVar1 = (b->fields).Type;
      if (*(uint *)&pBVar3->max_length <= uVar1) goto LAB_1804bb5e0;
      pBVar4 = pBVar3->m_Items[(int)uVar1];
      if (pBVar4 != (BuildingInfo_o *)0x0) {
        iVar10 = (pBVar4->fields).TileSize.fields.m_Y;
        iVar9 = FUN_1803925a0(((b->fields).X -
                              (float)((pBVar4->fields).TileSize.fields.m_X + -1) * 0.5) / 1.125,0);
        iVar10 = FUN_1803925a0(((b->fields).Y - (float)(iVar10 + -1) * 0.5) / 1.125,0);
        uVar11 = (int)(iVar9 + (iVar9 >> 0x1f & 7U)) >> 3;
        uVar1 = iVar10 / 6;
        if (4 < uVar11) {
          return;
        }
        if (4 < uVar1) {
          return;
        }
        pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar5 != (MetaSaveData_o *)0x0) &&
           (pBVar6 = (pMVar5->fields).BaseChunks, pBVar6 != (BaseChunkInst_array_array *)0x0)) {
          if (*(uint *)&pBVar6->max_length <= uVar11) {
LAB_1804bb5e0:
            FUN_1802b5700();
            pcVar8 = (code *)swi(3);
            (*pcVar8)();
            return;
          }
          pBVar7 = pBVar6->m_Items[(int)uVar11];
          if (pBVar7 != (BaseChunkInst_array *)0x0) {
            if (*(uint *)&pBVar7->max_length <= uVar1) goto LAB_1804bb5e0;
            if (pBVar7->m_Items[(int)uVar1] != (BaseChunkInst_o *)0x0) {
              BaseChunkInst__RegisterBuilding
                        (pBVar7->m_Items[(int)uVar1],b,add,true,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BuildingMgr :: public BaseTileType GetTile(float x, float y) { } | RVA 0x4B87F0 | VA 0x1804B87F0 | Ghidra 函数: BuildingMgr$$GetTile ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetTile(BuildingMgr_o *__this,float x,float y,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  BaseTileType_array_array *pBVar4;
  BaseTileType_array *pBVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int32_t iVar12;
  uint uVar13;
  
  if (DAT_183442384 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442384 = '\x01';
  }
  iVar8 = FUN_1803925a0();
  iVar9 = FUN_1803925a0();
  uVar13 = (int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3;
  if (uVar13 < 5) {
    uVar7 = iVar9 / 6;
    if (uVar7 < 5) {
      uVar10 = FUN_1803925a0();
      uVar11 = FUN_1803925a0((iVar9 / 6 + (iVar9 >> 0x1f) +
                             (int)(((longlong)iVar9 / 6 + ((longlong)iVar9 >> 0x3f) & 0xffffffffU)
                                  >> 0x1f)) * 6,0);
      if ((uVar10 < 8) && (uVar11 < 6)) {
        pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pMVar1 != (MetaSaveData_o *)0x0) &&
           (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
          if (uVar13 < *(uint *)&pBVar2->max_length) {
            pBVar3 = pBVar2->m_Items[(int)uVar13];
            if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_1804b8967;
            if (uVar7 < *(uint *)&pBVar3->max_length) {
              if ((pBVar3->m_Items[(int)uVar7] == (BaseChunkInst_o *)0x0) ||
                 (pBVar4 = (pBVar3->m_Items[(int)uVar7]->fields).Tiles,
                 pBVar4 == (BaseTileType_array_array *)0x0)) goto LAB_1804b8967;
              if (uVar10 < *(uint *)&pBVar4->max_length) {
                pBVar5 = pBVar4->m_Items[(int)uVar10];
                if (pBVar5 == (BaseTileType_array *)0x0) goto LAB_1804b8967;
                if (uVar11 < *(uint *)&pBVar5->max_length) {
                  return *(int32_t *)((longlong)pBVar5->m_Items + (longlong)(int)uVar11 * 4);
                }
              }
            }
          }
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          iVar12 = (*pcVar6)();
          return iVar12;
        }
LAB_1804b8967:
        FUN_1802b5710();
        pcVar6 = (code *)swi(3);
        iVar12 = (*pcVar6)();
        return iVar12;
      }
    }
  }
  return 0;
}

/* ==================== BuildingMgr :: public void SetTile(float x, float y, BaseTileType type) { } | RVA 0x4BB5F0 | VA 0x1804BB5F0 | Ghidra 函数: BuildingMgr$$SetTile ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__SetTile(BuildingMgr_o *__this,float x,float y,int32_t type,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  BaseTileType_array_array *pBVar4;
  BaseTileType_array *pBVar5;
  BaseTileMgr_o *__this_00;
  code *pcVar6;
  uint uVar7;
  int x_00;
  int y_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_183442385 == '\0') {
    FUN_1802b54c0(&BaseTileMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442385 = '\x01';
  }
  x_00 = FUN_1803925a0();
  y_00 = FUN_1803925a0();
  uVar10 = (int)(x_00 + (x_00 >> 0x1f & 7U)) >> 3;
  if (uVar10 < 5) {
    uVar7 = y_00 / 6;
    if (uVar7 < 5) {
      uVar8 = FUN_1803925a0();
      uVar9 = FUN_1803925a0(y_00 + (y_00 / 6 + (y_00 >> 0x1f) +
                                   (int)(((longlong)y_00 / 6 + ((longlong)y_00 >> 0x3f) &
                                         0xffffffffU) >> 0x1f)) * -6,0);
      pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar1 != (MetaSaveData_o *)0x0) &&
         (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
        if (*(uint *)&pBVar2->max_length <= uVar10) {
LAB_1804bb7ae:
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        pBVar3 = pBVar2->m_Items[(int)uVar10];
        if (pBVar3 != (BaseChunkInst_array *)0x0) {
          if (*(uint *)&pBVar3->max_length <= uVar7) goto LAB_1804bb7ae;
          if ((pBVar3->m_Items[(int)uVar7] != (BaseChunkInst_o *)0x0) &&
             (pBVar4 = (pBVar3->m_Items[(int)uVar7]->fields).Tiles,
             pBVar4 != (BaseTileType_array_array *)0x0)) {
            if (*(uint *)&pBVar4->max_length <= uVar8) goto LAB_1804bb7ae;
            pBVar5 = pBVar4->m_Items[(int)uVar8];
            if (pBVar5 != (BaseTileType_array *)0x0) {
              if (*(uint *)&pBVar5->max_length <= uVar9) goto LAB_1804bb7ae;
              *(int32_t *)((longlong)pBVar5->m_Items + (longlong)(int)uVar9 * 4) = type;
              __this_00 = BaseTileMgr_TypeInfo->static_fields->I;
              if (__this_00 != (BaseTileMgr_o *)0x0) {
                BaseTileMgr__SetGroundTile(__this_00,x_00,y_00,type,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  return;
}

/* ==================== BuildingMgr :: private void OnSaveLoaded() { } | RVA 0x4B95F0 | VA 0x1804B95F0 | Ghidra 函数: BuildingMgr$$OnSaveLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__OnSaveLoaded(BuildingMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  int iVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Collections_Generic_List_BuildingInst__o *pSVar4;
  System_Collections_Generic_Dictionary_int__long__o *pSVar5;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  System_Collections_Generic_List_BuildingInfo__array *pSVar6;
  longlong lVar7;
  System_Collections_Generic_List_BuildingInst__array *pSVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  System_Int32_array *pSVar10;
  System_Int32_array *pSVar11;
  BuildingObj_o *x;
  BaseGridMgr_o *__this_02;
  BaseUI_o *pBVar12;
  WorldTimeMgr_o *__this_03;
  code *pcVar13;
  bool bVar14;
  int32_t iVar15;
  int iVar16;
  int32_t iVar17;
  int32_t iVar18;
  int iVar19;
  BuildingInst_o *pBVar20;
  System_String_o *pSVar21;
  System_String_o *pSVar22;
  System_String_array *pSVar23;
  int64_t iVar24;
  Cost_o *pCVar25;
  BuildingInst_o *b;
  InfoDB_o *pIVar26;
  MetaSaveData_o *pMVar27;
  InfoDB_c *pIVar28;
  uint index;
  int iVar29;
  longlong lVar30;
  uint uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int32_t iStack_e8;
  int iStack_e4;
  int32_t iStack_e0;
  int32_t iStack_dc;
  int iStack_d8;
  longlong lStack_d0;
  int iStack_c8;
  int32_t iStack_c4;
  System_Enum_o SStack_c0;
  int32_t iStack_b0;
  System_Enum_o SStack_a8;
  int32_t iStack_98;
  System_Enum_o SStack_90;
  int32_t iStack_80;
  
  if (DAT_183442386 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingType_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Cost_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&WorldTimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5863);
    FUN_1802b54c0(&StringLiteral_6192);
    FUN_1802b54c0(&StringLiteral_11097);
    FUN_1802b54c0(&StringLiteral_10840);
    FUN_1802b54c0(&StringLiteral_15501);
    FUN_1802b54c0(&StringLiteral_5891);
    FUN_1802b54c0(&StringLiteral_5128);
    FUN_1802b54c0(&StringLiteral_15984);
    FUN_1802b54c0(&StringLiteral_5079);
    FUN_1802b54c0(&StringLiteral_4799);
    FUN_1802b54c0(&StringLiteral_5390);
    FUN_1802b54c0(&StringLiteral_3686);
    FUN_1802b54c0(&StringLiteral_6199);
    FUN_1802b54c0(&StringLiteral_5884);
    FUN_1802b54c0(&StringLiteral_6036);
    FUN_1802b54c0(&StringLiteral_5912);
    FUN_1802b54c0(&StringLiteral_9143);
    FUN_1802b54c0(&StringLiteral_5037);
    DAT_183442386 = '\x01';
  }
  uVar31 = 0;
  aiStackX_18[0] = 0;
  aiStackX_20[0] = 0;
  iStack_f8 = 0;
  iStack_e4 = 0;
  iStack_ec = 0;
  iStack_f4 = 0;
  iStack_e0 = 0;
  iStack_f0 = 0;
  iStack_e8 = 0;
  BuildingMgr__CalculateBonuses(__this,(MethodInfo *)0x0);
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              (__this->fields).BuildingsById;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (__this_00,
               (MethodInfo_F60340 *)
               Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Clear__);
    fVar35 = 0.0;
    pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
    index = uVar31;
    if (pMVar27 != (MetaSaveData_o *)0x0) {
      while (pSVar4 = (pMVar27->fields).Buildings,
            pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
        if ((pSVar4->fields)._size <= (int)index) {
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar15 = Mathk__GetSecondsSince2040((MethodInfo *)0x0);
          pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar27 != (MetaSaveData_o *)0x0) {
            iVar16 = iVar15 - (pMVar27->fields).SecondsSince2040;
            aiStackX_18[0] = 0x15180;
            if (iVar16 < 0x15180) {
              aiStackX_18[0] = iVar16;
            }
            pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
            if (pSVar23 != (System_String_array *)0x0) {
              if (*(int *)&pSVar23->max_length == 0) goto LAB_1804bad50;
              pSVar23->m_Items[0] = StringLiteral_15984;
              thunk_FUN_180331db0(pSVar23->m_Items);
              pSVar22 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
              if (*(uint *)&pSVar23->max_length < 2) goto LAB_1804bad50;
              pSVar23->m_Items[1] = pSVar22;
              thunk_FUN_180331db0(pSVar23->m_Items + 1,pSVar22);
              if (*(uint *)&pSVar23->max_length < 3) goto LAB_1804bad50;
              pSVar23->m_Items[2] = StringLiteral_5912;
              thunk_FUN_180331db0(pSVar23->m_Items + 2);
              aiStackX_20[0] = aiStackX_18[0] / 0xe10;
              pSVar22 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
              if (*(uint *)&pSVar23->max_length < 4) goto LAB_1804bad50;
              pSVar23->m_Items[3] = pSVar22;
              thunk_FUN_180331db0(pSVar23->m_Items + 3,pSVar22);
              if (*(uint *)&pSVar23->max_length < 5) goto LAB_1804bad50;
              pSVar23->m_Items[4] = StringLiteral_5128;
              thunk_FUN_180331db0(pSVar23->m_Items + 4);
              pSVar22 = System_String__Concat(pSVar23,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
              if ((aiStackX_18[0] < 0x1d4c) || (fVar35 <= 0.0)) {
                iVar16 = aiStackX_18[0] / 0x7d;
                if (aiStackX_18[0] / 0x7d < 1) {
                  iVar16 = 1;
                }
                while (__this_03 = WorldTimeMgr_TypeInfo->static_fields->I,
                      __this_03 != (WorldTimeMgr_o *)0x0) {
                  iVar29 = iVar16;
                  if (aiStackX_18[0] <= iVar16) {
                    iVar29 = aiStackX_18[0];
                  }
                  WorldTimeMgr__AddWorldSeconds(__this_03,iVar29,true,fVar35,(MethodInfo *)0x0);
                  aiStackX_18[0] = aiStackX_18[0] - iVar16;
                  if ((aiStackX_18[0] < 1) || (uVar31 = uVar31 + 1, 0x7c < (int)uVar31)) {
                    return;
                  }
                }
                break;
              }
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_5390,(MethodInfo *)0x0);
              pIVar26 = InfoDB_TypeInfo->static_fields->I;
              if (pIVar26 != (InfoDB_o *)0x0) {
                lStack_d0 = 0x20;
                lVar30 = 0x20;
                pIVar28 = InfoDB_TypeInfo;
                goto LAB_1804b9c00;
              }
            }
          }
          break;
        }
        pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
        if ((((pMVar27 == (MetaSaveData_o *)0x0) ||
             (pSVar4 = (pMVar27->fields).Buildings,
             pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
            (pBVar20 = (BuildingInst_o *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
            pBVar20 == (BuildingInst_o *)0x0)) ||
           (pSVar5 = (System_Collections_Generic_Dictionary_int__long__o *)
                     (__this->fields).BuildingsById,
           pSVar5 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)) break;
        bVar14 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey
                           (pSVar5,(pBVar20->fields).Id,
                            (MethodInfo_F96540 *)
                            Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__
                           );
        pSVar22 = StringLiteral_15501;
        if (bVar14) {
          pSVar21 = (System_String_o *)
                    (*(pBVar20->klass->vtable)._3_ToString.methodPtr)
                              (pBVar20,(pBVar20->klass->vtable)._3_ToString.method);
          pSVar22 = System_String__Concat(pSVar22,pSVar21,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
        }
        else {
          __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)
                      (__this->fields).BuildingsById;
          if (__this_01 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) break;
          System_Collections_Generic_Dictionary<int,_object>__Add
                    (__this_01,(pBVar20->fields).Id,(Il2CppObject *)pBVar20,
                     (MethodInfo_FA58E0 *)
                     Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Add__);
          if (((pBVar20->fields).Type == 0x1f) && ((pBVar20->fields).CurState != 1)) {
            iVar15 = BuildingInst__GetStatBonusAmt(pBVar20,(MethodInfo *)0x0);
            fVar35 = (float)(100 - iVar15) * 0.01;
          }
          BuildingMgr__RegisterBuildingToChunk(__this,pBVar20,true,(MethodInfo *)0x0);
        }
        index = index + 1;
        pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar27 == (MetaSaveData_o *)0x0) break;
      }
    }
  }
LAB_1804bad56:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
LAB_1804b9c00:
  pSVar6 = (pIVar26->fields).ResourceBuildings;
  if (pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) goto LAB_1804bad56;
  if (*(int *)&pSVar6->max_length <= (int)uVar31) {
    iStack_f8 = (int)((float)aiStackX_18[0] * fVar35);
    pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
    if (pSVar23 != (System_String_array *)0x0) {
      if (*(int *)&pSVar23->max_length == 0) goto LAB_1804bad50;
      pSVar23->m_Items[0] = StringLiteral_6036;
      thunk_FUN_180331db0(pSVar23->m_Items);
      pSVar22 = System_Int32__ToString((int32_t)&iStack_f8,(MethodInfo *)0x0);
      if (*(uint *)&pSVar23->max_length < 2) goto LAB_1804bad50;
      pSVar23->m_Items[1] = pSVar22;
      thunk_FUN_180331db0(pSVar23->m_Items + 1,pSVar22);
      if (*(uint *)&pSVar23->max_length < 3) goto LAB_1804bad50;
      pSVar23->m_Items[2] = StringLiteral_3686;
      thunk_FUN_180331db0(pSVar23->m_Items + 2);
      aiStackX_20[0] = iStack_f8 / 0xe10;
      pSVar22 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
      if (*(uint *)&pSVar23->max_length < 4) goto LAB_1804bad50;
      pSVar23->m_Items[3] = pSVar22;
      thunk_FUN_180331db0(pSVar23->m_Items + 3,pSVar22);
      if (*(uint *)&pSVar23->max_length < 5) {
LAB_1804bad50:
        FUN_1802b5700();
        pcVar13 = (code *)swi(3);
        (*pcVar13)();
        return;
      }
      pSVar23->m_Items[4] = StringLiteral_5128;
      thunk_FUN_180331db0(pSVar23->m_Items + 4);
      pSVar22 = System_String__Concat(pSVar23,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
      iStack_d8 = 0;
      pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar27 != (MetaSaveData_o *)0x0) goto LAB_1804b9f20;
    }
    goto LAB_1804bad56;
  }
  iVar16 = 0;
  while( true ) {
    pIVar26 = pIVar28->static_fields->I;
    if ((pIVar26 == (InfoDB_o *)0x0) ||
       (pSVar6 = (pIVar26->fields).ResourceBuildings,
       pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_1804bad56;
    if (*(uint *)&pSVar6->max_length <= uVar31) goto LAB_1804bad50;
    lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar30 + -0x20);
    if (lVar7 == 0) goto LAB_1804bad56;
    pIVar26 = pIVar28->static_fields->I;
    if (*(int *)(lVar7 + 0x18) <= iVar16) break;
    iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2
                       (*(System_Collections_Generic_List_long__o **)
                         ((longlong)((pIVar26->fields).ResourceBuildings)->m_Items + lVar30 + -0x20)
                        ,iVar16,(MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    if ((iVar24 == 0) ||
       (pSVar8 = (__this->fields).BuildingsByType,
       pSVar8 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804bad56;
    if (*(uint *)&pSVar8->max_length <= *(uint *)(iVar24 + 0x58)) goto LAB_1804bad50;
    pSVar4 = pSVar8->m_Items[(int)*(uint *)(iVar24 + 0x58)];
    iVar29 = 0;
    if (pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804bad56;
    for (; iVar29 < (pSVar4->fields)._size; iVar29 = iVar29 + 1) {
      pBVar20 = (BuildingInst_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,iVar29,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
      if (pBVar20 == (BuildingInst_o *)0x0) {
LAB_1804bad5c:
        FUN_1802b5710();
        pcVar13 = (code *)swi(3);
        (*pcVar13)();
        return;
      }
      iVar15 = BuildingInst__GetTaskTgtSecs(pBVar20,(MethodInfo *)0x0);
      iStack_e4 = aiStackX_18[0] / iVar15;
      pCVar25 = (pBVar20->fields).HeldResources;
      if (pCVar25 == (Cost_o *)0x0) goto LAB_1804bad5c;
      Cost__AddResource(pCVar25,uVar31,iStack_e4,(MethodInfo *)0x0);
      SStack_a8.klass = (System_Enum_c *)BuildingType_TypeInfo;
      SStack_a8.monitor = (void *)0xffffffffffffffff;
      iStack_98 = (pBVar20->fields).Type;
      pSVar22 = System_Enum__ToString(&SStack_a8,(MethodInfo *)0x0);
      pSVar21 = System_Int32__ToString((int32_t)&iStack_e4,(MethodInfo *)0x0);
      pSVar22 = System_String__Concat
                          (pSVar22,StringLiteral_6199,pSVar21,StringLiteral_4799,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
    }
    iVar16 = iVar16 + 1;
    pIVar28 = InfoDB_TypeInfo;
  }
  uVar31 = uVar31 + 1;
  lVar30 = lVar30 + 8;
  if (pIVar26 == (InfoDB_o *)0x0) goto LAB_1804bad56;
  goto LAB_1804b9c00;
LAB_1804b9f20:
  pSVar4 = (pMVar27->fields).Buildings;
  if (pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
    if (iStack_d8 < (pSVar4->fields)._size) {
      pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
      if (((pMVar27 != (MetaSaveData_o *)0x0) &&
          (pSVar4 = (pMVar27->fields).Buildings,
          pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0)) &&
         (pBVar20 = (BuildingInst_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,iStack_d8,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
         pBVar20 != (BuildingInst_o *)0x0)) {
        iVar15 = (pBVar20->fields).Type;
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar14 = BuildingUtl__IsIdleHarvester(iVar15,(MethodInfo *)0x0);
        if (bVar14) {
          bVar14 = BuildingInst__HasActiveTask(pBVar20,(MethodInfo *)0x0);
          if (!bVar14) goto LAB_1804ba9ba;
          iVar15 = (pBVar20->fields).Type;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          uVar31 = BuildingUtl__GetWorkstationResource(iVar15,(MethodInfo *)0x0);
          iStack_c4 = BuildingInst__GetTaskTgtSecs(pBVar20,(MethodInfo *)0x0);
          iStack_f4 = 0;
          iStack_ec = iStack_f8 / iStack_c4;
          SStack_90.klass = (System_Enum_c *)BuildingType_TypeInfo;
          iStack_80 = (pBVar20->fields).Type;
          iStack_c8 = (pBVar20->fields).UpgradeLvl + 1;
          SStack_90.monitor = (void *)0xffffffffffffffff;
          pSVar22 = System_Enum__ToString(&SStack_90,(MethodInfo *)0x0);
          pSVar21 = System_Int32__ToString((int32_t)&iStack_ec,(MethodInfo *)0x0);
          pSVar22 = System_String__Concat
                              (pSVar22,StringLiteral_5891,pSVar21,StringLiteral_4799,
                               (MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
          iStack_dc = 0;
          while( true ) {
            pIVar26 = InfoDB_TypeInfo->static_fields->I;
            if ((pIVar26 == (InfoDB_o *)0x0) ||
               (pSVar6 = (pIVar26->fields).ResourceBuildings,
               pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0))
            goto LAB_1804bad56;
            if (*(uint *)&pSVar6->max_length <= uVar31) goto LAB_1804bad50;
            if (pSVar6->m_Items[(int)uVar31] ==
                (System_Collections_Generic_List_BuildingInfo__o *)0x0) goto LAB_1804bad56;
            if ((pSVar6->m_Items[(int)uVar31]->fields)._size <= iStack_dc) break;
            iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)
                                ((InfoDB_TypeInfo->static_fields->I->fields).ResourceBuildings)->
                                m_Items[(int)uVar31],iStack_dc,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
            if ((iVar24 == 0) ||
               (pSVar8 = (__this->fields).BuildingsByType,
               pSVar8 == (System_Collections_Generic_List_BuildingInst__array *)0x0))
            goto LAB_1804bad56;
            if (*(uint *)&pSVar8->max_length <= *(uint *)(iVar24 + 0x58)) goto LAB_1804bad50;
            pSVar4 = pSVar8->m_Items[(int)*(uint *)(iVar24 + 0x58)];
            iVar16 = 0;
            if (pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)
            goto LAB_1804bad56;
            for (; iVar16 < (pSVar4->fields)._size; iVar16 = iVar16 + 1) {
              b = (BuildingInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,iVar16,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
              bVar14 = BuildingInst__IsValidIdleHarvesterTgt(pBVar20,b,(MethodInfo *)0x0);
              if ((bVar14) &&
                 (bVar14 = BuildingInst__IsInRange(pBVar20,b,(MethodInfo *)0x0), iVar29 = iStack_ec,
                 bVar14)) {
                if ((b == (BuildingInst_o *)0x0) ||
                   (pCVar25 = (b->fields).HeldResources, pCVar25 == (Cost_o *)0x0)) {
LAB_1804bad74:
                  FUN_1802b5710();
                  pcVar13 = (code *)swi(3);
                  (*pcVar13)();
                  return;
                }
                iStack_e0 = Cost__GetTotalAmount(pCVar25,(MethodInfo *)0x0);
                if (iVar29 * iStack_c8 < iStack_e0) {
                  iStack_e0 = iVar29 * iStack_c8;
                }
                iStack_f4 = iStack_f4 + iStack_e0;
                pCVar25 = (b->fields).HeldResources;
                if ((pCVar25 == (Cost_o *)0x0) ||
                   (pSVar10 = (pCVar25->fields).Num, pSVar10 == (System_Int32_array *)0x0))
                goto LAB_1804bad74;
                if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad6e;
                pSVar10->m_Items[(int)uVar31] = pSVar10->m_Items[(int)uVar31] - iStack_e0;
                pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo,7);
                if (pSVar23 == (System_String_array *)0x0) goto LAB_1804bad74;
                if (*(int *)&pSVar23->max_length == 0) {
LAB_1804bad6e:
                  FUN_1802b5700();
                  pcVar13 = (code *)swi(3);
                  (*pcVar13)();
                  return;
                }
                pSVar23->m_Items[0] = StringLiteral_10840;
                thunk_FUN_180331db0(pSVar23->m_Items);
                pSVar22 = System_Int32__ToString((int32_t)&iStack_e0,(MethodInfo *)0x0);
                if (*(uint *)&pSVar23->max_length < 2) goto LAB_1804bad6e;
                pSVar23->m_Items[1] = pSVar22;
                thunk_FUN_180331db0(pSVar23->m_Items + 1,pSVar22);
                if (*(uint *)&pSVar23->max_length < 3) goto LAB_1804bad6e;
                pSVar23->m_Items[2] = StringLiteral_5037;
                thunk_FUN_180331db0(pSVar23->m_Items + 2);
                SStack_c0.klass = (System_Enum_c *)BuildingType_TypeInfo;
                iStack_b0 = (b->fields).Type;
                SStack_c0.monitor = (void *)0xffffffffffffffff;
                pSVar22 = System_Enum__ToString(&SStack_c0,(MethodInfo *)0x0);
                if (*(uint *)&pSVar23->max_length < 4) goto LAB_1804bad6e;
                pSVar23->m_Items[3] = pSVar22;
                thunk_FUN_180331db0(pSVar23->m_Items + 3,pSVar22);
                if (*(uint *)&pSVar23->max_length < 5) goto LAB_1804bad6e;
                pSVar23->m_Items[4] = StringLiteral_11097;
                thunk_FUN_180331db0(pSVar23->m_Items + 4);
                pCVar25 = (b->fields).HeldResources;
                if (pCVar25 == (Cost_o *)0x0) goto LAB_1804bad74;
                aiStackX_20[0] = Cost__GetTotalAmount(pCVar25,(MethodInfo *)0x0);
                pSVar22 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
                if (*(uint *)&pSVar23->max_length < 6) goto LAB_1804bad6e;
                pSVar23->m_Items[5] = pSVar22;
                thunk_FUN_180331db0(pSVar23->m_Items + 5,pSVar22);
                if (*(uint *)&pSVar23->max_length < 7) goto LAB_1804bad6e;
                pSVar23->m_Items[6] = StringLiteral_5863;
                thunk_FUN_180331db0(pSVar23->m_Items + 6);
                pSVar22 = System_String__Concat(pSVar23,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
              }
            }
            iStack_dc = iStack_dc + 1;
          }
          SStack_c0.klass = (System_Enum_c *)BuildingType_TypeInfo;
          iStack_b0 = (pBVar20->fields).Type;
          SStack_c0.monitor = (void *)0xffffffffffffffff;
          pSVar22 = System_Enum__ToString(&SStack_c0,(MethodInfo *)0x0);
          pSVar21 = System_Int32__ToString((int32_t)&iStack_f4,(MethodInfo *)0x0);
          pSVar22 = System_String__Concat
                              (pSVar22,StringLiteral_6192,pSVar21,StringLiteral_5884,
                               (MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
          (pBVar20->fields).CurTaskSecs =
               (int)(float)(aiStackX_18[0] - iStack_ec * iStack_c4) % iStack_c4;
          BuildingInst__AddResources(pBVar20,uVar31,iStack_f4,(MethodInfo *)0x0);
          pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
          if ((pMVar27 == (MetaSaveData_o *)0x0) ||
             (pSVar10 = (pMVar27->fields).NumIdleResources, pSVar10 == (System_Int32_array *)0x0)) {
            FUN_1802b5710();
            pcVar13 = (code *)swi(3);
            (*pcVar13)();
            return;
          }
          if (*(uint *)&pSVar10->max_length <= uVar31) {
            FUN_1802b5700();
            pcVar13 = (code *)swi(3);
            (*pcVar13)();
            return;
          }
          pSVar10->m_Items[(int)uVar31] = pSVar10->m_Items[(int)uVar31] + iStack_f4;
          goto LAB_1804ba96a;
        }
        if ((pBVar20->fields).Type == 0x2e) {
          bVar14 = BuildingInst__HasActiveTask(pBVar20,(MethodInfo *)0x0);
          if (bVar14) {
            iVar15 = BuildingInst__GetTaskTgtSecs(pBVar20,(MethodInfo *)0x0);
            iStack_f0 = iStack_f8 / iVar15;
            pCVar25 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
            Cost___ctor(pCVar25,(MethodInfo *)0x0);
            SStack_a8.klass = (System_Enum_c *)BuildingType_TypeInfo;
            iStack_98 = (pBVar20->fields).Type;
            SStack_a8.monitor = (void *)0xffffffffffffffff;
            pSVar22 = System_Enum__ToString(&SStack_a8,(MethodInfo *)0x0);
            pSVar21 = System_Int32__ToString((int32_t)&iStack_f0,(MethodInfo *)0x0);
            pSVar22 = System_String__Concat
                                (pSVar22,StringLiteral_5891,pSVar21,StringLiteral_4799,
                                 (MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__Log((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
            iVar17 = (pBVar20->fields).Type;
            iVar18 = (pBVar20->fields).UpgradeLvl;
            fVar35 = (__this->fields).WorkerMoveSpeed;
            if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar17 = BuildingUtl__GetHarvestLength(iVar17,iVar18,(MethodInfo *)0x0);
            fVar34 = 0.0;
            iVar16 = 0;
LAB_1804ba0d0:
            do {
              pSVar9 = (pBVar20->fields).LauncherHitBuildings;
              if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804bad56;
              if ((pSVar9->fields)._size <= iVar16) goto LAB_1804ba417;
              pSVar5 = (System_Collections_Generic_Dictionary_int__long__o *)
                       (__this->fields).BuildingsById;
              iVar18 = System_Collections_Generic_List<int>__get_Item
                                 (pSVar9,iVar16,
                                  (MethodInfo_1382E30 *)
                                  Method_System_Collections_Generic_List<int>_get_Item__);
              if (pSVar5 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)
              goto LAB_1804bad56;
              bVar14 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey
                                 (pSVar5,iVar18,
                                  (MethodInfo_F96540 *)
                                  Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__
                                 );
              pSVar9 = (pBVar20->fields).LauncherHitBuildings;
              if (bVar14) {
                pSVar5 = (System_Collections_Generic_Dictionary_int__long__o *)
                         (__this->fields).BuildingsById;
                if ((((pSVar9 == (System_Collections_Generic_List_int__o *)0x0) ||
                     (iVar18 = System_Collections_Generic_List<int>__get_Item
                                         (pSVar9,iVar16,
                                          (MethodInfo_1382E30 *)
                                          Method_System_Collections_Generic_List<int>_get_Item__),
                     pSVar5 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)) ||
                    (iVar24 = System_Collections_Generic_Dictionary<int,_long>__get_Item
                                        (pSVar5,iVar18,
                                         (MethodInfo_FA5410 *)
                                         Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__
                                        ), iVar24 == 0)) ||
                   (*(Cost_o **)(iVar24 + 0x40) == (Cost_o *)0x0)) goto LAB_1804bad56;
                iVar18 = Cost__GetTotalAmount(*(Cost_o **)(iVar24 + 0x40),(MethodInfo *)0x0);
                if (0 < iVar18) {
                  iVar18 = *(int32_t *)(iVar24 + 0x14);
                  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  uVar31 = BuildingUtl__GetResourceType(iVar18,(MethodInfo *)0x0);
                  iVar29 = iStack_f0;
                  if (*(Cost_o **)(iVar24 + 0x40) != (Cost_o *)0x0) {
                    iStack_e8 = Cost__GetTotalAmount(*(Cost_o **)(iVar24 + 0x40),(MethodInfo *)0x0);
                    if (iVar29 < iStack_e8) {
                      iStack_e8 = iVar29;
                    }
                    if (pCVar25 != (Cost_o *)0x0) {
                      Cost__AddResource(pCVar25,uVar31,iStack_e8,(MethodInfo *)0x0);
                      if ((*(longlong *)(iVar24 + 0x40) != 0) &&
                         (lVar30 = *(longlong *)(*(longlong *)(iVar24 + 0x40) + 0x10), lVar30 != 0))
                      {
                        if (uVar31 < *(uint *)(lVar30 + 0x18)) {
                          *(int *)(lVar30 + 0x20 + (longlong)(int)uVar31 * 4) =
                               *(int *)(lVar30 + 0x20 + (longlong)(int)uVar31 * 4) - iStack_e8;
                          pSVar23 = (System_String_array *)FUN_1802b4870(string___TypeInfo);
                          SStack_c0.klass = (System_Enum_c *)BuildingType_TypeInfo;
                          iStack_b0 = (pBVar20->fields).Type;
                          SStack_c0.monitor = (void *)0xffffffffffffffff;
                          pSVar22 = System_Enum__ToString(&SStack_c0,(MethodInfo *)0x0);
                          if (pSVar23 == (System_String_array *)0x0) goto LAB_1804bad68;
                          if (*(int *)&pSVar23->max_length != 0) {
                            pSVar23->m_Items[0] = pSVar22;
                            thunk_FUN_180331db0(pSVar23->m_Items,pSVar22);
                            if (1 < *(uint *)&pSVar23->max_length) {
                              pSVar23->m_Items[1] = StringLiteral_5079;
                              thunk_FUN_180331db0(pSVar23->m_Items + 1);
                              pSVar22 = System_Int32__ToString
                                                  ((int32_t)&iStack_e8,(MethodInfo *)0x0);
                              if (2 < *(uint *)&pSVar23->max_length) {
                                pSVar23->m_Items[2] = pSVar22;
                                thunk_FUN_180331db0(pSVar23->m_Items + 2,pSVar22);
                                if (3 < *(uint *)&pSVar23->max_length) {
                                  pSVar23->m_Items[3] = StringLiteral_5037;
                                  thunk_FUN_180331db0(pSVar23->m_Items + 3);
                                  SStack_90.klass = (System_Enum_c *)BuildingType_TypeInfo;
                                  iStack_80 = *(int32_t *)(iVar24 + 0x14);
                                  SStack_90.monitor = (void *)0xffffffffffffffff;
                                  pSVar22 = System_Enum__ToString(&SStack_90,(MethodInfo *)0x0);
                                  if (4 < *(uint *)&pSVar23->max_length) {
                                    pSVar23->m_Items[4] = pSVar22;
                                    thunk_FUN_180331db0(pSVar23->m_Items + 4);
                                    pSVar22 = System_String__Concat(pSVar23,(MethodInfo *)0x0);
                                    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init();
                                    }
                                    UnityEngine_Debug__Log
                                              ((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
                                    fVar32 = (pBVar20->fields).X;
                                    fVar33 = (pBVar20->fields).Y;
                                    fVar32 = fVar32 - fVar32;
                                    fVar33 = fVar33 - fVar33;
                                    fVar32 = fVar33 * fVar33 + fVar32 * fVar32;
                                    if (fVar32 < 0.0) {
                                      fVar32 = (float)FUN_18034cdc0();
                                    }
                                    else {
                                      fVar32 = SQRT(fVar32);
                                    }
                                    fVar34 = fVar34 + fVar32 / fVar35;
                                    if ((float)iVar17 <= fVar34) goto LAB_1804ba417;
                                    iVar16 = iVar16 + 1;
                                    goto LAB_1804ba0d0;
                                  }
                                }
                              }
                            }
                          }
                        }
                        FUN_1802b5700();
                        pcVar13 = (code *)swi(3);
                        (*pcVar13)();
                        return;
                      }
                    }
                  }
LAB_1804bad68:
                  FUN_1802b5710();
                  pcVar13 = (code *)swi(3);
                  (*pcVar13)();
                  return;
                }
              }
              else {
                if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804bad56;
                aiStackX_20[0] =
                     System_Collections_Generic_List<int>__get_Item
                               (pSVar9,iVar16,
                                (MethodInfo_1382E30 *)
                                Method_System_Collections_Generic_List<int>_get_Item__);
                pSVar22 = System_Int32__ToString((int32_t)aiStackX_20,(MethodInfo *)0x0);
                pSVar22 = System_String__Concat(StringLiteral_9143,pSVar22,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar22,(MethodInfo *)0x0);
                pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
                if (pMVar27 == (MetaSaveData_o *)0x0) goto LAB_1804bad56;
                (pMVar27->fields).ShouldRecalculateLaunchers = true;
              }
              iVar16 = iVar16 + 1;
            } while( true );
          }
        }
        else if ((pBVar20->fields).Type == 0x50) {
          BuildingInst__AddTaskSecs(pBVar20,iStack_f8,(MethodInfo *)0x0);
        }
        goto LAB_1804ba9ba;
      }
    }
    else {
      uVar31 = 0;
      pIVar26 = InfoDB_TypeInfo->static_fields->I;
      if (pIVar26 != (InfoDB_o *)0x0) {
        lVar30 = 0x20;
        pIVar28 = InfoDB_TypeInfo;
        goto LAB_1804baa10;
      }
    }
  }
  goto LAB_1804bad56;
LAB_1804baa10:
  pSVar6 = (pIVar26->fields).ResourceBuildings;
  if (pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) goto LAB_1804bad56;
  if (*(int *)&pSVar6->max_length <= (int)uVar31) {
    pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar27 != (MetaSaveData_o *)0x0) {
      piVar1 = &(pMVar27->fields).WorldTime;
      *piVar1 = *piVar1 + aiStackX_18[0];
      pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar27 != (MetaSaveData_o *)0x0) {
        if ((pMVar27->fields).DidHarvestToday == false) {
          return;
        }
        if (BuildingMgr_TypeInfo->static_fields->I != (BuildingMgr_o *)0x0) {
          if ((pMVar27->fields).WorldTime - (pMVar27->fields).LastHarvestWorldTime < 600) {
            return;
          }
          (MetaSaveData_TypeInfo->static_fields->I->fields).DidHarvestToday = false;
          pBVar12 = BaseUI_TypeInfo->static_fields->I;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar14 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pBVar12,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (!bVar14) {
            return;
          }
          pBVar12 = BaseUI_TypeInfo->static_fields->I;
          if (pBVar12 != (BaseUI_o *)0x0) {
            BaseUI__RefreshWorkerBtn(pBVar12,(MethodInfo *)0x0);
            pBVar12 = BaseUI_TypeInfo->static_fields->I;
            if (pBVar12 != (BaseUI_o *)0x0) {
              BaseUI__RefreshMasseuseCost(pBVar12,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    goto LAB_1804bad56;
  }
  iVar16 = 0;
  while( true ) {
    pIVar26 = pIVar28->static_fields->I;
    if ((pIVar26 == (InfoDB_o *)0x0) ||
       (pSVar6 = (pIVar26->fields).ResourceBuildings,
       pSVar6 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_1804bad56;
    if (*(uint *)&pSVar6->max_length <= uVar31) goto LAB_1804bad50;
    lVar7 = *(longlong *)((longlong)pSVar6->m_Items + lVar30 + -0x20);
    if (lVar7 == 0) goto LAB_1804bad56;
    if (*(int *)(lVar7 + 0x18) <= iVar16) break;
    iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2
                       (*(System_Collections_Generic_List_long__o **)
                         ((longlong)((pIVar28->static_fields->I->fields).ResourceBuildings)->m_Items
                         + lVar30 + -0x20),iVar16,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    if ((iVar24 == 0) ||
       (pSVar8 = (__this->fields).BuildingsByType,
       pSVar8 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804bad56;
    if (*(uint *)&pSVar8->max_length <= *(uint *)(iVar24 + 0x58)) goto LAB_1804bad50;
    pSVar4 = pSVar8->m_Items[(int)*(uint *)(iVar24 + 0x58)];
    iVar29 = 0;
    if (pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804bad56;
    for (; iVar29 < (pSVar4->fields)._size; iVar29 = iVar29 + 1) {
      pBVar20 = (BuildingInst_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,iVar29,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
      if (((pBVar20 == (BuildingInst_o *)0x0) ||
          (pCVar25 = (pBVar20->fields).HeldResources, pCVar25 == (Cost_o *)0x0)) ||
         (pSVar10 = (pCVar25->fields).Num, pSVar10 == (System_Int32_array *)0x0))
      goto LAB_1804bad56;
      if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad50;
      iVar3 = *(int *)((longlong)pSVar10->m_Items + lStack_d0 + -0x20);
      iVar19 = BuildingInst__GetResourceCapacity(pBVar20,(MethodInfo *)0x0);
      if (iVar3 < iVar19) {
        iVar19 = iVar3;
      }
      if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad50;
      *(int *)((longlong)pSVar10->m_Items + lStack_d0 + -0x20) = iVar19;
    }
    iVar16 = iVar16 + 1;
    pIVar28 = InfoDB_TypeInfo;
  }
  lStack_d0 = lStack_d0 + 4;
  uVar31 = uVar31 + 1;
  pIVar26 = pIVar28->static_fields->I;
  lVar30 = lVar30 + 8;
  if (pIVar26 == (InfoDB_o *)0x0) goto LAB_1804bad56;
  goto LAB_1804baa10;
LAB_1804ba417:
  (pBVar20->fields).CurTaskSecs = (int)(float)(aiStackX_18[0] - iStack_f0 * iVar15) % iVar15;
  BuildingInst__AddResources(pBVar20,pCVar25,(MethodInfo *)0x0);
  uVar31 = 0;
  lVar30 = 0x20;
  if (pCVar25 == (Cost_o *)0x0) goto LAB_1804bad56;
  for (; iVar15 = Cost__get_Length__ICF19(pCVar25,(MethodInfo *)0x0), (int)uVar31 < iVar15;
      uVar31 = uVar31 + 1) {
    pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar27 == (MetaSaveData_o *)0x0) ||
       (pSVar10 = (pMVar27->fields).NumIdleResources, pSVar10 == (System_Int32_array *)0x0))
    goto LAB_1804bad56;
    if (*(uint *)&pSVar10->max_length <= uVar31) goto LAB_1804bad50;
    pSVar11 = (pCVar25->fields).Num;
    if (pSVar11 == (System_Int32_array *)0x0) goto LAB_1804bad56;
    if (*(uint *)&pSVar11->max_length <= uVar31) goto LAB_1804bad50;
    piVar2 = (int *)((longlong)pSVar10->m_Items + lVar30 + -0x20);
    *piVar2 = *piVar2 + *(int *)((longlong)pSVar11->m_Items + lVar30 + -0x20);
    lVar30 = lVar30 + 4;
  }
LAB_1804ba96a:
  x = (pBVar20->fields).Obj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    __this_02 = BaseGridMgr_TypeInfo->static_fields->I;
    if (__this_02 == (BaseGridMgr_o *)0x0) goto LAB_1804bad56;
    BaseGridMgr__TakeResourcesFromBuilding(__this_02,(pBVar20->fields).Obj,(MethodInfo *)0x0);
  }
LAB_1804ba9ba:
  iStack_d8 = iStack_d8 + 1;
  pMVar27 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar27 == (MetaSaveData_o *)0x0) goto LAB_1804bad56;
  goto LAB_1804b9f20;
}

/* ==================== BuildingMgr :: public BuildingInst GetBuildingById(int id) { } | RVA 0x4B7DE0 | VA 0x1804B7DE0 | Ghidra 函数: BuildingMgr$$GetBuildingById ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BuildingInst_o * BuildingMgr__GetBuildingById(BuildingMgr_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__long__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  BuildingInst_o *pBVar4;
  
  if (DAT_183442387 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__);
    DAT_183442387 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)(__this->fields).BuildingsById;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey
                      (pSVar1,id,
                       (MethodInfo_F96540 *)
                       Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__
                      );
    if (!bVar3) {
      return (BuildingInst_o *)0x0;
    }
    pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)(__this->fields).BuildingsById;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
      pBVar4 = (BuildingInst_o *)
               System_Collections_Generic_Dictionary<int,_long>__get_Item
                         (pSVar1,id,
                          (MethodInfo_FA5410 *)
                          Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__
                         );
      return pBVar4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pBVar4 = (BuildingInst_o *)(*pcVar2)();
  return pBVar4;
}

/* ==================== BuildingMgr :: public int GetMasseuseCost() { } | RVA 0x4B8300 | VA 0x1804B8300 | Ghidra 函数: BuildingMgr$$GetMasseuseCost ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetMasseuseCost(BuildingMgr_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  CharMetaInst_array *pCVar2;
  CharMetaInst_array *pCVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  int32_t iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  
  if (DAT_183442388 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442388 = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 != (MetaSaveData_o *)0x0) {
    pCVar2 = (pMVar1->fields).Chars;
    uVar8 = 0;
    lVar10 = 0x20;
    uVar6 = uVar8;
    if (pCVar2 != (CharMetaInst_array *)0x0) {
      while (uVar9 = uVar6, (int)uVar8 < *(int *)&pCVar2->max_length) {
        pCVar3 = (MetaSaveData_TypeInfo->static_fields->I->fields).Chars;
        if (pCVar3 == (CharMetaInst_array *)0x0) goto LAB_1804b83e4;
        if (*(uint *)&pCVar3->max_length <= uVar8) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          iVar7 = (*pcVar5)();
          return iVar7;
        }
        lVar4 = *(longlong *)((longlong)pCVar3->m_Items + lVar10 + -0x20);
        if (lVar4 == 0) goto LAB_1804b83e4;
        uVar8 = uVar8 + 1;
        lVar10 = lVar10 + 8;
        uVar6 = uVar9 + 1;
        if (*(char *)(lVar4 + 0x40) == '\0') {
          uVar6 = uVar9;
        }
      }
      pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar1 != (MetaSaveData_o *)0x0) {
        return (5 - (__this->fields).MasseuseLvl) * ((pMVar1->fields).NumMasseuseToday + 1) * uVar9
               * 5;
      }
    }
  }
LAB_1804b83e4:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar7 = (*pcVar5)();
  return iVar7;
}

/* ==================== BuildingMgr :: public float GetLevelCompletionBonusAmt(BuildingType bt, bool isPreview = False) { } | RVA 0x4B8050 | VA 0x1804B8050 | Ghidra 函数: BuildingMgr$$GetLevelCompletionBonusAmt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BuildingMgr__GetLevelCompletionBonusAmt
                (BuildingMgr_o *__this,int32_t bt,bool isPreview,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__array *pSVar1;
  LevelData_array *pLVar2;
  LevelData_o *pLVar3;
  System_Collections_Generic_List_LevelData____o *pSVar4;
  InfoDB_o *pIVar5;
  BuildingInfo_array *pBVar6;
  code *pcVar7;
  uint uVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  int64_t iVar12;
  MetaSaveData_o *pMVar13;
  int index;
  int iVar14;
  int iVar15;
  float fVar16;
  
  if (DAT_183442389 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442389 = '\x01';
  }
  pSVar1 = (__this->fields).BuildingsByType;
  if (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)bt) {
LAB_1804b82f3:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      fVar16 = (float)(*pcVar7)();
      return fVar16;
    }
    if (pSVar1->m_Items[bt] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
      if (0 < (pSVar1->m_Items[bt]->fields)._size) {
        isPreview = true;
      }
      if (isPreview == false) {
        return 0.0;
      }
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar8 = BuildingUtl__GetTgtLvl(bt,(MethodInfo *)0x0);
      pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
      if ((pMVar13 != (MetaSaveData_o *)0x0) &&
         (pLVar2 = (pMVar13->fields).LvlData, pLVar2 != (LevelData_array *)0x0)) {
        if (*(uint *)&pLVar2->max_length <= uVar8) goto LAB_1804b82f3;
        pLVar3 = pLVar2->m_Items[(int)uVar8];
        if (pLVar3 != (LevelData_o *)0x0) {
          iVar9 = LevelData__GetNumCharsCompleted(pLVar3,(MethodInfo *)0x0);
          iVar10 = LevelData__GetNumFastTiersCompleted(pLVar3,(MethodInfo *)0x0);
          iVar15 = 0;
          iVar14 = 0;
          index = 0;
          pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar13 != (MetaSaveData_o *)0x0) {
            while (pSVar4 = (pMVar13->fields).NGPlusLvlData,
                  pSVar4 != (System_Collections_Generic_List_LevelData____o *)0x0) {
              if ((pSVar4->fields)._size <= index) {
                pIVar5 = InfoDB_TypeInfo->static_fields->I;
                if ((pIVar5 != (InfoDB_o *)0x0) &&
                   (pBVar6 = (pIVar5->fields).Buildings, pBVar6 != (BuildingInfo_array *)0x0)) {
                  if (*(uint *)&pBVar6->max_length <= (uint)bt) goto LAB_1804b82f3;
                  if (pBVar6->m_Items[bt] != (BuildingInfo_o *)0x0) {
                    iVar11 = BuildingInfo__GetStatBonusAmt(pBVar6->m_Items[bt],0,(MethodInfo *)0x0);
                    return (float)iVar11 * ((float)(iVar14 + iVar15 + iVar10) * 0.1 + (float)iVar9);
                  }
                }
                break;
              }
              pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
              if (((pMVar13 == (MetaSaveData_o *)0x0) ||
                  (pSVar4 = (pMVar13->fields).NGPlusLvlData,
                  pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0)) ||
                 (iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<LevelData[]>_get_Item__
                                     ), iVar12 == 0)) break;
              if (*(uint *)(iVar12 + 0x18) <= uVar8) goto LAB_1804b82f3;
              pLVar3 = *(LevelData_o **)(iVar12 + 0x20 + (longlong)(int)uVar8 * 8);
              if (pLVar3 == (LevelData_o *)0x0) break;
              iVar11 = LevelData__GetNumCharsCompleted(pLVar3,(MethodInfo *)0x0);
              iVar15 = iVar15 + iVar11;
              iVar11 = LevelData__GetNumFastTiersCompleted(pLVar3,(MethodInfo *)0x0);
              iVar14 = iVar14 + iVar11;
              index = index + 1;
              pMVar13 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar13 == (MetaSaveData_o *)0x0) break;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  fVar16 = (float)(*pcVar7)();
  return fVar16;
}

/* ==================== BuildingMgr :: public bool IsBuildingAvailableToHarvest() { } | RVA 0x4B9210 | VA 0x1804B9210 | Ghidra 函数: BuildingMgr$$IsBuildingAvailableToHarvest ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingMgr__IsBuildingAvailableToHarvest(BuildingMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int32_t iVar5;
  int64_t iVar6;
  MetaSaveData_o *pMVar7;
  int index;
  
  if (DAT_18344238a == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344238a = '\x01';
  }
  index = 0;
  pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar7 != (MetaSaveData_o *)0x0) {
    while (pSVar1 = (pMVar7->fields).Buildings,
          pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return false;
      }
      pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
      if (((pMVar7 == (MetaSaveData_o *)0x0) ||
          (pSVar1 = (pMVar7->fields).Buildings,
          pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
         iVar6 == 0)) break;
      iVar5 = *(int32_t *)(iVar6 + 0x14);
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = BuildingUtl__IsResource(iVar5,(MethodInfo *)0x0);
      if (bVar3) {
        pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
        if (((pMVar7 == (MetaSaveData_o *)0x0) ||
            (pSVar1 = (pMVar7->fields).Buildings,
            pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
           ((iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar1,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
            iVar6 == 0 || (*(Cost_o **)(iVar6 + 0x40) == (Cost_o *)0x0)))) break;
        iVar5 = Cost__GetTotalAmount(*(Cost_o **)(iVar6 + 0x40),(MethodInfo *)0x0);
        if (0 < iVar5) {
          return true;
        }
      }
      index = index + 1;
      pMVar7 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar7 == (MetaSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== BuildingMgr :: public int GetHarvestRefreshLen() { } | RVA 0x4B7FA0 | VA 0x1804B7FA0 | Ghidra 函数: BuildingMgr$$GetHarvestRefreshLen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetHarvestRefreshLen(BuildingMgr_o *__this,MethodInfo *method)

{
  return 600;
}

/* ==================== BuildingMgr :: public float GetHarvestRefreshProgress() { } | RVA 0x4B7FB0 | VA 0x1804B7FB0 | Ghidra 函数: BuildingMgr$$GetHarvestRefreshProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BuildingMgr__GetHarvestRefreshProgress(BuildingMgr_o *__this,MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_18344238b == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344238b = '\x01';
  }
  pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar1 == (MetaSaveData_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if ((pMVar1->fields).DidHarvestToday == false) {
    fVar3 = 1.0;
  }
  else {
    fVar3 = (float)((pMVar1->fields).WorldTime - (pMVar1->fields).LastHarvestWorldTime) / 600.0;
    if (fVar3 < 0.0) {
      return 0.0;
    }
    if (1.0 < fVar3) {
      return 1.0;
    }
  }
  return fVar3;
}

/* ==================== BuildingMgr :: public bool HasBuilding(BuildingType bt) { } | RVA 0x4B8970 | VA 0x1804B8970 | Ghidra 函数: BuildingMgr$$HasBuilding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingMgr__HasBuilding(BuildingMgr_o *__this,int32_t bt,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__array *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344238c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    DAT_18344238c = '\x01';
  }
  pSVar1 = (__this->fields).BuildingsByType;
  if (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)bt) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      bVar3 = (bool)(*pcVar2)();
      return bVar3;
    }
    if (pSVar1->m_Items[bt] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
      return 0 < (pSVar1->m_Items[bt]->fields)._size;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}

/* ==================== BuildingMgr :: public void RefreshStatusIcons(BuildingType bt) { } | RVA 0x4BB2A0 | VA 0x1804BB2A0 | Ghidra 函数: BuildingMgr$$RefreshStatusIcons ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__RefreshStatusIcons(BuildingMgr_o *__this,int32_t bt,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingInst__array *pSVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_18344238d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0();
    DAT_18344238d = '\x01';
  }
  iVar4 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar4 != 2) {
    return;
  }
  index = 0;
  pSVar1 = (__this->fields).BuildingsByType;
  while (pSVar1 != (System_Collections_Generic_List_BuildingInst__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)bt) {
LAB_1804bb41c:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
    if ((pSVar1->m_Items[bt]->fields)._size <= index) {
      return;
    }
    pSVar1 = (__this->fields).BuildingsByType;
    if (pSVar1 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
    if (*(uint *)&pSVar1->max_length <= (uint)bt) goto LAB_1804bb41c;
    if ((pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1->m_Items[bt],index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
       iVar5 == 0)) break;
    x = *(UnityEngine_Object_o **)(iVar5 + 0x68);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pSVar1 = (__this->fields).BuildingsByType;
      if (pSVar1 == (System_Collections_Generic_List_BuildingInst__array *)0x0) break;
      if (*(uint *)&pSVar1->max_length <= (uint)bt) goto LAB_1804bb41c;
      if (((pSVar1->m_Items[bt] == (System_Collections_Generic_List_BuildingInst__o *)0x0) ||
          (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1->m_Items[bt],index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
          iVar5 == 0)) || (*(BuildingObj_o **)(iVar5 + 0x68) == (BuildingObj_o *)0x0)) break;
      BuildingObj__RefreshStatusIcon(*(BuildingObj_o **)(iVar5 + 0x68),(MethodInfo *)0x0);
    }
    index = index + 1;
    pSVar1 = (__this->fields).BuildingsByType;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingMgr :: public void PrintBaseExport() { } | RVA 0x4BB240 | VA 0x1804BB240 | Ghidra 函数: BuildingMgr$$PrintBaseExport ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__PrintBaseExport(BuildingMgr_o *__this,MethodInfo *method)

{
  System_String_o *message;
  
  if (DAT_18344238e == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    DAT_18344238e = '\x01';
  }
  message = BuildingMgr__GetBaseExportStr(__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildingMgr :: private string GetBaseExportStr() { } | RVA 0x4B7B00 | VA 0x1804B7B00 | Ghidra 函数: BuildingMgr$$GetBaseExportStr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * BuildingMgr__GetBaseExportStr(BuildingMgr_o *__this,MethodInfo *method)

{
  BaseChunkInst_array_array *pBVar1;
  longlong lVar2;
  System_Collections_Generic_List_BuildingInst__o *pSVar3;
  code *pcVar4;
  System_String_o *pSVar5;
  BuildingInst_o *__this_00;
  System_String_o *pSVar6;
  MetaSaveData_c *pMVar7;
  MetaSaveData_o *pMVar8;
  uint uVar9;
  int index;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  
  if (DAT_18344238f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_18482);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_13251);
    FUN_1802b54c0(&StringLiteral_12971);
    DAT_18344238f = '\x01';
  }
  uVar10 = 0;
  pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar8 != (MetaSaveData_o *)0x0) {
    lVar12 = 0x20;
    pMVar7 = MetaSaveData_TypeInfo;
    pSVar5 = StringLiteral_2694;
    while (pBVar1 = (pMVar8->fields).BaseChunks, pBVar1 != (BaseChunkInst_array_array *)0x0) {
      if (*(int *)&pBVar1->max_length == 0) {
LAB_1804b7d98:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        pSVar5 = (System_String_o *)(*pcVar4)();
        return pSVar5;
      }
      if (pBVar1->m_Items[0] == (BaseChunkInst_array *)0x0) break;
      if (*(int *)&pBVar1->m_Items[0]->max_length <= (int)uVar10) {
        pSVar5 = System_String__Concat(pSVar5,StringLiteral_18482,(MethodInfo *)0x0);
        index = 0;
        pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar8 != (MetaSaveData_o *)0x0) goto LAB_1804b7cf0;
        break;
      }
      uVar9 = 0;
      lVar11 = 0x20;
      while( true ) {
        pMVar8 = pMVar7->static_fields->I;
        if ((pMVar8 == (MetaSaveData_o *)0x0) ||
           (pBVar1 = (pMVar8->fields).BaseChunks, pBVar1 == (BaseChunkInst_array_array *)0x0))
        goto LAB_1804b7d9e;
        if (*(int *)&pBVar1->max_length <= (int)uVar9) break;
        pBVar1 = (pMVar7->static_fields->I->fields).BaseChunks;
        if (*(uint *)&pBVar1->max_length <= uVar9) goto LAB_1804b7d98;
        lVar2 = *(longlong *)((longlong)pBVar1->m_Items + lVar11 + -0x20);
        if (lVar2 == 0) goto LAB_1804b7d9e;
        if (*(uint *)(lVar2 + 0x18) <= uVar10) goto LAB_1804b7d98;
        if (*(longlong *)(lVar12 + lVar2) == 0) goto LAB_1804b7d9e;
        pSVar6 = StringLiteral_12971;
        if (*(char *)(*(longlong *)(lVar12 + lVar2) + 0x10) != '\0') {
          pSVar6 = StringLiteral_13251;
        }
        pSVar5 = System_String__Concat(pSVar5,pSVar6,(MethodInfo *)0x0);
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 8;
        pMVar7 = MetaSaveData_TypeInfo;
      }
      pMVar8 = pMVar7->static_fields->I;
      uVar10 = uVar10 + 1;
      lVar12 = lVar12 + 8;
      if (pMVar8 == (MetaSaveData_o *)0x0) break;
    }
  }
LAB_1804b7d9e:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar4)();
  return pSVar5;
LAB_1804b7cf0:
  pSVar3 = (pMVar8->fields).Buildings;
  if (pSVar3 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804b7d9e;
  if ((pSVar3->fields)._size <= index) {
    return pSVar5;
  }
  pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
  if (((pMVar8 == (MetaSaveData_o *)0x0) ||
      (pSVar3 = (pMVar8->fields).Buildings,
      pSVar3 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
     (__this_00 = (BuildingInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar3,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
     __this_00 == (BuildingInst_o *)0x0)) goto LAB_1804b7d9e;
  pSVar6 = BuildingInst__GetExportStr(__this_00,(MethodInfo *)0x0);
  pSVar5 = System_String__Concat(pSVar5,pSVar6,StringLiteral_3504,(MethodInfo *)0x0);
  index = index + 1;
  pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar8 == (MetaSaveData_o *)0x0) goto LAB_1804b7d9e;
  goto LAB_1804b7cf0;
}

/* ==================== BuildingMgr :: public void ImportBase(string str, bool ignoreReq, bool reloadScene) { } | RVA 0x4B89E0 | VA 0x1804B89E0 | Ghidra 函数: BuildingMgr$$ImportBase ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr__ImportBase
               (BuildingMgr_o *__this,System_String_o *str,bool ignoreReq,bool reloadScene,
               MethodInfo *method)

{
  MetaSaveData_o *pMVar1;
  BaseChunkInst_array_array *pBVar2;
  BaseChunkInst_array *pBVar3;
  SaveMgr_o *__this_00;
  SceneMgr_o *__this_01;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_String_array *pSVar7;
  System_String_o *pSVar8;
  System_Collections_Generic_List_BuildingInst__o *list;
  System_Collections_Generic_List_BuildingInst__o *pSVar9;
  BuildingInst_o *__this_02;
  BuildingInst_o *toCopy;
  BuildingInst_o *__this_03;
  System_String_o *pSVar10;
  int index;
  uint uVar11;
  System_String_o **ppSVar12;
  uint16_t auStackX_10 [4];
  char cStackX_18;
  char cStackX_20;
  uint uStack_78;
  uint uStack_74;
  System_Collections_Generic_List_BuildingInst__o *pSStack_70;
  System_Enum_o SStack_68;
  int32_t iStack_58;
  
  cStackX_18 = ignoreReq;
  cStackX_20 = reloadScene;
  if (DAT_183442390 == '\0') {
    FUN_1802b54c0(&BuildingInst_TypeInfo);
    FUN_1802b54c0(&BuildingType_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    FUN_1802b54c0(&StringLiteral_15574);
    FUN_1802b54c0(&StringLiteral_14832);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_18482);
    FUN_1802b54c0(&StringLiteral_5929);
    FUN_1802b54c0(&StringLiteral_5835);
    FUN_1802b54c0(&StringLiteral_15665);
    FUN_1802b54c0(&StringLiteral_15465);
    DAT_183442390 = '\x01';
  }
  uVar11 = 0;
  auStackX_10[0] = 0;
  if ((str != (System_String_o *)0x0) &&
     (pSVar7 = System_String__Split(str,StringLiteral_18482,0,(MethodInfo *)0x0),
     pSVar7 != (System_String_array *)0x0)) {
    if (*(int *)&pSVar7->max_length < 2) {
      pSVar8 = System_String__Concat(StringLiteral_15665,str,(MethodInfo *)0x0);
LAB_1804b8b8d:
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
      return;
    }
    if (*(int *)&pSVar7->max_length == 0) {
LAB_1804b9205:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    pSVar8 = pSVar7->m_Items[0];
    if (((pSVar8 != (System_String_o *)0x0) &&
        (pMVar1 = MetaSaveData_TypeInfo->static_fields->I, pMVar1 != (MetaSaveData_o *)0x0)) &&
       (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
      if (*(int *)&pBVar2->max_length == 0) goto LAB_1804b9205;
      if (pBVar2->m_Items[0] != (BaseChunkInst_array *)0x0) {
        if ((pSVar8->fields)._stringLength <
            *(int *)&pBVar2->m_Items[0]->max_length * *(int *)&pBVar2->max_length) {
          pSVar8 = System_String__Concat(StringLiteral_15574,pSVar8,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
        }
        else {
          for (index = 0; index < (pSVar8->fields)._stringLength; index = index + 1) {
            pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar1 == (MetaSaveData_o *)0x0) ||
               (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0))
            goto LAB_1804b91ff;
            uStack_78 = index % *(int *)&pBVar2->max_length;
            pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
            if ((pMVar1 == (MetaSaveData_o *)0x0) ||
               (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0))
            goto LAB_1804b91ff;
            uStack_74 = index / *(int *)&pBVar2->max_length;
            auStackX_10[0] = System_String__get_Chars(pSVar8,index,(MethodInfo *)0x0);
            if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
              il2cpp_runtime_class_init();
            }
            pSVar10 = System_Char__ToString((uint16_t)auStackX_10,(MethodInfo *)0x0);
            iVar6 = System_Int32__Parse(pSVar10,(MethodInfo *)0x0);
            if (iVar6 == 1) {
              pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
              if ((pMVar1 == (MetaSaveData_o *)0x0) ||
                 (pBVar2 = (pMVar1->fields).BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0))
              goto LAB_1804b91ff;
              if (*(uint *)&pBVar2->max_length <= uStack_78) goto LAB_1804b9205;
              pBVar3 = pBVar2->m_Items[(int)uStack_78];
              if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_1804b91ff;
              if (*(uint *)&pBVar3->max_length <= uStack_74) goto LAB_1804b9205;
              if (pBVar3->m_Items[(int)uStack_74] == (BaseChunkInst_o *)0x0) goto LAB_1804b91ff;
              if ((pBVar3->m_Items[(int)uStack_74]->fields).IsPurchased == false) {
                if (!ignoreReq) {
                  pSVar7 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
                  if (pSVar7 == (System_String_array *)0x0) goto LAB_1804b91ff;
                  if (*(int *)&pSVar7->max_length == 0) goto LAB_1804b9205;
                  pSVar7->m_Items[0] = StringLiteral_5929;
                  thunk_FUN_180331db0(pSVar7->m_Items);
                  pSVar8 = System_Int32__ToString((int32_t)&uStack_78,(MethodInfo *)0x0);
                  if (*(uint *)&pSVar7->max_length < 2) goto LAB_1804b9205;
                  pSVar7->m_Items[1] = pSVar8;
                  thunk_FUN_180331db0(pSVar7->m_Items + 1,pSVar8);
                  if (*(uint *)&pSVar7->max_length < 3) goto LAB_1804b9205;
                  pSVar7->m_Items[2] = StringLiteral_10733;
                  thunk_FUN_180331db0(pSVar7->m_Items + 2);
                  pSVar8 = System_Int32__ToString((int32_t)&uStack_74,(MethodInfo *)0x0);
                  if (*(uint *)&pSVar7->max_length < 4) goto LAB_1804b9205;
                  pSVar7->m_Items[3] = pSVar8;
                  thunk_FUN_180331db0(pSVar7->m_Items + 3,pSVar8);
                  if (*(uint *)&pSVar7->max_length < 5) goto LAB_1804b9205;
                  pSVar7->m_Items[4] = StringLiteral_5835;
                  thunk_FUN_180331db0(pSVar7->m_Items + 4);
                  pSVar8 = System_String__Concat(pSVar7,(MethodInfo *)0x0);
                  goto LAB_1804b8b8d;
                }
                (((MetaSaveData_TypeInfo->static_fields->I->fields).BaseChunks)->m_Items
                 [(int)uStack_78]->m_Items[(int)uStack_74]->fields).IsPurchased = true;
              }
            }
          }
        }
        pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar1 != (MetaSaveData_o *)0x0) {
          pSVar9 = (pMVar1->fields).Buildings;
          list = (System_Collections_Generic_List_BuildingInst__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
          pSStack_70 = list;
          System_Collections_Generic_List<object>___ctor
                    ((System_Collections_Generic_List_object__o *)list,
                     (System_Collections_Generic_IEnumerable_T__o *)pSVar9,
                     (MethodInfo_13DE5A0 *)
                     Method_System_Collections_Generic_List<BuildingInst>__ctor__);
          pSVar9 = (System_Collections_Generic_List_BuildingInst__o *)
                   thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    ((System_Collections_Generic_List_int__o *)pSVar9,
                     (MethodInfo_1351510 *)
                     Method_System_Collections_Generic_List<BuildingInst>__ctor__);
          if (*(uint *)&pSVar7->max_length < 2) goto LAB_1804b9205;
          if ((pSVar7->m_Items[1] != (System_String_o *)0x0) &&
             (pSVar7 = System_String__Split
                                 (pSVar7->m_Items[1],StringLiteral_3504,0,(MethodInfo *)0x0),
             pSVar7 != (System_String_array *)0x0)) {
            ppSVar12 = pSVar7->m_Items;
            while ((int)uVar11 < *(int *)&pSVar7->max_length) {
              if (*(uint *)&pSVar7->max_length <= uVar11) goto LAB_1804b9205;
              bVar5 = System_String__IsNullOrWhiteSpace(*ppSVar12,(MethodInfo *)0x0);
              if (bVar5) {
LAB_1804b9144:
                uVar11 = uVar11 + 1;
                ppSVar12 = ppSVar12 + 1;
              }
              else {
                if (*(uint *)&pSVar7->max_length <= uVar11) goto LAB_1804b9205;
                pSVar8 = *ppSVar12;
                __this_02 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
                BuildingInst___ctor(__this_02,pSVar8,(MethodInfo *)0x0);
                if (__this_02 == (BuildingInst_o *)0x0) goto LAB_1804b91ff;
                iVar6 = BuildingMgr__GetFirstIdxOfBld
                                  (__this,list,(__this_02->fields).Type,(MethodInfo *)0x0);
                if (-1 < iVar6) {
                  if (list != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
                    toCopy = (BuildingInst_o *)
                             System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)list,iVar6,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<BuildingInst>_get_Item__
                                       );
                    __this_03 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
                    BuildingInst___ctor(__this_03,toCopy,(MethodInfo *)0x0);
                    if (__this_03 != (BuildingInst_o *)0x0) {
                      (__this_03->fields).X = (__this_02->fields).X;
                      (__this_03->fields).Y = (__this_02->fields).Y;
                      (__this_03->fields).Rotation = (__this_02->fields).Rotation;
                      if (pSVar9 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
                        FUN_180001f30(pSVar9,__this_03,
                                      Method_System_Collections_Generic_List<BuildingInst>_Add__);
                        list = pSStack_70;
                        System_Collections_Generic_List<object>__RemoveAt
                                  ((System_Collections_Generic_List_object__o *)pSStack_70,iVar6,
                                   (MethodInfo_13D6940 *)
                                   Method_System_Collections_Generic_List<BuildingInst>_RemoveAt__);
                        pSVar8 = StringLiteral_14832;
                        pSVar10 = (System_String_o *)
                                  (*(__this_02->klass->vtable)._3_ToString.methodPtr)
                                            (__this_02,(__this_02->klass->vtable)._3_ToString.method
                                            );
                        pSVar8 = System_String__Concat(pSVar8,pSVar10,(MethodInfo *)0x0);
                        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        UnityEngine_Debug__Log((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
                        goto LAB_1804b9144;
                      }
                    }
                  }
                  goto LAB_1804b91ff;
                }
                if (cStackX_18 == '\0') {
                  SStack_68.klass = (System_Enum_c *)BuildingType_TypeInfo;
                  iStack_58 = (__this_02->fields).Type;
                  SStack_68.monitor = (void *)0xffffffffffffffff;
                  pSVar8 = System_Enum__ToString(&SStack_68,(MethodInfo *)0x0);
                  pSVar8 = System_String__Concat(StringLiteral_15465,pSVar8,(MethodInfo *)0x0);
                  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  UnityEngine_Debug__LogError((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
                  uVar11 = uVar11 + 1;
                  ppSVar12 = ppSVar12 + 1;
                }
                else {
                  if (pSVar9 == (System_Collections_Generic_List_BuildingInst__o *)0x0)
                  goto LAB_1804b91ff;
                  (__this_02->fields).Id = (pSVar9->fields)._size;
                  FUN_180001f30(pSVar9);
                  uVar11 = uVar11 + 1;
                  ppSVar12 = ppSVar12 + 1;
                }
              }
            }
            pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar1 != (MetaSaveData_o *)0x0) {
              (pMVar1->fields).Buildings = pSVar9;
              thunk_FUN_180331db0(&(pMVar1->fields).Buildings,pSVar9);
              if ((pSVar9 != (System_Collections_Generic_List_BuildingInst__o *)0x0) &&
                 (pMVar1 = MetaSaveData_TypeInfo->static_fields->I, pMVar1 != (MetaSaveData_o *)0x0)
                 ) {
                (pMVar1->fields).NumBuildingsBuilt = (pSVar9->fields)._size;
                if (cStackX_20 == '\0') {
                  return;
                }
                __this_00 = SaveMgr_TypeInfo->static_fields->I;
                if (__this_00 != (SaveMgr_o *)0x0) {
                  SaveMgr__SaveMeta(__this_00,(MethodInfo *)0x0);
                  __this_01 = SceneMgr_TypeInfo->static_fields->I;
                  if (__this_01 != (SceneMgr_o *)0x0) {
                    SceneMgr__LoadScene(__this_01,2,0.5,(MethodInfo *)0x0);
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
LAB_1804b91ff:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildingMgr :: private int GetFirstIdxOfBld(List<BuildingInst> list, BuildingType t) { } | RVA 0x4B7F00 | VA 0x1804B7F00 | Ghidra 函数: BuildingMgr$$GetFirstIdxOfBld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BuildingMgr__GetFirstIdxOfBld
                  (BuildingMgr_o *__this,System_Collections_Generic_List_BuildingInst__o *list,
                  int32_t t,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int64_t iVar3;
  int index;
  
  if (DAT_183442391 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    DAT_183442391 = '\x01';
  }
  index = 0;
  if (list != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
    while( true ) {
      if ((list->fields)._size <= index) {
        return -1;
      }
      iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)list,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
      if (iVar3 == 0) break;
      if (*(int *)(iVar3 + 0x14) == t) {
        return index;
      }
      index = index + 1;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== BuildingMgr :: public void .ctor() { } | RVA 0x4BB960 | VA 0x1804BB960 | Ghidra 函数: BuildingMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMgr___ctor(BuildingMgr_o *__this,MethodInfo *method)

{
  (__this->fields).MinFuserUpgrades = 1;
  (__this->fields).RerollCostMult = 1.0;
  (__this->fields).MaxFusedBallLvl = 3;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
