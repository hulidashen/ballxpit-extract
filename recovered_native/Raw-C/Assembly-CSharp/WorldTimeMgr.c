/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== WorldTimeMgr :: private void Awake() { } | RVA 0x4EFAB0 | VA 0x1804EFAB0 | Ghidra 函数: WorldTimeMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorldTimeMgr__Awake(WorldTimeMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834424d4 == '\0') {
    FUN_1802b54c0(&WorldTimeMgr_TypeInfo);
    DAT_1834424d4 = '\x01';
  }
  WorldTimeMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)WorldTimeMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== WorldTimeMgr :: private float GetTimeThreshold() { } | RVA 0x4EFB10 | VA 0x1804EFB10 | Ghidra 函数: WorldTimeMgr$$GetTimeThreshold ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float WorldTimeMgr__GetTimeThreshold(WorldTimeMgr_o *__this,MethodInfo *method)

{
  SceneMgr_o *pSVar1;
  code *pcVar2;
  int iVar3;
  float fVar4;
  
  if (DAT_183442494 == '\0') {
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183442494 = '\x01';
  }
  pSVar1 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SceneMgr_o *)0x0) {
    iVar3 = 1;
    if ((pSVar1->fields).PendingScene != 2) {
      iVar3 = 10;
    }
    return (float)iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== WorldTimeMgr :: private void Update() { } | RVA 0x4EFB70 | VA 0x1804EFB70 | Ghidra 函数: WorldTimeMgr$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorldTimeMgr__Update(WorldTimeMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  SaveMgr_o *pSVar2;
  TimeMgr_o *pTVar3;
  SceneMgr_o *pSVar4;
  code *pcVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  double dVar9;
  float fVar10;
  
  if (DAT_1834424d5 == '\0') {
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834424d5 = '\x01';
  }
  pSVar2 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar2 != (SaveMgr_o *)0x0) {
    if ((pSVar2->fields).MetaSave == (MetaSaveData_o *)0x0) {
      return;
    }
    fVar1 = (__this->fields)._timeProgress;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 != (TimeMgr_o *)0x0) {
      fVar10 = (pTVar3->fields)._gameDeltaTime;
      fVar8 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      bVar7 = DAT_183442494 == '\0';
      if (fVar10 <= fVar8) {
        fVar10 = fVar8;
      }
      fVar10 = fVar10 + fVar1;
      (__this->fields)._timeProgress = fVar10;
      if (bVar7) {
        FUN_1802b54c0(&SceneMgr_TypeInfo);
        DAT_183442494 = '\x01';
      }
      pSVar4 = SceneMgr_TypeInfo->static_fields->I;
      if (pSVar4 != (SceneMgr_o *)0x0) {
        iVar6 = 1;
        if ((pSVar4->fields).PendingScene != 2) {
          iVar6 = 10;
        }
        if (fVar10 < (float)iVar6) {
          return;
        }
        fVar1 = (__this->fields)._timeProgress;
        if (DAT_183441c97 == '\0') {
          FUN_1802b54c0(&System_Math_TypeInfo);
          DAT_183441c97 = '\x01';
        }
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dVar9 = (double)FUN_18034a680((double)fVar1);
        (__this->fields)._timeProgress = (__this->fields)._timeProgress - (float)(int)dVar9;
        WorldTimeMgr__AddWorldSeconds(__this,(int)dVar9,false,0.0,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== WorldTimeMgr :: public void AddWorldSeconds(int amt, bool isIdle, float idleScale = 0) { } | RVA 0x4EF7D0 | VA 0x1804EF7D0 | Ghidra 函数: WorldTimeMgr$$AddWorldSeconds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorldTimeMgr__AddWorldSeconds
               (WorldTimeMgr_o *__this,int32_t amt,bool isIdle,float idleScale,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t rt;
  int iVar2;
  System_Collections_Generic_List_BuildingInst__o *pSVar3;
  BuildingMgr_o *__this_00;
  BaseUI_o *pBVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  BuildingInst_o *__this_01;
  MetaSaveData_o *pMVar9;
  int iVar10;
  
  if (DAT_1834424d6 == '\0') {
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834424d6 = '\x01';
  }
  pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar9 != (MetaSaveData_o *)0x0) {
    piVar1 = &(pMVar9->fields).WorldTime;
    *piVar1 = *piVar1 + amt;
    iVar10 = 0;
    pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar9 != (MetaSaveData_o *)0x0) {
      while (pSVar3 = (pMVar9->fields).Buildings,
            pSVar3 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
        pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
        if ((pSVar3->fields)._size <= iVar10) {
          if (pMVar9 == (MetaSaveData_o *)0x0) break;
          if ((pMVar9->fields).DidHarvestToday != false) {
            iVar10 = (pMVar9->fields).WorldTime;
            iVar2 = (pMVar9->fields).LastHarvestWorldTime;
            __this_00 = BuildingMgr_TypeInfo->static_fields->I;
            if (__this_00 == (BuildingMgr_o *)0x0) break;
            iVar8 = BuildingMgr__GetHarvestRefreshLen(__this_00,(MethodInfo *)0x0);
            if (iVar8 <= iVar10 - iVar2) {
              pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar9 == (MetaSaveData_o *)0x0) break;
              (pMVar9->fields).DidHarvestToday = false;
              pBVar4 = BaseUI_TypeInfo->static_fields->I;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar7) {
                pBVar4 = BaseUI_TypeInfo->static_fields->I;
                if (pBVar4 == (BaseUI_o *)0x0) break;
                BaseUI__RefreshWorkerBtn(pBVar4,(MethodInfo *)0x0);
                pBVar4 = BaseUI_TypeInfo->static_fields->I;
                if (pBVar4 == (BaseUI_o *)0x0) break;
                BaseUI__RefreshMasseuseCost(pBVar4,(MethodInfo *)0x0);
              }
            }
          }
          if ((__this->fields).OnSecondPassed != (DelegateUtl_NoArgsEvent_o *)0x0) {
            pDVar5 = (__this->fields).OnSecondPassed;
            (*(code *)(pDVar5->fields).super.super.invoke_impl)
                      ((pDVar5->fields).super.super.method_code,(pDVar5->fields).super.super.method)
            ;
          }
          return;
        }
        if (((pMVar9 == (MetaSaveData_o *)0x0) ||
            (pSVar3 = (pMVar9->fields).Buildings,
            pSVar3 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
           (__this_01 = (BuildingInst_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar3,iVar10,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
           __this_01 == (BuildingInst_o *)0x0)) break;
        iVar8 = amt;
        if (isIdle) {
          rt = (__this_01->fields).Type;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = BuildingUtl__IsResource(rt,(MethodInfo *)0x0);
          if (bVar7) goto LAB_1804ef955;
          if (0.0 < idleScale) {
            iVar8 = FUN_1803925a0((float)amt * idleScale,0);
            goto LAB_1804ef955;
          }
        }
        else {
LAB_1804ef955:
          BuildingInst__AddTaskSecs(__this_01,iVar8,(MethodInfo *)0x0);
        }
        iVar10 = iVar10 + 1;
        pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar9 == (MetaSaveData_o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== WorldTimeMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
