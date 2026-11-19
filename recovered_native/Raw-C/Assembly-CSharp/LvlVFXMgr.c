/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LvlVFXMgr :: private void Awake() { } | RVA 0x73E080 | VA 0x18073E080 | Ghidra 函数: LvlVFXMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvlVFXMgr__Awake(LvlVFXMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_1834435bc == '\0') {
    FUN_1802b54c0(&LvlVFXMgr_TypeInfo);
    DAT_1834435bc = '\x01';
  }
  LvlVFXMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)LvlVFXMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== LvlVFXMgr :: private void Start() { } | RVA 0x73E540 | VA 0x18073E540 | Ghidra 函数: LvlVFXMgr$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvlVFXMgr__Start(LvlVFXMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TimeMgr_o *pTVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_1834435bd == '\0') {
    FUN_1802b54c0(&Method_LvlVFXMgr_OnGameSpeedChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435bd = '\x01';
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 == (TimeMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pTVar4->fields).OnGameSpeedChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_LvlVFXMgr_OnGameSpeedChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pTVar4->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pTVar4->fields).OnGameSpeedChanged = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pTVar4->fields).OnGameSpeedChanged >> 0xc);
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

/* ==================== LvlVFXMgr :: public void Init() { } | RVA 0x73E0E0 | VA 0x18073E0E0 | Ghidra 函数: LvlVFXMgr$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvlVFXMgr__Init(LvlVFXMgr_o *__this,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  LevelInfo_o *pLVar2;
  PartSys_o *pPVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834435be == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<PartSys>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834435be = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->I;
  if ((pLVar1 != (LevelMgr_o *)0x0) &&
     (pLVar2 = (pLVar1->fields).CurLevelInfo, pLVar2 != (LevelInfo_o *)0x0)) {
    pPVar3 = (pLVar2->fields).EnviroParts;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar5) {
      return;
    }
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar1 != (LevelMgr_o *)0x0) &&
       (pLVar2 = (pLVar1->fields).CurLevelInfo, pLVar2 != (LevelInfo_o *)0x0)) {
      pPVar3 = (pLVar2->fields).EnviroParts;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_00 = (UnityEngine_Component_o *)
                  UnityEngine_Object__Instantiate<object>
                            ((Il2CppObject *)pPVar3,
                             (MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<PartSys>__);
      if (__this_00 != (UnityEngine_Component_o *)0x0) {
        pUVar6 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
        pLVar1 = LevelMgr_TypeInfo->static_fields->I;
        if (((pLVar1 != (LevelMgr_o *)0x0) &&
            (pLVar2 = (pLVar1->fields).CurLevelInfo, pLVar2 != (LevelInfo_o *)0x0)) &&
           (pUVar6 != (UnityEngine_Transform_o *)0x0)) {
          UStack_18.fields.x = (pLVar2->fields).EnviroPartPos.fields.x;
          UStack_18.fields.y = (pLVar2->fields).EnviroPartPos.fields.y;
          UStack_18.fields.z = (pLVar2->fields).EnviroPartPos.fields.z;
          UnityEngine_Transform__set_position(pUVar6,&UStack_18,(MethodInfo *)0x0);
          pUVar6 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
          pLVar1 = LevelMgr_TypeInfo->static_fields->I;
          if (((pLVar1 != (LevelMgr_o *)0x0) &&
              (pLVar2 = (pLVar1->fields).CurLevelInfo, pLVar2 != (LevelInfo_o *)0x0)) &&
             (pUVar6 != (UnityEngine_Transform_o *)0x0)) {
            UStack_18.fields.x = (pLVar2->fields).EnviroPartRot.fields.x;
            UStack_18.fields.y = (pLVar2->fields).EnviroPartRot.fields.y;
            UStack_18.fields.z = (pLVar2->fields).EnviroPartRot.fields.z;
            UnityEngine_Transform__set_localEulerAngles(pUVar6,&UStack_18,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== LvlVFXMgr :: private void OnDestroy() { } | RVA 0x73E2E0 | VA 0x18073E2E0 | Ghidra 函数: LvlVFXMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvlVFXMgr__OnDestroy(LvlVFXMgr_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_1834435bf == '\0') {
    FUN_1802b54c0(&Method_LvlVFXMgr_OnGameSpeedChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435bf = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar4 = (pTVar1->fields).OnGameSpeedChanged;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_LvlVFXMgr_OnGameSpeedChanged__,
               (MethodInfo *)0x0);
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pTVar1->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pTVar1->fields).OnGameSpeedChanged = pDVar5;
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
    thunk_FUN_180331db0(&(pTVar1->fields).OnGameSpeedChanged);
  }
  return;
}

/* ==================== LvlVFXMgr :: private void OnGameSpeedChanged() { } | RVA 0x73E450 | VA 0x18073E450 | Ghidra 函数: LvlVFXMgr$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LvlVFXMgr__OnGameSpeedChanged(LvlVFXMgr_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  TimeMgr_o *pTVar3;
  code *pcVar4;
  BabyBallsSharedParticles_array *pBVar5;
  longlong lVar6;
  uint uVar7;
  
  pBVar5 = (__this->fields).TrailParticles;
  uVar7 = 0;
  if (pBVar5 != (BabyBallsSharedParticles_array *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if (*(int *)&pBVar5->max_length <= (int)uVar7) {
        return;
      }
      pBVar5 = (__this->fields).TrailParticles;
      if (pBVar5 == (BabyBallsSharedParticles_array *)0x0) break;
      if (*(uint *)&pBVar5->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pBVar5->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (plVar2 = *(longlong **)(lVar1 + 0x28), plVar2 == (longlong *)0x0)) break;
      if (DAT_1834435f7 == '\0') {
        FUN_1802b54c0(&TimeMgr_TypeInfo);
        DAT_1834435f7 = '\x01';
      }
      pTVar3 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar3 == (TimeMgr_o *)0x0) break;
      (**(code **)(*plVar2 + 0x1f8))
                (plVar2,(pTVar3->fields)._gameSpeed,*(undefined8 *)(*plVar2 + 0x200));
      pBVar5 = (__this->fields).TrailParticles;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
      if (pBVar5 == (BabyBallsSharedParticles_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== LvlVFXMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
