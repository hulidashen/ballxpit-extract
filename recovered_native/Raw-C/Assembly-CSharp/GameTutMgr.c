/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameTutMgr :: private void Awake() { } | RVA 0x7196B0 | VA 0x1807196B0 | Ghidra 函数: GameTutMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutMgr__Awake(GameTutMgr_o *__this,MethodInfo *method)

{
  if (DAT_183443548 == '\0') {
    FUN_1802b54c0(&GameTutMgr_TypeInfo);
    DAT_183443548 = '\x01';
  }
  GameTutMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GameTutMgr_TypeInfo->static_fields,__this);
  (__this->fields).CurTut = 0xd;
  return;
}

/* ==================== GameTutMgr :: private void Start() { } | RVA 0x719A60 | VA 0x180719A60 | Ghidra 函数: GameTutMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutMgr__Start(GameTutMgr_o *__this,MethodInfo *method)

{
  GameMgr_o *pGVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183443549 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_GameTutMgr_OnGameStateChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183443549 = '\x01';
  }
  bVar3 = GameTutMgr__IsSeen(__this,0,(MethodInfo *)0x0);
  if (((bVar3) && (bVar3 = GameTutMgr__IsSeen(__this,0xc,(MethodInfo *)0x0), bVar3)) &&
     (bVar3 = GameTutMgr__IsSeen(__this,7,(MethodInfo *)0x0), bVar3)) {
    return;
  }
  GameTutMgr__Show(__this,0,false,(MethodInfo *)0x0);
  pGVar1 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar1 == (GameMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  pDVar4 = (pGVar1->fields).OnStateChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_GameTutMgr_OnGameStateChanged__,
             (MethodInfo *)0x0);
  pDVar4 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pGVar1->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pGVar1->fields).OnStateChanged = pDVar5;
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
  thunk_FUN_180331db0(&(pGVar1->fields).OnStateChanged);
  return;
}

/* ==================== GameTutMgr :: public bool IsSeen(GameTutType t) { } | RVA 0x719710 | VA 0x180719710 | Ghidra 函数: GameTutMgr$$IsSeen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTutMgr__IsSeen(GameTutMgr_o *__this,int32_t t,MethodInfo *method)

{
  GameCheatMgr_o *pGVar1;
  MetaSaveData_o *pMVar2;
  System_Boolean_array *pSVar3;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_18344354a == '\0') {
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_18344354a = '\x01';
  }
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GameCheatMgr_o *)0x0) {
    if ((pGVar1->fields).DebugShowTut != false) {
      return false;
    }
    pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar2 != (MetaSaveData_o *)0x0) &&
       (pSVar3 = (pMVar2->fields).IsGameTutSeen, pSVar3 != (System_Boolean_array *)0x0)) {
      if ((uint)t < *(uint *)&pSVar3->max_length) {
        return pSVar3->m_Items[t] != false;
      }
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GameTutMgr :: public void Show(GameTutType t, bool skipButtonPress = False) { } | RVA 0x7198B0 | VA 0x1807198B0 | Ghidra 函数: GameTutMgr$$Show ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutMgr__Show(GameTutMgr_o *__this,int32_t t,bool skipButtonPress,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  System_String_o *pSVar5;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_18344354b == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameTutType_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10608);
    DAT_18344354b = '\x01';
  }
  bVar3 = GameTutMgr__IsSeen(__this,t,(MethodInfo *)0x0);
  if (!bVar3) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 == (TimeMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (__this->fields)._showTime = (pTVar1->fields)._gameTime;
    (__this->fields).CurTut = t;
    SStack_28.klass = (System_Enum_c *)GameTutType_TypeInfo;
    SStack_28.monitor = (void *)0xffffffffffffffff;
    iStack_18 = t;
    pSVar5 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat(StringLiteral_10608,pSVar5,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    if (DAT_18344354c == '\0') {
      FUN_1802b54c0(&GameTutMgr_<_RunTut>d__13_TypeInfo);
      DAT_18344354c = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutMgr_<_RunTut>d__13_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg + 2);
    *(int32_t *)&msg[1].monitor = t;
    *(bool *)((longlong)&msg[1].monitor + 4) = skipButtonPress;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
    MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
  }
  return;
}

/* ==================== GameTutMgr :: private IEnumerator<float> _RunTut(GameTutType t, bool skipButtonPress) { } | RVA 0x719BC0 | VA 0x180719BC0 | Ghidra 函数: GameTutMgr$$_RunTut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameTutMgr___RunTut(GameTutMgr_o *__this,int32_t t,bool skipButtonPress,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344354c == '\0') {
    FUN_1802b54c0(&GameTutMgr_<_RunTut>d__13_TypeInfo);
    DAT_18344354c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTutMgr_<_RunTut>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(int32_t *)&msg[1].monitor = t;
  *(bool *)((longlong)&msg[1].monitor + 4) = skipButtonPress;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameTutMgr :: private void OnGameStateChanged() { } | RVA 0x7197C0 | VA 0x1807197C0 | Ghidra 函数: GameTutMgr$$OnGameStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutMgr__OnGameStateChanged(GameTutMgr_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  GameMgr_o *pGVar1;
  GameTutUI_o *pGVar2;
  code *pcVar3;
  
  if (DAT_18344354d == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344354d = '\x01';
  }
  pGVar1 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GameMgr_o *)0x0) {
    if ((__this->fields).CurTut == 0xd) {
      return;
    }
    if ((pGVar1->fields).CurState == 0) {
      GameTutMgr__Show(__this,(__this->fields).CurTut,(__this->fields)._pressedCurBtn,
                       (MethodInfo *)0x0);
      return;
    }
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar2 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar2 != (GameTutUI_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001807198a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pGVar2->klass->vtable)._25_Deactivate.methodPtr)
                (pGVar2,(pGVar2->klass->vtable)._25_Deactivate.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GameTutMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameTutMgr.<_RunTut>d__13 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameTutMgr.<_RunTut>d__13 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameTutMgr.<_RunTut>d__13 :: private bool MoveNext() { } | RVA 0x71B800 | VA 0x18071B800 | Ghidra 函数: GameTutMgr.<_RunTut>d__13$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTutMgr_<_RunTut>d__13__MoveNext(GameTutMgr___RunTut_d__13_o *__this,MethodInfo *method)

{
  uint uVar1;
  GameTutMgr_o *__this_00;
  SceneMgr_o *__this_01;
  InGameUI_o *pIVar2;
  UnityEngine_CanvasGroup_o *__this_02;
  Player_o *__this_03;
  BallMgr_o *__this_04;
  TouchControlsUI_o *pTVar3;
  TouchIndicator_o *pTVar4;
  InputMgr_o *pIVar5;
  System_Collections_Generic_List_GridPieceInst__o *pSVar6;
  GameMgr_o *pGVar7;
  TimeMgr_o *pTVar8;
  LevelUpUI_o *pLVar9;
  SlidingPanel_o *pSVar10;
  GameTutUI_o *pGVar11;
  MaskedFTUEOverlay_o *__this_05;
  MetaSaveData_o *pMVar12;
  System_Boolean_array *pSVar13;
  code *pcVar14;
  bool bVar15;
  bool bVar16;
  char cVar17;
  undefined uVar18;
  UnityEngine_Transform_o *__this_06;
  UnityEngine_GameObject_o *__this_07;
  int64_t iVar19;
  FTUEArgs_o *__this_08;
  System_String_o *pSVar20;
  UnityEngine_RectTransform_o *pUVar21;
  BattleSaveData_o *pBVar22;
  FuserOptionBtn_o *__this_09;
  int32_t t;
  byte bVar23;
  int iVar24;
  float fVar25;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344354e == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&FTUEArgs_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_18344354e = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
  case 1:
    (__this->fields).__1__state = -1;
    __this_01 = SceneMgr_TypeInfo->static_fields->I;
    if (__this_01 != (SceneMgr_o *)0x0) {
      bVar15 = SceneMgr__IsLoading(__this_01,(MethodInfo *)0x0);
      if (!bVar15) {
        pGVar7 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
        if ((pGVar7->fields).CurState != 0xb) {
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    goto code_r0x00018071c661;
  case 2:
  case 3:
    (__this->fields).__1__state = -1;
    pGVar7 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
    if ((pGVar7->fields).CurState == 0xb) {
code_r0x00018071bad0:
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pIVar2 = InGameUI_TypeInfo->static_fields->I;
    if ((pIVar2 == (InGameUI_o *)0x0) ||
       (__this_02 = (pIVar2->fields).GrpLayerInfo, __this_02 == (UnityEngine_CanvasGroup_o *)0x0))
    goto code_r0x00018071c661;
    bVar15 = UnityEngine_Behaviour__get_isActiveAndEnabled
                       ((UnityEngine_Behaviour_o *)__this_02,(MethodInfo *)0x0);
    if (bVar15) goto code_r0x00018071bad0;
    if (((((((__this->fields).t != 1) && ((__this->fields).t != 0)) && ((__this->fields).t != 3)) &&
         (((__this->fields).t != 7 && ((__this->fields).t != 4)))) && ((__this->fields).t != 8)) &&
       ((((__this->fields).t != 10 && ((__this->fields).t != 2)) &&
        (((__this->fields).t != 0xb && ((__this->fields).t != 0xc)))))) goto code_r0x00018071c3e3;
    if ((__this->fields).skipButtonPress == false) {
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar11 = GameTutUI_TypeInfo->static_fields->I;
      if ((pGVar11 == (GameTutUI_o *)0x0) ||
         (GameTutUI__Activate(pGVar11,(__this->fields).t,(MethodInfo *)0x0),
         __this_00 == (GameTutMgr_o *)0x0)) goto code_r0x00018071c661;
      (__this_00->fields)._pressedCurBtn = false;
    }
    else {
      if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameTutUI_TypeInfo);
      }
      pGVar11 = GameTutUI_TypeInfo->static_fields->I;
      if (pGVar11 == (GameTutUI_o *)0x0) goto code_r0x00018071c661;
      GameTutUI__ActivateOnSide(pGVar11,(__this->fields).t,(MethodInfo *)0x0);
    }
    break;
  case 4:
    (__this->fields).__1__state = -1;
    break;
  case 5:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071bb6c;
  case 6:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071bc63;
  case 7:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071be73;
  case 8:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071bf42;
  case 9:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071c095;
  case 10:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071c0e9;
  case 0xb:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071c16d;
  case 0xc:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071c1f1;
  case 0xd:
    (__this->fields).__1__state = -1;
    goto code_r0x00018071c275;
  case 0xe:
    (__this->fields).__1__state = -1;
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar11 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar11 == (GameTutUI_o *)0x0) goto code_r0x00018071c661;
    (*(pGVar11->klass->vtable)._25_Deactivate.methodPtr)
              (pGVar11,(pGVar11->klass->vtable)._25_Deactivate.method);
    goto code_r0x00018071c380;
  case 0xf:
    (__this->fields).__1__state = -1;
code_r0x00018071c380:
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar11 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar11 == (GameTutUI_o *)0x0) goto code_r0x00018071c661;
    cVar17 = (*(pGVar11->klass->vtable)._35_IsAnimating.methodPtr)
                       (pGVar11,(pGVar11->klass->vtable)._35_IsAnimating.method);
    if (cVar17 != '\0') {
      (__this->fields).__1__state = 0xf;
      (__this->fields).__2__current = 0.0;
      return true;
    }
code_r0x00018071c57a:
    pMVar12 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar12 == (MetaSaveData_o *)0x0) ||
       (pSVar13 = (pMVar12->fields).IsGameTutSeen, pSVar13 == (System_Boolean_array *)0x0))
    goto code_r0x00018071c661;
    uVar1 = (__this->fields).t;
    if (*(uint *)&pSVar13->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar14 = (code *)swi(3);
      uVar18 = (*pcVar14)();
      return (bool)uVar18;
    }
    pSVar13->m_Items[(int)uVar1] = true;
    switch((__this->fields).t) {
    case 0:
      if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
      t = 1;
      break;
    case 1:
      goto joined_r0x00018071c60e;
    case 2:
joined_r0x00018071c60e:
      if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
      t = 3;
      break;
    case 3:
      if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
      t = 4;
      break;
    case 4:
      if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
      t = 7;
      break;
    default:
      if (__this_00 != (GameTutMgr_o *)0x0) {
        (__this_00->fields).CurTut = 0xd;
        return (bool)0;
      }
      goto code_r0x00018071c661;
    case 7:
      if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
      t = 10;
    }
    GameTutMgr__Show(__this_00,t,false,(MethodInfo *)0x0);
LAB_18071c5e8:
    return false;
  case 0x10:
    (__this->fields).__1__state = -1;
code_r0x00018071c3e3:
    pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
    if ((pLVar9 == (LevelUpUI_o *)0x0) ||
       (pSVar10 = (pLVar9->fields).super.Panel, pSVar10 == (SlidingPanel_o *)0x0))
    goto code_r0x00018071c661;
    if ((pSVar10->fields)._isAnimating != false) {
      (__this->fields).__1__state = 0x10;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    __this_08 = (FTUEArgs_o *)thunk_FUN_1802f0450(FTUEArgs_TypeInfo);
    FTUEArgs___ctor(__this_08,(MethodInfo *)0x0);
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar11 = GameTutUI_TypeInfo->static_fields->I;
    if ((pGVar11 == (GameTutUI_o *)0x0) ||
       (pSVar20 = GameTutUI__GetLocTerm(pGVar11,(__this->fields).t,(MethodInfo *)0x0),
       __this_08 == (FTUEArgs_o *)0x0)) goto code_r0x00018071c661;
    (__this_08->fields).Desc = pSVar20;
    thunk_FUN_180331db0(&(__this_08->fields).Desc,pSVar20);
    iVar24 = (__this->fields).t;
    if (iVar24 == 5) {
      pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
      if (pLVar9 == (LevelUpUI_o *)0x0) goto code_r0x00018071c661;
      __this_09 = (pLVar9->fields).BtnFuserCombo;
code_r0x00018071c51d:
      if (__this_09 == (FuserOptionBtn_o *)0x0) goto code_r0x00018071c661;
      pUVar21 = (UnityEngine_RectTransform_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this_09,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<RectTransform>__);
      (__this_08->fields).TgtXfm = pUVar21;
      thunk_FUN_180331db0(&__this_08->fields,pUVar21);
      (__this_08->fields).IsShowingBtn = true;
      (__this_08->fields).DescOffset.fields = (UnityEngine_Vector2_Fields)0x43520000;
      (__this_08->fields).DescWidth = 200.0;
    }
    else {
      if (iVar24 == 6) {
        pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
        if (pLVar9 == (LevelUpUI_o *)0x0) goto code_r0x00018071c661;
        __this_09 = (pLVar9->fields).BtnFuserEvolution;
        goto code_r0x00018071c51d;
      }
      if (((iVar24 != 7) && (iVar24 != 8)) && (iVar24 == 9)) {
        pLVar9 = LevelUpUI_TypeInfo->static_fields->I;
        if (pLVar9 == (LevelUpUI_o *)0x0) goto code_r0x00018071c661;
        __this_09 = (pLVar9->fields).BtnFuserFreeUpgrades;
        goto code_r0x00018071c51d;
      }
    }
    __this_05 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
    if (__this_05 == (MaskedFTUEOverlay_o *)0x0) goto code_r0x00018071c661;
    MaskedFTUEOverlay__Activate(__this_05,__this_08,(MethodInfo *)0x0);
    goto code_r0x00018071c57a;
  default:
    goto LAB_18071c5e8;
  }
  if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameTutUI_TypeInfo);
  }
  pGVar11 = GameTutUI_TypeInfo->static_fields->I;
  if ((pGVar11 != (GameTutUI_o *)0x0) && (__this_00 != (GameTutMgr_o *)0x0)) {
    if ((pGVar11->fields).IsBtnPressed == false) {
      if ((__this_00->fields).CurTut != 8) {
code_r0x00018071bb50:
        (__this->fields).__1__state = 4;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pGVar7 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
      if ((pGVar7->fields).CurState != 2) goto code_r0x00018071bb50;
    }
    (__this_00->fields)._pressedCurBtn = true;
code_r0x00018071bb6c:
    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
    }
    pGVar11 = GameTutUI_TypeInfo->static_fields->I;
    if (pGVar11 != (GameTutUI_o *)0x0) {
      cVar17 = (*(pGVar11->klass->vtable)._35_IsAnimating.methodPtr)();
      if (cVar17 == '\0') {
        switch((__this->fields).t) {
        case 0:
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          __this_03 = Player_TypeInfo->static_fields->I;
          if ((__this_03 == (Player_o *)0x0) ||
             (__this_06 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_03,(MethodInfo *)0x0),
             __this_06 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018071c661;
          UnityEngine_Transform__get_position(aUStack_28,__this_06,(MethodInfo *)0x0);
code_r0x00018071be73:
          if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
          if (((__this_00->fields)._didMoveHorizontal == false) ||
             ((__this_00->fields)._didMoveVertical == false)) {
            bVar15 = (__this_00->fields)._didMoveHorizontal;
            if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(InputMgr_TypeInfo);
            }
            pIVar5 = InputMgr_TypeInfo->static_fields->I;
            if (pIVar5 != (InputMgr_o *)0x0) {
              fVar25 = InputMgr__GetAxis(pIVar5,3,(MethodInfo *)0x0);
              bVar16 = (__this_00->fields)._didMoveVertical;
              (__this_00->fields)._didMoveHorizontal = (bVar15 | fVar25 != 0.0) != 0;
              pIVar5 = InputMgr_TypeInfo->static_fields->I;
              if (pIVar5 != (InputMgr_o *)0x0) {
                fVar25 = InputMgr__GetAxis(pIVar5,5,(MethodInfo *)0x0);
                (__this_00->fields)._didMoveVertical = (bVar16 | fVar25 != 0.0) != 0;
                (__this->fields).__1__state = 7;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
            goto code_r0x00018071c661;
          }
          break;
        case 1:
code_r0x00018071bc63:
          if (__this_00 == (GameTutMgr_o *)0x0) goto code_r0x00018071c661;
          if (((__this_00->fields)._didShoot == false) || ((__this_00->fields)._didAim == false)) {
            bVar15 = (__this_00->fields)._didShoot;
            __this_04 = BallMgr_TypeInfo->static_fields->I;
            if (__this_04 != (BallMgr_o *)0x0) {
              bVar16 = BallMgr__IsReadyToShoot(__this_04,(MethodInfo *)0x0);
              (__this_00->fields)._didShoot = (!bVar16 | bVar15) != 0;
              if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pIVar5 = InputMgr_TypeInfo->static_fields->I;
              if (pIVar5 != (InputMgr_o *)0x0) {
                if ((pIVar5->fields).LastControlType == 0) {
                  (__this_00->fields)._didAim = true;
code_r0x00018071be5d:
                  (__this->fields).__1__state = 6;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
                if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pIVar5 = InputMgr_TypeInfo->static_fields->I;
                if (pIVar5 != (InputMgr_o *)0x0) {
                  if ((pIVar5->fields).LastControlType == 1) {
                    bVar15 = (__this_00->fields)._didAim;
                    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    pIVar5 = InputMgr_TypeInfo->static_fields->I;
                    if (pIVar5 != (InputMgr_o *)0x0) {
                      bVar23 = 1;
                      fVar25 = InputMgr__GetAxis(pIVar5,1,(MethodInfo *)0x0);
                      if (fVar25 == 0.0) {
                        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(InputMgr_TypeInfo);
                        }
                        pIVar5 = InputMgr_TypeInfo->static_fields->I;
                        if (pIVar5 == (InputMgr_o *)0x0) goto code_r0x00018071c661;
                        fVar25 = InputMgr__GetAxis(pIVar5,4,(MethodInfo *)0x0);
                        if (fVar25 == 0.0) {
                          bVar23 = 0;
                        }
                      }
                      (__this_00->fields)._didAim = (bVar15 | bVar23) != 0;
                      (__this->fields).__1__state = 6;
                      (__this->fields).__2__current = 0.0;
                      return true;
                    }
                  }
                  else {
                    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    pIVar5 = InputMgr_TypeInfo->static_fields->I;
                    if (pIVar5 != (InputMgr_o *)0x0) {
                      if ((pIVar5->fields).LastControlType != 2) goto code_r0x00018071be5d;
                      bVar15 = (__this_00->fields)._didAim;
                      pTVar3 = TouchControlsUI_TypeInfo->static_fields->I;
                      if (((pTVar3 != (TouchControlsUI_o *)0x0) &&
                          (pTVar4 = (pTVar3->fields).RightInd, pTVar4 != (TouchIndicator_o *)0x0))
                         && ((pUVar21 = (pTVar4->fields).DirIndicator,
                             pUVar21 != (UnityEngine_RectTransform_o *)0x0 &&
                             (__this_07 = UnityEngine_Component__get_gameObject
                                                    ((UnityEngine_Component_o *)pUVar21,
                                                     (MethodInfo *)0x0),
                             __this_07 != (UnityEngine_GameObject_o *)0x0)))) {
                        bVar16 = UnityEngine_GameObject__get_activeSelf(__this_07,(MethodInfo *)0x0)
                        ;
                        (__this_00->fields)._didAim = (bVar16 | bVar15) != 0;
                        (__this->fields).__1__state = 6;
                        (__this->fields).__2__current = 0.0;
                        return true;
                      }
                    }
                  }
                }
              }
            }
            goto code_r0x00018071c661;
          }
          break;
        case 3:
          pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar22 == (BattleSaveData_o *)0x0) goto code_r0x00018071c661;
          (__this->fields)._startXP_5__2 = (pBVar22->fields).CurXP;
code_r0x00018071bf42:
          pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar22 == (BattleSaveData_o *)0x0) goto code_r0x00018071c661;
          if (((pBVar22->fields).CurXP <= (__this->fields)._startXP_5__2 + 5.0) &&
             ((__this->fields)._startXP_5__2 <= (pBVar22->fields).CurXP)) {
            pTVar8 = TimeMgr_TypeInfo->static_fields->I;
            if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0))
            goto code_r0x00018071c661;
            if (5.0 <= (pTVar8->fields)._gameTime - (__this_00->fields)._showTime) {
              iVar24 = 0;
              pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
              while (pSVar6 = (pBVar22->fields).Pieces,
                    pSVar6 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
                if ((pSVar6->fields)._size <= iVar24) goto code_r0x00018071c05b;
                pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
                if (((pBVar22 == (BattleSaveData_o *)0x0) ||
                    (pSVar6 = (pBVar22->fields).Pieces,
                    pSVar6 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                   (iVar19 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar6,iVar24,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                       ), iVar19 == 0)) break;
                if (*(int *)(iVar19 + 0x48) == 2) goto code_r0x00018071c2f4;
                iVar24 = iVar24 + 1;
                pBVar22 = BattleSaveData_TypeInfo->static_fields->I;
                if (pBVar22 == (BattleSaveData_o *)0x0) break;
              }
              goto code_r0x00018071c661;
            }
code_r0x00018071c05b:
            pGVar7 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar7 == (GameMgr_o *)0x0) goto code_r0x00018071c661;
            if ((pGVar7->fields).CurState != 2) {
              (__this->fields).__1__state = 8;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
          break;
        case 4:
code_r0x00018071c095:
          pTVar8 = TimeMgr_TypeInfo->static_fields->I;
          if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0))
          goto code_r0x00018071c661;
          if ((pTVar8->fields)._gameTime - (__this_00->fields)._showTime < 8.0) {
            (__this->fields).__1__state = 9;
            (__this->fields).__2__current = 0.0;
            return true;
          }
          break;
        case 7:
code_r0x00018071c0e9:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
            pTVar8 = TimeMgr_TypeInfo->static_fields->I;
            if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0))
            goto code_r0x00018071c661;
            if ((pTVar8->fields)._gameTime - (__this_00->fields)._showTime < 8.0) {
              (__this->fields).__1__state = 10;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
          break;
        case 10:
code_r0x00018071c275:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          if (PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed == 1.5) {
            pTVar8 = TimeMgr_TypeInfo->static_fields->I;
            if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0))
            goto code_r0x00018071c661;
            if ((pTVar8->fields)._gameTime - (__this_00->fields)._showTime < 8.0) {
              (__this->fields).__1__state = 0xd;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
          break;
        case 0xb:
code_r0x00018071c16d:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
            pTVar8 = TimeMgr_TypeInfo->static_fields->I;
            if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0))
            goto code_r0x00018071c661;
            if ((pTVar8->fields)._gameTime - (__this_00->fields)._showTime < 3.0) {
              (__this->fields).__1__state = 0xb;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
          break;
        case 0xc:
code_r0x00018071c1f1:
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) {
            pTVar8 = TimeMgr_TypeInfo->static_fields->I;
            if ((pTVar8 == (TimeMgr_o *)0x0) || (__this_00 == (GameTutMgr_o *)0x0))
            goto code_r0x00018071c661;
            if ((pTVar8->fields)._gameTime - (__this_00->fields)._showTime < 3.0) {
              (__this->fields).__1__state = 0xc;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
code_r0x00018071c2f4:
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar25 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar25;
        (__this->fields).__1__state = 0xe;
      }
      else {
        (__this->fields).__1__state = 5;
        (__this->fields).__2__current = 0.0;
      }
      return true;
    }
  }
code_r0x00018071c661:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  uVar18 = (*pcVar14)();
  return (bool)uVar18;
}

/* ==================== GameTutMgr.<_RunTut>d__13 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameTutMgr.<_RunTut>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x71C710 | VA 0x18071C710 | Ghidra 函数: GameTutMgr.<_RunTut>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTutMgr_<_RunTut>d__13__System_Collections_IEnumerator_Reset
               (GameTutMgr___RunTut_d__13_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameTutMgr_<_RunTut>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameTutMgr.<_RunTut>d__13 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
