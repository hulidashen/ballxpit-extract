/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TimeMgr :: private void Awake() { } | RVA 0x3EEE40 | VA 0x1803EEE40 | Ghidra 函数: TimeMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr__Awake(TimeMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Action_o *pSVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (DAT_183441e3b == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TimeMgr_MyUpdate__);
    FUN_1802b54c0(&Method_TimeMgr_OnFPSChanged__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e3b = '\x01';
  }
  TimeMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(TimeMgr_TypeInfo->static_fields,__this);
  pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_TimeMgr_MyUpdate__,(MethodInfo *)0x0);
  MECUtl__RunEmulateUpdate(pSVar4,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Physics2D__set_simulationMode(2,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Physics_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Physics__set_simulationMode(2,(MethodInfo *)0x0);
  if (DAT_183441e3d == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441e3d = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
  if (0x3c < iVar1) {
    iVar1 = 0x3c;
  }
  UnityEngine_Time__set_fixedDeltaTime(1.0 / (float)iVar1,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
  pSVar4 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar4,(Il2CppObject *)__this,(intptr_t)Method_TimeMgr_OnFPSChanged__,(MethodInfo *)0x0
            );
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar4,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  thunk_FUN_180331db0();
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields)._gameTime = fVar7;
  iVar3 = SceneMgr__GetCurScene((MethodInfo *)0x0);
  if (iVar3 == 3) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar8 = 0.0;
    fVar7 = PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed;
    (__this->fields)._gameSpeed = fVar7;
    if (0.0 < fVar7) {
      fVar8 = UnityEngine_Time__get_fixedDeltaTime((MethodInfo *)0x0);
      fVar9 = 1.0;
      if (fVar7 <= 1.0) {
        fVar9 = fVar7;
      }
      fVar8 = fVar8 * fVar9;
    }
    (__this->fields)._defaultFixedDeltaTime = fVar8;
  }
  else {
    (__this->fields)._gameSpeed = 1.0;
    fVar7 = UnityEngine_Time__get_fixedDeltaTime((MethodInfo *)0x0);
    (__this->fields)._defaultFixedDeltaTime = fVar7;
  }
  if ((__this->fields).OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar5 = (__this->fields).OnGameSpeedChanged;
    (*(code *)(pDVar5->fields).super.super.invoke_impl)
              ((pDVar5->fields).super.super.method_code,(pDVar5->fields).super.super.method);
  }
  return;
}

/* ==================== TimeMgr :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== TimeMgr :: private void OnDestroy() { } | RVA 0x3EF370 | VA 0x1803EF370 | Ghidra 函数: TimeMgr$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr__OnDestroy(TimeMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183441e3c == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TimeMgr_OnFPSChanged__);
    DAT_183441e3c = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_TimeMgr_OnFPSChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnFPSChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== TimeMgr :: private void OnFPSChanged() { } | RVA 0x3EF4C0 | VA 0x1803EF4C0 | Ghidra 函数: TimeMgr$$OnFPSChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr__OnFPSChanged(TimeMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if (DAT_183441e3d == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441e3d = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  iVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sTgtFPS;
  if (0x3c < iVar1) {
    iVar1 = 0x3c;
  }
  UnityEngine_Time__set_fixedDeltaTime(1.0 / (float)iVar1,(MethodInfo *)0x0);
  return;
}

/* ==================== TimeMgr :: private void MyUpdate() { } | RVA 0x3EF210 | VA 0x1803EF210 | Ghidra 函数: TimeMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr__MyUpdate(TimeMgr_o *__this,MethodInfo *method)

{
  uint uVar1;
  ulonglong uVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  float fVar6;
  
  if ((__this->fields)._gameSpeed <= 0.0) {
    (__this->fields)._gameDeltaTime = 0.0;
    return;
  }
  fVar3 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  fVar4 = (__this->fields)._defaultFixedDeltaTime;
  fVar3 = fVar3 * (__this->fields)._gameSpeed;
  (__this->fields)._gameDeltaTime = fVar3;
  fVar6 = fVar3 + (__this->fields)._timeDebt;
  (__this->fields)._gameTime = fVar3 + (__this->fields)._gameTime;
  (__this->fields)._timeDebt = fVar6;
  if (fVar6 < fVar4) {
    TimeMgr__RunFixedUpdate(__this,fVar3,(MethodInfo *)0x0);
    (__this->fields)._timeDebt = (__this->fields)._timeDebt - (__this->fields)._gameFixedDeltaTime;
  }
  else {
    if (DAT_183441c97 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c97 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar5 = (double)FUN_18034a680((double)(fVar6 / fVar4));
    fVar4 = (__this->fields)._timeDebt;
    uVar1 = (uint)dVar5;
    if ((int)uVar1 < 4) {
      fVar3 = (float)uVar1;
      if ((int)uVar1 < 1) goto LAB_1803ef347;
    }
    else {
      uVar1 = 3;
      fVar3 = 3.0;
    }
    uVar2 = (ulonglong)uVar1;
    do {
      TimeMgr__RunFixedUpdate(__this,fVar4 / fVar3,(MethodInfo *)0x0);
      (__this->fields)._timeDebt = (__this->fields)._timeDebt - (__this->fields)._gameFixedDeltaTime
      ;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
LAB_1803ef347:
  fVar4 = (__this->fields)._timeDebt;
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  (__this->fields)._timeDebt = fVar4;
  return;
}

/* ==================== TimeMgr :: private void RunFixedUpdate(float fixedDeltaTime) { } | RVA 0x3EF540 | VA 0x1803EF540 | Ghidra 函数: TimeMgr$$RunFixedUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr__RunFixedUpdate(TimeMgr_o *__this,float fixedDeltaTime,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_Action__o *pSVar2;
  code *pcVar3;
  int64_t iVar4;
  int index;
  
  if (DAT_183441e3e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics_TypeInfo);
    DAT_183441e3e = '\x01';
  }
  pSVar2 = (__this->fields).FixedUpdaters;
  index = 0;
  (__this->fields)._gameFixedDeltaTime = fixedDeltaTime;
  while (pSVar2 != (System_Collections_Generic_List_Action__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      fVar1 = (__this->fields)._gameFixedDeltaTime;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Physics2D__Simulate(fVar1,(MethodInfo *)0x0);
      fVar1 = (__this->fields)._gameFixedDeltaTime;
      if (*(int *)&(UnityEngine_Physics_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Physics__Simulate(fVar1,(MethodInfo *)0x0);
      (__this->fields)._physicsTime =
           (__this->fields)._gameFixedDeltaTime + (__this->fields)._physicsTime;
      return;
    }
    pSVar2 = (__this->fields).FixedUpdaters;
    if ((pSVar2 == (System_Collections_Generic_List_Action__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Action>_get_Item__), iVar4 == 0))
    break;
    (**(code **)(iVar4 + 0x18))(*(undefined8 *)(iVar4 + 0x40));
    index = index + 1;
    pSVar2 = (__this->fields).FixedUpdaters;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== TimeMgr :: public void SetGameSpeed(float speed) { } | RVA 0x3EF670 | VA 0x1803EF670 | Ghidra 函数: TimeMgr$$SetGameSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr__SetGameSpeed(TimeMgr_o *__this,float speed,MethodInfo *method)

{
  DelegateUtl_NoArgsEvent_o *pDVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = 0.0;
  (__this->fields)._gameSpeed = speed;
  if (0.0 < speed) {
    fVar2 = UnityEngine_Time__get_fixedDeltaTime((MethodInfo *)0x0);
    fVar3 = 1.0;
    if (speed <= 1.0) {
      fVar3 = speed;
    }
    fVar2 = fVar2 * fVar3;
  }
  (__this->fields)._defaultFixedDeltaTime = fVar2;
  if ((__this->fields).OnGameSpeedChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar1 = (__this->fields).OnGameSpeedChanged;
    (*(code *)(pDVar1->fields).super.super.invoke_impl)
              ((pDVar1->fields).super.super.method_code,(pDVar1->fields).super.super.method);
  }
  return;
}

/* ==================== TimeMgr :: public float GetGameSpeed() { } | RVA 0x3EF1B0 | VA 0x1803EF1B0 | Ghidra 函数: TimeMgr$$GetGameSpeed__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetGameSpeed__ICF2(TimeMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._gameSpeed;
}

/* ==================== TimeMgr :: public float GetTime() { } | RVA 0x3EF200 | VA 0x1803EF200 | Ghidra 函数: TimeMgr$$GetTime__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetTime__ICF4(TimeMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._gameTime;
}

/* ==================== TimeMgr :: public float GetDeltaTime() { } | RVA 0x3EF190 | VA 0x1803EF190 | Ghidra 函数: TimeMgr$$GetDeltaTime__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetDeltaTime__ICF4(TimeMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._gameDeltaTime;
}

/* ==================== TimeMgr :: public float GetPhysicsTime() { } | RVA 0x3EF1E0 | VA 0x1803EF1E0 | Ghidra 函数: TimeMgr$$GetPhysicsTime__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetPhysicsTime__ICF3(TimeMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._physicsTime;
}

/* ==================== TimeMgr :: public float GetFixedDeltaTime() { } | RVA 0x3EF1A0 | VA 0x1803EF1A0 | Ghidra 函数: TimeMgr$$GetFixedDeltaTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetFixedDeltaTime(TimeMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._gameFixedDeltaTime;
}

/* ==================== TimeMgr :: public float GetPct(float startTime, float len) { } | RVA 0x3EF1C0 | VA 0x1803EF1C0 | Ghidra 函数: TimeMgr$$GetPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetPct(TimeMgr_o *__this,float startTime,float len,MethodInfo *method)

{
  return ((__this->fields)._gameTime - startTime) / len;
}

/* ==================== TimeMgr :: public float GetTimeSince(float startTime) { } | RVA 0x3EF1F0 | VA 0x1803EF1F0 | Ghidra 函数: TimeMgr$$GetTimeSince ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetTimeSince(TimeMgr_o *__this,float startTime,MethodInfo *method)

{
  return (__this->fields)._gameTime - startTime;
}

/* ==================== TimeMgr :: public float GetPhysPct(float startTime, float len) { } | RVA 0x3EF1D0 | VA 0x1803EF1D0 | Ghidra 函数: TimeMgr$$GetPhysPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__GetPhysPct(TimeMgr_o *__this,float startTime,float len,MethodInfo *method)

{
  return ((__this->fields)._physicsTime - startTime) / len;
}

/* ==================== TimeMgr :: public float WaitForGameSeconds(float secs) { } | RVA 0x3EF6E0 | VA 0x1803EF6E0 | Ghidra 函数: TimeMgr$$WaitForGameSeconds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TimeMgr__WaitForGameSeconds(TimeMgr_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  float fVar1;
  
  if (DAT_183441e3f == '\0') {
    FUN_1802b54c0(&TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
    DAT_183441e3f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)&msg[2].klass = secs;
  fVar1 = MECUtl__WaitUntilDone
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,0,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== TimeMgr :: public IEnumerator<float> _WaitForGameSeconds(float secs) { } | RVA 0x3EF7F0 | VA 0x1803EF7F0 | Ghidra 函数: TimeMgr$$_WaitForGameSeconds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TimeMgr___WaitForGameSeconds(TimeMgr_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e3f == '\0') {
    FUN_1802b54c0(&TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
    DAT_183441e3f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TimeMgr_<_WaitForGameSeconds>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = secs;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TimeMgr :: public IEnumerator<float> WaitForPhysicsSeconds(float secs) { } | RVA 0x3EF770 | VA 0x1803EF770 | Ghidra 函数: TimeMgr$$WaitForPhysicsSeconds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TimeMgr__WaitForPhysicsSeconds(TimeMgr_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e40 == '\0') {
    FUN_1802b54c0(&TimeMgr_<WaitForPhysicsSeconds>d__29_TypeInfo);
    DAT_183441e40 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TimeMgr_<WaitForPhysicsSeconds>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = secs;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TimeMgr :: public void .ctor() { } | RVA 0x3EF870 | VA 0x1803EF870 | Ghidra 函数: TimeMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr___ctor(TimeMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Action__o *__this_00;
  
  if (DAT_183441e41 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Action>_TypeInfo);
    DAT_183441e41 = '\x01';
  }
  (__this->fields)._gameSpeed = 1.0;
  __this_00 = (System_Collections_Generic_List_Action__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Action>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Action>__ctor__);
  (__this->fields).FixedUpdaters = __this_00;
  thunk_FUN_180331db0(&(__this->fields).FixedUpdaters);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TimeMgr.<WaitForPhysicsSeconds>d__29 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== TimeMgr.<WaitForPhysicsSeconds>d__29 :: private bool MoveNext() { } | RVA 0x3F2110 | VA 0x1803F2110 | Ghidra 函数: TimeMgr.<WaitForPhysicsSeconds>d__29$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeMgr_<WaitForPhysicsSeconds>d__29__MoveNext
               (TimeMgr__WaitForPhysicsSeconds_d__29_o *__this,MethodInfo *method)

{
  int iVar1;
  TimeMgr_o *pTVar2;
  code *pcVar3;
  undefined uVar4;
  
  iVar1 = (__this->fields).__1__state;
  pTVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pTVar2 == (TimeMgr_o *)0x0) {
LAB_1803f216e:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._physicsTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803f216e;
  }
  if ((__this->fields).secs <= (pTVar2->fields)._physicsTime - (__this->fields)._startTime_5__2) {
    return false;
  }
  (__this->fields).__1__state = 1;
  (__this->fields).__2__current = 0.0;
  return true;
}

/* ==================== TimeMgr.<WaitForPhysicsSeconds>d__29 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== TimeMgr.<WaitForPhysicsSeconds>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F2180 | VA 0x1803F2180 | Ghidra 函数: TimeMgr.<WaitForPhysicsSeconds>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr_<WaitForPhysicsSeconds>d__29__System_Collections_IEnumerator_Reset
               (TimeMgr__WaitForPhysicsSeconds_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TimeMgr_<WaitForPhysicsSeconds>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TimeMgr.<WaitForPhysicsSeconds>d__29 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== TimeMgr.<_WaitForGameSeconds>d__28 :: private bool MoveNext() { } | RVA 0x3F3AC0 | VA 0x1803F3AC0 | Ghidra 函数: TimeMgr.<_WaitForGameSeconds>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TimeMgr_<_WaitForGameSeconds>d__28__MoveNext
               (TimeMgr___WaitForGameSeconds_d__28_o *__this,MethodInfo *method)

{
  int iVar1;
  TimeMgr_o *pTVar2;
  code *pcVar3;
  undefined uVar4;
  
  iVar1 = (__this->fields).__1__state;
  pTVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pTVar2 == (TimeMgr_o *)0x0) {
LAB_1803f3b1e:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803f3b1e;
  }
  if ((__this->fields).secs <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
    return false;
  }
  (__this->fields).__1__state = 1;
  (__this->fields).__2__current = 0.0;
  return true;
}

/* ==================== TimeMgr.<_WaitForGameSeconds>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F3B30 | VA 0x1803F3B30 | Ghidra 函数: TimeMgr.<_WaitForGameSeconds>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TimeMgr_<_WaitForGameSeconds>d__28__System_Collections_IEnumerator_Reset
               (TimeMgr___WaitForGameSeconds_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_TimeMgr_<_WaitForGameSeconds>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
