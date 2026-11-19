/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridMgr :: private void Awake() { } | RVA 0x3DC970 | VA 0x1803DC970 | Ghidra 函数: GridMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__Awake(GridMgr_o *__this,MethodInfo *method)

{
  UnityEngine_LayerMask_o layerMask;
  
  if (DAT_183441e7b == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441e7b = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  GridMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridMgr_TypeInfo->static_fields);
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  layerMask.fields.m_Mask =
       (UnityEngine_LayerMask_Fields)
       UnityEngine_LayerMask__op_Implicit__ICF2
                 ((UnityEngine_LayerMask_o)ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement,
                  (MethodInfo *)0x0);
  UnityEngine_ContactFilter2D__SetLayerMask(&(__this->fields)._filt,layerMask,(MethodInfo *)0x0);
  return;
}

/* ==================== GridMgr :: private void Start() { } | RVA 0x3EBD70 | VA 0x1803EBD70 | Ghidra 函数: GridMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__Start(GridMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441e7c == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e7c = '\x01';
  }
  if (DAT_183441e7f == '\0') {
    FUN_1802b54c0(&GridMgr_<_InitGridOnLoad>d__46_TypeInfo);
    DAT_183441e7f = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_InitGridOnLoad>d__46_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr :: private void FixedUpdate() { } | RVA 0x3E0210 | VA 0x1803E0210 | Ghidra 函数: GridMgr$$FixedUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__FixedUpdate(GridMgr_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  LevelMgr_o *__this_00;
  BattleSaveData_o *__this_01;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  Joint2D_o *__this_02;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441e7d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e7d = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    if ((0.0 < (pTVar1->fields)._gameSpeed) && ((__this->fields)._isGeneratingWave != false)) {
      if ((__this->fields).IsExpanding != false) {
        GridMgr__Expand(__this,(MethodInfo *)0x0);
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      __this_00 = LevelMgr_TypeInfo->static_fields->I;
      if (__this_00 == (LevelMgr_o *)0x0) goto LAB_1803e03fb;
      bVar3 = LevelMgr__IsLateGame(__this_00,(MethodInfo *)0x0);
      if (bVar3) {
        __this_01 = BattleSaveData_TypeInfo->static_fields->I;
        if (__this_01 == (BattleSaveData_o *)0x0) goto LAB_1803e03fb;
        bVar3 = BattleSaveData__IsGameplayOver(__this_01,(MethodInfo *)0x0);
      }
      else {
        bVar3 = false;
      }
      if ((((__this->fields).IsExpanding == false) && ((__this->fields)._isSpawningPaused == false))
         && (bVar3 == false)) {
        if ((__this->fields)._isSpawningWaves == false) {
          GridMgr__StartSpawningWaves(__this,(MethodInfo *)0x0);
          return;
        }
        if ((__this->fields)._isSpawningWave == false) {
          bVar3 = DAT_183441e9e == '\0';
          (__this->fields)._isGeneratingWave = false;
          (__this->fields)._isSpawningWaves = false;
          if (bVar3) {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_183441e9e = '\x01';
          }
          if (DAT_183441e9f == '\0') {
            FUN_1802b54c0(&GridMgr_<_RunAdvance>d__90_TypeInfo);
            DAT_183441e9f = '\x01';
          }
          __this_02 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunAdvance>d__90_TypeInfo);
          Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
          if (__this_02 == (Joint2D_o *)0x0) goto LAB_1803e03fb;
          (__this_02->fields).gameObject = (UnityEngine_GameObject_o *)__this;
          thunk_FUN_180331db0(&(__this_02->fields).gameObject);
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          coroutine = MECExtensionMethods__CancelWith
                                ((System_Collections_Generic_IEnumerator_float__o *)__this_02,
                                 gameObject,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
          (__this->fields)._curUpdateRoutine.fields._id = (int32_t)MVar4.fields._id;
        }
      }
    }
    return;
  }
LAB_1803e03fb:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridMgr :: private void OnDestroy() { } | RVA 0x3E5160 | VA 0x1803E5160 | Ghidra 函数: GridMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__OnDestroy(GridMgr_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  System_Collections_Generic_List_Action__o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_01;
  
  if (DAT_183441e7e == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_GridMgr_MyFixedUpdate__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Remove__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e7e = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    __this_00 = (pTVar1->fields).FixedUpdaters;
    __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_01,(Il2CppObject *)__this,(intptr_t)Method_GridMgr_MyFixedUpdate__,
               (MethodInfo *)0x0);
    if (__this_00 != (System_Collections_Generic_List_Action__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this_01,
                 (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<Action>_Remove__);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridMgr :: private IEnumerator<float> _InitGridOnLoad() { } | RVA 0x3EE1C0 | VA 0x1803EE1C0 | Ghidra 函数: GridMgr$$_InitGridOnLoad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___InitGridOnLoad(GridMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441e7f == '\0') {
    FUN_1802b54c0(&GridMgr_<_InitGridOnLoad>d__46_TypeInfo);
    DAT_183441e7f = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_InitGridOnLoad>d__46_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void InitGrid(LoadMode loadMode) { } | RVA 0x3E17F0 | VA 0x1803E17F0 | Ghidra 函数: GridMgr$$InitGrid ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__InitGrid(GridMgr_o *__this,int32_t loadMode,MethodInfo *method)

{
  int32_t *piVar1;
  FMODUnity_EventReference_o *pFVar2;
  undefined8 uVar3;
  uint uVar4;
  SaveMgr_o *pSVar5;
  GameMgr_o *__this_00;
  System_Collections_Generic_List_GridPieceInst__o *pSVar6;
  System_Collections_Generic_List_PickupInst__o *pSVar7;
  PickupMgr_o *__this_01;
  UpgradeMgr_o *msg;
  GameTileMgr_o *pGVar8;
  CamMgr_o *pCVar9;
  LevelUpUI_o *pLVar10;
  Player_o *pPVar11;
  GridBoardObj_o *pGVar12;
  LvlVFXMgr_o *__this_02;
  InGameUI_o *__this_03;
  GameBallPreview_o *__this_04;
  OuterTilemapSet_o *pOVar13;
  CharBattleInst_o *__this_05;
  LevelMgr_o *pLVar14;
  LevelInfo_o *pLVar15;
  ObstacleType_array *pOVar16;
  System_Collections_Generic_List_HeroInst__o *pSVar17;
  FXMgr_o *__this_06;
  FMODUnity_EventReference_array *pFVar18;
  UnityEngine_Camera_o *__this_07;
  TimeMgr_o *pTVar19;
  System_Collections_Generic_List_Action__o *__this_08;
  BallMgr_o *object;
  System_Action_array *pSVar20;
  code *pcVar21;
  MethodInfo *pMVar22;
  bool isLoading;
  ThreadSafeRandom_o *__this_09;
  System_Random_o *pSVar23;
  GridPieceInst_o *p;
  System_String_o *pSVar24;
  System_String_o *str3;
  BattleSaveData_o *pBVar25;
  PickupInst_o *p_00;
  UnityEngine_Vector3_o *pUVar26;
  UnityEngine_Transform_o *__this_10;
  int64_t iVar27;
  Joint2D_o *__this_11;
  UnityEngine_GameObject_o *pUVar28;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  System_Action_o *__this_12;
  AudioMgr_o *__this_13;
  int32_t iVar29;
  int32_t iVar30;
  int iVar31;
  float fVar32;
  int32_t iVar33;
  int32_t iVar34;
  UnityEngine_Vector3_o UStack_68;
  System_Enum_o SStack_58;
  int32_t iStack_48;
  
  if (DAT_183441e80 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_BallMgr_MoveBalls__);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    FUN_1802b54c0(&GridBoardObj_TypeInfo);
    FUN_1802b54c0(&GridPieceType_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&LvlVFXMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&ThreadSafeRandom_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_8587);
    DAT_183441e80 = '\x01';
  }
  isLoading = true;
  (__this->fields).IsInited = true;
  if ((uint)loadMode < 2) {
    pSVar5 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar5 == (SaveMgr_o *)0x0) goto LAB_1803e2736;
    isLoading = SaveMgr__LoadBattle(pSVar5,(MethodInfo *)0x0);
    __this_00 = GameMgr_TypeInfo->static_fields->I;
    if (__this_00 == (GameMgr_o *)0x0) goto LAB_1803e2736;
    GameMgr__OnBattleLoaded(__this_00,(MethodInfo *)0x0);
  }
  pSVar5 = SaveMgr_TypeInfo->static_fields->I;
  if (pSVar5 != (SaveMgr_o *)0x0) {
    (__this->fields)._bSave = (pSVar5->fields).BattleSave;
    thunk_FUN_180331db0(&(__this->fields)._bSave);
    pSVar5 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar5 != (SaveMgr_o *)0x0) {
      (__this->fields)._mSave = (pSVar5->fields).MetaSave;
      thunk_FUN_180331db0(&(__this->fields)._mSave);
      __this_09 = (ThreadSafeRandom_o *)thunk_FUN_1802f0450(ThreadSafeRandom_TypeInfo);
      Mathd___ctor__ICF1881((Mathd_o *)__this_09,(MethodInfo *)0x0);
      (__this->fields).MiscRndThreadSafe = __this_09;
      thunk_FUN_180331db0(&(__this->fields).MiscRndThreadSafe);
      pSVar23 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
      System_Random___ctor(pSVar23,(MethodInfo *)0x0);
      (__this->fields).MiscRnd = pSVar23;
      thunk_FUN_180331db0(&(__this->fields).MiscRnd);
      iVar30 = 0;
      if (isLoading == false) {
LAB_1803e1d37:
        msg = UpgradeMgr_TypeInfo->static_fields->I;
        if (msg != (UpgradeMgr_o *)0x0) {
          Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
          pGVar8 = GameTileMgr_TypeInfo->static_fields->I;
          if (pGVar8 != (GameTileMgr_o *)0x0) {
            GameTileMgr__InitTiles(pGVar8,(MethodInfo *)0x0);
            pCVar9 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar9 != (CamMgr_o *)0x0) {
              if ((pCVar9->fields).TgtCamMode == 0) {
                pBVar25 = (__this->fields)._bSave;
                if ((pBVar25 == (BattleSaveData_o *)0x0) || (pCVar9 == (CamMgr_o *)0x0))
                goto LAB_1803e2736;
                fVar32 = CamMgr__GetCamSizeForBoard
                                   (pCVar9,(pBVar25->fields).NumCols,(pBVar25->fields).NumRows,
                                    (MethodInfo *)0x0);
                CamMgr__SetOrtho(pCVar9,fVar32,(MethodInfo *)0x0);
              }
              else {
                pBVar25 = (__this->fields)._bSave;
                if (pBVar25 == (BattleSaveData_o *)0x0) goto LAB_1803e2736;
                pUVar26 = CamMgr__GetCamPosForBoard
                                    ((UnityEngine_Vector3_o *)&SStack_58,pCVar9,
                                     (pBVar25->fields).NumCols,(pBVar25->fields).NumRows,
                                     (MethodInfo *)0x0);
                UStack_68.fields.x = (pUVar26->fields).x;
                UStack_68.fields.y = (pUVar26->fields).y;
                UStack_68.fields.z = (pUVar26->fields).z;
                (*(pCVar9->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar9);
              }
              GridMgr__RefreshBoardValues(__this,(MethodInfo *)0x0);
              pLVar10 = LevelUpUI_TypeInfo->static_fields->I;
              if ((pLVar10 != (LevelUpUI_o *)0x0) &&
                 (pUVar28 = (pLVar10->fields).WrapperFuserPreviewCam,
                 pUVar28 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar28,false,(MethodInfo *)0x0);
                if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(Player_TypeInfo);
                }
                pPVar11 = Player_TypeInfo->static_fields->I;
                if (pPVar11 != (Player_o *)0x0) {
                  Player__Init(pPVar11,(MethodInfo *)0x0);
                  pBVar25 = (__this->fields)._bSave;
                  pPVar11 = Player_TypeInfo->static_fields->I;
                  if ((pBVar25 != (BattleSaveData_o *)0x0) && (pPVar11 != (Player_o *)0x0)) {
                    UStack_68.fields.y =
                         ((-1.0 - ((float)(pBVar25->fields).NumRows - 1.0) * 0.5) + 0.0) * 1.125;
                    UStack_68.fields.x = (pBVar25->fields).PlayerX;
                    UStack_68.fields.z = 0.0;
                    Player__SetInitialPos(pPVar11,&UStack_68,(MethodInfo *)0x0);
                    pGVar12 = GridBoardObj_TypeInfo->static_fields->I;
                    if (((__this->fields)._bSave != (BattleSaveData_o *)0x0) &&
                       (pGVar12 != (GridBoardObj_o *)0x0)) {
                      (*(pGVar12->klass->vtable)._5_InitBoard.methodPtr)();
                      if (isLoading != false) {
                        pGVar8 = GameTileMgr_TypeInfo->static_fields->I;
                        if ((pGVar8 == (GameTileMgr_o *)0x0) ||
                           (__this_10 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)pGVar8,
                                                   (MethodInfo *)0x0),
                           __this_10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e2736;
                        pUVar26 = UnityEngine_Transform__get_position
                                            ((UnityEngine_Vector3_o *)&SStack_58,__this_10,
                                             (MethodInfo *)0x0);
                        pBVar25 = (__this->fields)._bSave;
                        if (pBVar25 == (BattleSaveData_o *)0x0) goto LAB_1803e2736;
                        uVar3._0_4_ = (pUVar26->fields).x;
                        uVar3._4_4_ = (pUVar26->fields).y;
                        UStack_68.fields.z = (pUVar26->fields).z + 0.0;
                        UStack_68.fields.x =
                             (float)(pBVar25->fields).NumTimesExpanded * 1.125 + (float)uVar3;
                        UStack_68.fields.y = (float)((ulonglong)uVar3 >> 0x20) + 0.0;
                        UnityEngine_Transform__set_position(__this_10,&UStack_68,(MethodInfo *)0x0);
                      }
                      __this_02 = LvlVFXMgr_TypeInfo->static_fields->I;
                      if (__this_02 != (LvlVFXMgr_o *)0x0) {
                        LvlVFXMgr__Init(__this_02,(MethodInfo *)0x0);
                        __this_03 = InGameUI_TypeInfo->static_fields->I;
                        if (__this_03 != (InGameUI_o *)0x0) {
                          InGameUI__Init(__this_03,isLoading,(MethodInfo *)0x0);
                          __this_04 = GameBallPreview_TypeInfo->static_fields->I;
                          if (__this_04 != (GameBallPreview_o *)0x0) {
                            GameBallPreview__Init(__this_04,(MethodInfo *)0x0);
                            pGVar8 = GameTileMgr_TypeInfo->static_fields->I;
                            if ((pGVar8 != (GameTileMgr_o *)0x0) &&
                               (pOVar13 = (pGVar8->fields)._curOuterTilemap,
                               pOVar13 != (OuterTilemapSet_o *)0x0)) {
                              (__this->fields)._scrollPos =
                                   (pOVar13->fields).TileLength * 4.0 - 0.01;
                              __this_05 = CharBattleInst_TypeInfo->static_fields->I;
                              if (__this_05 != (CharBattleInst_o *)0x0) {
                                iVar29 = CharBattleInst__GetTimeMode(__this_05,(MethodInfo *)0x0);
                                if (iVar29 == 1) {
                                  GridMgr__SetTacticsState(__this,1,(MethodInfo *)0x0);
                                }
                                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                                }
                                pLVar14 = LevelMgr_TypeInfo->static_fields->I;
                                if (((pLVar14 != (LevelMgr_o *)0x0) &&
                                    (pLVar15 = (pLVar14->fields).CurLevelInfo,
                                    pLVar15 != (LevelInfo_o *)0x0)) &&
                                   (pOVar16 = (pLVar15->fields).Obstacles,
                                   pOVar16 != (ObstacleType_array *)0x0)) {
                                  if (pOVar16->max_length != 0) {
                                    pSVar23 = (__this->fields).LvlRnd;
                                    pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
                                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init();
                                    }
                                    iVar29 = Mathk__RandomRange(pSVar23,3,10,(MethodInfo *)0x0);
                                    if (pBVar25 == (BattleSaveData_o *)0x0) goto LAB_1803e2736;
                                    (pBVar25->fields).NextObstacleTurn = iVar29;
                                  }
                                  pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
                                  if (pBVar25 != (BattleSaveData_o *)0x0) {
                                    while (pSVar17 = (pBVar25->fields).Heroes,
                                          pSVar17 !=
                                          (System_Collections_Generic_List_HeroInst__o *)0x0) {
                                      if ((pSVar17->fields)._size <= iVar30) {
                                        GridMgr__RunEnviroRoutines(__this,(MethodInfo *)0x0);
                                        if (isLoading == false) {
                                          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          pLVar14 = LevelMgr_TypeInfo->static_fields->I;
                                          if (((pLVar14 == (LevelMgr_o *)0x0) ||
                                              (pLVar15 = (pLVar14->fields).CurLevelInfo,
                                              pLVar15 == (LevelInfo_o *)0x0)) ||
                                             (pFVar18 = (pLVar15->fields).MusicSections,
                                             pFVar18 == (FMODUnity_EventReference_array *)0x0))
                                          break;
                                          if (pFVar18->max_length != 0) {
                                            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                            }
                                            __this_13 = AudioMgr_TypeInfo->static_fields->I;
                                            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init();
                                            }
                                            pLVar14 = LevelMgr_TypeInfo->static_fields->I;
                                            if (((pLVar14 == (LevelMgr_o *)0x0) ||
                                                (pLVar15 = (pLVar14->fields).CurLevelInfo,
                                                pLVar15 == (LevelInfo_o *)0x0)) ||
                                               (pFVar18 = (pLVar15->fields).MusicSections,
                                               pFVar18 == (FMODUnity_EventReference_array *)0x0))
                                            break;
                                            if (*(int *)&pFVar18->max_length == 0)
                                            goto LAB_1803e2742;
                                            if (__this_13 == (AudioMgr_o *)0x0) break;
                                            iVar30 = pFVar18->m_Items[0].fields.Guid.fields.Data1;
                                            iVar29 = pFVar18->m_Items[0].fields.Guid.fields.Data2;
                                            iVar33 = pFVar18->m_Items[0].fields.Guid.fields.Data3;
                                            iVar34 = pFVar18->m_Items[0].fields.Guid.fields.Data4;
LAB_1803e2499:
                                            SStack_58.klass =
                                                 (System_Enum_c *)CONCAT44(iVar29,iVar30);
                                            SStack_58.monitor = (void *)CONCAT44(iVar34,iVar33);
                                            AudioMgr__PlayMusic(__this_13,
                                                                (FMODUnity_EventReference_o *)
                                                                &SStack_58,(MethodInfo *)0x0);
                                          }
                                        }
                                        else {
                                          pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
                                          if (pBVar25 == (BattleSaveData_o *)0x0) break;
                                          iVar31 = (pBVar25->fields).NumTimesExpanded;
                                          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          pLVar14 = LevelMgr_TypeInfo->static_fields->I;
                                          if (((pLVar14 == (LevelMgr_o *)0x0) ||
                                              (pLVar15 = (pLVar14->fields).CurLevelInfo,
                                              pLVar15 == (LevelInfo_o *)0x0)) ||
                                             (pFVar18 = (pLVar15->fields).MusicSections,
                                             pFVar18 == (FMODUnity_EventReference_array *)0x0))
                                          break;
                                          if (iVar31 < *(int *)&pFVar18->max_length) {
                                            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                            }
                                            __this_13 = AudioMgr_TypeInfo->static_fields->I;
                                            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init();
                                            }
                                            pLVar14 = LevelMgr_TypeInfo->static_fields->I;
                                            if (((pLVar14 != (LevelMgr_o *)0x0) &&
                                                (pLVar15 = (pLVar14->fields).CurLevelInfo,
                                                pLVar15 != (LevelInfo_o *)0x0)) &&
                                               ((pBVar25 = BattleSaveData_TypeInfo->static_fields->I
                                                , pBVar25 != (BattleSaveData_o *)0x0 &&
                                                (pFVar18 = (pLVar15->fields).MusicSections,
                                                pFVar18 != (FMODUnity_EventReference_array *)0x0))))
                                            {
                                              uVar4 = (pBVar25->fields).NumTimesExpanded;
                                              if (*(uint *)&pFVar18->max_length <= uVar4)
                                              goto LAB_1803e2742;
                                              if (__this_13 != (AudioMgr_o *)0x0) {
                                                pFVar2 = pFVar18->m_Items + (int)uVar4;
                                                iVar30 = (pFVar2->fields).Guid.fields.Data1;
                                                iVar29 = (pFVar2->fields).Guid.fields.Data2;
                                                iVar33 = (pFVar2->fields).Guid.fields.Data3;
                                                iVar34 = (pFVar2->fields).Guid.fields.Data4;
                                                goto LAB_1803e2499;
                                              }
                                            }
                                            break;
                                          }
                                        }
                                        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0)
                                        {
                                          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
                                        }
                                        fVar32 = PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed;
                                        if (fVar32 < 1.0) {
                                          fVar32 = 1.0;
                                        }
                                        else if (2.0 < fVar32) {
                                          fVar32 = 2.0;
                                        }
                                        PlayerPrefsMgr__SetGameSpeed(fVar32,(MethodInfo *)0x0);
                                        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                          il2cpp_runtime_class_init();
                                        }
                                        pLVar14 = LevelMgr_TypeInfo->static_fields->I;
                                        if ((pLVar14 == (LevelMgr_o *)0x0) ||
                                           (pLVar15 = (pLVar14->fields).CurLevelInfo,
                                           pLVar15 == (LevelInfo_o *)0x0)) break;
                                        if ((pLVar15->fields).OverrideCamBackgroundColor != false) {
                                          pCVar9 = CamMgr_TypeInfo->static_fields->I;
                                          if (pCVar9 == (CamMgr_o *)0x0) break;
                                          __this_07 = (pCVar9->fields).Cam;
                                          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          pLVar14 = LevelMgr_TypeInfo->static_fields->I;
                                          if (((pLVar14 == (LevelMgr_o *)0x0) ||
                                              (pLVar15 = (pLVar14->fields).CurLevelInfo,
                                              pLVar15 == (LevelInfo_o *)0x0)) ||
                                             (__this_07 == (UnityEngine_Camera_o *)0x0)) break;
                                          SStack_58.klass =
                                               *(System_Enum_c **)
                                                &(pLVar15->fields).CamBackgroundColor.fields;
                                          SStack_58.monitor =
                                               *(void **)&(pLVar15->fields).CamBackgroundColor.
                                                          fields.b;
                                          UnityEngine_Camera__set_backgroundColor
                                                    (__this_07,(UnityEngine_Color_o *)&SStack_58,
                                                     (MethodInfo *)0x0);
                                        }
                                        if (DAT_183441e81 == '\0') {
                                          FUN_1802b54c0(&GridMgr_<_RunEnteringLvl>d__48_TypeInfo);
                                          DAT_183441e81 = '\x01';
                                        }
                                        __this_11 = (Joint2D_o *)
                                                    thunk_FUN_1802f0450(
                                                  GridMgr_<_RunEnteringLvl>d__48_TypeInfo);
                                        Joint2D___ctor__ICF601(__this_11,0,(MethodInfo *)0x0);
                                        if (__this_11 != (Joint2D_o *)0x0) {
                                          (__this_11->fields).distanceJoint2D =
                                               (UnityEngine_DistanceJoint2D_o *)__this;
                                          thunk_FUN_180331db0(&(__this_11->fields).distanceJoint2D);
                                          *(bool *)&(__this_11->fields).gameObject = isLoading;
                                          pUVar28 = UnityEngine_Component__get_gameObject
                                                              ((UnityEngine_Component_o *)__this,
                                                               (MethodInfo *)0x0);
                                          coroutine = MECExtensionMethods__CancelWith
                                                                ((
                                                  System_Collections_Generic_IEnumerator_float__o *)
                                                  __this_11,pUVar28,(MethodInfo *)0x0);
                                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                                          pTVar19 = TimeMgr_TypeInfo->static_fields->I;
                                          if (pTVar19 != (TimeMgr_o *)0x0) {
                                            __this_08 = (pTVar19->fields).FixedUpdaters;
                                            object = BallMgr_TypeInfo->static_fields->I;
                                            __this_12 = (System_Action_o *)
                                                        thunk_FUN_1802f0450(System_Action_TypeInfo);
                                            System_Action___ctor__ICF34
                                                      (__this_12,(Il2CppObject *)object,
                                                       (intptr_t)Method_BallMgr_MoveBalls__,
                                                       (MethodInfo *)0x0);
                                            pMVar22 = 
                                            Method_System_Collections_Generic_List<Action>_Add__;
                                            if (__this_08 !=
                                                (System_Collections_Generic_List_Action__o *)0x0) {
                                              piVar1 = &(__this_08->fields)._version;
                                              *piVar1 = *piVar1 + 1;
                                              pSVar20 = (__this_08->fields)._items;
                                              if (pSVar20 != (System_Action_array *)0x0) {
                                                uVar4 = (__this_08->fields)._size;
                                                if (uVar4 < *(uint *)&pSVar20->max_length) {
                                                  (__this_08->fields)._size = uVar4 + 1;
                                                  if (*(uint *)&pSVar20->max_length <= uVar4) {
LAB_1803e2742:
                                                    FUN_1802b5700();
                                                    pcVar21 = (code *)swi(3);
                                                    (*pcVar21)();
                                                    return;
                                                  }
                                                  pSVar20->m_Items[(int)uVar4] = __this_12;
                                                  thunk_FUN_180331db0(pSVar20->m_Items + (int)uVar4,
                                                                      __this_12);
                                                }
                                                else {
                                                  System_Collections_Generic_List<object>__AddWithResize
                                                            ((
                                                  System_Collections_Generic_List_object__o *)
                                                  __this_08,(Il2CppObject *)__this_12,
                                                  (MethodInfo_13CF940 *)
                                                  pMVar22->klass->rgctx_data[0xe].method);
                                                }
                                                return;
                                              }
                                            }
                                          }
                                        }
                                        break;
                                      }
                                      __this_06 = FXMgr_TypeInfo->static_fields->I;
                                      pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
                                      if (((pBVar25 == (BattleSaveData_o *)0x0) ||
                                          (pSVar17 = (pBVar25->fields).Heroes,
                                          pSVar17 ==
                                          (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
                                         ((iVar27 = 
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)pSVar17,
                                                  iVar30,(MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<HeroInst>_get_Item__
                                                  ), iVar27 == 0 || (__this_06 == (FXMgr_o *)0x0))))
                                      break;
                                      FXMgr__InitBallVFXPool
                                                (__this_06,*(int32_t *)(iVar27 + 0x20),
                                                 (MethodInfo *)0x0);
                                      iVar30 = iVar30 + 1;
                                      pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
                                      if (pBVar25 == (BattleSaveData_o *)0x0) break;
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
      else {
        pBVar25 = (__this->fields)._bSave;
        if ((pBVar25 != (BattleSaveData_o *)0x0) &&
           (pSVar6 = (pBVar25->fields).Pieces,
           pSVar6 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
          iVar31 = (pSVar6->fields)._size;
          iVar29 = iVar30;
          if (0 < iVar31) {
            do {
              pBVar25 = (__this->fields)._bSave;
              if (((pBVar25 == (BattleSaveData_o *)0x0) ||
                  (pSVar6 = (pBVar25->fields).Pieces,
                  pSVar6 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                 (p = (GridPieceInst_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar6,iVar29,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
                 p == (GridPieceInst_o *)0x0)) goto LAB_1803e2736;
              if (((p->fields).CurState == 1) || (0 < (p->fields).StackPos)) {
                pBVar25 = (__this->fields)._bSave;
                if ((pBVar25 == (BattleSaveData_o *)0x0) ||
                   (pSVar6 = (pBVar25->fields).Pieces,
                   pSVar6 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
                  FUN_1802b5710();
                  pcVar21 = (code *)swi(3);
                  (*pcVar21)();
                  return;
                }
                System_Collections_Generic_List<object>__RemoveAt
                          ((System_Collections_Generic_List_object__o *)pSVar6,iVar29,
                           (MethodInfo_13D6940 *)
                           Method_System_Collections_Generic_List<GridPieceInst>_RemoveAt__);
                SStack_58.klass = (System_Enum_c *)GridPieceType_TypeInfo;
                iStack_48 = (p->fields).Type;
                SStack_58.monitor = (void *)0xffffffffffffffff;
                pSVar24 = System_Enum__ToString(&SStack_58,(MethodInfo *)0x0);
                str3 = System_Int32__ToString((int)p + 0x68,(MethodInfo *)0x0);
                pSVar24 = System_String__Concat
                                    (StringLiteral_8587,pSVar24,StringLiteral_14889,str3,
                                     (MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__Log((Il2CppObject *)pSVar24,(MethodInfo *)0x0);
                iVar31 = iVar31 + -1;
                iVar29 = iVar29 + -1;
              }
              else {
                if ((((p->fields).CurState == 3) || ((p->fields).CurState == 4)) ||
                   (((p->fields).CurState == 2 ||
                    ((((p->fields).CurState == 5 || ((p->fields).CurState == 6)) ||
                     ((p->fields).CurState == 7)))))) {
                  (p->fields).CurState = 0;
                }
                GridMgr__CreatePiece(__this,p,true,(MethodInfo *)0x0);
              }
              iVar29 = iVar29 + 1;
            } while (iVar29 < iVar31);
          }
          pBVar25 = (__this->fields)._bSave;
          iVar29 = iVar30;
          if (pBVar25 != (BattleSaveData_o *)0x0) {
            while (pSVar7 = (pBVar25->fields).Pickups,
                  pSVar7 != (System_Collections_Generic_List_PickupInst__o *)0x0) {
              if ((pSVar7->fields)._size <= iVar29) goto LAB_1803e1d37;
              pBVar25 = (__this->fields)._bSave;
              __this_01 = PickupMgr_TypeInfo->static_fields->I;
              if (((pBVar25 == (BattleSaveData_o *)0x0) ||
                  (pSVar7 = (pBVar25->fields).Pickups,
                  pSVar7 == (System_Collections_Generic_List_PickupInst__o *)0x0)) ||
                 (p_00 = (PickupInst_o *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar7,iVar29,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<PickupInst>_get_Item__),
                 __this_01 == (PickupMgr_o *)0x0)) break;
              PickupMgr__CreatePickup(__this_01,p_00,true,(MethodInfo *)0x0);
              pBVar25 = (__this->fields)._bSave;
              iVar29 = iVar29 + 1;
              if (pBVar25 == (BattleSaveData_o *)0x0) break;
            }
          }
        }
      }
    }
  }
LAB_1803e2736:
  FUN_1802b5710();
  pcVar21 = (code *)swi(3);
  (*pcVar21)();
  return;
}

/* ==================== GridMgr :: private IEnumerator<float> _RunEnteringLvl(bool isLoading) { } | RVA 0x3EE310 | VA 0x1803EE310 | Ghidra 函数: GridMgr$$_RunEnteringLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___RunEnteringLvl(GridMgr_o *__this,bool isLoading,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441e81 == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunEnteringLvl>d__48_TypeInfo);
    DAT_183441e81 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunEnteringLvl>d__48_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,__this);
    *(bool *)&(__this_00->fields).gameObject = isLoading;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void RefreshBoardValues() { } | RVA 0x3E5E80 | VA 0x1803E5E80 | Ghidra 函数: GridMgr$$RefreshBoardValues ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RefreshBoardValues(GridMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BattleSaveData_o *pBVar6;
  Player_o *__this_00;
  CamMgr_o *pCVar7;
  code *pcVar8;
  float fVar9;
  
  if (DAT_183441e82 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183441e82 = '\x01';
  }
  pBVar6 = (__this->fields)._bSave;
  if (pBVar6 != (BattleSaveData_o *)0x0) {
    iVar2 = (pBVar6->fields).NumCols;
    iVar3 = (pBVar6->fields).NumCols;
    iVar4 = (pBVar6->fields).NumRows;
    iVar5 = (pBVar6->fields).NumCols;
    (__this->fields).BottomBorderY =
         ((-1.0 - ((float)(pBVar6->fields).NumRows - 1.0) * 0.5) + 0.0) * 1.125;
    (__this->fields).OutOfBoundsLeftX = ((-1.0 - ((float)iVar2 - 1.0) * 0.5) + 0.0) * 1.125;
    (__this->fields).OutOfBoundsRightX = (((float)iVar3 - ((float)iVar5 - 1.0) * 0.5) + 0.0) * 1.125
    ;
    (__this->fields).OutOfBoundsTopY = (((float)iVar4 - ((float)iVar4 - 1.0) * 0.5) + 0.0) * 1.125;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if (__this_00 != (Player_o *)0x0) {
      fVar9 = Player__GetMinY(__this_00,(MethodInfo *)0x0);
      pBVar6 = (__this->fields)._bSave;
      (__this->fields).AttackY = fVar9 + 1.125;
      if (pBVar6 != (BattleSaveData_o *)0x0) {
        iVar2 = (pBVar6->fields).NumRows;
        iVar3 = (pBVar6->fields).NumCols;
        iVar4 = (pBVar6->fields).NumCols;
        if (pBVar6 != (BattleSaveData_o *)0x0) {
          iVar5 = (pBVar6->fields).NumRows;
          (__this->fields).LeftBorderX =
               ((0.0 - ((float)(pBVar6->fields).NumCols - 1.0) * 0.5) + 0.0) * 1.125 - 0.5625;
          (__this->fields).RightBorderX =
               (((float)(iVar3 + -1) - ((float)iVar4 - 1.0) * 0.5) + 0.0) * 1.125 + 0.5625;
          (__this->fields).TopBorderY =
               (((float)(iVar2 + -1) - ((float)iVar5 - 1.0) * 0.5) + 0.0) * 1.125 + 0.5625;
          (__this->fields).TopGridRow = (pBVar6->fields).NumRows;
          while (pBVar6 = (__this->fields)._bSave, pBVar6 != (BattleSaveData_o *)0x0) {
            iVar2 = (pBVar6->fields).NumRows;
            pCVar7 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar7 == (CamMgr_o *)0x0) break;
            iVar3 = (__this->fields).TopGridRow;
            fVar9 = CamMgr__GetMaxY(pCVar7,(MethodInfo *)0x0);
            if (fVar9 <= (((float)iVar3 - ((float)iVar2 - 1.0) * 0.5) + 0.0) * 1.125) {
              (__this->fields).BotGridRow = -5;
              goto LAB_1803e6170;
            }
            piVar1 = &(__this->fields).TopGridRow;
            *piVar1 = *piVar1 + 1;
          }
        }
      }
    }
  }
LAB_1803e61f5:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
LAB_1803e6170:
  pBVar6 = (__this->fields)._bSave;
  if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803e61f5;
  iVar2 = (pBVar6->fields).NumRows;
  pCVar7 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1803e61f5;
  iVar3 = (__this->fields).BotGridRow;
  fVar9 = CamMgr__GetMinY(pCVar7,(MethodInfo *)0x0);
  if ((((float)iVar3 - ((float)iVar2 - 1.0) * 0.5) + 0.0) * 1.125 <= fVar9) {
    return;
  }
  piVar1 = &(__this->fields).BotGridRow;
  *piVar1 = *piVar1 + -1;
  goto LAB_1803e6170;
}

/* ==================== GridMgr :: public void RefreshBoardValuesExpansion(int prevRows, int prevCols, float pct) { } | RVA 0x3E59E0 | VA 0x1803E59E0 | Ghidra 函数: GridMgr$$RefreshBoardValuesExpansion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RefreshBoardValuesExpansion
               (GridMgr_o *__this,int32_t prevRows,int32_t prevCols,float pct,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  BattleSaveData_o *pBVar4;
  Player_o *__this_00;
  CamMgr_o *pCVar5;
  code *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  if (DAT_183441e83 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183441e83 = '\x01';
  }
  pBVar4 = (__this->fields)._bSave;
  if (pBVar4 != (BattleSaveData_o *)0x0) {
    if (pct < 0.0) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = pct;
      if (1.0 < pct) {
        fVar11 = 1.0;
      }
    }
    fVar11 = ((float)(pBVar4->fields).NumCols - (float)prevCols) * fVar11 + (float)prevCols;
    if (pct < 0.0) {
      pct = 0.0;
    }
    else if (1.0 < pct) {
      pct = 1.0;
    }
    fVar12 = ((float)(pBVar4->fields).NumRows - (float)prevRows) * pct + (float)prevRows;
    fVar7 = fVar11;
    if (fVar11 < 0.0) {
      fVar7 = (float)(pBVar4->fields).NumCols;
    }
    fVar8 = fVar12;
    if (fVar12 < 0.0) {
      fVar8 = (float)(pBVar4->fields).NumRows;
    }
    fVar9 = fVar11;
    if (fVar11 < 0.0) {
      pBVar4 = (__this->fields)._bSave;
      if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803e5e6d;
      fVar9 = (float)(pBVar4->fields).NumCols;
    }
    fVar10 = fVar12;
    if (fVar12 < 0.0) {
      fVar10 = (float)(((__this->fields)._bSave)->fields).NumRows;
    }
    (__this->fields).BottomBorderY = ((-1.0 - (fVar8 - 1.0) * 0.5) + 0.0) * 1.125;
    (__this->fields).OutOfBoundsLeftX = ((-1.0 - (fVar7 - 1.0) * 0.5) + 0.0) * 1.125;
    (__this->fields).OutOfBoundsRightX = ((fVar11 - (fVar9 - 1.0) * 0.5) + 0.0) * 1.125;
    (__this->fields).OutOfBoundsTopY = ((1.0 - (fVar10 - 1.0) * 0.5) + (fVar12 - 1.0) * 0.5) * 1.125
    ;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if (__this_00 != (Player_o *)0x0) {
      fVar7 = Player__GetMinY(__this_00,(MethodInfo *)0x0);
      (__this->fields).AttackY = fVar7 + 1.125;
      fVar7 = fVar11;
      if (fVar11 < 0.0) {
        pBVar4 = (__this->fields)._bSave;
        if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803e5e6d;
        fVar7 = (float)(pBVar4->fields).NumCols;
      }
      if ((0.0 <= fVar12) || ((__this->fields)._bSave != (BattleSaveData_o *)0x0)) {
        fVar9 = fVar12 - 1.0;
        fVar8 = fVar11 - 1.0;
        if (fVar11 < 0.0) {
          pBVar4 = (__this->fields)._bSave;
          if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803e5e6d;
          fVar11 = (float)(pBVar4->fields).NumCols;
        }
        if (fVar12 < 0.0) {
          pBVar4 = (__this->fields)._bSave;
          if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803e5e6d;
          fVar12 = (float)(pBVar4->fields).NumRows;
        }
        pBVar4 = (__this->fields)._bSave;
        (__this->fields).LeftBorderX = ((0.0 - (fVar7 - 1.0) * 0.5) + 0.0) * 1.125 - 0.5625;
        (__this->fields).RightBorderX = ((fVar8 - (fVar11 - 1.0) * 0.5) + 0.0) * 1.125 + 0.5625;
        (__this->fields).TopBorderY = ((fVar9 - (fVar12 - 1.0) * 0.5) + 0.0) * 1.125 + 0.5625;
        if (pBVar4 != (BattleSaveData_o *)0x0) {
          (__this->fields).TopGridRow = (pBVar4->fields).NumRows;
          while (pBVar4 = (__this->fields)._bSave, pBVar4 != (BattleSaveData_o *)0x0) {
            iVar2 = (pBVar4->fields).NumRows;
            pCVar5 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar5 == (CamMgr_o *)0x0) break;
            iVar3 = (__this->fields).TopGridRow;
            fVar11 = CamMgr__GetMaxY(pCVar5,(MethodInfo *)0x0);
            if (fVar11 <= (((float)iVar3 - ((float)iVar2 - 1.0) * 0.5) + 0.0) * 1.125) {
              (__this->fields).BotGridRow = -5;
              goto LAB_1803e5dd0;
            }
            piVar1 = &(__this->fields).TopGridRow;
            *piVar1 = *piVar1 + 1;
          }
        }
      }
    }
  }
LAB_1803e5e6d:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_1803e5dd0:
  pBVar4 = (__this->fields)._bSave;
  if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803e5e6d;
  iVar2 = (pBVar4->fields).NumRows;
  pCVar5 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar5 == (CamMgr_o *)0x0) goto LAB_1803e5e6d;
  iVar3 = (__this->fields).BotGridRow;
  fVar11 = CamMgr__GetMinY(pCVar5,(MethodInfo *)0x0);
  if ((((float)iVar3 - ((float)iVar2 - 1.0) * 0.5) + 0.0) * 1.125 <= fVar11) {
    return;
  }
  piVar1 = &(__this->fields).BotGridRow;
  *piVar1 = *piVar1 + -1;
  goto LAB_1803e5dd0;
}

/* ==================== GridMgr :: public Vector3 GetWorldPos(Vector2Int gridPos) { } | RVA 0x3E1270 | VA 0x1803E1270 | Ghidra 函数: GridMgr$$GetWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridMgr__GetWorldPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridMgr_o *__this,
          UnityEngine_Vector2Int_o gridPos,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uVar4;
  
  pBVar1 = (__this->fields)._bSave;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    uVar4 = CONCAT44((((float)gridPos.fields.m_Y - ((float)(pBVar1->fields).NumRows - 1.0) * 0.5) +
                     0.0) * 1.125,
                     (((float)gridPos.fields.m_X - ((float)(pBVar1->fields).NumCols - 1.0) * 0.5) +
                     0.0) * 1.125);
    (__return_storage_ptr__->fields).x = (float)(int)uVar4;
    (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
    (__return_storage_ptr__->fields).z = 0.0;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== GridMgr :: public Vector3 GetWorldPos(float x, float y, float width = 1, float height = 1, float gridCols = -1, float gridRows = -1) { } | RVA 0x3E11A0 | VA 0x1803E11A0 | Ghidra 函数: GridMgr$$GetWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridMgr__GetWorldPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridMgr_o *__this,float x,float y,
          float width,float height,float gridCols,float gridRows,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  
  if (gridCols < 0.0) {
    pBVar1 = (__this->fields)._bSave;
    if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_1803e1263;
    gridCols = (float)(pBVar1->fields).NumCols;
  }
  if (gridRows < 0.0) {
    pBVar1 = (__this->fields)._bSave;
    if (pBVar1 == (BattleSaveData_o *)0x0) {
LAB_1803e1263:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pUVar3 = (UnityEngine_Vector3_o *)(*pcVar2)();
      return pUVar3;
    }
    gridRows = (float)(pBVar1->fields).NumRows;
  }
  (__return_storage_ptr__->fields).x = ((x - (gridCols - 1.0) * 0.5) + (width - 1.0) * 0.5) * 1.125;
  (__return_storage_ptr__->fields).z = 0.0;
  (__return_storage_ptr__->fields).y = ((y - (gridRows - 1.0) * 0.5) + (height - 1.0) * 0.5) * 1.125
  ;
  return __return_storage_ptr__;
}

/* ==================== GridMgr :: public float GetWorldX(float x, float width = 1, float gridCols = -1) { } | RVA 0x3E1320 | VA 0x1803E1320 | Ghidra 函数: GridMgr$$GetWorldX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__GetWorldX(GridMgr_o *__this,float x,float width,float gridCols,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  float fVar3;
  
  if (gridCols < 0.0) {
    pBVar1 = (__this->fields)._bSave;
    if (pBVar1 == (BattleSaveData_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      fVar3 = (float)(*pcVar2)();
      return fVar3;
    }
    gridCols = (float)(pBVar1->fields).NumCols;
  }
  return ((x - (gridCols - 1.0) * 0.5) + (width - 1.0) * 0.5) * 1.125;
}

/* ==================== GridMgr :: public float GetWorldY(float y, float height = 1, float gridRows = -1) { } | RVA 0x3E1390 | VA 0x1803E1390 | Ghidra 函数: GridMgr$$GetWorldY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__GetWorldY(GridMgr_o *__this,float y,float height,float gridRows,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  float fVar3;
  
  if (gridRows < 0.0) {
    pBVar1 = (__this->fields)._bSave;
    if (pBVar1 == (BattleSaveData_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      fVar3 = (float)(*pcVar2)();
      return fVar3;
    }
    gridRows = (float)(pBVar1->fields).NumRows;
  }
  return ((y - (gridRows - 1.0) * 0.5) + (height - 1.0) * 0.5) * 1.125;
}

/* ==================== GridMgr :: public Vector2Int GetGridPosInt(Vector3 worldPos) { } | RVA 0x3E09F0 | VA 0x1803E09F0 | Ghidra 函数: GridMgr$$GetGridPosInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2Int_o
GridMgr__GetGridPosInt(GridMgr_o *__this,UnityEngine_Vector3_o *worldPos,MethodInfo *method)

{
  int iVar1;
  BattleSaveData_o *pBVar2;
  code *pcVar3;
  UnityEngine_Vector2Int_Fields UVar4;
  int32_t iVar5;
  int32_t iVar6;
  UnityEngine_Vector2Int_o UVar7;
  
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    iVar1 = (pBVar2->fields).NumRows;
    iVar5 = FUN_1803925a0(((worldPos->fields).x -
                          ((0.0 - ((float)(pBVar2->fields).NumCols - 1.0) * 0.5) + 0.0) * 1.125) /
                          1.125,0);
    iVar6 = FUN_1803925a0(((worldPos->fields).y - ((0.0 - ((float)iVar1 - 1.0) * 0.5) + 0.0) * 1.125
                          ) / 1.125,0);
    UVar4.m_Y = iVar6;
    UVar4.m_X = iVar5;
    return (UnityEngine_Vector2Int_o)UVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  UVar7.fields = (UnityEngine_Vector2Int_Fields)(*pcVar3)();
  return (UnityEngine_Vector2Int_o)UVar7.fields;
}

/* ==================== GridMgr :: public Vector2 GetGridPos(Vector3 worldPos) { } | RVA 0x3E0AC0 | VA 0x1803E0AC0 | Ghidra 函数: GridMgr$$GetGridPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
GridMgr__GetGridPos(GridMgr_o *__this,UnityEngine_Vector3_o *worldPos,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_o UVar4;
  
  pBVar1 = (__this->fields)._bSave;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    UVar3.y = ((worldPos->fields).y -
              ((0.0 - ((float)(pBVar1->fields).NumRows - 1.0) * 0.5) + 0.0) * 1.125) / 1.125;
    UVar3.x = ((worldPos->fields).x -
              ((0.0 - ((float)(pBVar1->fields).NumCols - 1.0) * 0.5) + 0.0) * 1.125) / 1.125;
    return (UnityEngine_Vector2_o)UVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}

/* ==================== GridMgr :: public bool HasPieceAtWorldPos(float x, float y, float w, float h) { } | RVA 0x3E1630 | VA 0x1803E1630 | Ghidra 函数: GridMgr$$HasPieceAtWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__HasPieceAtWorldPos
               (GridMgr_o *__this,float x,float y,float w,float h,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = GridMgr__HasPieceInWorldBounds
                    (__this,x - w * 0.5,y - h * 0.5,w * 0.5 + x,h * 0.5 + y,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GridMgr :: public bool HasObjAtGridPos(float x, float y, float w, float h, int layerMask) { } | RVA 0x3E1400 | VA 0x1803E1400 | Ghidra 函数: GridMgr$$HasObjAtGridPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__HasObjAtGridPos
               (GridMgr_o *__this,float x,float y,float w,float h,int32_t layerMask,
               MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  pBVar1 = (__this->fields)._bSave;
  if (pBVar1 != (BattleSaveData_o *)0x0) {
    bVar3 = GridMgr__HasObjInWorldBounds
                      (__this,(((x - 0.5) - ((float)(pBVar1->fields).NumCols - 1.0) * 0.5) + 0.0) *
                              1.125,
                       (((y - 0.5) - ((float)(pBVar1->fields).NumRows - 1.0) * 0.5) + 0.0) * 1.125,
                       ((((w - 0.5) + x) - ((float)(pBVar1->fields).NumCols - 1.0) * 0.5) + 0.0) *
                       1.125,((((h - 0.5) + y) - ((float)(pBVar1->fields).NumRows - 1.0) * 0.5) +
                             0.0) * 1.125,layerMask,(MethodInfo *)0x0);
    return bVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  bVar3 = (bool)(*pcVar2)();
  return bVar3;
}

/* ==================== GridMgr :: public bool HasPieceInWorldBounds(float minX, float minY, float maxX, float maxY) { } | RVA 0x3E1690 | VA 0x1803E1690 | Ghidra 函数: GridMgr$$HasPieceInWorldBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__HasPieceInWorldBounds
               (GridMgr_o *__this,float minX,float minY,float maxX,float maxY,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183441e84 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_183441e84 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  bVar1 = GridMgr__HasObjInWorldBounds
                    (__this,minX,minY,maxX,maxY,
                     ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GridMgr :: public bool HasObjInWorldBounds(float minX, float minY, float maxX, float maxY, int layerMask) { } | RVA 0x3E1540 | VA 0x1803E1540 | Ghidra 函数: GridMgr$$HasObjInWorldBounds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__HasObjInWorldBounds
               (GridMgr_o *__this,float minX,float minY,float maxX,float maxY,int32_t layerMask,
               MethodInfo *method)

{
  UnityEngine_Vector2_o pointA;
  UnityEngine_Vector2_o pointB;
  bool bVar1;
  UnityEngine_Object_o *exists;
  
  if (DAT_183441e85 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183441e85 = '\x01';
  }
  if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pointB.fields.y = maxY - 0.05;
  pointB.fields.x = maxX - 0.05;
  pointA.fields.y = minY + 0.05;
  pointA.fields.x = minX + 0.05;
  exists = (UnityEngine_Object_o *)
           UnityEngine_Physics2D__OverlapArea(pointA,pointB,layerMask,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GridMgr :: public GridPieceObj CreatePiece(GridPieceInst p, bool isLoading) { } | RVA 0x3DCFA0 | VA 0x1803DCFA0 | Ghidra 函数: GridMgr$$CreatePiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceObj_o *
GridMgr__CreatePiece(GridMgr_o *__this,GridPieceInst_o *p,bool isLoading,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  int32_t numTurns;
  PoolMgr_o *pPVar3;
  SerializedObjectPool_GridPieceObj__array *pSVar4;
  LevelMgr_o *__this_00;
  GridSpriteObj_o *pGVar5;
  BattleSaveData_o *pBVar6;
  System_Collections_Generic_List_GridPieceInst__o *pSVar7;
  GridPieceInst_array *pGVar8;
  code *pcVar9;
  MethodInfo *pMVar10;
  bool bVar11;
  uint uVar12;
  GridPieceObj_o *pGVar13;
  GridPieceInst_o *pGVar14;
  GridPieceInst_o *pGVar15;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  GridPieceObj_o *__this_02;
  GridPieceInfo_o *pGVar18;
  int iVar19;
  GridPieceObj_o *pGVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  GridPieceInfo_o *pGStack_a8;
  float fStack_a0;
  UnityEngine_Vector3_o aUStack_98 [9];
  
  if (DAT_183441e86 == '\0') {
    FUN_1802b54c0(&GridPieceInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Add__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_Get__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e86 = '\x01';
  }
  pPVar3 = PoolMgr_TypeInfo->static_fields->I;
  if (((pPVar3 == (PoolMgr_o *)0x0) || (p == (GridPieceInst_o *)0x0)) ||
     (pSVar4 = (pPVar3->fields).PiecePool, pSVar4 == (SerializedObjectPool_GridPieceObj__array *)0x0
     )) goto LAB_1803dd8f1;
  uVar12 = (p->fields).Type;
  if (*(uint *)&pSVar4->max_length <= uVar12) {
LAB_1803dd8f7:
    FUN_1802b5700();
    pcVar9 = (code *)swi(3);
    pGVar13 = (GridPieceObj_o *)(*pcVar9)();
    return pGVar13;
  }
  if (((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar12] == (SerializedObjectPool_T__o *)0x0
      ) || (pGVar13 = (GridPieceObj_o *)
                      SerializedObjectPool<object>__Get
                                ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar12],
                                 (UnityEngine_Transform_o *)0x0,
                                 (MethodInfo_BEB120 *)
                                 Method_SerializedObjectPool<GridPieceObj>_Get__),
           pGVar13 == (GridPieceObj_o *)0x0)) {
LAB_1803dd8f1:
    FUN_1802b5710();
    pcVar9 = (code *)swi(3);
    pGVar13 = (GridPieceObj_o *)(*pcVar9)();
    return pGVar13;
  }
  (*(pGVar13->klass->vtable)._18_RegisterColliders.methodPtr)(pGVar13);
  pGStack_a8 = GridPieceInst__GetInfo(p,(MethodInfo *)0x0);
  if ((isLoading) && (0 < (p->fields).StackSize)) {
    pGVar15 = p;
    for (iVar19 = 0; iVar19 < (p->fields).StackSize; iVar19 = iVar19 + 1) {
      if (pGVar15 == (GridPieceInst_o *)0x0) goto LAB_1803dd8f1;
      iVar2 = (pGVar15->fields).Type;
      fVar22 = (pGVar15->fields).X;
      fVar23 = (pGVar15->fields).Y;
      numTurns = (pGVar15->fields).SpawnTurn;
      if (DAT_183441ea8 == '\0') {
        FUN_1802b54c0(&LevelMgr_TypeInfo);
        DAT_183441ea8 = '\x01';
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      __this_00 = LevelMgr_TypeInfo->static_fields->I;
      if (__this_00 == (LevelMgr_o *)0x0) goto LAB_1803dd8f1;
      fVar21 = LevelMgr__GetTurnLen(__this_00,(MethodInfo *)0x0);
      pGVar14 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
      GridPieceInst___ctor(pGVar14,iVar2,fVar22,fVar23,numTurns,1.125 / fVar21,(MethodInfo *)0x0);
      (pGVar15->fields).AbovePiece = pGVar14;
      thunk_FUN_180331db0(&(pGVar15->fields).AbovePiece,pGVar14);
      pGVar14 = (pGVar15->fields).AbovePiece;
      if (pGVar14 == (GridPieceInst_o *)0x0) goto LAB_1803dd8f1;
      (pGVar14->fields).StackSize = ((p->fields).StackSize - iVar19) + -1;
      pGVar14 = (pGVar15->fields).AbovePiece;
      if (pGVar14 == (GridPieceInst_o *)0x0) goto LAB_1803dd8f1;
      (pGVar14->fields).StackPos = iVar19 + 1;
      pGVar14 = (pGVar15->fields).AbovePiece;
      if (pGVar14 == (GridPieceInst_o *)0x0) goto LAB_1803dd8f1;
      (pGVar14->fields).BelowPiece = pGVar15;
      thunk_FUN_180331db0(&(pGVar14->fields).BelowPiece);
      pGVar15 = (pGVar15->fields).AbovePiece;
    }
  }
  pGVar18 = pGStack_a8;
  (*(pGVar13->klass->vtable)._10_Init.methodPtr)(pGVar13);
  pGVar20 = pGVar13;
  if ((p->fields).AbovePiece != (GridPieceInst_o *)0x0) {
    while (pGVar15 = (pGVar20->fields).Inst, pGVar15 != (GridPieceInst_o *)0x0) {
      if ((pGVar15->fields).AbovePiece == (GridPieceInst_o *)0x0) {
        pGVar18 = pGStack_a8;
        if (!isLoading) goto LAB_1803dd7d9;
        goto LAB_1803dd4f8;
      }
      pPVar3 = PoolMgr_TypeInfo->static_fields->I;
      if (((pPVar3 == (PoolMgr_o *)0x0) || (pGVar20 == (GridPieceObj_o *)0x0)) ||
         ((pGVar15 = (pGVar20->fields).Inst, pGVar15 == (GridPieceInst_o *)0x0 ||
          ((pGVar15 = (pGVar15->fields).AbovePiece, pGVar15 == (GridPieceInst_o *)0x0 ||
           (pSVar4 = (pPVar3->fields).PiecePool,
           pSVar4 == (SerializedObjectPool_GridPieceObj__array *)0x0)))))) break;
      uVar12 = (pGVar15->fields).Type;
      if (*(uint *)&pSVar4->max_length <= uVar12) goto LAB_1803dd8f7;
      if ((((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar12] ==
            (SerializedObjectPool_T__o *)0x0) ||
          (__this_02 = (GridPieceObj_o *)
                       SerializedObjectPool<object>__Get
                                 ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar12],
                                  (UnityEngine_Transform_o *)0x0,
                                  (MethodInfo_BEB120 *)
                                  Method_SerializedObjectPool<GridPieceObj>_Get__),
          __this_02 == (GridPieceObj_o *)0x0)) ||
         ((*(__this_02->klass->vtable)._18_RegisterColliders.methodPtr)
                    (__this_02,(__this_02->klass->vtable)._18_RegisterColliders.method),
         (pGVar20->fields).Inst == (GridPieceInst_o *)0x0)) break;
      (*(__this_02->klass->vtable)._10_Init.methodPtr)(__this_02);
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
      pGVar5 = (pGVar20->fields).SpriteObj;
      if ((pGVar5 == (GridSpriteObj_o *)0x0) ||
         (pUVar17 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
         pUVar16 == (UnityEngine_Transform_o *)0x0)) break;
      UnityEngine_Transform__SetParent__ICF2(pUVar16,pUVar17,(MethodInfo *)0x0);
      uVar12 = 0;
      fVar22 = (float)(*(pGVar20->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)(pGVar20);
      pGVar15 = (pGVar20->fields).Inst;
      if (pGVar15 == (GridPieceInst_o *)0x0) break;
      iVar2 = (pGVar15->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = StatUtl__IsRider(iVar2,(MethodInfo *)0x0);
      if (bVar11) {
        pGVar15 = (pGVar20->fields).Inst;
        if (pGVar15 == (GridPieceInst_o *)0x0) break;
        iVar2 = (pGVar15->fields).Type;
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar11 = StatUtl__IsBoss(iVar2,(MethodInfo *)0x0);
        if (bVar11) {
          uVar12 = 0x3f800000;
        }
      }
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
      if (pUVar16 == (UnityEngine_Transform_o *)0x0) break;
      aUStack_98[0].fields._0_8_ = (ulonglong)uVar12 << 0x20;
      aUStack_98[0].fields.z = fVar22;
      UnityEngine_Transform__set_localPosition(pUVar16,aUStack_98,(MethodInfo *)0x0);
      pGVar20 = __this_02;
      if (!isLoading) {
        pBVar6 = (__this->fields)._bSave;
        if ((pBVar6 == (BattleSaveData_o *)0x0) ||
           ((pBVar6->fields).Pieces == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
        break;
        FUN_180001f30();
      }
    }
    goto LAB_1803dd8f1;
  }
  if (isLoading) {
    iVar2 = (p->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = StatUtl__IsRider(iVar2,(MethodInfo *)0x0);
    if (bVar11) {
      iVar2 = (p->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar12 = StatUtl__GetRiderType(iVar2,(MethodInfo *)0x0);
      if (uVar12 != 0x77) {
        fVar22 = (p->fields).X;
        fVar23 = (p->fields).Y;
        iVar2 = (p->fields).SpawnTurn;
        fVar21 = GridMgr__GetDefaultMoveSpeed(__this,(MethodInfo *)0x0);
        pGVar15 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
        GridPieceInst___ctor(pGVar15,uVar12,fVar22,fVar23,iVar2,fVar21,(MethodInfo *)0x0);
        (p->fields).AbovePiece = pGVar15;
        thunk_FUN_180331db0(&(p->fields).AbovePiece,pGVar15);
        pGVar15 = (p->fields).AbovePiece;
        if (pGVar15 == (GridPieceInst_o *)0x0) goto LAB_1803dd8f1;
        (pGVar15->fields).BelowPiece = p;
        thunk_FUN_180331db0(&(pGVar15->fields).BelowPiece);
        pPVar3 = PoolMgr_TypeInfo->static_fields->I;
        if ((pPVar3 == (PoolMgr_o *)0x0) ||
           (pSVar4 = (pPVar3->fields).PiecePool,
           pSVar4 == (SerializedObjectPool_GridPieceObj__array *)0x0)) goto LAB_1803dd8f1;
        if (*(uint *)&pSVar4->max_length <= uVar12) goto LAB_1803dd8f7;
        if (((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar12] ==
             (SerializedObjectPool_T__o *)0x0) ||
           (__this_01 = (UnityEngine_Component_o *)
                        SerializedObjectPool<object>__Get
                                  ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar12],
                                   (UnityEngine_Transform_o *)0x0,
                                   (MethodInfo_BEB120 *)
                                   Method_SerializedObjectPool<GridPieceObj>_Get__),
           __this_01 == (UnityEngine_Component_o *)0x0)) goto LAB_1803dd8f1;
        (**(code **)&__this_01->klass[1]._2.cctor_finished)
                  (__this_01,__this_01->klass[1]._2.cctor_thread);
        (*(code *)__this_01->klass[1]._1.generic_class)(__this_01);
        pUVar16 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
        pGVar20 = (p->fields).Obj;
        if ((pGVar20 == (GridPieceObj_o *)0x0) ||
           ((pGVar5 = (pGVar20->fields).SpriteObj, pGVar5 == (GridSpriteObj_o *)0x0 ||
            (pUVar17 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
            pUVar16 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803dd8f1;
        UnityEngine_Transform__SetParent__ICF2(pUVar16,pUVar17,(MethodInfo *)0x0);
        pGVar20 = (p->fields).Obj;
        if (pGVar20 == (GridPieceObj_o *)0x0) goto LAB_1803dd8f1;
        uVar12 = 0;
        fVar22 = (float)(*(pGVar20->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)();
        iVar2 = (p->fields).Type;
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar11 = StatUtl__IsBoss(iVar2,(MethodInfo *)0x0);
        if (bVar11) {
          uVar12 = 0x3f800000;
        }
        pUVar16 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1803dd8f1;
        pGStack_a8 = (GridPieceInfo_o *)((ulonglong)uVar12 << 0x20);
        fStack_a0 = fVar22;
        UnityEngine_Transform__set_localPosition
                  (pUVar16,(UnityEngine_Vector3_o *)&pGStack_a8,(MethodInfo *)0x0);
        pMVar10 = Method_System_Collections_Generic_List<GridPieceInst>_Add__;
        pBVar6 = (__this->fields)._bSave;
        if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803dd8f1;
        pSVar7 = (pBVar6->fields).Pieces;
        pGVar15 = (GridPieceInst_o *)__this_01[4].monitor;
        if (pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1803dd8f1;
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        pGVar8 = (pSVar7->fields)._items;
        if (pGVar8 == (GridPieceInst_array *)0x0) goto LAB_1803dd8f1;
        uVar12 = (pSVar7->fields)._size;
        if (uVar12 < *(uint *)&pGVar8->max_length) {
          (pSVar7->fields)._size = uVar12 + 1;
          if (*(uint *)&pGVar8->max_length <= uVar12) goto LAB_1803dd8f7;
          pGVar8->m_Items[(int)uVar12] = pGVar15;
          thunk_FUN_180331db0(pGVar8->m_Items + (int)uVar12);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pGVar15,
                     (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
        }
      }
    }
  }
  else {
LAB_1803dd7d9:
    pMVar10 = Method_System_Collections_Generic_List<GridPieceInst>_Add__;
    pBVar6 = (__this->fields)._bSave;
    if ((pBVar6 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar6->fields).Pieces,
       pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_1803dd8f1;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pGVar8 = (pSVar7->fields)._items;
    if (pGVar8 == (GridPieceInst_array *)0x0) goto LAB_1803dd8f1;
    uVar12 = (pSVar7->fields)._size;
    if (uVar12 < *(uint *)&pGVar8->max_length) {
      (pSVar7->fields)._size = uVar12 + 1;
      if (*(uint *)&pGVar8->max_length <= uVar12) goto LAB_1803dd8f7;
      pGVar8->m_Items[(int)uVar12] = p;
      thunk_FUN_180331db0(pGVar8->m_Items + (int)uVar12,p);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)p,
                 (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
    }
    if (!isLoading) {
      if (pGVar18 == (GridPieceInfo_o *)0x0) goto LAB_1803dd8f1;
      pBVar6 = (__this->fields)._bSave;
      if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803dd8f1;
      fVar22 = (((p->fields).X - ((float)(pBVar6->fields).NumCols - 1.0) * 0.5) +
               ((pGVar18->fields).GridWidth - 1.0) * 0.5) * 1.125;
      fVar23 = (((p->fields).Y - ((float)(pBVar6->fields).NumRows - 1.0) * 0.5) +
               ((pGVar18->fields).GridHeight - 1.0) * 0.5) * 1.125;
      goto LAB_1803dd502;
    }
  }
LAB_1803dd4f8:
  fVar22 = (p->fields).X;
  fVar23 = (p->fields).Y;
LAB_1803dd502:
  aUStack_98[0].fields.y = fVar23;
  aUStack_98[0].fields.x = fVar22;
  aUStack_98[0].fields.z = 0.0;
  GridPieceObj__SetPosition(pGVar13,aUStack_98,(MethodInfo *)0x0);
  return pGVar13;
}

/* ==================== GridMgr :: public GridPieceObj GetClosestPiece(Vector3 pos) { } | RVA 0x3E0760 | VA 0x1803E0760 | Ghidra 函数: GridMgr$$GetClosestPiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceObj_o *
GridMgr__GetClosestPiece(GridMgr_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_GridPieceInst__o *pSVar4;
  UnityEngine_Object_o *x;
  code *pcVar5;
  bool bVar6;
  int64_t iVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  GridPieceObj_o *pGVar9;
  BattleSaveData_o *pBVar10;
  int index;
  GridPieceObj_o *pGVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441e87 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441e87 = '\x01';
  }
  pGVar9 = (GridPieceObj_o *)0x0;
  fVar15 = 9999.0;
  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
  pGVar11 = pGVar9;
  if (pBVar10 != (BattleSaveData_o *)0x0) {
    while (pSVar4 = (pBVar10->fields).Pieces,
          pSVar4 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      index = (int)pGVar11;
      if ((pSVar4->fields)._size <= index) {
        return pGVar9;
      }
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar10 == (BattleSaveData_o *)0x0) ||
          (pSVar4 = (pBVar10->fields).Pieces,
          pSVar4 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
         (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar7 == 0)) break;
      x = *(UnityEngine_Object_o **)(iVar7 + 0x80);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar6) {
        if (*(UnityEngine_Behaviour_o **)(iVar7 + 0x80) == (UnityEngine_Behaviour_o *)0x0) break;
        bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          (*(UnityEngine_Behaviour_o **)(iVar7 + 0x80),(MethodInfo *)0x0);
        if (bVar6) {
          if ((*(UnityEngine_Component_o **)(iVar7 + 0x80) == (UnityEngine_Component_o *)0x0) ||
             (__this_00 = UnityEngine_Component__get_transform
                                    (*(UnityEngine_Component_o **)(iVar7 + 0x80),(MethodInfo *)0x0),
             __this_00 == (UnityEngine_Transform_o *)0x0)) break;
          pUVar8 = UnityEngine_Transform__get_position(aUStack_38,__this_00,(MethodInfo *)0x0);
          uVar1._0_4_ = (pos->fields).x;
          uVar1._4_4_ = (pos->fields).y;
          uVar2._0_4_ = (pos->fields).x;
          uVar2._4_4_ = (pos->fields).y;
          uVar3._0_4_ = (pUVar8->fields).x;
          uVar3._4_4_ = (pUVar8->fields).y;
          fVar13 = (float)uVar1 - (float)uVar3;
          fVar12 = (pos->fields).z - (pUVar8->fields).z;
          fVar14 = (float)((ulonglong)uVar2 >> 0x20) - (float)((ulonglong)uVar3 >> 0x20);
          fVar12 = fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12;
          if (fVar12 < fVar15) {
            pGVar9 = *(GridPieceObj_o **)(iVar7 + 0x80);
            fVar15 = fVar12;
          }
        }
      }
      pGVar11 = (GridPieceObj_o *)(ulonglong)(index + 1);
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar10 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pGVar9 = (GridPieceObj_o *)(*pcVar5)();
  return pGVar9;
}

/* ==================== GridMgr :: public GridPieceObj GetClosestEnemy(Vector3 pos) { } | RVA 0x3E04F0 | VA 0x1803E04F0 | Ghidra 函数: GridMgr$$GetClosestEnemy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceObj_o *
GridMgr__GetClosestEnemy(GridMgr_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t iVar4;
  System_Collections_Generic_List_GridPieceInst__o *pSVar5;
  UnityEngine_Object_o *x;
  code *pcVar6;
  bool bVar7;
  int64_t iVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  GridPieceObj_o *pGVar10;
  BattleSaveData_o *pBVar11;
  int index;
  GridPieceObj_o *pGVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441e88 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e88 = '\x01';
  }
  pGVar10 = (GridPieceObj_o *)0x0;
  fVar16 = 9999.0;
  pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
  pGVar12 = pGVar10;
  if (pBVar11 != (BattleSaveData_o *)0x0) {
    while (pSVar5 = (pBVar11->fields).Pieces,
          pSVar5 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      index = (int)pGVar12;
      if ((pSVar5->fields)._size <= index) {
        return pGVar10;
      }
      pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar11 == (BattleSaveData_o *)0x0) ||
          (pSVar5 = (pBVar11->fields).Pieces,
          pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
         (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar5,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar8 == 0)) break;
      x = *(UnityEngine_Object_o **)(iVar8 + 0x80);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar7) {
        if (*(UnityEngine_Behaviour_o **)(iVar8 + 0x80) == (UnityEngine_Behaviour_o *)0x0) break;
        bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          (*(UnityEngine_Behaviour_o **)(iVar8 + 0x80),(MethodInfo *)0x0);
        if ((bVar7) && (*(int *)(iVar8 + 0x48) != 1)) {
          iVar4 = *(int32_t *)(iVar8 + 0x10);
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = StatUtl__ShouldNotHit(iVar4,(MethodInfo *)0x0);
          if (!bVar7) {
            iVar4 = *(int32_t *)(iVar8 + 0x10);
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar7 = StatUtl__IsPassivePiece(iVar4,(MethodInfo *)0x0);
            if (!bVar7) {
              if ((*(UnityEngine_Component_o **)(iVar8 + 0x80) == (UnityEngine_Component_o *)0x0) ||
                 (__this_00 = UnityEngine_Component__get_transform
                                        (*(UnityEngine_Component_o **)(iVar8 + 0x80),
                                         (MethodInfo *)0x0),
                 __this_00 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar9 = UnityEngine_Transform__get_position(aUStack_38,__this_00,(MethodInfo *)0x0);
              uVar1._0_4_ = (pos->fields).x;
              uVar1._4_4_ = (pos->fields).y;
              uVar2._0_4_ = (pos->fields).x;
              uVar2._4_4_ = (pos->fields).y;
              uVar3._0_4_ = (pUVar9->fields).x;
              uVar3._4_4_ = (pUVar9->fields).y;
              fVar14 = (float)uVar1 - (float)uVar3;
              fVar13 = (pos->fields).z - (pUVar9->fields).z;
              fVar15 = (float)((ulonglong)uVar2 >> 0x20) - (float)((ulonglong)uVar3 >> 0x20);
              fVar13 = fVar15 * fVar15 + fVar14 * fVar14 + fVar13 * fVar13;
              if (fVar13 < fVar16) {
                pGVar10 = *(GridPieceObj_o **)(iVar8 + 0x80);
                fVar16 = fVar13;
              }
            }
          }
        }
      }
      pGVar12 = (GridPieceObj_o *)(ulonglong)(index + 1);
      pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar11 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  pGVar10 = (GridPieceObj_o *)(*pcVar6)();
  return pGVar10;
}

/* ==================== GridMgr :: public void RemovePiece(GridPieceObj p, bool disable) { } | RVA 0x3E6310 | VA 0x1803E6310 | Ghidra 函数: GridMgr$$RemovePiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RemovePiece(GridMgr_o *__this,GridPieceObj_o *p,bool disable,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  System_Collections_Generic_List_GridPieceInst__o *__this_00;
  PoolMgr_o *__this_01;
  code *pcVar2;
  
  if (DAT_183441e89 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Remove__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183441e89 = '\x01';
  }
  pBVar1 = (__this->fields)._bSave;
  if (((pBVar1 != (BattleSaveData_o *)0x0) && (p != (GridPieceObj_o *)0x0)) &&
     (__this_00 = (pBVar1->fields).Pieces,
     __this_00 != (System_Collections_Generic_List_GridPieceInst__o *)0x0)) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,
               (Il2CppObject *)(p->fields).Inst,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<GridPieceInst>_Remove__)
    ;
    (*(p->klass->vtable)._19_DeregisterColliders.methodPtr)
              (p,(p->klass->vtable)._19_DeregisterColliders.method);
    if (disable) {
      __this_01 = PoolMgr_TypeInfo->static_fields->I;
      if (__this_01 == (PoolMgr_o *)0x0) goto LAB_1803e63ca;
      PoolMgr__RemovePiece(__this_01,p,(MethodInfo *)0x0);
    }
    return;
  }
LAB_1803e63ca:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridMgr :: public bool DamagePiece(GridPieceObj p, int amt, DamageType dt, BallObj ballSrc, HitEffectSrc src = 1) { } | RVA 0x3DF200 | VA 0x1803DF200 | Ghidra 函数: GridMgr$$DamagePiece ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__DamagePiece
               (GridMgr_o *__this,GridPieceObj_o *p,int32_t amt,int32_t dt,BallObj_o *ballSrc,
               int32_t src,MethodInfo *method)

{
  GridPieceInst_o *pGVar1;
  HeroInst_o *h;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o UStack_28;
  
  if (DAT_183441e8a == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441e8a = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return false;
  }
  if (p != (GridPieceObj_o *)0x0) {
    if ((p->fields).Inst == (GridPieceInst_o *)0x0) {
      return (bool)0;
    }
    bVar3 = GridPieceInst__CanBeDamaged((p->fields).Inst,(MethodInfo *)0x0);
    if (!bVar3) {
      return (bool)0;
    }
    uVar4 = (*(p->klass->vtable)._33_Damage.methodPtr)
                      (p,amt,dt,0,(p->klass->vtable)._33_Damage.method);
    pGVar1 = (p->fields).Inst;
    if (pGVar1 != (GridPieceInst_o *)0x0) {
      if ((pGVar1->fields).CurHealth < 1) {
        return (bool)uVar4;
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)ballSrc,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar3) {
LAB_1803df381:
        GridPieceObj__OnDamaged(p,dt,(MethodInfo *)0x0);
        return (bool)uVar4;
      }
      if (ballSrc != (BallObj_o *)0x0) {
        h = (ballSrc->fields).Inst;
        bVar3 = (ballSrc->fields)._isBaby;
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)ballSrc,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          pUVar5 = UnityEngine_Transform__get_position(&UStack_28,__this_00,(MethodInfo *)0x0);
          UStack_38.fields.x = (pUVar5->fields).x;
          UStack_38.fields.y = (pUVar5->fields).y;
          UStack_38.fields.z = (pUVar5->fields).z;
          GridMgr__ApplyHitEffects(__this,p,h,bVar3,&UStack_38,src,(MethodInfo *)0x0);
          goto LAB_1803df381;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== GridMgr :: public bool DamagePiece(GridPieceObj p, int amt, DamageType dt, HeroInst h, bool isBaby, Vector3 pos, HitEffectSrc src = 1) { } | RVA 0x3DEE60 | VA 0x1803DEE60 | Ghidra 函数: GridMgr$$DamagePiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__DamagePiece
               (GridMgr_o *__this,GridPieceObj_o *p,int32_t amt,int32_t dt,HeroInst_o *h,bool isBaby
               ,UnityEngine_Vector3_o *pos,int32_t src,MethodInfo *method)

{
  int32_t p_00;
  GridPieceInst_o *pGVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  undefined8 in_stack_ffffffffffffffc8;
  uint uVar5;
  UnityEngine_Vector3_o UStack_18;
  
  uVar5 = (uint)((ulonglong)in_stack_ffffffffffffffc8 >> 0x20);
  if (DAT_183441e8b == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e8b = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return false;
  }
  if (p != (GridPieceObj_o *)0x0) {
    if ((p->fields).Inst == (GridPieceInst_o *)0x0) {
      return false;
    }
    bVar3 = GridPieceInst__CanBeDamaged((p->fields).Inst,(MethodInfo *)0x0);
    if (!bVar3) {
      return false;
    }
    pGVar1 = (p->fields).Inst;
    if (pGVar1 != (GridPieceInst_o *)0x0) {
      p_00 = (pGVar1->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = StatUtl__IsStoneAlly(p_00,(MethodInfo *)0x0);
      if (bVar3) {
        return false;
      }
      uVar4 = FUN_180003830(0x21,p,amt,dt,(ulonglong)uVar5 << 0x20);
      pGVar1 = (p->fields).Inst;
      if (pGVar1 != (GridPieceInst_o *)0x0) {
        if (0 < (pGVar1->fields).CurHealth) {
          if (h != (HeroInst_o *)0x0) {
            UStack_18.fields.x = (pos->fields).x;
            UStack_18.fields.y = (pos->fields).y;
            UStack_18.fields.z = (pos->fields).z;
            GridMgr__ApplyHitEffects(__this,p,h,isBaby,&UStack_18,src,(MethodInfo *)0x0);
          }
          GridPieceObj__OnDamaged(p,dt,(MethodInfo *)0x0);
          return (bool)uVar4;
        }
        return (bool)uVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== GridMgr :: public bool DamageCollider(Collider2D col, int amt, DamageType dt, BallObj ballSrc, HitEffectSrc src) { } | RVA 0x3DE8E0 | VA 0x1803DE8E0 | Ghidra 函数: GridMgr$$DamageCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__DamageCollider
               (GridMgr_o *__this,UnityEngine_Collider2D_o *col,int32_t amt,int32_t dt,
               BallObj_o *ballSrc,int32_t src,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  GridPieceObj_o *p;
  
  if (DAT_183441e8c == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    DAT_183441e8c = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)(__this->fields).PieceColDict;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (__this_00,(Il2CppObject *)col,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                      );
    if (bVar2) {
      __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (__this->fields).PieceColDict;
      if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_1803de99f;
      p = (GridPieceObj_o *)
          System_Collections_Generic_Dictionary<object,_object>__get_Item
                    (__this_01,(Il2CppObject *)col,
                     (MethodInfo_10122E0 *)
                     Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                    );
      bVar2 = GridMgr__DamagePiece(__this,p,amt,dt,ballSrc,src,(MethodInfo *)0x0);
    }
    return bVar2;
  }
LAB_1803de99f:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== GridMgr :: public bool DamageCollider(Collider2D col, int amt, DamageType dt, HeroInst h, bool isBaby, Vector3 pos, HitEffectSrc src) { } | RVA 0x3DED50 | VA 0x1803DED50 | Ghidra 函数: GridMgr$$DamageCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__DamageCollider
               (GridMgr_o *__this,UnityEngine_Collider2D_o *col,int32_t amt,int32_t dt,HeroInst_o *h
               ,bool isBaby,UnityEngine_Vector3_o *pos,int32_t src,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  GridPieceObj_o *p;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e8d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    DAT_183441e8d = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)(__this->fields).PieceColDict;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (__this_00,(Il2CppObject *)col,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                      );
    if (bVar2) {
      __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (__this->fields).PieceColDict;
      if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_1803dee4e;
      p = (GridPieceObj_o *)
          System_Collections_Generic_Dictionary<object,_object>__get_Item
                    (__this_01,(Il2CppObject *)col,
                     (MethodInfo_10122E0 *)
                     Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                    );
      UStack_18.fields.x = (pos->fields).x;
      UStack_18.fields.y = (pos->fields).y;
      UStack_18.fields.z = (pos->fields).z;
      bVar2 = GridMgr__DamagePiece(__this,p,amt,dt,h,isBaby,&UStack_18,src,(MethodInfo *)0x0);
    }
    return bVar2;
  }
LAB_1803dee4e:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== GridMgr :: public void ApplyHitEffects(GridPieceObj p, BallObj b, HitEffectSrc src) { } | RVA 0x3DB560 | VA 0x1803DB560 | Ghidra 函数: GridMgr$$ApplyHitEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__ApplyHitEffects
               (GridMgr_o *__this,GridPieceObj_o *p,BallObj_o *b,int32_t src,MethodInfo *method)

{
  bool isBaby;
  HeroInst_o *h;
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (b != (BallObj_o *)0x0) {
    h = (b->fields).Inst;
    isBaby = (b->fields)._isBaby;
    __this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0)
    ;
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
      UStack_28.fields.x = (pUVar2->fields).x;
      UStack_28.fields.y = (pUVar2->fields).y;
      UStack_28.fields.z = (pUVar2->fields).z;
      GridMgr__ApplyHitEffects(__this,p,h,isBaby,&UStack_28,src,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr :: public void ApplyHitEffects(GridPieceObj p, HeroInst h, bool isBaby, Vector3 srcPos, HitEffectSrc src) { } | RVA 0x3DB610 | VA 0x1803DB610 | Ghidra 函数: GridMgr$$ApplyHitEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__ApplyHitEffects
               (GridMgr_o *__this,GridPieceObj_o *p,HeroInst_o *h,bool isBaby,
               UnityEngine_Vector3_o *srcPos,int32_t src,MethodInfo *method)

{
  int64_t *piVar1;
  int32_t *piVar2;
  int32_t iVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  System_Random_o *r;
  ThreadSafeRandom_o *pTVar5;
  longlong lVar6;
  GameCheatMgr_o *pGVar7;
  System_Collections_Generic_List_StatusEffect__o *__this_00;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  int32_t iVar11;
  int32_t iVar12;
  int iVar13;
  int iVar14;
  HeroInfo_o *pHVar15;
  GridPieceInst_o *pGVar16;
  StatusEffect_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar17;
  StatusEffect_o *pSVar18;
  HeroStatData_o *pHVar19;
  int64_t iVar20;
  FXMgr_o *pFVar21;
  undefined8 uVar22;
  int iVar23;
  float fVar24;
  float fVar25;
  int iStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [9];
  
  if (DAT_183441e8e == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    DAT_183441e8e = '\x01';
  }
  if ((__this->fields).CurTwitchEvent != 7) {
    if ((p == (GridPieceObj_o *)0x0) ||
       (pGVar16 = (p->fields).Inst, pGVar16 == (GridPieceInst_o *)0x0)) {
LAB_1803dc902:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      (*pcVar8)();
      return;
    }
    iVar11 = (pGVar16->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = StatUtl__IsStoneAlly(iVar11,(MethodInfo *)0x0);
    if (!bVar9) {
      if (h == (HeroInst_o *)0x0) goto LAB_1803dc902;
      iVar11 = HeroInst__GetNumInfo(h,(MethodInfo *)0x0);
      iStack_118 = 0;
      if (0 < iVar11) {
LAB_1803db7d0:
        pHVar15 = HeroInst__GetInfo(h,iStack_118,(MethodInfo *)0x0);
        iVar23 = 0;
        if (pHVar15 != (HeroInfo_o *)0x0) {
LAB_1803db800:
          pSVar4 = (System_Collections_Generic_List_int__o *)(pHVar15->fields).HitEffects;
          if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1803dc902;
          if ((pSVar4->fields)._size <= iVar23) goto LAB_1803dc22a;
          iVar12 = System_Collections_Generic_List<int>__get_Item
                             (pSVar4,iVar23,
                              (MethodInfo_1382E30 *)
                              Method_System_Collections_Generic_List<StatusEffectType>_get_Item__);
          switch(iVar12) {
          case 1:
            if ((src == 0) || ((h->fields).Type != 0xf)) {
              iVar12 = HeroInst__GetBabyModifiedProperty(h,5,isBaby,(MethodInfo *)0x0);
              fVar25 = (float)iVar12 * 0.01;
              if ((src != 0) && (bVar9 = HeroInst__HasSpecial(h,9,(MethodInfo *)0x0), !bVar9)) {
                fVar25 = fVar25 * 0.25;
              }
              pTVar5 = (__this->fields).MiscRndThreadSafe;
              if (pTVar5 == (ThreadSafeRandom_o *)0x0) goto LAB_1803dc902;
              fVar24 = ThreadSafeRandom__RandomValue(pTVar5,(MethodInfo *)0x0);
              if (fVar25 <= fVar24) {
                if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
                }
                pGVar7 = GameCheatMgr_TypeInfo->static_fields->I;
                if (pGVar7 == (GameCheatMgr_o *)0x0) goto LAB_1803dc902;
                if ((pGVar7->fields).AlwaysFreeze == false) break;
              }
              pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
              StatusEffect___ctor(pSVar18,1,0.0,(MethodInfo *)0x0);
              iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                                 (h,4,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
              if (pSVar18 == (StatusEffect_o *)0x0) goto LAB_1803dc902;
              (pSVar18->fields).RemainingLen = (float)iVar13 * 0.1;
              iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x3b,0xffffffff);
              (pSVar18->fields).MinIntensity = iVar12;
code_r0x0001803db981:
              pGVar16 = (p->fields).Inst;
              if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
              GridPieceInst__ApplyStatusEffect(pGVar16,pSVar18,h,(MethodInfo *)0x0);
              iVar23 = iVar23 + 1;
              goto LAB_1803db800;
            }
            break;
          default:
LAB_1803dc1db:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            goto code_r0x0001803dc1e9;
          case 4:
            if ((src != 0) && (src != 1)) break;
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(pSVar18,4,0.0,(MethodInfo *)0x0);
            iVar12 = HeroInst__GetBabyModifiedProperty(h,7,isBaby,(MethodInfo *)0x0);
            if (pSVar18 != (StatusEffect_o *)0x0) {
              (pSVar18->fields).MinIntensity = iVar12;
              iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                                 (h,0xd,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
              (pSVar18->fields).MaxIntensity = iVar12;
              iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x31,0xffffffff);
              (pSVar18->fields).RemainingCycleLen = (float)iVar13 * 0.1;
              cVar10 = (*(p->klass->vtable)._22_IsTopOfStack.methodPtr)(p);
              pGVar16 = (p->fields).Inst;
              if (cVar10 != '\0') goto code_r0x0001803dc1fe;
              if ((pGVar16 != (GridPieceInst_o *)0x0) &&
                 (pGVar16 = GridPieceInst__GetStackTop(pGVar16,(MethodInfo *)0x0),
                 pGVar16 != (GridPieceInst_o *)0x0)) goto code_r0x0001803dc207;
            }
            goto LAB_1803dc902;
          case 5:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(pSVar18,5,0.0,(MethodInfo *)0x0);
            iVar12 = HeroInst__GetBabyModifiedProperty(h,0x17,isBaby,(MethodInfo *)0x0);
            if (pSVar18 != (StatusEffect_o *)0x0) {
              (pSVar18->fields).MinIntensity = iVar12;
              iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x18,0xffffffff);
              (pSVar18->fields).MaxIntensity = iVar12;
              (pSVar18->fields).RemainingCycleLen = 1.0;
              goto code_r0x0001803dc1fa;
            }
            goto LAB_1803dc902;
          case 7:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(pSVar18,7,0.0,(MethodInfo *)0x0);
            iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                               (h,0x35,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
            if (pSVar18 != (StatusEffect_o *)0x0) {
              (pSVar18->fields).MinIntensity = iVar12;
              (pSVar18->fields).MaxIntensity = iVar12;
              iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x36,0xffffffff);
              (pSVar18->fields).RemainingLen = (float)iVar13;
              goto code_r0x0001803dc1fa;
            }
            goto LAB_1803dc902;
          case 8:
            iVar12 = HeroInst__GetBabyModifiedProperty(h,0x66,isBaby,(MethodInfo *)0x0);
            pGVar16 = (p->fields).Inst;
            if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
            iVar3 = (pGVar16->fields).Type;
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar9 = StatUtl__IsBoss(iVar3,(MethodInfo *)0x0);
            if (!bVar9) {
              pGVar16 = (p->fields).Inst;
              if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
              iVar3 = (pGVar16->fields).Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar9 = StatUtl__IsAlly(iVar3,(MethodInfo *)0x0);
              if (!bVar9) {
                pTVar5 = (__this->fields).MiscRndThreadSafe;
                if (pTVar5 == (ThreadSafeRandom_o *)0x0) goto LAB_1803dc902;
                fVar25 = ThreadSafeRandom__RandomValue(pTVar5,(MethodInfo *)0x0);
                if ((float)iVar12 * 0.001 <= fVar25) {
                  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
                  }
                  pGVar7 = GameCheatMgr_TypeInfo->static_fields->I;
                  if (pGVar7 == (GameCheatMgr_o *)0x0) goto LAB_1803dc902;
                  if ((pGVar7->fields).AlwaysCharm == false) break;
                }
                __this_01 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                StatusEffect___ctor(__this_01,8,0.0,(MethodInfo *)0x0);
                iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x67,0xffffffff);
                if (__this_01 == (StatusEffect_o *)0x0) goto LAB_1803dc902;
                (__this_01->fields).RemainingLen = (float)iVar13;
                pGVar16 = (p->fields).Inst;
                if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
                GridPieceInst__ApplyStatusEffect(pGVar16,__this_01,h,(MethodInfo *)0x0);
                bVar9 = HeroInst__HasSpecial(h,0x13,(MethodInfo *)0x0);
                if (bVar9) {
                  pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                  StatusEffect___ctor(pSVar18,0xb,0.0,(MethodInfo *)0x0);
                  if (pSVar18 != (StatusEffect_o *)0x0) {
                    (pSVar18->fields).RemainingLen = (__this_01->fields).RemainingLen;
                    iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                                       (h,0x6f,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
                    (pSVar18->fields).MinIntensity = iVar12;
                    iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x70,0xffffffff);
                    (pSVar18->fields).MaxIntensity = iVar12;
                    goto code_r0x0001803dc1fa;
                  }
                  goto LAB_1803dc902;
                }
              }
            }
            break;
          case 9:
            iVar12 = HeroInst__GetBabyModifiedProperty(h,0x68,isBaby,(MethodInfo *)0x0);
            pTVar5 = (__this->fields).MiscRndThreadSafe;
            if (pTVar5 == (ThreadSafeRandom_o *)0x0) goto LAB_1803dc902;
            fVar25 = ThreadSafeRandom__RandomValue(pTVar5,(MethodInfo *)0x0);
            if (fVar25 < (float)iVar12 * 0.01) {
              pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
              StatusEffect___ctor(pSVar18,9,0.0,(MethodInfo *)0x0);
              iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                                 (h,0x6b,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
              if (pSVar18 != (StatusEffect_o *)0x0) {
                (pSVar18->fields).RemainingLen = (float)iVar13;
                iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                                   (h,0x69,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
                (pSVar18->fields).MinIntensity = iVar12;
                iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x6a,0xffffffff);
                (pSVar18->fields).MaxIntensity = iVar12;
                (pSVar18->fields).RemainingCycleLen = 1.0;
                goto code_r0x0001803db981;
              }
              goto LAB_1803dc902;
            }
            break;
          case 10:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(pSVar18,10,0.0,(MethodInfo *)0x0);
            uVar22 = 0x6e;
            goto code_r0x0001803dbe9f;
          case 0xb:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            iVar12 = 0xb;
code_r0x0001803dc1e9:
            StatusEffect___ctor(pSVar18,iVar12,h,(MethodInfo *)0x0);
            goto code_r0x0001803dc1fa;
          case 0xc:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(pSVar18,0xc,0.0,(MethodInfo *)0x0);
            iVar12 = (*(h->klass->vtable)._6_GetProperty.methodPtr)
                               (h,0x2f,0x32,0xffffffff,(h->klass->vtable)._6_GetProperty.method);
            if (pSVar18 != (StatusEffect_o *)0x0) {
              (pSVar18->fields).MinIntensity = iVar12;
              iVar12 = (*(h->klass->vtable)._6_GetProperty.methodPtr)
                                 (h,0x2f,0x33,0xffffffff,(h->klass->vtable)._6_GetProperty.method);
              (pSVar18->fields).MaxIntensity = iVar12;
              goto code_r0x0001803dc1fa;
            }
            goto LAB_1803dc902;
          case 0x10:
          case 0x19:
            if (src != 2) goto LAB_1803dc1db;
            break;
          case 0x11:
            pGVar16 = (p->fields).Inst;
            if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
            iVar3 = (pGVar16->fields).Type;
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar9 = StatUtl__IsEndBoss(iVar3,(MethodInfo *)0x0);
            if (!bVar9) {
              pGVar16 = (p->fields).Inst;
              if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
              if (((pGVar16->fields).Type != 0x5f) &&
                 (pSVar18 = GridPieceInst__GetStatusEffect(pGVar16,0x11,(MethodInfo *)0x0),
                 pSVar18 == (StatusEffect_o *)0x0)) {
                r = (__this->fields).MiscRnd;
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                fVar25 = Mathk__RandomValue(r,(MethodInfo *)0x0);
                iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h);
                if ((float)iVar13 * 0.001 <= fVar25) goto LAB_1803dc1db;
                pFVar21 = FXMgr_TypeInfo->static_fields->I;
                __this_02 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
                if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_1803dc902;
                pUVar17 = UnityEngine_Transform__get_position
                                    (aUStack_b8,__this_02,(MethodInfo *)0x0);
                uVar22._0_4_ = (pUVar17->fields).x;
                uVar22._4_4_ = (pUVar17->fields).y;
                fVar25 = (pUVar17->fields).z;
                iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x1d,0xffffffff);
                if (pFVar21 == (FXMgr_o *)0x0) goto LAB_1803dc902;
                UStack_108.fields._0_8_ = uVar22;
                UStack_108.fields.z = fVar25;
                FXMgr__RunLifestealTrail(pFVar21,&UStack_108,(float)iVar13,(MethodInfo *)0x0);
                goto LAB_1803dc1db;
              }
            }
            break;
          case 0x15:
            pGVar16 = (p->fields).Inst;
            if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
            if ((pGVar16->fields).Type != 0x35) {
              pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
              StatusEffect___ctor(pSVar18,0x15,0.0,(MethodInfo *)0x0);
              iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x56,0xffffffff);
              if (pSVar18 != (StatusEffect_o *)0x0) {
                (pSVar18->fields).MinIntensity = iVar12;
                goto code_r0x0001803dc1fa;
              }
              goto LAB_1803dc902;
            }
            break;
          case 0x16:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(pSVar18,0x16,0.0,(MethodInfo *)0x0);
            uVar22 = 0xa4;
code_r0x0001803dbe9f:
            iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,uVar22,0xffffffff);
            if (pSVar18 != (StatusEffect_o *)0x0) {
              (pSVar18->fields).RemainingLen = (float)iVar13;
              goto code_r0x0001803dc1fa;
            }
            goto LAB_1803dc902;
          case 0x18:
            pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
            StatusEffect___ctor(pSVar18,0x18,0.0,(MethodInfo *)0x0);
            iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0xb1,0xffffffff);
            if (pSVar18 == (StatusEffect_o *)0x0) goto LAB_1803dc902;
            (pSVar18->fields).RemainingLen = (float)iVar13 * 0.1;
code_r0x0001803dc1fa:
            pGVar16 = (p->fields).Inst;
code_r0x0001803dc1fe:
            if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
code_r0x0001803dc207:
            GridPieceInst__ApplyStatusEffect(pGVar16,pSVar18,h,(MethodInfo *)0x0);
          }
          iVar23 = iVar23 + 1;
          goto LAB_1803db800;
        }
        goto LAB_1803dc902;
      }
    }
  }
  return;
LAB_1803dc22a:
  iVar23 = 0;
LAB_1803dc240:
  pSVar4 = (System_Collections_Generic_List_int__o *)(pHVar15->fields).Specials;
  if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1803dc902;
  if ((pSVar4->fields)._size <= iVar23) goto LAB_1803dc87b;
  iVar12 = System_Collections_Generic_List<int>__get_Item
                     (pSVar4,iVar23,
                      (MethodInfo_1382E30 *)
                      Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
  if (iVar12 < 0xf) {
    if (iVar12 == 1) {
      iVar12 = HeroInst__GetBabyModifiedProperty(h,0x1c,isBaby,(MethodInfo *)0x0);
      pTVar5 = (__this->fields).MiscRndThreadSafe;
      if (pTVar5 == (ThreadSafeRandom_o *)0x0) goto LAB_1803dc902;
      fVar25 = ThreadSafeRandom__RandomValue(pTVar5,(MethodInfo *)0x0);
      if ((float)iVar12 * 0.001 <= fVar25) {
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
        }
        pGVar7 = GameCheatMgr_TypeInfo->static_fields->I;
        if (pGVar7 == (GameCheatMgr_o *)0x0) goto LAB_1803dc902;
        if ((pGVar7->fields).AlwaysLifesteal == false) goto LAB_1803dc7e3;
      }
      iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x1d);
      pFVar21 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar21 == (FXMgr_o *)0x0) goto LAB_1803dc902;
      UStack_e8.fields.z = (srcPos->fields).z;
      UStack_e8.fields.x = (srcPos->fields).x;
      UStack_e8.fields.y = (srcPos->fields).y;
      pUVar17 = &UStack_e8;
LAB_1803dc688:
      FXMgr__RunLifestealTrail(pFVar21,pUVar17,(float)iVar13,(MethodInfo *)0x0);
      pHVar19 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
      if (pHVar19 == (HeroStatData_o *)0x0) goto LAB_1803dc902;
      piVar2 = &(pHVar19->fields).ExtraStatInt;
      *piVar2 = *piVar2 + iVar13;
      iVar23 = iVar23 + 1;
      goto LAB_1803dc240;
    }
    if (iVar12 == 3) {
      if (src != 0) goto LAB_1803dc7e3;
      pGVar16 = (p->fields).Inst;
      if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
      iVar12 = GridPieceInst__GetStatusEffectIdx(pGVar16,3,(MethodInfo *)0x0);
      if (-1 < iVar12) {
        pGVar16 = (p->fields).Inst;
        if ((pGVar16 == (GridPieceInst_o *)0x0) ||
           (__this_00 = (pGVar16->fields).StatusEffects,
           __this_00 == (System_Collections_Generic_List_StatusEffect__o *)0x0)) goto LAB_1803dc902;
        iVar20 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_00,iVar12,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
        if ((iVar20 != 0) &&
           (iVar13 = *(int *)(iVar20 + 0x24),
           iVar14 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                              (h,0x22,0xffffffff,(h->klass->vtable)._5_GetProperty.method),
           iVar14 <= iVar13)) {
          iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x1d);
          pFVar21 = FXMgr_TypeInfo->static_fields->I;
          if (pFVar21 == (FXMgr_o *)0x0) goto LAB_1803dc902;
          UStack_d8.fields.z = (srcPos->fields).z;
          UStack_d8.fields.x = (srcPos->fields).x;
          UStack_d8.fields.y = (srcPos->fields).y;
          FXMgr__RunLifestealTrail(pFVar21,&UStack_d8,(float)iVar13,(MethodInfo *)0x0);
          pHVar19 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
          if (pHVar19 == (HeroStatData_o *)0x0) goto LAB_1803dc902;
          piVar2 = &(pHVar19->fields).ExtraStatInt;
          *piVar2 = *piVar2 + iVar13;
          pGVar16 = (p->fields).Inst;
          if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
          GridPieceInst__RemoveStatusEffect(pGVar16,iVar12,(MethodInfo *)0x0);
        }
      }
    }
    else if ((iVar12 == 0xe) && (src == 0)) {
      pGVar16 = (p->fields).Inst;
      if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
      bVar9 = GridPieceInst__HasStatusEffect(pGVar16,8,(MethodInfo *)0x0);
      if (bVar9) {
        iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x1d);
        pFVar21 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar21 != (FXMgr_o *)0x0) {
          UStack_c8.fields.z = (srcPos->fields).z;
          UStack_c8.fields.x = (srcPos->fields).x;
          UStack_c8.fields.y = (srcPos->fields).y;
          pUVar17 = &UStack_c8;
          goto LAB_1803dc688;
        }
        goto LAB_1803dc902;
      }
    }
  }
  else if (iVar12 < 0x33) {
    if (iVar12 == 0x19) {
      pGVar16 = (p->fields).Inst;
      if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
      iVar12 = (pGVar16->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = StatUtl__IsBoss(iVar12,(MethodInfo *)0x0);
      if (!bVar9) {
        pGVar16 = (p->fields).Inst;
        if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
        lVar6 = (pGVar16->fields).CurHealth;
        bVar9 = GridPieceInst__DamageInstantKill(pGVar16,2,(MethodInfo *)0x0);
        if (bVar9) {
          pHVar19 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
          if (pHVar19 == (HeroStatData_o *)0x0) goto LAB_1803dc902;
          piVar1 = &(pHVar19->fields).BounceDmgDealt;
          *piVar1 = *piVar1 + lVar6;
          iVar23 = iVar23 + 1;
          goto LAB_1803dc240;
        }
      }
    }
    else if (iVar12 == 0x32) {
      fVar25 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                         (h,0xb2,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
      if (fVar25 < (float)iVar13 * 0.01) {
        pGVar16 = (p->fields).Inst;
        if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
        lVar6 = (pGVar16->fields).CurHealth;
        bVar9 = GridPieceInst__DamageInstantKill(pGVar16,2,(MethodInfo *)0x0);
        if (bVar9) {
          pHVar19 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
          if (pHVar19 == (HeroStatData_o *)0x0) goto LAB_1803dc902;
          piVar1 = &(pHVar19->fields).BounceDmgDealt;
          *piVar1 = *piVar1 + lVar6;
        }
        iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x48);
        pFVar21 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar21 != (FXMgr_o *)0x0) {
          UStack_f8.fields.z = (srcPos->fields).z;
          UStack_f8.fields.x = (srcPos->fields).x;
          UStack_f8.fields.y = (srcPos->fields).y;
          pUVar17 = &UStack_f8;
          goto LAB_1803dc688;
        }
        goto LAB_1803dc902;
      }
    }
  }
  else {
    if (iVar12 == 0x33) {
      pTVar5 = (__this->fields).MiscRndThreadSafe;
      if (pTVar5 == (ThreadSafeRandom_o *)0x0) goto LAB_1803dc902;
      fVar25 = ThreadSafeRandom__RandomValue(pTVar5,(MethodInfo *)0x0);
      if (fVar25 < 0.33) {
        pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
        StatusEffect___ctor(pSVar18,7,0.0,(MethodInfo *)0x0);
        iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                           (h,0x35,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
        if (pSVar18 == (StatusEffect_o *)0x0) goto LAB_1803dc902;
        (pSVar18->fields).MinIntensity = iVar12;
        (pSVar18->fields).MaxIntensity = iVar12;
        iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x36,0xffffffff);
        (pSVar18->fields).RemainingLen = (float)iVar13;
      }
      else if (fVar25 < 0.66) {
        pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
        StatusEffect___ctor(pSVar18,1,0.0,(MethodInfo *)0x0);
        iVar13 = (*(h->klass->vtable)._5_GetProperty.methodPtr)
                           (h,4,0xffffffff,(h->klass->vtable)._5_GetProperty.method);
        if (pSVar18 == (StatusEffect_o *)0x0) goto LAB_1803dc902;
        (pSVar18->fields).RemainingLen = (float)iVar13 * 0.1;
        iVar12 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,0x3b,0xffffffff);
        (pSVar18->fields).MinIntensity = iVar12;
      }
      else {
        pSVar18 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
        StatusEffect___ctor(pSVar18,0,h,(MethodInfo *)0x0);
      }
      pGVar16 = (p->fields).Inst;
      if (pGVar16 == (GridPieceInst_o *)0x0) goto LAB_1803dc902;
      GridPieceInst__ApplyStatusEffect(pGVar16,pSVar18,h,(MethodInfo *)0x0);
      iVar23 = iVar23 + 1;
      goto LAB_1803dc240;
    }
    if ((iVar12 == 0x39) && (src != 2)) {
      iVar12 = (p->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = StatUtl__IsEndBoss(iVar12,(MethodInfo *)0x0);
      if (!bVar9) {
        GridPieceObj__PopIntoAir(p,h,(MethodInfo *)0x0);
        iVar23 = iVar23 + 1;
        goto LAB_1803dc240;
      }
    }
  }
LAB_1803dc7e3:
  iVar23 = iVar23 + 1;
  goto LAB_1803dc240;
LAB_1803dc87b:
  iStack_118 = iStack_118 + 1;
  if (iVar11 <= iStack_118) {
    return;
  }
  goto LAB_1803db7d0;
}

/* ==================== GridMgr :: public void DamagePiece(GridPieceObj p, BallObj b, Vector2 hitNormal, bool isGhost) { } | RVA 0x3DF000 | VA 0x1803DF000 | Ghidra 函数: GridMgr$$DamagePiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__DamagePiece
               (GridMgr_o *__this,GridPieceObj_o *p,BallObj_o *b,UnityEngine_Vector2_o hitNormal,
               bool isGhost,MethodInfo *method)

{
  UnityEngine_Vector2_Fields hitAimDir;
  bool isBaby;
  GridPieceInst_o *p_00;
  HeroInst_o *h;
  code *pcVar1;
  DamageContext_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar2;
  Joint2D_o *__this_02;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (DAT_183441e8f == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Pool_GenericPool<DamageContext>_Get__);
    FUN_1802b54c0(&UnityEngine_Pool_GenericPool<DamageContext>_TypeInfo);
    DAT_183441e8f = '\x01';
  }
  if (*(int *)&(UnityEngine_Pool_GenericPool<DamageContext>_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = (DamageContext_o *)
              UnityEngine_Pool_GenericPool<object>__Get
                        ((MethodInfo_12626C0 *)
                         Method_UnityEngine_Pool_GenericPool<DamageContext>_Get__);
  if ((p != (GridPieceObj_o *)0x0) && (p_00 = (p->fields).Inst, b != (BallObj_o *)0x0)) {
    h = (b->fields).Inst;
    isBaby = (b->fields)._isBaby;
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0)
    ;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Transform__get_position(aUStack_38,__this_01,(MethodInfo *)0x0);
      hitAimDir.x = (b->fields).AimDir.fields.x;
      hitAimDir.y = (b->fields).AimDir.fields.y;
      fStack_40 = (b->fields).AimDir.fields.z;
      UStack_48 = hitAimDir;
      if (__this_00 != (DamageContext_o *)0x0) {
        UStack_48 = *pUVar2;
        fStack_40 = pUVar2[1].x;
        DamageContext__Init(__this_00,b,p_00,h,isBaby,hitNormal,(UnityEngine_Vector3_o *)&UStack_48,
                            (UnityEngine_Vector2_o)hitAimDir,isGhost,(MethodInfo *)0x0);
        if (DAT_183441e90 == '\0') {
          FUN_1802b54c0(&GridMgr_<_DamagePieceRoutineNew>d__72_TypeInfo);
          DAT_183441e90 = '\x01';
        }
        __this_02 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_DamagePieceRoutineNew>d__72_TypeInfo)
        ;
        Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
        if (__this_02 != (Joint2D_o *)0x0) {
          (__this_02->fields).fixedJoint2D = (UnityEngine_FixedJoint2D_o *)__this;
          thunk_FUN_180331db0(&(__this_02->fields).fixedJoint2D,__this);
          (__this_02->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)p;
          thunk_FUN_180331db0(&(__this_02->fields).distanceJoint2D,p);
          (__this_02->fields).frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)__this_00;
          thunk_FUN_180331db0(&(__this_02->fields).frictionJoint2D,__this_00);
          CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync
                    ((UnityEngine_MonoBehaviour_o *)__this,
                     (System_Collections_IEnumerator_o *)__this_02,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr :: private IEnumerator _DamagePieceRoutineNew(GridPieceObj p, DamageContext context) { } | RVA 0x3EE080 | VA 0x1803EE080 | Ghidra 函数: GridMgr$$_DamagePieceRoutineNew ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
GridMgr___DamagePieceRoutineNew
          (GridMgr_o *__this,GridPieceObj_o *p,DamageContext_o *context,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (DAT_183441e90 == '\0') {
    FUN_1802b54c0(&GridMgr_<_DamagePieceRoutineNew>d__72_TypeInfo);
    DAT_183441e90 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_DamagePieceRoutineNew>d__72_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).fixedJoint2D = (UnityEngine_FixedJoint2D_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).fixedJoint2D,__this);
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)p;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,p);
    (__this_00->fields).frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)context;
    thunk_FUN_180331db0(&(__this_00->fields).frictionJoint2D,context);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void RunAOE(GridPieceObj p, BallObj b, HeroInst h, Vector3 pos, Vector3 aimDir, bool isBaby, bool isDirect) { } | RVA 0x3E6430 | VA 0x1803E6430 | Ghidra 函数: GridMgr$$RunAOE ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RunAOE(GridMgr_o *__this,GridPieceObj_o *p,BallObj_o *b,HeroInst_o *h,
                    UnityEngine_Vector3_o *pos,UnityEngine_Vector3_o *aimDir,bool isBaby,
                    bool isDirect,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  CharBattleInst_o *__this_00;
  System_Collections_Generic_List_HeroType__o *pSVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  longlong *plVar5;
  CamMgr_o *pCVar6;
  Il2CppClass *pIVar7;
  UnityEngine_Component_o *__this_01;
  BattleSaveData_o *pBVar8;
  ThreadSafeRandom_o *pTVar9;
  GridPieceObj_o *pGVar10;
  SubGridPieceObj_array *pSVar11;
  UnityEngine_Collider2D_o *col;
  FXMgr_o *pFVar12;
  code *pcVar13;
  UnityEngine_Vector2_o ptA;
  float fVar14;
  float fVar15;
  bool bVar16;
  int32_t dt;
  int32_t iVar17;
  int32_t iVar18;
  int32_t iVar19;
  int iVar20;
  int iVar21;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  System_Collections_Generic_List_GridPieceInst__o *pSVar24;
  PartSys_o *pPVar25;
  Il2CppObject *pIVar26;
  UnityEngine_Transform_o *__this_02;
  int64_t iVar27;
  GridPieceInst_o *pGVar28;
  HeroStatData_o *pHVar29;
  UnityEngine_Vector2_Fields ptA_00;
  UnityEngine_Vector2_Fields ptB;
  longlong lVar30;
  uint uVar31;
  int iVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  UnityEngine_Vector2_o pt;
  undefined extraout_var [12];
  UnityEngine_Vector2_o ptB_00;
  undefined auVar36 [16];
  undefined auVar37 [16];
  undefined auVar38 [16];
  undefined auVar39 [16];
  undefined8 uVar40;
  undefined8 uStack_390;
  float fStack_388;
  int iStack_380;
  UnityEngine_Vector3_o UStack_378;
  UnityEngine_Vector3_o UStack_368;
  longlong lStack_358;
  HeroInfo_o *pHStack_350;
  UnityEngine_Vector3_o UStack_348;
  UnityEngine_Vector3_o UStack_338;
  undefined8 uStack_328;
  float fStack_320;
  UnityEngine_Vector3_o UStack_318;
  UnityEngine_Vector3_o UStack_308;
  UnityEngine_Vector3_o UStack_2f8;
  undefined8 uStack_2e8;
  float fStack_2e0;
  UnityEngine_Vector3_o UStack_2d8;
  UnityEngine_Vector3_o UStack_2c8;
  UnityEngine_Vector3_o UStack_2b8;
  UnityEngine_Vector3_o UStack_2a8;
  UnityEngine_Vector3_o UStack_298;
  UnityEngine_Vector3_o UStack_288;
  UnityEngine_Vector3_o UStack_278;
  UnityEngine_Vector3_o UStack_268;
  UnityEngine_Vector3_o UStack_258;
  UnityEngine_Vector3_o UStack_248;
  UnityEngine_Vector3_o UStack_238;
  UnityEngine_Vector3_o UStack_228;
  UnityEngine_Vector3_o UStack_218;
  UnityEngine_Vector3_o UStack_208;
  UnityEngine_Vector3_o UStack_1f8;
  UnityEngine_Vector3_o UStack_1e8;
  UnityEngine_Vector3_o UStack_1d8;
  UnityEngine_Vector3_o UStack_1c8;
  UnityEngine_Vector3_o UStack_1b8;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_Vector3_o UStack_198;
  UnityEngine_Vector3_o UStack_188;
  UnityEngine_Vector3_o UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [14];
  
  if (DAT_183441e91 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<PartSysGroup>__);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallAOEType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceInst>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441e91 = '\x01';
  }
  if ((__this->fields).CurTwitchEvent == 7) {
    return;
  }
  if (h != (HeroInst_o *)0x0) {
    dt = HeroInst__GetDamageType(h,(MethodInfo *)0x0);
    fStack_388 = (pos->fields).z;
    uStack_390._0_4_ = (pos->fields).x;
    uStack_390._4_4_ = (pos->fields).y;
    __this_00 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_00 != (CharBattleInst_o *)0x0) {
      bVar16 = CharBattleInst__HasProp(__this_00,0x1b,(MethodInfo *)0x0);
      if (bVar16) {
        UStack_378.fields.x = (pos->fields).x;
        UStack_378.fields.y = (pos->fields).y;
        UStack_378.fields.z = (pos->fields).z;
        pUVar23 = GridMgr__ModifyAOEPos(&UStack_368,__this,&UStack_378,(MethodInfo *)0x0);
        fStack_388 = (pUVar23->fields).z;
        uStack_390._0_4_ = (pUVar23->fields).x;
        uStack_390._4_4_ = (pUVar23->fields).y;
        (pos->fields).x = (float)uStack_390;
        (pos->fields).y = SUB84(uStack_390,4);
        (pos->fields).z = fStack_388;
      }
      else {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar16 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
        ;
        if (bVar16) {
          if ((p == (GridPieceObj_o *)0x0) ||
             (pUVar22 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)p,(MethodInfo *)0x0),
             pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e7ecd;
          pUVar23 = UnityEngine_Transform__get_position(&UStack_368,pUVar22,(MethodInfo *)0x0);
          uStack_390._0_4_ = (pUVar23->fields).x;
          uStack_390._4_4_ = (pUVar23->fields).y;
          fStack_388 = (pUVar23->fields).z;
        }
      }
      iVar32 = 0;
      fVar15 = uStack_390._4_4_;
      fVar14 = (float)uStack_390;
      while (pSVar3 = (h->fields).super.CombinedHeroes,
            pSVar3 != (System_Collections_Generic_List_HeroType__o *)0x0) {
        if ((pSVar3->fields)._size + 1 <= iVar32) {
          return;
        }
        if (iVar32 == 0) {
          pHStack_350 = (HeroInfo_o *)
                        (*(h->klass->vtable)._4_GetInfo.methodPtr)
                                  (h,(h->klass->vtable)._4_GetInfo.method);
        }
        else {
          pSVar4 = (System_Collections_Generic_List_int__o *)(h->fields).super.CombinedHeroes;
          if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) break;
          iVar17 = System_Collections_Generic_List<int>__get_Item
                             (pSVar4,iVar32 + -1,
                              (MethodInfo_1382E30 *)
                              Method_System_Collections_Generic_List<HeroType>_get_Item__);
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pHStack_350 = StatUtl__GetInfo(iVar17,(MethodInfo *)0x0);
        }
        iStack_380 = 0;
        if (pHStack_350 == (HeroInfo_o *)0x0) break;
        while( true ) {
          pSVar4 = (System_Collections_Generic_List_int__o *)(pHStack_350->fields).AOETypes;
          if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1803e7ecd;
          if ((pSVar4->fields)._size <= iStack_380) break;
          iVar17 = System_Collections_Generic_List<int>__get_Item
                             (pSVar4,iStack_380,
                              (MethodInfo_1382E30 *)
                              Method_System_Collections_Generic_List<BallAOEType>_get_Item__);
          switch(iVar17) {
          case 0:
            if ((!isDirect) || (bVar16 = HeroInst__HasSpecial(h,0x20,(MethodInfo *)0x0), !bVar16)) {
              pSVar24 = (System_Collections_Generic_List_GridPieceInst__o *)
                        thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceInst>_TypeInfo)
              ;
              System_Collections_Generic_List<int>___ctor__ICF2
                        ((System_Collections_Generic_List_int__o *)pSVar24,
                         (MethodInfo_1351510 *)
                         Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar16 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              if (bVar16) {
                if ((p == (GridPieceObj_o *)0x0) ||
                   (pSVar24 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
                goto LAB_1803e7ecd;
                FUN_180001f30(pSVar24,(p->fields).Inst,
                              Method_System_Collections_Generic_List<GridPieceInst>_Add__);
                iVar20 = (*(h->klass->vtable)._5_GetProperty.methodPtr)(h,8,0xffffffff);
                GridMgr__GetLightningPieces(__this,pSVar24,iVar20 + 1,0,(MethodInfo *)0x0);
              }
              else if (pSVar24 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)
              goto LAB_1803e7ecd;
              if (1 < (pSVar24->fields)._size) {
                for (iVar20 = 1; iVar20 < (pSVar24->fields)._size; iVar20 = iVar20 + 1) {
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar16 = UnityEngine_Object__op_Inequality
                                     ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,
                                      (MethodInfo *)0x0);
                  fVar34 = fStack_388;
                  if (bVar16) {
                    if (p == (GridPieceObj_o *)0x0) goto LAB_1803e7ecd;
                    fVar34 = (float)(*(p->klass->vtable)._46_GetVFXZ.methodPtr)
                                              (p,(p->klass->vtable)._46_GetVFXZ.method);
                  }
                  iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar24,iVar20,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                     );
                  if (((iVar27 == 0) ||
                      (*(UnityEngine_Component_o **)(iVar27 + 0x80) ==
                       (UnityEngine_Component_o *)0x0)) ||
                     (pUVar22 = UnityEngine_Component__get_transform
                                          (*(UnityEngine_Component_o **)(iVar27 + 0x80),
                                           (MethodInfo *)0x0),
                     pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e7ecd;
                  pUVar23 = UnityEngine_Transform__get_position
                                      (&UStack_118,pUVar22,(MethodInfo *)0x0);
                  uVar40._0_4_ = (pUVar23->fields).x;
                  uVar40._4_4_ = (pUVar23->fields).y;
                  iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar24,iVar20,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                     );
                  if ((iVar27 == 0) ||
                     (plVar5 = *(longlong **)(iVar27 + 0x80), plVar5 == (longlong *)0x0))
                  goto LAB_1803e7ecd;
                  fVar33 = (float)(**(code **)(*plVar5 + 0x418))
                                            (plVar5,*(undefined8 *)(*plVar5 + 0x420));
                  pFVar12 = FXMgr_TypeInfo->static_fields->I;
                  if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803e7ecd;
                  UStack_348.fields.x = (float)uStack_390;
                  UStack_348.fields.y = uStack_390._4_4_;
                  UStack_348.fields.z = fVar34;
                  UStack_128.fields._0_8_ = uVar40;
                  UStack_128.fields.z = fVar33;
                  FXMgr__CreateLineFX(pFVar12,1,dt,&UStack_348,&UStack_128,isBaby,0.0,
                                      (MethodInfo *)0x0);
                  iVar17 = HeroInst__GetBabyModifiedRangeProperty
                                     (h,7,isBaby,(__this->fields).MiscRndThreadSafe,
                                      (MethodInfo *)0x0);
                  iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar24,iVar20,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                     );
                  if (iVar27 == 0) goto LAB_1803e7ecd;
                  UStack_338.fields.z = (pos->fields).z;
                  UStack_338.fields.x = (pos->fields).x;
                  UStack_338.fields.y = (pos->fields).y;
                  bVar16 = GridMgr__DamagePiece
                                     (__this,*(GridPieceObj_o **)(iVar27 + 0x80),iVar17,dt,h,isBaby,
                                      &UStack_338,1,(MethodInfo *)0x0);
                  if (bVar16) {
                    pHVar29 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
                    pGVar28 = (GridPieceInst_o *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar24,iVar20,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                        );
                    if (pHVar29 == (HeroStatData_o *)0x0) goto LAB_1803e7ecd;
                    HeroStatData__MarkAOEDmgDealt(pHVar29,iVar17,pGVar28,(MethodInfo *)0x0);
                  }
                }
              }
            }
            break;
          case 1:
            fVar34 = GridMgr__GetWorldX(__this,0.0,1.0,-1.0,(MethodInfo *)0x0);
            pBVar8 = (__this->fields)._bSave;
            if (pBVar8 != (BattleSaveData_o *)0x0) {
              fVar33 = GridMgr__GetWorldX(__this,(float)((pBVar8->fields).NumCols + -1),1.0,-1.0,
                                          (MethodInfo *)0x0);
              uStack_328._0_4_ = (pos->fields).x;
              uStack_328._4_4_ = (pos->fields).y;
              fStack_320 = (pos->fields).z;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar16 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              fVar35 = fStack_320;
              if (bVar16) {
                if (p == (GridPieceObj_o *)0x0) goto LAB_1803e7ecd;
                fVar35 = (float)(*(p->klass->vtable)._46_GetVFXZ.methodPtr)
                                          (p,(p->klass->vtable)._46_GetVFXZ.method);
              }
              bVar16 = HeroInst__HasType(h,10,(MethodInfo *)0x0);
              pFVar12 = FXMgr_TypeInfo->static_fields->I;
              if (pFVar12 != (FXMgr_o *)0x0) {
                UStack_318.fields.y = fVar15;
                UStack_318.fields.x = fVar33 + 0.7;
                iVar17 = 8;
                if (!bVar16) {
                  iVar17 = 2;
                }
                UStack_308.fields.y = fVar15;
                UStack_308.fields.x = fVar34 - 0.7;
                UStack_318.fields.z = fVar35;
                UStack_308.fields.z = fVar35;
                FXMgr__CreateLineFX(pFVar12,iVar17,dt,&UStack_308,&UStack_318,isBaby,0.0,
                                    (MethodInfo *)0x0);
                iVar18 = HeroInst__GetBabyModifiedProperty(h,6,isBaby,(MethodInfo *)0x0);
                iVar17 = HeroInst__GetBabyModifiedProperty(h,0xc,isBaby,(MethodInfo *)0x0);
                UStack_2f8.fields.x = (pos->fields).x;
                UStack_2f8.fields.y = (pos->fields).y;
                UStack_2f8.fields.z = (pos->fields).z;
                ptB.y = fVar15 + 0.0625;
                ptB.x = fVar33 + 0.7;
                ptA_00.y = fVar15 - 0.0625;
                ptA_00.x = fVar34 - 0.7;
                pUVar23 = &UStack_2f8;
                goto code_r0x0001803e6ce4;
              }
            }
            goto LAB_1803e7ecd;
          case 2:
            pCVar6 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar6 != (CamMgr_o *)0x0) {
              fVar34 = CamMgr__GetMaxY(pCVar6,(MethodInfo *)0x0);
              pCVar6 = CamMgr_TypeInfo->static_fields->I;
              if (pCVar6 != (CamMgr_o *)0x0) {
                fVar33 = CamMgr__GetMinY(pCVar6,(MethodInfo *)0x0);
                uStack_2e8._0_4_ = (pos->fields).x;
                uStack_2e8._4_4_ = (pos->fields).y;
                fStack_2e0 = (pos->fields).z;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar16 = UnityEngine_Object__op_Inequality
                                   ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,
                                    (MethodInfo *)0x0);
                fVar35 = fStack_2e0;
                if (bVar16) {
                  if (p == (GridPieceObj_o *)0x0) goto LAB_1803e7ecd;
                  fVar35 = (float)(*(p->klass->vtable)._46_GetVFXZ.methodPtr)
                                            (p,(p->klass->vtable)._46_GetVFXZ.method);
                }
                bVar16 = HeroInst__HasType(h,10,(MethodInfo *)0x0);
                pFVar12 = FXMgr_TypeInfo->static_fields->I;
                if (pFVar12 != (FXMgr_o *)0x0) {
                  UStack_2d8.fields.y = fVar33 - 0.5;
                  UStack_2d8.fields.x = fVar14;
                  iVar17 = 8;
                  if (!bVar16) {
                    iVar17 = 2;
                  }
                  UStack_2c8.fields.y = fVar34 + 0.5;
                  UStack_2c8.fields.x = fVar14;
                  UStack_2d8.fields.z = fVar35;
                  UStack_2c8.fields.z = fVar35;
                  FXMgr__CreateLineFX(pFVar12,iVar17,dt,&UStack_2c8,&UStack_2d8,isBaby,0.0,
                                      (MethodInfo *)0x0);
                  ptA_00.x = fVar14 - 0.0625;
                  iVar18 = HeroInst__GetBabyModifiedProperty(h,6,isBaby,(MethodInfo *)0x0);
                  iVar17 = HeroInst__GetBabyModifiedProperty(h,0xc,isBaby,(MethodInfo *)0x0);
                  UStack_2b8.fields.z = (pos->fields).z;
                  UStack_2b8.fields.x = (pos->fields).x;
                  UStack_2b8.fields.y = (pos->fields).y;
                  ptA_00.y = fVar34 + 0.5;
                  ptB.y = fVar33 - 0.5;
                  ptB.x = fVar14 + 0.0625;
                  pUVar23 = &UStack_2b8;
                  goto code_r0x0001803e6ce4;
                }
              }
            }
            goto LAB_1803e7ecd;
          case 3:
            fVar34 = HeroInst__GetAOERange(h,isBaby,(MethodInfo *)0x0);
            UStack_378.fields.z = (pos->fields).z;
            uVar1._0_4_ = (pos->fields).x;
            uVar1._4_4_ = (pos->fields).y;
            uVar40 = CONCAT44(extraout_var._0_4_,fVar34);
            UStack_378.fields._0_8_ = uVar1;
            bVar16 = HeroInst__HasAOE(h,6,(MethodInfo *)0x0);
            if (bVar16) {
              pFVar12 = FXMgr_TypeInfo->static_fields->I;
              if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803e7ecd;
              UStack_288.fields.z = 0.0;
              UStack_288.fields._0_8_ = uVar1;
              pPVar25 = FXMgr__CreatePartSys(pFVar12,0x1b,&UStack_288,(MethodInfo *)0x0);
              if (pPVar25 == (PartSys_o *)0x0) goto LAB_1803e7ecd;
              auVar38._8_4_ = extraout_var._4_4_;
              auVar38._0_8_ = uVar40;
              auVar38._12_4_ = extraout_var._8_4_;
              auVar39._4_12_ = auVar38._4_12_;
              auVar39._0_4_ = fVar34 * 0.5;
              (*(pPVar25->klass->vtable)._13_SetScale.methodPtr)(pPVar25,auVar39._0_8_);
              pIVar26 = UnityEngine_Component__GetComponent<object>
                                  ((UnityEngine_Component_o *)pPVar25,
                                   (MethodInfo_8B6A30 *)
                                   Method_UnityEngine_Component_GetComponent<PartSysGroup>__);
              if ((pIVar26 == (Il2CppObject *)0x0) ||
                 (pIVar7 = pIVar26[0x15].klass, pIVar7 == (Il2CppClass *)0x0)) goto LAB_1803e7ecd;
              if (*(int *)&(pIVar7->_1).namespaze == 0) {
DAT_1803e7ec7:
                FUN_1802b5700();
                pcVar13 = (code *)swi(3);
                (*pcVar13)();
                return;
              }
              __this_01 = (UnityEngine_Component_o *)(pIVar7->_1).byval_arg.data;
              if (__this_01 == (UnityEngine_Component_o *)0x0) goto LAB_1803e7ecd;
              pUVar22 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
              __this_02 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar25,(MethodInfo *)0x0);
              if ((__this_02 == (UnityEngine_Transform_o *)0x0) ||
                 (pUVar23 = UnityEngine_Transform__get_localScale
                                      (&UStack_108,__this_02,(MethodInfo *)0x0),
                 pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e7ecd;
              UStack_278.fields.x = (pUVar23->fields).x;
              UStack_278.fields.y = (pUVar23->fields).y;
              UStack_278.fields.z = (pUVar23->fields).z;
              UnityEngine_Transform__set_localScale(pUVar22,&UStack_278,(MethodInfo *)0x0);
            }
            else {
              bVar16 = HeroInst__HasType(h,0x5a,(MethodInfo *)0x0);
              pFVar12 = FXMgr_TypeInfo->static_fields->I;
              if (bVar16) {
                if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803e7ecd;
                UStack_298.fields.z = 0.0;
                UStack_298.fields._0_8_ = uVar1;
                pPVar25 = FXMgr__CreatePartSys(pFVar12,0x37,&UStack_298,(MethodInfo *)0x0);
                if (pPVar25 == (PartSys_o *)0x0) goto LAB_1803e7ecd;
                (*(pPVar25->klass->vtable)._13_SetScale.methodPtr)(pPVar25);
              }
              else {
                if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803e7ecd;
                UStack_2a8.fields.z = -0.5;
                UStack_2a8.fields._0_8_ = uVar1;
                pPVar25 = FXMgr__CreatePartSys(pFVar12,0x11,&UStack_2a8,(MethodInfo *)0x0);
                if (pPVar25 == (PartSys_o *)0x0) goto LAB_1803e7ecd;
                auVar36._8_4_ = extraout_var._4_4_;
                auVar36._0_8_ = uVar40;
                auVar36._12_4_ = extraout_var._8_4_;
                auVar37._4_12_ = auVar36._4_12_;
                auVar37._0_4_ = fVar34 * 0.6;
                (*(pPVar25->klass->vtable)._13_SetScale.methodPtr)(pPVar25,auVar37._0_8_);
              }
            }
            iVar17 = 0x14;
            iVar18 = 0x15;
            bVar16 = HeroInst__HasType(h,0x5a,(MethodInfo *)0x0);
            if ((bVar16) && (bVar16 = HeroInst__HasType(h,6,(MethodInfo *)0x0), !bVar16)) {
              iVar17 = 0xb5;
              iVar18 = 0xb6;
            }
            fVar33 = UStack_378.fields.y;
            iVar17 = HeroInst__GetBabyModifiedProperty(h,iVar17,isBaby,(MethodInfo *)0x0);
            iVar18 = HeroInst__GetBabyModifiedProperty(h,iVar18,isBaby,(MethodInfo *)0x0);
            UStack_268.fields.x = (pos->fields).x;
            UStack_268.fields.y = (pos->fields).y;
            UStack_268.fields.z = (pos->fields).z;
            pt.fields.y = fVar33;
            pt.fields.x = UStack_378.fields.x;
            GridMgr__DamageCircle
                      (__this,pt,fVar34 * 0.5,iVar17,iVar18,dt,h,isBaby,&UStack_268,
                       (MethodInfo *)0x0);
            break;
          case 4:
            fVar34 = HeroInst__GetAOERange(h,isBaby,(MethodInfo *)0x0);
            bVar16 = HeroInst__HasType(h,100,(MethodInfo *)0x0);
            pFVar12 = FXMgr_TypeInfo->static_fields->I;
            if (bVar16) {
              if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803e7ecd;
              pUVar23 = &UStack_248;
              iVar17 = 0x11;
              UStack_248.fields.x = (float)uStack_390;
              UStack_248.fields.y = uStack_390._4_4_;
              UStack_248.fields.z = -0.01;
            }
            else {
              if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803e7ecd;
              pUVar23 = &UStack_258;
              iVar17 = 3;
              UStack_258.fields.x = (float)uStack_390;
              UStack_258.fields.y = uStack_390._4_4_;
              UStack_258.fields.z = -0.01;
            }
            FXMgr__CreateRadialVFX(pFVar12,iVar17,dt,pUVar23,fVar34,(MethodInfo *)0x0);
            ptB.x = fVar34 * 0.5 + fVar14;
            iVar18 = HeroInst__GetBabyModifiedProperty(h,0x19,isBaby,(MethodInfo *)0x0);
            iVar17 = HeroInst__GetBabyModifiedProperty(h,0x1a,isBaby,(MethodInfo *)0x0);
            UStack_238.fields.z = (pos->fields).z;
            UStack_238.fields.x = (pos->fields).x;
            UStack_238.fields.y = (pos->fields).y;
            ptB.y = fVar34 * 0.5 + fVar15;
            ptA_00.y = (float)((uint)fVar34 ^ 0x80000000) * 0.5 + fVar15;
            ptA_00.x = (float)((uint)fVar34 ^ 0x80000000) * 0.5 + fVar14;
            pUVar23 = &UStack_238;
code_r0x0001803e6ce4:
            GridMgr__DamageAreaRange
                      (__this,(UnityEngine_Vector2_o)ptA_00,(UnityEngine_Vector2_o)ptB,iVar18,iVar17
                       ,dt,h,isBaby,pUVar23,1,(MethodInfo *)0x0);
            break;
          case 5:
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar16 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (bVar16) {
              if (p == (GridPieceObj_o *)0x0) goto LAB_1803e7ecd;
              fVar34 = (float)(*(p->klass->vtable)._46_GetVFXZ.methodPtr)
                                        (p,(p->klass->vtable)._46_GetVFXZ.method);
              (pos->fields).z = fVar34;
            }
            iVar17 = 2;
            bVar16 = HeroInst__HasType(h,0x17,(MethodInfo *)0x0);
            if (bVar16) {
              iVar17 = 3;
            }
            else {
              bVar16 = HeroInst__HasType(h,0x26,(MethodInfo *)0x0);
              if (bVar16) {
                iVar17 = 6;
              }
              else {
                bVar16 = HeroInst__HasType(h,0x34,(MethodInfo *)0x0);
                if (bVar16) {
                  iVar17 = 7;
                }
              }
            }
            iVar18 = HeroInst__GetBabyModifiedProperty(h,6,isBaby,(MethodInfo *)0x0);
            iVar19 = HeroInst__GetBabyModifiedProperty(h,0xc,isBaby,(MethodInfo *)0x0);
            UStack_228.fields.x = (aimDir->fields).x;
            UStack_228.fields.y = (aimDir->fields).y;
            UStack_228.fields.z = (aimDir->fields).z;
            UStack_218.fields.z = (pos->fields).z;
            UStack_218.fields.x = (pos->fields).x;
            UStack_218.fields.y = (pos->fields).y;
            GridMgr__RunRay(__this,iVar17,&UStack_218,&UStack_228,iVar18,iVar19,h,isBaby,
                            (MethodInfo *)0x0);
            break;
          case 6:
            iVar20 = 0;
            while( true ) {
              pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
              if ((pBVar8 == (BattleSaveData_o *)0x0) ||
                 (pSVar24 = (pBVar8->fields).Pieces,
                 pSVar24 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
              goto LAB_1803e7ecd;
              if ((pSVar24->fields)._size <= iVar20) break;
              iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)
                                  (BattleSaveData_TypeInfo->static_fields->I->fields).Pieces,iVar20,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
              if (iVar27 == 0) goto LAB_1803e7ecd;
              if (*(int *)(iVar27 + 0x48) != 1) {
                pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
                if (((pBVar8 == (BattleSaveData_o *)0x0) ||
                    (pSVar24 = (pBVar8->fields).Pieces,
                    pSVar24 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                   (iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar24,iVar20,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                       ), iVar27 == 0)) goto LAB_1803e7ecd;
                UStack_208.fields.z = (pos->fields).z;
                UStack_208.fields.x = (pos->fields).x;
                UStack_208.fields.y = (pos->fields).y;
                GridMgr__ApplyHitEffects
                          (__this,*(GridPieceObj_o **)(iVar27 + 0x80),h,isBaby,&UStack_208,1,
                           (MethodInfo *)0x0);
              }
              iVar20 = iVar20 + 1;
            }
            break;
          case 7:
            pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
            if ((pBVar8 == (BattleSaveData_o *)0x0) ||
               (pSVar24 = (pBVar8->fields).Pieces,
               pSVar24 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
            goto LAB_1803e7ecd;
            iVar20 = (pSVar24->fields)._size;
            while (iVar20 = iVar20 + -1, -1 < iVar20) {
              pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
              if (((pBVar8 == (BattleSaveData_o *)0x0) ||
                  (pSVar24 = (pBVar8->fields).Pieces,
                  pSVar24 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                 (pGVar28 = (GridPieceInst_o *)
                            System_Collections_Generic_List<long>__get_Item__ICF2
                                      ((System_Collections_Generic_List_long__o *)pSVar24,iVar20,
                                       (MethodInfo_1370710 *)
                                       Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                      ), pGVar28 == (GridPieceInst_o *)0x0)) goto LAB_1803e7ecd;
              bVar16 = GridPieceInst__CanBeDamaged(pGVar28,(MethodInfo *)0x0);
              if (bVar16) {
                iVar17 = HeroInst__GetBabyModifiedProperty(h,0x72,isBaby,(MethodInfo *)0x0);
                iVar18 = HeroInst__GetBabyModifiedProperty(h,0x73,isBaby,(MethodInfo *)0x0);
                pTVar9 = (__this->fields).MiscRndThreadSafe;
                if (pTVar9 == (ThreadSafeRandom_o *)0x0) goto LAB_1803e7ecd;
                iVar17 = ThreadSafeRandom__RandomRange(pTVar9,iVar17,iVar18 + 1,(MethodInfo *)0x0);
                UStack_1f8.fields.z = (pos->fields).z;
                UStack_1f8.fields.x = (pos->fields).x;
                UStack_1f8.fields.y = (pos->fields).y;
                bVar16 = GridMgr__DamagePiece
                                   (__this,(pGVar28->fields).Obj,iVar17,dt,h,isBaby,&UStack_1f8,1,
                                    (MethodInfo *)0x0);
                if (bVar16) {
                  pHVar29 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
                  if (pHVar29 == (HeroStatData_o *)0x0) goto LAB_1803e7ecd;
                  HeroStatData__MarkAOEDmgDealt(pHVar29,iVar17,pGVar28,(MethodInfo *)0x0);
                }
                UStack_1e8.fields.z = (pos->fields).z;
                UStack_1e8.fields.x = (pos->fields).x;
                UStack_1e8.fields.y = (pos->fields).y;
                GridMgr__ApplyHitEffects
                          (__this,(pGVar28->fields).Obj,h,isBaby,&UStack_1e8,1,(MethodInfo *)0x0);
              }
              pGVar10 = (pGVar28->fields).Obj;
              if ((pGVar10 == (GridPieceObj_o *)0x0) ||
                 (pSVar11 = (pGVar10->fields).Children, pSVar11 == (SubGridPieceObj_array *)0x0))
              goto LAB_1803e7ecd;
              if (pSVar11->max_length != 0) {
                uVar31 = 0;
                lVar30 = 0x20;
                while( true ) {
                  pGVar10 = (pGVar28->fields).Obj;
                  lStack_358 = lVar30;
                  if ((pGVar10 == (GridPieceObj_o *)0x0) ||
                     (pSVar11 = (pGVar10->fields).Children, pSVar11 == (SubGridPieceObj_array *)0x0)
                     ) goto LAB_1803e7ecd;
                  if ((int)*(uint *)&pSVar11->max_length <= (int)uVar31) break;
                  if (*(uint *)&pSVar11->max_length <= uVar31) goto DAT_1803e7ec7;
                  pGVar10 = *(GridPieceObj_o **)((longlong)pSVar11->m_Items + lVar30 + -0x20);
                  if (pGVar10 == (GridPieceObj_o *)0x0) goto LAB_1803e7ecd;
                  if (((pGVar10->fields).Inst != (GridPieceInst_o *)0x0) &&
                     (bVar16 = GridPieceInst__CanBeDamaged((pGVar10->fields).Inst,(MethodInfo *)0x0)
                     , bVar16)) {
                    iVar17 = HeroInst__GetBabyModifiedProperty(h,0x72,isBaby,(MethodInfo *)0x0);
                    iVar18 = HeroInst__GetBabyModifiedProperty(h,0x73,isBaby,(MethodInfo *)0x0);
                    pTVar9 = (__this->fields).MiscRndThreadSafe;
                    if (pTVar9 == (ThreadSafeRandom_o *)0x0) goto LAB_1803e7ecd;
                    iVar17 = ThreadSafeRandom__RandomRange
                                       (pTVar9,iVar17,iVar18 + 1,(MethodInfo *)0x0);
                    col = (pGVar10->fields).Col;
                    pUVar22 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0);
                    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803e7ecd;
                    pUVar23 = UnityEngine_Transform__get_position
                                        (&UStack_f8,pUVar22,(MethodInfo *)0x0);
                    UStack_1d8.fields.x = (pUVar23->fields).x;
                    UStack_1d8.fields.y = (pUVar23->fields).y;
                    UStack_1d8.fields.z = (pUVar23->fields).z;
                    bVar16 = GridMgr__DamageCollider
                                       (__this,col,iVar17,dt,h,isBaby,&UStack_1d8,1,
                                        (MethodInfo *)0x0);
                    if (bVar16) {
                      pHVar29 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
                      if (pHVar29 == (HeroStatData_o *)0x0) goto LAB_1803e7ecd;
                      HeroStatData__MarkAOEDmgDealt
                                (pHVar29,iVar17,(pGVar10->fields).Inst,(MethodInfo *)0x0);
                    }
                    pUVar22 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803e7ecd;
                    pUVar23 = UnityEngine_Transform__get_position
                                        (aUStack_e8,pUVar22,(MethodInfo *)0x0);
                    UStack_1c8.fields.x = (pUVar23->fields).x;
                    UStack_1c8.fields.y = (pUVar23->fields).y;
                    UStack_1c8.fields.z = (pUVar23->fields).z;
                    GridMgr__ApplyHitEffects
                              (__this,pGVar10,h,isBaby,&UStack_1c8,1,(MethodInfo *)0x0);
                    lVar30 = lStack_358;
                  }
                  uVar31 = uVar31 + 1;
                  lVar30 = lVar30 + 8;
                }
              }
            }
            break;
          case 8:
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar16 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)p,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (bVar16) {
              if (p == (GridPieceObj_o *)0x0) goto LAB_1803e7ecd;
              fVar34 = (float)(*(p->klass->vtable)._46_GetVFXZ.methodPtr)
                                        (p,(p->klass->vtable)._46_GetVFXZ.method);
              (pos->fields).z = fVar34;
            }
            iVar17 = HeroInst__GetBabyModifiedProperty(h,6,isBaby,(MethodInfo *)0x0);
            iVar18 = HeroInst__GetBabyModifiedProperty(h,0xc,isBaby,(MethodInfo *)0x0);
            UStack_1a8.fields.z = (pos->fields).z;
            UStack_1b8.fields.x = 1.414;
            UStack_1b8.fields.y = 1.414;
            UStack_1a8.fields.x = (pos->fields).x;
            UStack_1a8.fields.y = (pos->fields).y;
            UStack_1b8.fields.z = 0.0;
            GridMgr__RunRay(__this,6,&UStack_1a8,&UStack_1b8,iVar17,iVar18,h,isBaby,
                            (MethodInfo *)0x0);
            iVar17 = HeroInst__GetBabyModifiedProperty(h,6,isBaby,(MethodInfo *)0x0);
            iVar18 = HeroInst__GetBabyModifiedProperty(h,0xc,isBaby,(MethodInfo *)0x0);
            UStack_188.fields.z = (pos->fields).z;
            UStack_198.fields.x = -1.414;
            UStack_198.fields.y = 1.414;
            UStack_188.fields.x = (pos->fields).x;
            UStack_188.fields.y = (pos->fields).y;
            UStack_198.fields.z = 0.0;
            GridMgr__RunRay(__this,6,&UStack_188,&UStack_198,iVar17,iVar18,h,isBaby,
                            (MethodInfo *)0x0);
            iVar17 = HeroInst__GetBabyModifiedProperty(h,6,isBaby,(MethodInfo *)0x0);
            iVar18 = HeroInst__GetBabyModifiedProperty(h,0xc,isBaby,(MethodInfo *)0x0);
            UStack_168.fields.z = (pos->fields).z;
            UStack_178.fields.x = 1.414;
            UStack_178.fields.y = -1.414;
            UStack_168.fields.x = (pos->fields).x;
            UStack_168.fields.y = (pos->fields).y;
            UStack_178.fields.z = 0.0;
            GridMgr__RunRay(__this,6,&UStack_168,&UStack_178,iVar17,iVar18,h,isBaby,
                            (MethodInfo *)0x0);
            iVar17 = HeroInst__GetBabyModifiedProperty(h,6,isBaby,(MethodInfo *)0x0);
            iVar18 = HeroInst__GetBabyModifiedProperty(h,0xc,isBaby,(MethodInfo *)0x0);
            UStack_148.fields.z = (pos->fields).z;
            UStack_158.fields.x = -1.414;
            UStack_158.fields.y = -1.414;
            UStack_148.fields.x = (pos->fields).x;
            UStack_148.fields.y = (pos->fields).y;
            UStack_158.fields.z = 0.0;
            GridMgr__RunRay(__this,6,&UStack_148,&UStack_158,iVar17,iVar18,h,isBaby,
                            (MethodInfo *)0x0);
            break;
          case 9:
            fVar34 = HeroInst__GetAOERange(h,isBaby,(MethodInfo *)0x0);
            bVar16 = HeroInst__HasType(h,0x6b,(MethodInfo *)0x0);
            iVar17 = 0x6b;
            if (!bVar16) {
              iVar17 = 0x66;
            }
            pFVar12 = FXMgr_TypeInfo->static_fields->I;
            if (pFVar12 == (FXMgr_o *)0x0) goto LAB_1803e7ecd;
            UStack_138.fields.x = (float)uStack_390;
            UStack_138.fields.y = uStack_390._4_4_;
            UStack_138.fields.z = -0.01;
            FXMgr__CreateRadialVFX(pFVar12,bVar16 + 0x13,dt,&UStack_138,fVar34,(MethodInfo *)0x0);
            iVar18 = HeroInst__GetBabyModifiedProperty(h,iVar17,0xbc,isBaby,(MethodInfo *)0x0);
            iVar19 = HeroInst__GetBabyModifiedProperty(h,iVar17,0xbd,isBaby,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar16 = UnityEngine_Object__op_Inequality
                               ((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (bVar16) {
              iVar20 = FUN_180003830(6,h,iVar17,0xad,0xffffffff);
              if (b == (BallObj_o *)0x0) goto LAB_1803e7ecd;
              iVar2 = (b->fields).NumEnemyBounces;
              iVar21 = FUN_180003830(6,h,iVar17,10,0xffffffff);
              fVar35 = (float)(iVar21 * iVar2) * 0.01 + 1.0;
              fVar33 = (float)iVar20 * 0.01;
              if (fVar35 <= (float)iVar20 * 0.01) {
                fVar33 = fVar35;
              }
              iVar18 = FUN_1803925a0((float)iVar18 * fVar33,0);
              iVar19 = FUN_1803925a0((float)iVar19 * fVar33,0);
            }
            ptB_00.fields.x = fVar34 * 0.5 + fVar14;
            ptB_00.fields.y = fVar34 * 0.5 + fVar15;
            UStack_368.fields.x = (pos->fields).x;
            UStack_368.fields.y = (pos->fields).y;
            UStack_368.fields.z = (pos->fields).z;
            ptA.fields.y = (float)((uint)fVar34 ^ 0x80000000) * 0.5 + fVar15;
            ptA.fields.x = (float)((uint)fVar34 ^ 0x80000000) * 0.5 + fVar14;
            GridMgr__DamageAreaRange
                      (__this,ptA,ptB_00,iVar18,iVar19,dt,h,isBaby,&UStack_368,1,(MethodInfo *)0x0);
          }
          iStack_380 = iStack_380 + 1;
        }
        iVar32 = iVar32 + 1;
      }
    }
  }
LAB_1803e7ecd:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
}

/* ==================== GridMgr :: public void FreezeTime(float len) { } | RVA 0x3E0410 | VA 0x1803E0410 | Ghidra 函数: GridMgr$$FreezeTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__FreezeTime(GridMgr_o *__this,float len,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441e92 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e92 = '\x01';
  }
  if (DAT_183441e93 == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunTimeFreeze>d__77_TypeInfo);
    DAT_183441e93 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunTimeFreeze>d__77_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    *(float *)&(__this_00->fields).distanceJoint2D = len;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr :: public bool IsTimeFrozen() { } | RVA 0x3E2CB0 | VA 0x1803E2CB0 | Ghidra 函数: GridMgr$$IsTimeFrozen__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__IsTimeFrozen__ICF2(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._timeFrozen;
}

/* ==================== GridMgr :: private IEnumerator<float> _RunTimeFreeze(float len) { } | RVA 0x3EE400 | VA 0x1803EE400 | Ghidra 函数: GridMgr$$_RunTimeFreeze ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___RunTimeFreeze(GridMgr_o *__this,float len,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441e93 == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunTimeFreeze>d__77_TypeInfo);
    DAT_183441e93 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunTimeFreeze>d__77_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    *(float *)&(__this_00->fields).distanceJoint2D = len;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void GetLightningPieces(List<GridPieceInst> outList, int limit, int searchIdx = 0) { } | RVA 0x3E0B70 | VA 0x1803E0B70 | Ghidra 函数: GridMgr$$GetLightningPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__GetLightningPieces
               (GridMgr_o *__this,System_Collections_Generic_List_GridPieceInst__o *outList,
               int32_t limit,int32_t searchIdx,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point;
  int32_t p;
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *pSVar2;
  Il2CppObject *pIVar3;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar4;
  bool bVar5;
  int32_t index;
  int32_t iVar6;
  void *pvVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar8;
  UnityEngine_Collider2D_array *results;
  int64_t iVar9;
  UnityEngine_Object_o *x;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  int32_t iStackX_20;
  UnityEngine_Vector3_o aUStack_78 [5];
  
  iStackX_20 = searchIdx;
  while( true ) {
    if (DAT_183441e94 == '\0') {
      FUN_1802b54c0(&ColMgr_TypeInfo);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Add__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Contains__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
      FUN_1802b54c0(&StatUtl_TypeInfo);
      DAT_183441e94 = '\x01';
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if ((((pCVar1 == (ColMgr_o *)0x0) ||
         (index = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0),
         outList == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
        (pvVar7 = (void *)System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)outList,iStackX_20,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                    ), pvVar7 == (void *)0x0)) ||
       ((*(UnityEngine_Component_o **)((longlong)pvVar7 + 0x80) == (UnityEngine_Component_o *)0x0 ||
        (__this_02 = UnityEngine_Component__get_transform
                               (*(UnityEngine_Component_o **)((longlong)pvVar7 + 0x80),
                                (MethodInfo *)0x0), __this_02 == (UnityEngine_Transform_o *)0x0))))
    break;
    pUVar8 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_position(aUStack_78,__this_02,(MethodInfo *)0x0);
    point = *pUVar8;
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar1 == (ColMgr_o *)0x0) ||
       (pSVar2 = (pCVar1->fields).ColAlloc,
       pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) break;
    results = (UnityEngine_Collider2D_array *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar2,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    iVar6 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
    if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    uVar10 = 0;
    lVar12 = 0;
    iVar6 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                      ((UnityEngine_Vector2_o)point,1.125,results,iVar6,(MethodInfo *)0x0);
    if (0 < iVar6) {
      lVar11 = 0x20;
      do {
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar1 = ColMgr_TypeInfo->static_fields->I;
        if (((pCVar1 == (ColMgr_o *)0x0) ||
            (pSVar2 = (pCVar1->fields).ColAlloc,
            pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
           (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
           iVar9 == 0)) goto LAB_1803e0fe3;
        if (*(uint *)(iVar9 + 0x18) <= uVar10) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pIVar3 = *(Il2CppObject **)(lVar11 + iVar9);
        if (DAT_183441e95 == '\0') {
          FUN_1802b54c0(&
                        Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                       );
          FUN_1802b54c0(&
                        Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                       );
          DAT_183441e95 = '\x01';
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (__this->fields).PieceColDict;
        if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
        goto LAB_1803e0fe3;
        bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                          (__this_00,pIVar3,
                           (MethodInfo_FF1420 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                          );
        if (bVar5) {
          __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                      (__this->fields).PieceColDict;
          if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
          goto LAB_1803e0fe3;
          x = (UnityEngine_Object_o *)
              System_Collections_Generic_Dictionary<object,_object>__get_Item
                        (__this_01,pIVar3,
                         (MethodInfo_10122E0 *)
                         Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                        );
        }
        else {
          x = (UnityEngine_Object_o *)0x0;
        }
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar5) {
          if (x == (UnityEngine_Object_o *)0x0) goto LAB_1803e0fe3;
          if ((x[4].monitor != pvVar7) &&
             (bVar5 = System_Collections_Generic_List<object>__Contains
                                ((System_Collections_Generic_List_object__o *)outList,
                                 (Il2CppObject *)x[4].monitor,
                                 (MethodInfo_13D1580 *)
                                 Method_System_Collections_Generic_List<GridPieceInst>_Contains__),
             !bVar5)) {
            if (x[4].monitor == (void *)0x0) goto LAB_1803e0fe3;
            p = *(int32_t *)((longlong)x[4].monitor + 0x10);
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = StatUtl__IsStoneAlly(p,(MethodInfo *)0x0);
            if ((!bVar5) && (FUN_180001f30(outList,x[4].monitor), limit <= (outList->fields)._size))
            break;
          }
        }
        uVar10 = uVar10 + 1;
        lVar12 = lVar12 + 1;
        lVar11 = lVar11 + 8;
      } while (lVar12 < iVar6);
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if (pCVar1 == (ColMgr_o *)0x0) break;
    ColMgr__ReleaseColAlloc(pCVar1,index,(MethodInfo *)0x0);
    if (limit <= (outList->fields)._size) {
      return;
    }
    for (pIVar3 = *(Il2CppObject **)((longlong)pvVar7 + 0x78); pIVar3 != (Il2CppObject *)0x0;
        pIVar3 = (Il2CppObject *)pIVar3[7].monitor) {
      bVar5 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)outList,pIVar3,
                         (MethodInfo_13D1580 *)
                         Method_System_Collections_Generic_List<GridPieceInst>_Contains__);
      if (!bVar5) {
        FUN_180001f30(outList,pIVar3,Method_System_Collections_Generic_List<GridPieceInst>_Add__);
        if (limit <= (outList->fields)._size) {
          return;
        }
        if (pIVar3 == (Il2CppObject *)0x0) goto LAB_1803e0fe3;
      }
    }
    if (limit <= (outList->fields)._size) {
      return;
    }
    if ((outList->fields)._size <= iStackX_20 + 1) {
      return;
    }
    iStackX_20 = iStackX_20 + 1;
  }
LAB_1803e0fe3:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridMgr :: public GridPieceObj GetPieceFromCol(Collider2D col) { } | RVA 0x3E1000 | VA 0x1803E1000 | Ghidra 函数: GridMgr$$GetPieceFromCol ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceObj_o *
GridMgr__GetPieceFromCol(GridMgr_o *__this,UnityEngine_Collider2D_o *col,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  GridPieceObj_o *pGVar3;
  
  if (DAT_183441e95 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    DAT_183441e95 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)(__this->fields).PieceColDict;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (__this_00,(Il2CppObject *)col,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                      );
    if (!bVar2) {
      return (GridPieceObj_o *)0x0;
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                (__this->fields).PieceColDict;
    if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      pGVar3 = (GridPieceObj_o *)
               System_Collections_Generic_Dictionary<object,_object>__get_Item
                         (__this_01,(Il2CppObject *)col,
                          (MethodInfo_10122E0 *)
                          Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                         );
      return pGVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pGVar3 = (GridPieceObj_o *)(*pcVar1)();
  return pGVar3;
}

/* ==================== GridMgr :: public void DamageCollider(Collider2D col, BallObj b, Vector2 hitNormal, bool isGhost) { } | RVA 0x3DE9B0 | VA 0x1803DE9B0 | Ghidra 函数: GridMgr$$DamageCollider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__DamageCollider
               (GridMgr_o *__this,UnityEngine_Collider2D_o *col,BallObj_o *b,
               UnityEngine_Vector2_o hitNormal,bool isGhost,MethodInfo *method)

{
  UnityEngine_Vector2_Fields hitAimDir;
  System_Collections_Generic_Dictionary_object__int__o *pSVar1;
  PoolMgr_o *pPVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  GridPieceInst_o *p;
  HeroInst_o *h;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  System_String_o *pSVar7;
  ArrowObj_o *__this_00;
  UnityEngine_DistanceJoint2D_o *pUVar8;
  DamageContext_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar9;
  Joint2D_o *__this_02;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (DAT_183441e96 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__)
    ;
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6581);
    DAT_183441e96 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)(__this->fields).PieceColDict;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (pSVar1,(Il2CppObject *)col,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                      );
    if (bVar5) {
      pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
               (__this->fields).PieceColDict;
      if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        pUVar8 = (UnityEngine_DistanceJoint2D_o *)
                 System_Collections_Generic_Dictionary<object,_object>__get_Item
                           (pSVar3,(Il2CppObject *)col,
                            (MethodInfo_10122E0 *)
                            Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                           );
        if (DAT_183441e8f == '\0') {
          FUN_1802b54c0(&Method_UnityEngine_Pool_GenericPool<DamageContext>_Get__);
          FUN_1802b54c0(&UnityEngine_Pool_GenericPool<DamageContext>_TypeInfo);
          DAT_183441e8f = '\x01';
        }
        if (*(int *)&(UnityEngine_Pool_GenericPool<DamageContext>_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_01 = (DamageContext_o *)
                    UnityEngine_Pool_GenericPool<object>__Get
                              ((MethodInfo_12626C0 *)
                               Method_UnityEngine_Pool_GenericPool<DamageContext>_Get__);
        if ((pUVar8 != (UnityEngine_DistanceJoint2D_o *)0x0) &&
           (p = (GridPieceInst_o *)pUVar8[4].monitor, b != (BallObj_o *)0x0)) {
          h = (b->fields).Inst;
          bVar5 = (b->fields)._isBaby;
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = (UnityEngine_Vector2_Fields *)
                     UnityEngine_Transform__get_position(aUStack_38,pUVar6,(MethodInfo *)0x0);
            hitAimDir.x = (b->fields).AimDir.fields.x;
            hitAimDir.y = (b->fields).AimDir.fields.y;
            fStack_40 = (b->fields).AimDir.fields.z;
            UStack_48 = hitAimDir;
            if (__this_01 != (DamageContext_o *)0x0) {
              UStack_48 = *pUVar9;
              fStack_40 = pUVar9[1].x;
              DamageContext__Init(__this_01,b,p,h,bVar5,hitNormal,
                                  (UnityEngine_Vector3_o *)&UStack_48,
                                  (UnityEngine_Vector2_o)hitAimDir,isGhost,(MethodInfo *)0x0);
              if (DAT_183441e90 == '\0') {
                FUN_1802b54c0(&GridMgr_<_DamagePieceRoutineNew>d__72_TypeInfo);
                DAT_183441e90 = '\x01';
              }
              __this_02 = (Joint2D_o *)
                          thunk_FUN_1802f0450(GridMgr_<_DamagePieceRoutineNew>d__72_TypeInfo);
              Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
              if (__this_02 != (Joint2D_o *)0x0) {
                (__this_02->fields).fixedJoint2D = (UnityEngine_FixedJoint2D_o *)__this;
                thunk_FUN_180331db0(&(__this_02->fields).fixedJoint2D,__this);
                (__this_02->fields).distanceJoint2D = pUVar8;
                thunk_FUN_180331db0(&(__this_02->fields).distanceJoint2D,pUVar8);
                (__this_02->fields).frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)__this_01;
                thunk_FUN_180331db0(&(__this_02->fields).frictionJoint2D,__this_01);
                CielaSpike_ThreadNinjaMonoBehaviourExtensions__StartCoroutineAsync
                          ((UnityEngine_MonoBehaviour_o *)__this,
                           (System_Collections_IEnumerator_o *)__this_02,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      pPVar2 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar2 != (PoolMgr_o *)0x0) &&
         (pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)
                   (pPVar2->fields).ArrowColDict,
         pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
        bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                          (pSVar1,(Il2CppObject *)col,
                           (MethodInfo_FF1420 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__
                          );
        if (bVar5) {
          pPVar2 = PoolMgr_TypeInfo->static_fields->I;
          if (((pPVar2 != (PoolMgr_o *)0x0) &&
              (pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (pPVar2->fields).ArrowColDict,
              pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) &&
             (__this_00 = (ArrowObj_o *)
                          System_Collections_Generic_Dictionary<object,_object>__get_Item
                                    (pSVar3,(Il2CppObject *)col,
                                     (MethodInfo_10122E0 *)
                                     Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__
                                    ), __this_00 != (ArrowObj_o *)0x0)) {
            ArrowObj__Damage(__this_00,b,(MethodInfo *)0x0);
            return;
          }
        }
        else if ((col != (UnityEngine_Collider2D_o *)0x0) &&
                (pUVar6 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)col,(MethodInfo *)0x0),
                pUVar6 != (UnityEngine_Transform_o *)0x0)) {
          pSVar7 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar6,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat(StringLiteral_6581,pSVar7,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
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

/* ==================== GridMgr :: public void KillPiece(GridPieceObj p) { } | RVA 0x3E2CC0 | VA 0x1803E2CC0 | Ghidra 函数: GridMgr$$KillPiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__KillPiece(GridMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  int32_t *piVar1;
  GridPieceInst_o *pGVar2;
  BattleSaveData_o *pBVar3;
  MetaSaveData_o *pMVar4;
  AchMgr_o *__this_00;
  BuildingMgr_o *pBVar5;
  PickupMgr_o *__this_01;
  CamMgr_o *pCVar6;
  code *pcVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e97 == '\0') {
    FUN_1802b54c0(&AchMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    DAT_183441e97 = '\x01';
  }
  if ((p != (GridPieceObj_o *)0x0) && (pGVar2 = (p->fields).Inst, pGVar2 != (GridPieceInst_o *)0x0))
  {
    (pGVar2->fields).CurHealth = 0;
    pGVar2 = (p->fields).Inst;
    if (pGVar2 != (GridPieceInst_o *)0x0) {
      GridPieceInst__SetState(pGVar2,1,(MethodInfo *)0x0);
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar3 != (BattleSaveData_o *)0x0) {
        piVar1 = &(pBVar3->fields).NumKills;
        *piVar1 = *piVar1 + 1;
        pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar3 != (BattleSaveData_o *)0x0) {
          if ((pBVar3->fields).IsEndless != false) {
            piVar1 = &(pBVar3->fields).NumEndlessKills;
            *piVar1 = *piVar1 + 1;
          }
          pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar4 != (MetaSaveData_o *)0x0) {
            piVar1 = &(pMVar4->fields).NumKills;
            *piVar1 = *piVar1 + 1;
            pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
            if (pMVar4 != (MetaSaveData_o *)0x0) {
              if (99999 < (pMVar4->fields).NumKills) {
                if (*(int *)&(AchMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AchMgr_TypeInfo);
                }
                __this_00 = AchMgr_TypeInfo->static_fields->I;
                if (__this_00 == (AchMgr_o *)0x0) goto LAB_1803e2f2d;
                AchMgr__Earn(__this_00,0x27,(MethodInfo *)0x0);
              }
              pBVar5 = BuildingMgr_TypeInfo->static_fields->I;
              if (pBVar5 != (BuildingMgr_o *)0x0) {
                if (0 < (pBVar5->fields).NumKillsPerBonusGold) {
                  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_1803e2f2d;
                  if ((pBVar3->fields).NumKills %
                      (BuildingMgr_TypeInfo->static_fields->I->fields).NumKillsPerBonusGold == 0) {
                    __this_01 = PickupMgr_TypeInfo->static_fields->I;
                    __this_02 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
                    if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_1803e2f2d;
                    pUVar8 = UnityEngine_Transform__get_position
                                       (&UStack_18,__this_02,(MethodInfo *)0x0);
                    if (__this_01 == (PickupMgr_o *)0x0) goto LAB_1803e2f2d;
                    UStack_28.fields.x = (pUVar8->fields).x;
                    UStack_28.fields.y = (pUVar8->fields).y;
                    UStack_28.fields.z = (pUVar8->fields).z;
                    PickupMgr__DropPickup(__this_01,&UStack_28,9,(MethodInfo *)0x0);
                  }
                }
                pCVar6 = CamMgr_TypeInfo->static_fields->I;
                if (pCVar6 != (CamMgr_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803e2f2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)
                            (pCVar6,0x3d23d70a,0x3d4ccccd,
                             (pCVar6->klass->vtable)._10_ShakeScreen.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803e2f2d:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GridMgr :: public TurnBasedState GetTacticsState() { } | RVA 0x3E1120 | VA 0x1803E1120 | Ghidra 函数: GridMgr$$GetTacticsState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr__GetTacticsState(GridMgr_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_183441e98 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_183441e98 = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar2 = CharBattleInst__GetTimeMode(__this_00,(MethodInfo *)0x0);
    if (iVar2 != 1) {
      return 2;
    }
    return (__this->fields)._tacticsState;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== GridMgr :: public void SetTacticsState(TurnBasedState tb) { } | RVA 0x3E9C80 | VA 0x1803E9C80 | Ghidra 函数: GridMgr$$SetTacticsState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__SetTacticsState(GridMgr_o *__this,int32_t tb,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  Player_o *pPVar2;
  GameMgr_o *__this_00;
  System_Collections_Generic_List_PickupInst__o *pSVar3;
  PickupObj_o *__this_01;
  PlayerCharController_array *pPVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  code *pcVar6;
  float fVar7;
  int32_t controllerIdx;
  MEC_CoroutineHandle_o MVar8;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar9;
  int64_t iVar10;
  Joint2D_o *__this_03;
  BattleSaveData_o *pBVar11;
  int index;
  float fVar12;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441e99 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e99 = '\x01';
  }
  MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._tacticsAnim.fields._id;
  (__this->fields)._tacticsState = tb;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
  if (tb == 1) {
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (GameCheatMgr_TypeInfo->static_fields->Autoplay == false) {
      __this_00 = GameMgr_TypeInfo->static_fields->I;
      if ((__this_00 == (GameMgr_o *)0x0) ||
         (fVar12 = GameMgr__GetDefaultGameSpeed(__this_00,(MethodInfo *)0x0),
         pTVar1 == (TimeMgr_o *)0x0)) goto LAB_1803ea087;
    }
    else {
      if (pTVar1 == (TimeMgr_o *)0x0) goto LAB_1803ea087;
      fVar12 = 40.0;
    }
    TimeMgr__SetGameSpeed(pTVar1,fVar12,(MethodInfo *)0x0);
    index = 0;
    pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar11 != (BattleSaveData_o *)0x0) {
      while (pSVar3 = (pBVar11->fields).Pickups,
            pSVar3 != (System_Collections_Generic_List_PickupInst__o *)0x0) {
        if ((pSVar3->fields)._size <= index) {
          if (DAT_183441e9a == '\0') {
            FUN_1802b54c0(&GridMgr_<_AdvanceTactics>d__85_TypeInfo);
            DAT_183441e9a = '\x01';
          }
          __this_03 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_AdvanceTactics>d__85_TypeInfo);
          Joint2D___ctor__ICF601(__this_03,0,(MethodInfo *)0x0);
          if (__this_03 != (Joint2D_o *)0x0) {
            (__this_03->fields).gameObject = (UnityEngine_GameObject_o *)__this;
            thunk_FUN_180331db0(&(__this_03->fields).gameObject);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar8 = MEC_Timing__RunCoroutine
                              ((System_Collections_Generic_IEnumerator_float__o *)__this_03,
                               (MethodInfo *)0x0);
            (__this->fields)._tacticsAnim.fields._id = (int32_t)MVar8.fields._id;
            goto LAB_1803ea058;
          }
          break;
        }
        pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
        if ((((pBVar11 == (BattleSaveData_o *)0x0) ||
             (pSVar3 = (pBVar11->fields).Pickups,
             pSVar3 == (System_Collections_Generic_List_PickupInst__o *)0x0)) ||
            (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<PickupInst>_get_Item__),
            iVar10 == 0)) || (*(longlong *)(iVar10 + 0x30) == 0)) break;
        if (*(int *)(*(longlong *)(iVar10 + 0x30) + 0x68) == 1) {
          pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar11 == (BattleSaveData_o *)0x0) ||
              (pSVar3 = (pBVar11->fields).Pickups,
              pSVar3 == (System_Collections_Generic_List_PickupInst__o *)0x0)) ||
             (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<PickupInst>_get_Item__),
             iVar10 == 0)) break;
          __this_01 = *(PickupObj_o **)(iVar10 + 0x30);
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar2 = Player_TypeInfo->static_fields->I;
          if (((pPVar2 == (Player_o *)0x0) ||
              (pPVar4 = (pPVar2->fields).CharControllers,
              pPVar4 == (PlayerCharController_array *)0x0)) ||
             (controllerIdx =
                   UnityEngine_Random__Range__ICF2
                             (0,*(int32_t *)&pPVar4->max_length,(MethodInfo *)0x0),
             __this_01 == (PickupObj_o *)0x0)) break;
          PickupObj__StartPlayerPickUp(__this_01,controllerIdx,(MethodInfo *)0x0);
        }
        index = index + 1;
        pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar11 == (BattleSaveData_o *)0x0) break;
      }
    }
  }
  else {
    if (tb != 0) {
LAB_1803ea058:
      if ((__this->fields).OnTacticsStateChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
        pDVar5 = (__this->fields).OnTacticsStateChanged;
        (*(code *)(pDVar5->fields).super.super.invoke_impl)
                  ((pDVar5->fields).super.super.method_code,(pDVar5->fields).super.super.method);
      }
      return;
    }
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (pTVar1 != (TimeMgr_o *)0x0) {
      TimeMgr__SetGameSpeed
                (pTVar1,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,(MethodInfo *)0x0);
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar2 = Player_TypeInfo->static_fields->I;
      if ((pPVar2 != (Player_o *)0x0) &&
         (__this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
         __this_02 != (UnityEngine_Transform_o *)0x0)) {
        pUVar9 = UnityEngine_Transform__get_position(&UStack_18,__this_02,(MethodInfo *)0x0);
        fVar7 = (pUVar9->fields).y;
        fVar12 = (pUVar9->fields).z;
        (pPVar2->fields).TacticianStartPos.fields.x = (pUVar9->fields).x;
        (pPVar2->fields).TacticianStartPos.fields.y = fVar7;
        (pPVar2->fields).TacticianStartPos.fields.z = fVar12;
        goto LAB_1803ea058;
      }
    }
  }
LAB_1803ea087:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== GridMgr :: private IEnumerator<float> _AdvanceTactics() { } | RVA 0x3EE010 | VA 0x1803EE010 | Ghidra 函数: GridMgr$$_AdvanceTactics ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___AdvanceTactics(GridMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441e9a == '\0') {
    FUN_1802b54c0(&GridMgr_<_AdvanceTactics>d__85_TypeInfo);
    DAT_183441e9a = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_AdvanceTactics>d__85_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public bool ShouldTimeMoveForward() { } | RVA 0x3EA090 | VA 0x1803EA090 | Ghidra 函数: GridMgr$$ShouldTimeMoveForward ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__ShouldTimeMoveForward(GridMgr_o *__this,MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  BallMgr_o *pBVar2;
  System_Collections_Generic_List_BallObj__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int32_t iVar7;
  
  if (DAT_183441e9b == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    DAT_183441e9b = '\x01';
  }
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 != (CharBattleInst_o *)0x0) {
    iVar7 = CharBattleInst__GetTimeMode(pCVar1,(MethodInfo *)0x0);
    if (iVar7 == 1) {
      if ((__this->fields)._tacticsState != 1) {
        return false;
      }
    }
    else if (iVar7 == 2) {
      pBVar2 = BallMgr_TypeInfo->static_fields->I;
      if ((pBVar2 != (BallMgr_o *)0x0) &&
         (pSVar3 = (pBVar2->fields).ActiveBalls,
         pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0)) {
        if (0 < (pSVar3->fields)._size) {
          return true;
        }
        pSVar3 = (BallMgr_TypeInfo->static_fields->I->fields).SideBalls;
        if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
          if (0 < (pSVar3->fields)._size) {
            return true;
          }
          pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar1 != (CharBattleInst_o *)0x0) {
            bVar5 = CharBattleInst__HasProp(pCVar1,0,(MethodInfo *)0x0);
            return bVar5;
          }
        }
      }
      goto LAB_1803ea183;
    }
    return (__this->fields)._timeFrozen == false;
  }
LAB_1803ea183:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== GridMgr :: private void MyFixedUpdate() { } | RVA 0x3E4DC0 | VA 0x1803E4DC0 | Ghidra 函数: GridMgr$$MyFixedUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__MyFixedUpdate(GridMgr_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  
  if (DAT_183441e9c == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e9c = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    if (0.0 < (pTVar1->fields)._gameSpeed) {
      GridMgr__MoveAndAttack(__this,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridMgr :: private void MoveAndAttack() { } | RVA 0x3E3120 | VA 0x1803E3120 | Ghidra 函数: GridMgr$$MoveAndAttack ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__MoveAndAttack(GridMgr_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  CharBattleInst_o *pCVar7;
  Player_o *__this_00;
  TimeMgr_o *pTVar8;
  System_Collections_Generic_List_GridPieceInst__o *pSVar9;
  BallMgr_o *pBVar10;
  System_Collections_Generic_List_BallObj__o *pSVar11;
  CamMgr_o *pCVar12;
  UpgradeMgr_o *pUVar13;
  ColMgr_o *pCVar14;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar15;
  UnityEngine_Object_o *pUVar16;
  SubGridPieceObj_array *pSVar17;
  longlong lVar18;
  void *pvVar19;
  UnityEngine_Collider2D_o *__this_01;
  System_Collections_Generic_Dictionary_object__int__o *__this_02;
  System_Collections_Generic_Dictionary_object__object__o *__this_03;
  code *pcVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  UnityEngine_LayerMask_Fields UVar23;
  float fVar24;
  GridMgr_Fields *pGVar25;
  char cVar26;
  bool bVar27;
  int32_t iVar28;
  int iVar29;
  int32_t iVar30;
  UnityEngine_Transform_o *pUVar31;
  UnityEngine_Vector3_o *pUVar32;
  GridPieceInst_o *pGVar33;
  StatusEffect_o *pSVar34;
  GridPieceInfo_o *pGVar35;
  Il2CppMethodPointer pIVar36;
  UnityEngine_RaycastHit2D_array *pUVar37;
  int64_t iVar38;
  UnityEngine_Object_o *pUVar39;
  GridPieceObj_o *pGVar40;
  UnityEngine_Vector2_o UVar41;
  BattleSaveData_o *pBVar42;
  UnityEngine_Bounds_o *pUVar43;
  GridPieceObj_o *pGVar44;
  uint uVar45;
  longlong lVar46;
  MethodInfo *pMVar47;
  GridPieceObj_c *pGVar48;
  longlong lVar49;
  uint uVar50;
  bool bVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  UnityEngine_Vector2_o origin;
  UnityEngine_Vector2_o origin_00;
  float fVar57;
  undefined auVar58 [16];
  float fVar59;
  float fVar60;
  int iStackX_18;
  float fStack_1d8;
  int iStack_1d4;
  float fStack_1cc;
  float fStack_1c8;
  int iStack_1b8;
  UnityEngine_Vector3_o UStack_1a8;
  int iStack_198;
  float fStack_194;
  longlong lStack_190;
  UnityEngine_Vector3_o UStack_188;
  longlong lStack_178;
  UnityEngine_Bounds_o UStack_170;
  undefined auStack_158 [32];
  int32_t iStack_138;
  undefined auStack_130 [32];
  int32_t iStack_110;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_ContactFilter2D_o aUStack_f8 [6];
  
  if (DAT_183441e9d == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<GridPieceMarker>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<GridPieceObj>__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441e9d = '\x01';
  }
  auStack_158._0_16_ = ZEXT816(0);
  auStack_130._0_16_ = ZEXT816(0);
  iStack_138 = 0;
  iStack_110 = 0;
  auStack_158._16_16_ = auStack_158._0_16_;
  auStack_130._16_16_ = auStack_130._0_16_;
  if (DAT_183441e9b == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    DAT_183441e9b = '\x01';
  }
  pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_1803e4dae;
  iVar28 = CharBattleInst__GetTimeMode(pCVar7,(MethodInfo *)0x0);
  if (iVar28 == 1) {
    if ((__this->fields)._tacticsState != 1) {
      return;
    }
LAB_1803e331c:
    bVar51 = (__this->fields)._timeFrozen == false;
LAB_1803e3326:
    if (bVar51 == false) {
      return;
    }
  }
  else {
    if (iVar28 != 2) goto LAB_1803e331c;
    pBVar10 = BallMgr_TypeInfo->static_fields->I;
    if ((pBVar10 == (BallMgr_o *)0x0) ||
       (pSVar11 = (pBVar10->fields).ActiveBalls,
       pSVar11 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1803e4dae;
    if ((pSVar11->fields)._size < 1) {
      pSVar11 = (BallMgr_TypeInfo->static_fields->I->fields).SideBalls;
      if (pSVar11 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1803e4dae;
      if (0 < (pSVar11->fields)._size) goto LAB_1803e332e;
      pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_1803e4dae;
      bVar51 = CharBattleInst__HasProp(pCVar7,0,(MethodInfo *)0x0);
      goto LAB_1803e3326;
    }
  }
LAB_1803e332e:
  if ((__this->fields)._timeFrozen != false) {
                    /* WARNING: Read-only address (ram,0x00018288ad60) is written */
    return;
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if ((__this_00 != (Player_o *)0x0) &&
     (pUVar31 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     pUVar31 != (UnityEngine_Transform_o *)0x0)) {
    pUVar32 = UnityEngine_Transform__get_position(&UStack_1a8,pUVar31,(MethodInfo *)0x0);
    UStack_170.fields.m_Center.fields.x = (pUVar32->fields).x;
    UStack_170.fields.m_Center.fields.y = (pUVar32->fields).y;
    UStack_170.fields.m_Center.fields.z = (pUVar32->fields).z;
    (__this->fields).FrontEnemyY = 999.0;
    pTVar8 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar8 != (TimeMgr_o *)0x0) {
      fVar2 = (pTVar8->fields)._gameFixedDeltaTime;
      pBVar42 = (__this->fields)._bSave;
      iStack_1d4 = 0;
      if (pBVar42 != (BattleSaveData_o *)0x0) {
        auVar58 = _DAT_18288ad60;
        fVar54 = UStack_170.fields.m_Center.fields.x;
LAB_1803e3420:
        uVar50 = auVar58._0_4_;
        pSVar9 = (pBVar42->fields).Pieces;
        if (pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1803e4dae;
        if ((pSVar9->fields)._size <= iStack_1d4) {
          if ((__this->fields)._windXDir == 0.0) {
            return;
          }
          pBVar42 = (__this->fields)._bSave;
          fStack_1d8 = 0.0;
          if (pBVar42 != (BattleSaveData_o *)0x0) goto LAB_1803e4600;
          goto LAB_1803e4dae;
        }
        pBVar42 = (__this->fields)._bSave;
        if (((pBVar42 == (BattleSaveData_o *)0x0) ||
            (pSVar9 = (pBVar42->fields).Pieces,
            pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
           (pGVar33 = (GridPieceInst_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar9,iStack_1d4,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
           pGVar33 == (GridPieceInst_o *)0x0)) goto LAB_1803e4dae;
        if ((pGVar33->fields).CurState != 1) {
          pGVar40 = (pGVar33->fields).Obj;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar51 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)pGVar40,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (!bVar51) {
            pGVar40 = (pGVar33->fields).Obj;
            if ((pGVar40 == (GridPieceObj_o *)0x0) ||
               (pUVar31 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar40,(MethodInfo *)0x0),
               pUVar31 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e4dae;
            pUVar32 = UnityEngine_Transform__get_position(&UStack_108,pUVar31,(MethodInfo *)0x0);
            pGVar40 = (pGVar33->fields).Obj;
            UStack_188.fields.x = (pUVar32->fields).x;
            UStack_188.fields.y = (pUVar32->fields).y;
            fVar56 = (pUVar32->fields).z;
            if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
            cVar26 = (*(pGVar40->klass->vtable)._78_ShouldAffectFrontEnemyY.methodPtr)();
            if (cVar26 != '\0') {
              pGVar40 = (pGVar33->fields).Obj;
              if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
              fVar52 = GridPieceObj__GetBotY(pGVar40,(MethodInfo *)0x0);
              if (fVar52 < (__this->fields).FrontEnemyY) {
                (__this->fields).FrontEnemyY = fVar52;
              }
            }
            bVar51 = GridPieceInst__IsFrozen(pGVar33,(MethodInfo *)0x0);
            if (bVar51) {
              (pGVar33->fields).CurSpeed = 0.0;
            }
            if ((pGVar33->fields).CurState == 2) {
              pGVar40 = (pGVar33->fields).Obj;
              if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
              fVar52 = GridPieceObj__GetBotY(pGVar40,(MethodInfo *)0x0);
              if ((__this->fields).AttackY < fVar52) goto LAB_1803e361b;
            }
            else {
LAB_1803e361b:
              if ((pGVar33->fields).CurState != 3) {
                if ((pGVar33->fields).CurState == 7) {
                  pGVar40 = (pGVar33->fields).Obj;
                  (pGVar33->fields).CurSpeed = 0.0;
                  if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                  bVar51 = GridPieceObj__IsAlly(pGVar40,(MethodInfo *)0x0);
                  if (!bVar51) {
                    pGVar40 = (pGVar33->fields).Obj;
                    if ((pGVar40 == (GridPieceObj_o *)0x0) ||
                       (pGVar40 = (pGVar40->fields).AttackTgt, pGVar40 == (GridPieceObj_o *)0x0))
                    goto LAB_1803e4dae;
                    bVar51 = GridPieceObj__ShouldCancelPieceAttack(pGVar40,(MethodInfo *)0x0);
                    if (bVar51) {
                      pGVar40 = (pGVar33->fields).Obj;
                      if ((pGVar40 == (GridPieceObj_o *)0x0) ||
                         (pGVar40 = (pGVar40->fields).AttackTgt, pGVar40 == (GridPieceObj_o *)0x0))
                      goto LAB_1803e4dae;
                      GridPieceObj__CancelPieceAttack(pGVar40,(MethodInfo *)0x0);
                    }
                  }
                }
                else {
                  if ((pGVar33->fields).CurState == 1) goto LAB_1803e4514;
                  pGVar40 = (pGVar33->fields).Obj;
                  if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                  cVar26 = (*(pGVar40->klass->vtable)._21_IsBottomOfStack.methodPtr)();
                  if (cVar26 != '\0') {
                    pGVar40 = (pGVar33->fields).Obj;
                    if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                    bVar27 = GridPieceObj__IsPlayerInRange(pGVar40,(MethodInfo *)0x0);
                    if ((bVar27) && ((pGVar33->fields).CurState != 2)) {
                      pGVar40 = (pGVar33->fields).Obj;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      bVar27 = GridPieceObj__IsAlly(pGVar40,(MethodInfo *)0x0);
                      if (!bVar27) {
                        iVar28 = (pGVar33->fields).Type;
                        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar27 = StatUtl__IsEndBoss(iVar28,(MethodInfo *)0x0);
                        if ((!bVar27) && ((pGVar33->fields).CurState != 4)) {
                          pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
                          if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_1803e4dae;
                          bVar27 = CharBattleInst__HasProp(pCVar7,0x13,(MethodInfo *)0x0);
                          if (bVar27) {
                            iVar28 = (pGVar33->fields).Type;
                            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            bVar27 = StatUtl__IsBoss(iVar28,(MethodInfo *)0x0);
                            if (!bVar27) goto LAB_1803e3791;
                          }
                          bVar27 = GridPieceInst__HasStatusEffect(pGVar33,10,(MethodInfo *)0x0);
                          if (bVar27) {
                            pGVar40 = (pGVar33->fields).Obj;
                            if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                            fVar52 = GridPieceObj__GetBotY(pGVar40,(MethodInfo *)0x0);
                            if ((__this->fields).AttackY < fVar52) goto LAB_1803e3791;
                          }
                          pGVar40 = (pGVar33->fields).Obj;
                          if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                          (*(pGVar40->klass->vtable)._48_AttackPlayer.methodPtr)();
                        }
                      }
                    }
LAB_1803e3791:
                    pGVar40 = (pGVar33->fields).Obj;
                    if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                    fVar52 = GridPieceObj__GetBotY(pGVar40,(MethodInfo *)0x0);
                    pCVar12 = CamMgr_TypeInfo->static_fields->I;
                    if (pCVar12 == (CamMgr_o *)0x0) goto LAB_1803e4dae;
                    fVar53 = CamMgr__GetMaxY(pCVar12,(MethodInfo *)0x0);
                    if (fVar53 + 0.5 < fVar52) {
                      iVar28 = (pGVar33->fields).Type;
                      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar27 = StatUtl__IsAlly(iVar28,(MethodInfo *)0x0);
                      if (!bVar27) goto LAB_1803e3822;
LAB_1803e3805:
                      GridMgr__RemovePiece(__this,(pGVar33->fields).Obj,true,(MethodInfo *)0x0);
                      iStack_1d4 = iStack_1d4 + -1;
                    }
                    else {
LAB_1803e3822:
                      pGVar40 = (pGVar33->fields).Obj;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      fVar52 = GridPieceObj__GetTopY(pGVar40,(MethodInfo *)0x0);
                      pCVar12 = CamMgr_TypeInfo->static_fields->I;
                      if (pCVar12 == (CamMgr_o *)0x0) goto LAB_1803e4dae;
                      fVar53 = CamMgr__GetMinY(pCVar12,(MethodInfo *)0x0);
                      if (fVar52 < fVar53 - 1.0) {
                        iVar28 = (pGVar33->fields).Type;
                        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar27 = StatUtl__IsAlly(iVar28,(MethodInfo *)0x0);
                        if (!bVar27) {
                          iVar28 = (pGVar33->fields).Type;
                          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          bVar27 = StatUtl__IsBoss(iVar28,(MethodInfo *)0x0);
                          if (!bVar27) goto LAB_1803e3805;
                        }
                      }
                      if (bVar51) goto LAB_1803e358e;
                      (pGVar33->fields).CurSpeed = (pGVar33->fields).MaxSpeed;
                      pfVar1 = &(__this->fields)._scrollSpeedMult;
                      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
                        (pGVar33->fields).CurSpeed =
                             (__this->fields)._scrollSpeedMult * (pGVar33->fields).CurSpeed;
                      }
                      bVar51 = GridPieceInst__HasStatusEffect(pGVar33,0x12,(MethodInfo *)0x0);
                      if (bVar51) {
                        fVar52 = (pGVar33->fields).MaxSpeed;
                        fVar53 = GridMgr__GetDefaultMoveSpeed(__this,(MethodInfo *)0x0);
                        pSVar34 = GridPieceInst__GetStatusEffect(pGVar33,0x12,(MethodInfo *)0x0);
                        if (pSVar34 == (StatusEffect_o *)0x0) goto LAB_1803e4dae;
                        fVar53 = (float)(pSVar34->fields).MinIntensity * fVar53 * 0.01;
                        if (fVar52 <= fVar53) {
                          fVar52 = fVar53;
                        }
                        uVar50 = 0x7fffffff;
                        (pGVar33->fields).CurSpeed = fVar52;
                      }
                      bVar51 = GridPieceInst__HasStatusEffect(pGVar33,7,(MethodInfo *)0x0);
                      if (bVar51) {
                        fVar52 = (pGVar33->fields).CurSpeed;
                        pSVar34 = GridPieceInst__GetStatusEffect(pGVar33,7,(MethodInfo *)0x0);
                        if (pSVar34 == (StatusEffect_o *)0x0) goto LAB_1803e4dae;
                        (pGVar33->fields).CurSpeed =
                             (1.0 - (float)(pSVar34->fields).MinIntensity * 0.01) * fVar52;
                      }
                      bVar51 = GridPieceInst__HasStatusEffect(pGVar33,0x14,(MethodInfo *)0x0);
                      if (bVar51) {
                        (pGVar33->fields).CurSpeed = (pGVar33->fields).CurSpeed * 0.8;
                      }
                      pUVar13 = UpgradeMgr_TypeInfo->static_fields->I;
                      if (pUVar13 == (UpgradeMgr_o *)0x0) goto LAB_1803e4dae;
                      fVar52 = UStack_188.fields.x;
                      if (0.0 < (pUVar13->fields).ColumnSlowPct) {
                        pGVar35 = GridPieceInst__GetInfo(pGVar33,(MethodInfo *)0x0);
                        if (pGVar35 == (GridPieceInfo_o *)0x0) goto LAB_1803e4dae;
                        if ((float)((uint)(fVar52 - fVar54) & uVar50) <
                            ((pGVar35->fields).GridWidth + 1.125) * 0.5) {
                          pGVar40 = (pGVar33->fields).Obj;
                          if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                          fVar53 = (float)(*(pGVar40->klass->vtable)._72_GetMoveDir.methodPtr)();
                          pUVar13 = UpgradeMgr_TypeInfo->static_fields->I;
                          if (fVar53 < 0.0) {
                            if (pUVar13 == (UpgradeMgr_o *)0x0) goto LAB_1803e4dae;
                            fVar53 = (pUVar13->fields).ColumnSlowPct + 1.0;
                          }
                          else {
                            if (pUVar13 == (UpgradeMgr_o *)0x0) goto LAB_1803e4dae;
                            fVar53 = 1.0 - (pUVar13->fields).ColumnSlowPct;
                          }
                          (pGVar33->fields).CurSpeed = fVar53 * (pGVar33->fields).CurSpeed;
                        }
                      }
                      pGVar35 = GridPieceInst__GetInfo(pGVar33,(MethodInfo *)0x0);
                      pGVar40 = (pGVar33->fields).Obj;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      fVar53 = (pGVar33->fields).CurSpeed;
                      fStack_1d8 = (float)(*(pGVar40->klass->vtable)._72_GetMoveDir.methodPtr)();
                      pGVar40 = (pGVar33->fields).Obj;
                      fVar60 = -99.0;
                      fVar59 = 99.0;
                      fStack_1d8 = fStack_1d8 * (float)((uint)fVar2 ^ 0x80000000) * fVar53;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      bVar51 = GridPieceObj__IsAlly(pGVar40,(MethodInfo *)0x0);
                      fVar53 = UStack_188.fields.y;
                      if ((((bVar51) && ((float)((uint)(fVar54 - fVar52) & uVar50) < 0.5)) &&
                          (UStack_188.fields.y + 0.5 < UStack_170.fields.m_Center.fields.y)) &&
                         (fVar59 = UStack_170.fields.m_Center.fields.y - 1.125,
                         UStack_170.fields.m_Center.fields.y - 1.125 < UStack_188.fields.y)) {
                        fStack_1d8 = 0.0;
                        fVar59 = UStack_188.fields.y;
                      }
                      if (pGVar35 == (GridPieceInfo_o *)0x0) goto LAB_1803e4dae;
                      fVar54 = (pGVar35->fields).GridWidth;
                      iVar29 = FUN_1803a7970(fVar54 + fVar54 + 1.0);
                      iStack_198 = iVar29;
                      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      pCVar14 = ColMgr_TypeInfo->static_fields->I;
                      if (pCVar14 == (ColMgr_o *)0x0) goto LAB_1803e4dae;
                      iVar28 = ColMgr__GetAvailRaycastHit(pCVar14,(MethodInfo *)0x0);
                      pGVar40 = (pGVar33->fields).Obj;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      fVar54 = (float)(*(pGVar40->klass->vtable)._72_GetMoveDir.methodPtr)
                                                (pGVar40,(pGVar40->klass->vtable)._72_GetMoveDir.
                                                         method);
                      pGVar40 = (pGVar33->fields).Obj;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      fVar55 = (float)(*(pGVar40->klass->vtable)._75_GetFrontYAtXPct.methodPtr)();
                      iStack_1b8 = 0;
                      if (0 < iVar29) {
                        fStack_194 = (float)(iVar29 + -1);
                        do {
                          pGVar40 = (pGVar33->fields).Obj;
                          fVar57 = (float)iStack_1b8 / fStack_194;
                          if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                          cVar26 = (*(pGVar40->klass->vtable)._76_HasUnevenBack.methodPtr)
                                             (pGVar40,(pGVar40->klass->vtable)._76_HasUnevenBack.
                                                      method);
                          if ((cVar26 == '\0') || (0.0 <= fVar54)) {
                            pGVar40 = (pGVar33->fields).Obj;
                            if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                            cVar26 = (*(pGVar40->klass->vtable)._73_HasUnevenFront.methodPtr)
                                               (pGVar40,(pGVar40->klass->vtable)._73_HasUnevenFront.
                                                        method);
                            if (cVar26 != '\0') {
                              pGVar40 = (pGVar33->fields).Obj;
                              if (pGVar40 != (GridPieceObj_o *)0x0) {
                                pIVar36 = (pGVar40->klass->vtable)._75_GetFrontYAtXPct.methodPtr;
                                pMVar47 = (pGVar40->klass->vtable)._75_GetFrontYAtXPct.method;
                                goto LAB_1803e3d13;
                              }
                              goto LAB_1803e4dae;
                            }
                          }
                          else {
                            pGVar40 = (pGVar33->fields).Obj;
                            if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                            pIVar36 = (pGVar40->klass->vtable)._77_GetBackYAtPct.methodPtr;
                            pMVar47 = (pGVar40->klass->vtable)._77_GetBackYAtPct.method;
LAB_1803e3d13:
                            fVar55 = (float)(*pIVar36)(pGVar40,(ulonglong)(uint)(1.0 - fVar57),
                                                       pMVar47);
                          }
                          fVar3 = (pGVar35->fields).GridWidth;
                          fVar4 = (pGVar35->fields).GridWidth;
                          pGVar25 = &__this->fields;
                          uVar21._0_1_ = (pGVar25->_filt).fields.useTriggers;
                          uVar21._1_1_ = (pGVar25->_filt).fields.useLayerMask;
                          uVar21._2_1_ = (pGVar25->_filt).fields.useDepth;
                          uVar21._3_1_ = (pGVar25->_filt).fields.useOutsideDepth;
                          pGVar25 = &__this->fields;
                          uVar22._0_1_ = (pGVar25->_filt).fields.useNormalAngle;
                          uVar22._1_1_ = (pGVar25->_filt).fields.useOutsideNormalAngle;
                          uVar22._2_2_ = *(undefined2 *)&(pGVar25->_filt).fields.field_0x6;
                          UVar23.m_Mask = (__this->fields)._filt.fields.layerMask.fields.m_Mask;
                          fVar24 = (__this->fields)._filt.fields.minDepth;
                          fVar6 = (__this->fields)._filt.fields.maxNormalAngle;
                          uVar5._0_4_ = (__this->fields)._filt.fields.maxDepth;
                          uVar5._4_4_ = (__this->fields)._filt.fields.minNormalAngle;
                          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(ColMgr_TypeInfo);
                          }
                          pCVar14 = ColMgr_TypeInfo->static_fields->I;
                          if ((pCVar14 == (ColMgr_o *)0x0) ||
                             (pSVar15 = (pCVar14->fields).RaycastAlloc,
                             pSVar15 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0))
                          goto LAB_1803e4dae;
                          pUVar37 = (UnityEngine_RaycastHit2D_array *)
                                    System_Collections_Generic_List<long>__get_Item__ICF2
                                              ((System_Collections_Generic_List_long__o *)pSVar15,
                                               iVar28,(MethodInfo_1370710 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                              );
                          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          origin.fields.y = fVar54 * 0.5 + fVar55 + fVar53;
                          origin.fields.x = (fVar4 * 0.5 - fVar57 * fVar3) * 1.125 * 0.85 + fVar52;
                          aUStack_f8[0].fields._0_4_ = uVar21;
                          aUStack_f8[0].fields._4_4_ = uVar22;
                          aUStack_f8[0].fields.layerMask.fields.m_Mask =
                               (UnityEngine_LayerMask_Fields)
                               (UnityEngine_LayerMask_Fields)UVar23.m_Mask;
                          aUStack_f8[0].fields.minDepth = fVar24;
                          aUStack_f8[0].fields._16_8_ = uVar5;
                          aUStack_f8[0].fields.maxNormalAngle = fVar6;
                          iVar30 = UnityEngine_Physics2D__Raycast
                                             (origin,(UnityEngine_Vector2_o)
                                                     ((ulonglong)((uint)fVar54 ^ 0x80000000) << 0x20
                                                     ),aUStack_f8,pUVar37,1.0,(MethodInfo *)0x0);
                          uVar50 = 0;
                          lStack_178 = 0;
                          if (0 < iVar30) {
                            lStack_190 = (longlong)iVar30;
                            lVar49 = 0;
                            do {
                              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(ColMgr_TypeInfo);
                              }
                              pCVar14 = ColMgr_TypeInfo->static_fields->I;
                              if (((pCVar14 == (ColMgr_o *)0x0) ||
                                  (pSVar15 = (pCVar14->fields).RaycastAlloc,
                                  pSVar15 ==
                                  (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
                                 (iVar38 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                     ((System_Collections_Generic_List_long__o *)
                                                      pSVar15,iVar28,
                                                      (MethodInfo_1370710 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                                  ), iVar38 == 0)) goto LAB_1803e4dae;
                              if (*(uint *)(iVar38 + 0x18) <= uVar50) {
LAB_1803e4db4:
                                FUN_1802b5700();
                                pcVar20 = (code *)swi(3);
                                (*pcVar20)();
                                return;
                              }
                              auStack_158._0_16_ = *(undefined (*) [16])(lVar49 + 0x20 + iVar38);
                              auStack_158._16_16_ = *(undefined (*) [16])(lVar49 + 0x30 + iVar38);
                              iStack_138 = *(int32_t *)(lVar49 + 0x40 + iVar38);
                              pUVar39 = (UnityEngine_Object_o *)
                                        UnityEngine_RaycastHit2D__get_collider
                                                  ((UnityEngine_RaycastHit2D_o *)auStack_158,
                                                   (MethodInfo *)0x0);
                              pGVar40 = (pGVar33->fields).Obj;
                              if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                              pUVar16 = (UnityEngine_Object_o *)(pGVar40->fields).Col;
                              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              bVar51 = UnityEngine_Object__op_Equality
                                                 (pUVar39,pUVar16,(MethodInfo *)0x0);
                              if (!bVar51) {
                                pGVar40 = (pGVar33->fields).Obj;
                                if ((pGVar40 == (GridPieceObj_o *)0x0) ||
                                   (pSVar17 = (pGVar40->fields).Children,
                                   pSVar17 == (SubGridPieceObj_array *)0x0)) goto LAB_1803e4dae;
                                if (pSVar17->max_length == 0) {
LAB_1803e3fdc:
                                  if (pUVar39 == (UnityEngine_Object_o *)0x0) goto LAB_1803e4dae;
                                  pGVar40 = (GridPieceObj_o *)
                                            UnityEngine_Component__GetComponent<object>
                                                      ((UnityEngine_Component_o *)pUVar39,
                                                       (MethodInfo_8B6A30 *)
                                                                                                              
                                                  Method_UnityEngine_Component_GetComponent<GridPieceObj>__
                                                  );
                                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  bVar51 = UnityEngine_Object__op_Inequality
                                                     ((UnityEngine_Object_o *)pGVar40,
                                                      (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
                                  ;
                                  if (bVar51) {
                                    if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                                    cVar26 = (*(pGVar40->klass->vtable)._28_IsChild.methodPtr)
                                                       (pGVar40);
                                    if (cVar26 == '\0') {
                                      UVar41 = UnityEngine_Rect__get_size__ICF2
                                                         ((UnityEngine_Rect_o *)auStack_158,
                                                          (MethodInfo *)0x0);
                                      fStack_1cc = UVar41.fields.y;
                                      if (0.0 <= fVar54) {
                                        if (fStack_1cc < fVar53) {
                                          UVar41 = UnityEngine_Rect__get_size__ICF2
                                                             ((UnityEngine_Rect_o *)auStack_158,
                                                              (MethodInfo *)0x0);
                                          fStack_1cc = UVar41.fields.y;
                                          fVar57 = (fStack_1cc - fVar55) + 0.0625;
                                          if (fVar60 <= fVar57) {
                                            fVar60 = fVar57;
                                          }
                                          if ((float)((uint)(fVar53 - fVar60) & 0x7fffffff) < 0.25)
                                          {
                                            cVar26 = (*(pGVar40->klass->vtable).
                                                       _51_ShouldDestroyPieceOnTouch.methodPtr)
                                                               (pGVar40);
                                            if (cVar26 != '\0') {
                                              iVar30 = (pGVar33->fields).Type;
                                              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                                il2cpp_runtime_class_init();
                                              }
                                              bVar51 = StatUtl__IsEndBoss(iVar30,(MethodInfo *)0x0);
                                              if (!bVar51) goto LAB_1803e4319;
                                            }
                                            bVar51 = GridPieceObj__IsAlly(pGVar40,(MethodInfo *)0x0)
                                            ;
                                            if (bVar51) {
                                              pGVar44 = (pGVar33->fields).Obj;
                                              if (pGVar44 == (GridPieceObj_o *)0x0)
                                              goto LAB_1803e4dae;
                                              cVar26 = (*(pGVar44->klass->vtable).
                                                         _52_CanBeAttackedByAlly.methodPtr)
                                                                 (pGVar44,(pGVar44->klass->vtable).
                                                                          _52_CanBeAttackedByAlly.
                                                                          method);
                                              if (cVar26 != '\0') {
                                                pGVar48 = pGVar40->klass;
                                                pGVar44 = pGVar40;
                                                pGVar40 = (pGVar33->fields).Obj;
                                                goto LAB_1803e433e;
                                              }
                                            }
                                          }
                                        }
                                      }
                                      else {
                                        if (fStack_1cc - fVar55 <= fVar59) {
                                          fVar59 = fStack_1cc - fVar55;
                                        }
                                        if ((float)((uint)(fVar53 - fVar59) & 0x7fffffff) < 0.25) {
                                          cVar26 = (*(pGVar40->klass->vtable).
                                                     _51_ShouldDestroyPieceOnTouch.methodPtr)
                                                             (pGVar40);
                                          if (cVar26 != '\0') {
                                            iVar30 = (pGVar33->fields).Type;
                                            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                                              il2cpp_runtime_class_init();
                                            }
                                            bVar51 = StatUtl__IsEndBoss(iVar30,(MethodInfo *)0x0);
                                            if (!bVar51) {
LAB_1803e4319:
                                              GridPieceInst__InstantKill
                                                        (pGVar33,false,(MethodInfo *)0x0);
                                              break;
                                            }
                                          }
                                          cVar26 = (*(pGVar40->klass->vtable).
                                                     _52_CanBeAttackedByAlly.methodPtr)
                                                             (pGVar40,(pGVar40->klass->vtable).
                                                                      _52_CanBeAttackedByAlly.method
                                                             );
                                          if (cVar26 != '\0') {
                                            pGVar44 = (pGVar33->fields).Obj;
                                            if (pGVar44 == (GridPieceObj_o *)0x0)
                                            goto LAB_1803e4dae;
                                            pGVar48 = pGVar44->klass;
LAB_1803e433e:
                                            (*(pGVar48->vtable)._53_RunAttack.methodPtr)
                                                      (pGVar44,pGVar40);
                                            break;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
                                    pUVar39 = (UnityEngine_Object_o *)
                                              UnityEngine_Component__GetComponent<object>
                                                        ((UnityEngine_Component_o *)pUVar39,
                                                         (MethodInfo_8B6A30 *)
                                                                                                                  
                                                  Method_UnityEngine_Component_GetComponent<GridPieceMarker>__
                                                  );
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      il2cpp_runtime_class_init();
                                    }
                                    bVar51 = UnityEngine_Object__op_Inequality
                                                       (pUVar39,(UnityEngine_Object_o *)0x0,
                                                        (MethodInfo *)0x0);
                                    if (bVar51) {
                                      if (pUVar39 == (UnityEngine_Object_o *)0x0)
                                      goto LAB_1803e4dae;
                                      pUVar16 = (UnityEngine_Object_o *)pUVar39[1].monitor;
                                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0
                                         ) {
                                        il2cpp_runtime_class_init();
                                      }
                                      bVar51 = UnityEngine_Object__op_Inequality
                                                         (pUVar16,(UnityEngine_Object_o *)0x0,
                                                          (MethodInfo *)0x0);
                                      if (bVar51) {
                                        pUVar16 = (UnityEngine_Object_o *)pUVar39[1].monitor;
                                        pGVar40 = (pGVar33->fields).Obj;
                                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c ==
                                            0) {
                                          il2cpp_runtime_class_init();
                                        }
                                        bVar51 = UnityEngine_Object__op_Inequality
                                                           (pUVar16,(UnityEngine_Object_o *)pGVar40,
                                                            (MethodInfo *)0x0);
                                        if (bVar51) {
                                          if ((pGVar33->fields).CurState == 4) {
                                            pvVar19 = pUVar39[1].monitor;
                                            if (pvVar19 == (void *)0x0) goto LAB_1803e4dae;
                                            if ((*(longlong *)((longlong)pvVar19 + 0x68) != 0) &&
                                               (*(int *)(*(longlong *)((longlong)pvVar19 + 0x68) +
                                                        0x48) == 4)) goto LAB_1803e42f4;
                                          }
                                          UVar41 = UnityEngine_Rect__get_size__ICF2
                                                             ((UnityEngine_Rect_o *)auStack_158,
                                                              (MethodInfo *)0x0);
                                          fStack_1cc = UVar41.fields.y;
                                          fStack_1cc = fStack_1cc - fVar55;
                                          if (fVar54 < 0.0) {
                                            if (fStack_1cc <= fVar59) {
                                              fVar59 = fStack_1cc;
                                            }
                                          }
                                          else if (fVar60 <= fStack_1cc) {
                                            fVar60 = fStack_1cc;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                else {
                                  uVar45 = 0;
                                  lVar46 = 0x20;
                                  while( true ) {
                                    pGVar40 = (pGVar33->fields).Obj;
                                    if ((pGVar40 == (GridPieceObj_o *)0x0) ||
                                       (pSVar17 = (pGVar40->fields).Children,
                                       pSVar17 == (SubGridPieceObj_array *)0x0)) goto LAB_1803e4dae;
                                    if (*(int *)&pSVar17->max_length <= (int)uVar45)
                                    goto LAB_1803e3fdc;
                                    pSVar17 = (pGVar40->fields).Children;
                                    if (*(uint *)&pSVar17->max_length <= uVar45) goto LAB_1803e4db4;
                                    lVar18 = *(longlong *)
                                              ((longlong)pSVar17->m_Items + lVar46 + -0x20);
                                    if (lVar18 == 0) goto LAB_1803e4dae;
                                    pUVar16 = *(UnityEngine_Object_o **)(lVar18 + 0x88);
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      il2cpp_runtime_class_init();
                                    }
                                    bVar51 = UnityEngine_Object__op_Equality
                                                       (pUVar39,pUVar16,(MethodInfo *)0x0);
                                    if (bVar51) break;
                                    uVar45 = uVar45 + 1;
                                    lVar46 = lVar46 + 8;
                                  }
                                }
                              }
LAB_1803e42f4:
                              uVar50 = uVar50 + 1;
                              lStack_178 = lStack_178 + 1;
                              lVar49 = lVar49 + 0x24;
                            } while (lStack_178 < lStack_190);
                          }
                          iStack_1b8 = iStack_1b8 + 1;
                        } while (iStack_1b8 < iStack_198);
                      }
                      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(ColMgr_TypeInfo);
                      }
                      pCVar14 = ColMgr_TypeInfo->static_fields->I;
                      if (pCVar14 == (ColMgr_o *)0x0) goto LAB_1803e4dae;
                      ColMgr__ReleaseRaycastHit(pCVar14,iVar28,(MethodInfo *)0x0);
                      fVar53 = fVar53 + fStack_1d8;
                      pGVar40 = (pGVar33->fields).Obj;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      iVar28 = (pGVar40->fields).Type;
                      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar51 = StatUtl__IsEndBoss(iVar28,(MethodInfo *)0x0);
                      fVar54 = fVar53;
                      if (((!bVar51) && (fVar54 = fVar60, fVar60 <= fVar53)) &&
                         (fVar54 = fVar53, fVar59 < fVar53)) {
                        fVar54 = fVar59;
                      }
                      pGVar40 = (pGVar33->fields).Obj;
                      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                      UStack_1a8.fields.y = fVar54;
                      UStack_1a8.fields.x = fVar52 + 0.0;
                      UStack_1a8.fields.z = fVar56 + 0.0;
                      GridPieceObj__SetPosition(pGVar40,&UStack_1a8,(MethodInfo *)0x0);
                      iVar28 = (pGVar33->fields).Type;
                      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar51 = StatUtl__IsPassivePiece(iVar28,(MethodInfo *)0x0);
                      if ((bVar51) &&
                         (fVar56 = GridMgr__GetWorldY(__this,(float)(__this->fields).BotGridRow,1.0,
                                                      -1.0,(MethodInfo *)0x0),
                         fVar54 < fVar56 - 2.25)) {
                        GridMgr__RemovePiece(__this,(pGVar33->fields).Obj,true,(MethodInfo *)0x0);
                        iStack_1d4 = iStack_1d4 + -1;
                      }
                      auVar58 = _DAT_18288ad60;
                      fVar54 = UStack_170.fields.m_Center.fields.x;
                    }
                  }
                }
                goto LAB_1803e4514;
              }
            }
LAB_1803e358e:
            (pGVar33->fields).CurSpeed = 0.0;
          }
        }
LAB_1803e4514:
        pBVar42 = (__this->fields)._bSave;
        iStack_1d4 = iStack_1d4 + 1;
        if (pBVar42 == (BattleSaveData_o *)0x0) goto LAB_1803e4dae;
        goto LAB_1803e3420;
      }
    }
  }
LAB_1803e4dae:
  FUN_1802b5710();
  pcVar20 = (code *)swi(3);
  (*pcVar20)();
  return;
LAB_1803e4600:
  pSVar9 = (pBVar42->fields).Pieces;
  if (pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1803e4dae;
  if ((pSVar9->fields)._size <= (int)fStack_1d8) {
    return;
  }
  pBVar42 = (__this->fields)._bSave;
  if (((pBVar42 == (BattleSaveData_o *)0x0) ||
      (pSVar9 = (pBVar42->fields).Pieces,
      pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
     (pGVar33 = (GridPieceInst_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar9,(int32_t)fStack_1d8,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
     pGVar33 == (GridPieceInst_o *)0x0)) goto LAB_1803e4dae;
  if ((((pGVar33->fields).CurState == 0) || ((pGVar33->fields).CurState == 6)) ||
     ((pGVar33->fields).CurState == 4)) {
    pGVar40 = (pGVar33->fields).Obj;
    if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
    cVar26 = (*(pGVar40->klass->vtable)._21_IsBottomOfStack.methodPtr)
                       (pGVar40,(pGVar40->klass->vtable)._21_IsBottomOfStack.method);
    if (cVar26 != '\0') {
      pGVar40 = (pGVar33->fields).Obj;
      if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
      cVar26 = (*(pGVar40->klass->vtable)._31_CanBePushedByWind.methodPtr)();
      if (cVar26 != '\0') {
        pGVar40 = (pGVar33->fields).Obj;
        if ((pGVar40 == (GridPieceObj_o *)0x0) ||
           (pUVar31 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar40,(MethodInfo *)0x0),
           pUVar31 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e4dae;
        pUVar32 = UnityEngine_Transform__get_position(&UStack_108,pUVar31,(MethodInfo *)0x0);
        fVar54 = (__this->fields).LeftBorderX;
        UStack_1a8.fields.x = (pUVar32->fields).x;
        UStack_1a8.fields.y = (pUVar32->fields).y;
        fVar56 = (pUVar32->fields).z;
        pGVar35 = GridPieceInst__GetInfo(pGVar33,(MethodInfo *)0x0);
        if (pGVar35 == (GridPieceInfo_o *)0x0) goto LAB_1803e4dae;
        fVar52 = UStack_1a8.fields.x;
        if ((pGVar35->fields).GridWidth * 0.5 + fVar54 < UStack_1a8.fields.x) {
          fVar54 = (__this->fields).RightBorderX;
          pGVar35 = GridPieceInst__GetInfo(pGVar33,(MethodInfo *)0x0);
          if (pGVar35 == (GridPieceInfo_o *)0x0) goto LAB_1803e4dae;
          if (fVar52 < fVar54 - (pGVar35->fields).GridWidth * 0.5) {
            pGVar35 = GridPieceInst__GetInfo(pGVar33,(MethodInfo *)0x0);
            if (pGVar35 == (GridPieceInfo_o *)0x0) goto LAB_1803e4dae;
            fVar59 = (__this->fields).RightBorderX - (pGVar35->fields).GridWidth * 0.5 * 1.125;
            fVar54 = (pGVar35->fields).GridHeight;
            fVar53 = (pGVar35->fields).GridWidth * 0.5 * 1.125 + (__this->fields).LeftBorderX;
            iVar29 = FUN_1803a7970(fVar54 + fVar54 + 1.0);
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pCVar14 = ColMgr_TypeInfo->static_fields->I;
            if (pCVar14 == (ColMgr_o *)0x0) goto LAB_1803e4dae;
            iVar28 = ColMgr__GetAvailRaycastHit(pCVar14,(MethodInfo *)0x0);
            fVar54 = UStack_1a8.fields.y;
            iStackX_18 = 0;
            if (0 < iVar29) {
              do {
                pGVar40 = (pGVar33->fields).Obj;
                if ((pGVar40 == (GridPieceObj_o *)0x0) ||
                   (__this_01 = (pGVar40->fields).Col, __this_01 == (UnityEngine_Collider2D_o *)0x0)
                   ) goto LAB_1803e4dae;
                pUVar43 = UnityEngine_Collider2D__get_bounds
                                    (&UStack_170,__this_01,(MethodInfo *)0x0);
                UStack_170.fields.m_Extents.fields.y = (pUVar43->fields).m_Extents.fields.y;
                UStack_170.fields.m_Extents.fields.z = (pUVar43->fields).m_Extents.fields.z;
                fVar4 = (pUVar43->fields).m_Extents.fields.x;
                fVar60 = (pGVar35->fields).GridHeight;
                fVar55 = (__this->fields)._windXDir;
                fVar57 = (pGVar35->fields).GridHeight;
                fVar3 = (__this->fields)._windXDir;
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar14 = ColMgr_TypeInfo->static_fields->I;
                if ((pCVar14 == (ColMgr_o *)0x0) ||
                   (pSVar15 = (pCVar14->fields).RaycastAlloc,
                   pSVar15 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0))
                goto LAB_1803e4dae;
                pUVar37 = (UnityEngine_RaycastHit2D_array *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar15,iVar28,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                    );
                iVar30 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
                if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UVar41.fields.y = 0.0;
                UVar41.fields.x = fVar3;
                lVar49 = 0;
                origin_00.fields.y =
                     (fVar60 * 0.5 - ((float)iStackX_18 / (float)(iVar29 + -1)) * fVar57) * 1.125 *
                     0.85 + fVar54;
                origin_00.fields.x = (fVar4 * 2.0 * 0.5 - 0.1) * fVar55 + fVar52;
                uVar50 = 0;
                iVar30 = UnityEngine_Physics2D__RaycastNonAlloc
                                   (origin_00,UVar41,pUVar37,1.0,iVar30,(MethodInfo *)0x0);
                lStack_190 = (longlong)iVar30;
                if (0 < lStack_190) {
                  lVar46 = 0;
                  do {
                    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(ColMgr_TypeInfo);
                    }
                    pCVar14 = ColMgr_TypeInfo->static_fields->I;
                    if (((pCVar14 == (ColMgr_o *)0x0) ||
                        (pSVar15 = (pCVar14->fields).RaycastAlloc,
                        pSVar15 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
                       (iVar38 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar15,
                                            iVar28,(MethodInfo_1370710 *)
                                                                                                      
                                                  Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                           ), iVar38 == 0)) goto LAB_1803e4dae;
                    if (*(uint *)(iVar38 + 0x18) <= uVar50) goto LAB_1803e4db4;
                    auStack_130._0_16_ = *(undefined (*) [16])(lVar46 + 0x20 + iVar38);
                    auStack_130._16_16_ = *(undefined (*) [16])(lVar46 + 0x30 + iVar38);
                    iStack_110 = *(int32_t *)(lVar46 + 0x40 + iVar38);
                    pUVar39 = (UnityEngine_Object_o *)
                              UnityEngine_RaycastHit2D__get_collider
                                        ((UnityEngine_RaycastHit2D_o *)auStack_130,(MethodInfo *)0x0
                                        );
                    pGVar40 = (pGVar33->fields).Obj;
                    if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
                    pUVar16 = (UnityEngine_Object_o *)(pGVar40->fields).Col;
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar51 = UnityEngine_Object__op_Equality(pUVar39,pUVar16,(MethodInfo *)0x0);
                    if (!bVar51) {
                      __this_02 = (System_Collections_Generic_Dictionary_object__int__o *)
                                  (__this->fields).PieceColDict;
                      if (__this_02 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                      goto LAB_1803e4dae;
                      bVar51 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                         (__this_02,(Il2CppObject *)pUVar39,
                                          (MethodInfo_FF1420 *)
                                          Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                         );
                      if (bVar51) {
                        __this_03 = (System_Collections_Generic_Dictionary_object__object__o *)
                                    (__this->fields).PieceColDict;
                        if (__this_03 ==
                            (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                        goto LAB_1803e4dae;
                        System_Collections_Generic_Dictionary<object,_object>__get_Item
                                  (__this_03,(Il2CppObject *)pUVar39,
                                   (MethodInfo_10122E0 *)
                                   Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                  );
                        if ((__this->fields)._windXDir <= 0.0) {
LAB_1803e4b83:
                          UVar41 = UnityEngine_Rect__get_size__ICF2
                                             ((UnityEngine_Rect_o *)auStack_130,(MethodInfo *)0x0);
                          fStack_1c8 = UVar41.fields.x;
                          fStack_1c8 = (pGVar35->fields).GridWidth * 0.5 * 1.125 + fStack_1c8;
                          if (fVar53 <= fStack_1c8) {
                            fVar53 = fStack_1c8;
                          }
                        }
                        else {
LAB_1803e4be0:
                          UVar41 = UnityEngine_Rect__get_size__ICF2
                                             ((UnityEngine_Rect_o *)auStack_130,(MethodInfo *)0x0);
                          fStack_1c8 = UVar41.fields.x;
                          fStack_1c8 = fStack_1c8 - (pGVar35->fields).GridWidth * 0.5 * 1.125;
                          if (fStack_1c8 <= fVar59) {
                            fVar59 = fStack_1c8;
                          }
                        }
                      }
                      else {
                        if (pUVar39 == (UnityEngine_Object_o *)0x0) goto LAB_1803e4dae;
                        pUVar39 = (UnityEngine_Object_o *)
                                  UnityEngine_Component__GetComponent<object>
                                            ((UnityEngine_Component_o *)pUVar39,
                                             (MethodInfo_8B6A30 *)
                                             Method_UnityEngine_Component_GetComponent<GridPieceMarker>__
                                            );
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar51 = UnityEngine_Object__op_Inequality
                                           (pUVar39,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                        if (bVar51) {
                          if (pUVar39 == (UnityEngine_Object_o *)0x0) goto LAB_1803e4dae;
                          pUVar16 = (UnityEngine_Object_o *)pUVar39[1].monitor;
                          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          bVar51 = UnityEngine_Object__op_Inequality
                                             (pUVar16,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
                          ;
                          if (bVar51) {
                            pUVar39 = (UnityEngine_Object_o *)pUVar39[1].monitor;
                            pGVar40 = (pGVar33->fields).Obj;
                            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            bVar51 = UnityEngine_Object__op_Inequality
                                               (pUVar39,(UnityEngine_Object_o *)pGVar40,
                                                (MethodInfo *)0x0);
                            if (bVar51) {
                              if (0.0 < (__this->fields)._windXDir) goto LAB_1803e4be0;
                              goto LAB_1803e4b83;
                            }
                          }
                        }
                      }
                    }
                    uVar50 = uVar50 + 1;
                    lVar49 = lVar49 + 1;
                    lVar46 = lVar46 + 0x24;
                  } while (lVar49 < lStack_190);
                }
                iStackX_18 = iStackX_18 + 1;
              } while (iStackX_18 < iVar29);
            }
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar14 = ColMgr_TypeInfo->static_fields->I;
            if (pCVar14 == (ColMgr_o *)0x0) goto LAB_1803e4dae;
            ColMgr__ReleaseRaycastHit(pCVar14,iVar28,(MethodInfo *)0x0);
            fVar52 = fVar2 * (__this->fields)._windXDir + fVar52;
            if ((fVar53 <= fVar52) && (fVar53 = fVar52, fVar59 < fVar52)) {
              fVar53 = fVar59;
            }
            pGVar40 = (pGVar33->fields).Obj;
            if (pGVar40 == (GridPieceObj_o *)0x0) goto LAB_1803e4dae;
            UStack_188.fields.y = fVar54 + 0.0;
            UStack_188.fields.x = fVar53;
            UStack_188.fields.z = fVar56 + 0.0;
            GridPieceObj__SetPosition(pGVar40,&UStack_188,(MethodInfo *)0x0);
          }
        }
      }
    }
  }
  pBVar42 = (__this->fields)._bSave;
  fStack_1d8 = (float)((int)fStack_1d8 + 1);
  if (pBVar42 == (BattleSaveData_o *)0x0) goto LAB_1803e4dae;
  goto LAB_1803e4600;
}

/* ==================== GridMgr :: public void RunAdvance() { } | RVA 0x3E7F00 | VA 0x1803E7F00 | Ghidra 函数: GridMgr$$RunAdvance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RunAdvance(GridMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441e9e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e9e = '\x01';
  }
  if (DAT_183441e9f == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunAdvance>d__90_TypeInfo);
    DAT_183441e9f = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunAdvance>d__90_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curUpdateRoutine.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr :: private IEnumerator<float> _RunAdvance() { } | RVA 0x3EE230 | VA 0x1803EE230 | Ghidra 函数: GridMgr$$_RunAdvance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___RunAdvance(GridMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441e9f == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunAdvance>d__90_TypeInfo);
    DAT_183441e9f = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunAdvance>d__90_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: private bool IsPieceInJustSpawned(float x, float y, float w, float h) { } | RVA 0x3E29E0 | VA 0x1803E29E0 | Ghidra 函数: GridMgr$$IsPieceInJustSpawned ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__IsPieceInJustSpawned
               (GridMgr_o *__this,float x,float y,float w,float h,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  undefined uVar8;
  System_Collections_Generic_List_GridPieceInst__o *pSVar9;
  int64_t iVar10;
  GridPieceInst_o *pGVar11;
  GridPieceInfo_o *pGVar12;
  int index;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (DAT_183441ea0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0();
    DAT_183441ea0 = '\x01';
  }
  pSVar9 = (__this->fields)._justSpawned;
  index = 0;
  fVar15 = x + w;
  fVar14 = y + h;
  if (pSVar9 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    while( true ) {
      if ((pSVar9->fields)._size <= index) {
        return false;
      }
      pSVar9 = (__this->fields)._justSpawned;
      if ((pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
         (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar9,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar10 == 0)) break;
      pSVar9 = (__this->fields)._justSpawned;
      fVar1 = *(float *)(iVar10 + 0x1c);
      if ((pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
         ((pGVar11 = (GridPieceInst_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar9,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
          pGVar11 == (GridPieceInst_o *)0x0 ||
          (pGVar12 = GridPieceInst__GetInfo(pGVar11,(MethodInfo *)0x0),
          pGVar12 == (GridPieceInfo_o *)0x0)))) break;
      pSVar9 = (__this->fields)._justSpawned;
      fVar13 = fVar1 + (pGVar12->fields).GridWidth;
      if ((pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
         (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar9,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar10 == 0)) break;
      pSVar9 = (__this->fields)._justSpawned;
      fVar2 = *(float *)(iVar10 + 0x20);
      if (((pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) ||
          (pGVar11 = (GridPieceInst_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar9,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
          pGVar11 == (GridPieceInst_o *)0x0)) ||
         (pGVar12 = GridPieceInst__GetInfo(pGVar11,(MethodInfo *)0x0),
         pGVar12 == (GridPieceInfo_o *)0x0)) break;
      fVar3 = (pGVar12->fields).GridHeight;
      cVar7 = FUN_1803d3b90(fVar1,x,0);
      if (((((cVar7 != '\0') || (cVar7 = FUN_1803d3b90(fVar13,fVar15,0), cVar7 != '\0')) ||
           ((x < fVar1 && (fVar1 < fVar15)))) || ((x < fVar13 && (fVar13 < fVar15)))) ||
         ((fVar1 < x && (x < fVar13)))) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
        if (fVar1 < fVar15) {
          bVar4 = fVar15 < fVar13;
        }
      }
      cVar7 = FUN_1803d3b90(fVar2,y,0);
      if ((((cVar7 != '\0') || (cVar7 = FUN_1803d3b90(fVar3,fVar14,0), cVar7 != '\0')) ||
          ((y < fVar2 && (fVar2 < fVar14)))) ||
         (((y < fVar3 && (fVar3 < fVar14)) || ((fVar2 < y && (y < fVar3)))))) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
        if (fVar2 < fVar14) {
          bVar5 = fVar14 < fVar3;
        }
      }
      if ((bool)(bVar4 & bVar5)) {
        return true;
      }
      pSVar9 = (__this->fields)._justSpawned;
      index = index + 1;
      if (pSVar9 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== GridMgr :: private IEnumerator<float> _IncreaseLevelProgress(int startProg, int tgtProg, float len) { } | RVA 0x3EE130 | VA 0x1803EE130 | Ghidra 函数: GridMgr$$_IncreaseLevelProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___IncreaseLevelProgress
          (GridMgr_o *__this,int32_t startProg,int32_t tgtProg,float len,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441ea1 == '\0') {
    FUN_1802b54c0(&GridMgr_<_IncreaseLevelProgress>d__96_TypeInfo);
    DAT_183441ea1 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_IncreaseLevelProgress>d__96_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    *(float *)&(__this_00->fields).gameObject = len;
    *(int32_t *)&(__this_00->fields).distanceJoint2D = startProg;
    *(int32_t *)((longlong)&(__this_00->fields).gameObject + 4) = tgtProg;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void RunGenerate() { } | RVA 0x3E8A00 | VA 0x1803E8A00 | Ghidra 函数: GridMgr$$RunGenerate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RunGenerate(GridMgr_o *__this,MethodInfo *method)

{
  uint uVar1;
  BattleSaveData_o *pBVar2;
  LevelMgr_o *pLVar3;
  LevelInfo_o *pLVar4;
  System_Int32_array *pSVar5;
  code *pcVar6;
  bool bVar7;
  System_String_array *values;
  System_String_o *pSVar8;
  int32_t aiStackX_8 [2];
  
  if (DAT_183441ea2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_10930);
    FUN_1802b54c0(&StringLiteral_10789);
    FUN_1802b54c0(&StringLiteral_12418);
    DAT_183441ea2 = '\x01';
  }
  aiStackX_8[0] = 0;
  (__this->fields)._isGeneratingWave = true;
  GridMgr__StartTwitchPoll(__this,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pBVar2 = (__this->fields)._bSave;
  if ((pBVar2 != (BattleSaveData_o *)0x0) &&
     (pLVar3 = LevelMgr_TypeInfo->static_fields->I, pLVar3 != (LevelMgr_o *)0x0)) {
    bVar7 = LevelMgr__DidSkipBossTurn
                      (pLVar3,(pBVar2->fields).CurTurn,(pBVar2->fields).NumBossTurnsElapsed,
                       (MethodInfo *)0x0);
    if (!bVar7) {
LAB_1803e8c8b:
      GridMgr__TryStartExpanding(__this,(MethodInfo *)0x0);
      return;
    }
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if ((((pLVar3 != (LevelMgr_o *)0x0) &&
         (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) &&
        (pBVar2 = (__this->fields)._bSave, pBVar2 != (BattleSaveData_o *)0x0)) &&
       (pSVar5 = (pLVar4->fields).BossTurns, pSVar5 != (System_Int32_array *)0x0)) {
      uVar1 = (pBVar2->fields).NumBossTurnsElapsed;
      if (uVar1 < *(uint *)&pSVar5->max_length) {
        aiStackX_8[0] = pSVar5->m_Items[(int)uVar1];
        values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
        if (values == (System_String_array *)0x0) goto LAB_1803e8ca0;
        if (*(int *)&values->max_length != 0) {
          values->m_Items[0] = StringLiteral_10930;
          thunk_FUN_180331db0(values->m_Items);
          pBVar2 = (__this->fields)._bSave;
          if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803e8ca0;
          pSVar8 = System_Int32__ToString((int)pBVar2 + 0x54,(MethodInfo *)0x0);
          if (1 < *(uint *)&values->max_length) {
            values->m_Items[1] = pSVar8;
            thunk_FUN_180331db0(values->m_Items + 1,pSVar8);
            if (2 < *(uint *)&values->max_length) {
              values->m_Items[2] = StringLiteral_10789;
              thunk_FUN_180331db0(values->m_Items + 2);
              pBVar2 = (__this->fields)._bSave;
              if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803e8ca0;
              pSVar8 = System_Int32__ToString((int)pBVar2 + 0x58,(MethodInfo *)0x0);
              if (3 < *(uint *)&values->max_length) {
                values->m_Items[3] = pSVar8;
                thunk_FUN_180331db0(values->m_Items + 3,pSVar8);
                if (4 < *(uint *)&values->max_length) {
                  values->m_Items[4] = StringLiteral_12418;
                  thunk_FUN_180331db0(values->m_Items + 4);
                  pSVar8 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
                  if (5 < *(uint *)&values->max_length) {
                    values->m_Items[5] = pSVar8;
                    thunk_FUN_180331db0(values->m_Items + 5);
                    pSVar8 = System_String__Concat(values,(MethodInfo *)0x0);
                    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    UnityEngine_Debug__LogError((Il2CppObject *)pSVar8,(MethodInfo *)0x0);
                    pBVar2 = (__this->fields)._bSave;
                    if (pBVar2 != (BattleSaveData_o *)0x0) {
                      (pBVar2->fields).CurTurn = aiStackX_8[0];
                      goto LAB_1803e8c8b;
                    }
                    goto LAB_1803e8ca0;
                  }
                }
              }
            }
          }
        }
      }
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
LAB_1803e8ca0:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== GridMgr :: private void TryStartExpanding() { } | RVA 0x3EBEF0 | VA 0x1803EBEF0 | Ghidra 函数: GridMgr$$TryStartExpanding ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__TryStartExpanding(GridMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  BattleSaveData_o *pBVar2;
  LevelMgr_o *pLVar3;
  LevelInfo_o *pLVar4;
  System_Int32_array *pSVar5;
  Player_o *__this_00;
  CamMgr_o *pCVar6;
  GameTileMgr_o *pGVar7;
  UnityEngine_Component_o *__this_01;
  AudioMgr_o *pAVar8;
  CharBattleInst_o *__this_02;
  GameMgr_o *__this_03;
  code *pcVar9;
  float fVar10;
  bool bVar11;
  int32_t iVar12;
  System_String_o *pSVar13;
  System_String_o *str3;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Transform_o *__this_04;
  FMOD_Studio_EventInstance_o FVar15;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar16;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183441ea3 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_18581);
    FUN_1802b54c0(&StringLiteral_10130);
    FUN_1802b54c0(&StringLiteral_10165);
    FUN_1802b54c0(&StringLiteral_10200);
    FUN_1802b54c0(&StringLiteral_10221);
    FUN_1802b54c0(&StringLiteral_10256);
    DAT_183441ea3 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pBVar2 = (__this->fields)._bSave;
  if ((pBVar2 == (BattleSaveData_o *)0x0) ||
     (pLVar3 = LevelMgr_TypeInfo->static_fields->I, pLVar3 == (LevelMgr_o *)0x0))
  goto LAB_1803ec862;
  bVar11 = LevelMgr__IsBossTurn(pLVar3,(pBVar2->fields).CurTurn,(MethodInfo *)0x0);
  if (!bVar11) {
    return;
  }
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  iVar1 = (pBVar2->fields).NumBossTurnsElapsed;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar3 = LevelMgr_TypeInfo->static_fields->I;
  if (((pLVar3 == (LevelMgr_o *)0x0) ||
      (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
     (pSVar5 = (pLVar4->fields).BossTurns, pSVar5 == (System_Int32_array *)0x0)) goto LAB_1803ec862;
  if (*(int *)&pSVar5->max_length + 1 <= iVar1) {
    return;
  }
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  pSVar13 = System_Int32__ToString((int)pBVar2 + 0x54,(MethodInfo *)0x0);
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  str3 = System_Int32__ToString((int)pBVar2 + 0x58,(MethodInfo *)0x0);
  pSVar13 = System_String__Concat
                      (StringLiteral_18581,pSVar13,StringLiteral_14889,str3,(MethodInfo *)0x0);
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Mathk__Log__ICF1633((Il2CppObject *)pSVar13,(MethodInfo *)0x0);
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  (__this->fields)._expandPrevCols = (pBVar2->fields).NumCols;
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  (__this->fields)._expandPrevRows = (pBVar2->fields).NumRows;
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  (((__this->fields)._bSave)->fields).NumCols = (pBVar2->fields).NumBossTurnsElapsed * 2 + 9;
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  (((__this->fields)._bSave)->fields).NumRows = (pBVar2->fields).NumBossTurnsElapsed * 2 + 0xb;
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  (__this->fields)._numExpansions =
       ((pBVar2->fields).NumRows - (__this->fields)._expandPrevRows) / 2;
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 == (Player_o *)0x0) goto LAB_1803ec862;
  fVar16 = Player__GetMaxY(__this_00,(MethodInfo *)0x0);
  (__this->fields)._expandStartPlayerMaxY = fVar16;
  (__this->fields)._expandTgtPlayerMaxY = fVar16 - 1.125;
  pCVar6 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar6 == (CamMgr_o *)0x0) goto LAB_1803ec862;
  fVar10 = (pCVar6->fields).SteadyPos.fields.y;
  fVar16 = (pCVar6->fields).SteadyPos.fields.z;
  pBVar2 = (__this->fields)._bSave;
  (__this->fields)._expandStartCamPos.fields.x = (pCVar6->fields).SteadyPos.fields.x;
  (__this->fields)._expandStartCamPos.fields.y = fVar10;
  (__this->fields)._expandStartCamPos.fields.z = fVar16;
  if ((pBVar2 == (BattleSaveData_o *)0x0) ||
     (pCVar6 = CamMgr_TypeInfo->static_fields->I, pCVar6 == (CamMgr_o *)0x0)) goto LAB_1803ec862;
  pUVar14 = CamMgr__GetCamPosForBoard
                      ((UnityEngine_Vector3_o *)&FStack_18,pCVar6,(pBVar2->fields).NumCols,
                       (pBVar2->fields).NumRows,(MethodInfo *)0x0);
  fVar16 = (pUVar14->fields).z;
  fVar10 = (pUVar14->fields).y;
  (__this->fields)._expandTgtCamPos.fields.x = (pUVar14->fields).x;
  (__this->fields)._expandTgtCamPos.fields.y = fVar10;
  (__this->fields)._expandTgtCamPos.fields.z = fVar16;
  pGVar7 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar7 == (GameTileMgr_o *)0x0) ||
     ((__this_01 = (UnityEngine_Component_o *)(pGVar7->fields).LevelFakeLight,
      __this_01 == (UnityEngine_Component_o *)0x0 ||
      (__this_04 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
      __this_04 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803ec862;
  pUVar14 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&FStack_18,__this_04,(MethodInfo *)0x0);
  fVar16 = (pUVar14->fields).z;
  fVar10 = (pUVar14->fields).y;
  (__this->fields)._expandStartFakeLightPos.fields.x = (pUVar14->fields).x;
  (__this->fields)._expandStartFakeLightPos.fields.y = fVar10;
  (__this->fields)._expandStartFakeLightPos.fields.z = fVar16;
  (__this->fields)._expandTimer = 0.0;
  pBVar2 = (__this->fields)._bSave;
  pCVar6 = CamMgr_TypeInfo->static_fields->I;
  if ((pBVar2 == (BattleSaveData_o *)0x0) || (pCVar6 == (CamMgr_o *)0x0)) goto LAB_1803ec862;
  (*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)
            (pCVar6,(ulonglong)(uint)((float)(pBVar2->fields).NumRows * 0.01 + 0.01),0x40500000,
             (pCVar6->klass->vtable)._10_ShakeScreen.method);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar8 = AudioMgr_TypeInfo->static_fields->I;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar3 = LevelMgr_TypeInfo->static_fields->I;
  if (((pLVar3 == (LevelMgr_o *)0x0) ||
      (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
     (pAVar8 == (AudioMgr_o *)0x0)) goto LAB_1803ec862;
  FStack_18.fields.Guid.fields.Data1 = (pLVar4->fields).LevelExpandSFX.fields.Guid.fields.Data1;
  FStack_18.fields.Guid.fields.Data2 = (pLVar4->fields).LevelExpandSFX.fields.Guid.fields.Data2;
  FStack_18.fields.Guid.fields.Data3 = (pLVar4->fields).LevelExpandSFX.fields.Guid.fields.Data3;
  FStack_18.fields.Guid.fields.Data4 = (pLVar4->fields).LevelExpandSFX.fields.Guid.fields.Data4;
  FVar15 = AudioMgr__PlayEventCustomStop(pAVar8,&FStack_18,(MethodInfo *)0x0);
  (__this->fields)._expansionSFX.fields.handle = (intptr_t)FVar15.fields.handle;
  __this_02 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_02 == (CharBattleInst_o *)0x0) goto LAB_1803ec862;
  iVar12 = CharBattleInst__GetTimeMode(__this_02,(MethodInfo *)0x0);
  if (iVar12 != 1) {
    __this_03 = GameMgr_TypeInfo->static_fields->I;
    if (__this_03 == (GameMgr_o *)0x0) goto LAB_1803ec862;
    GameMgr__RegisterLoopingSFX
              (__this_03,(FMOD_Studio_EventInstance_o)(__this->fields)._expansionSFX.fields.handle,
               (MethodInfo *)0x0);
  }
  pGVar7 = GameTileMgr_TypeInfo->static_fields->I;
  if (pGVar7 == (GameTileMgr_o *)0x0) goto LAB_1803ec862;
  if (DAT_183441e75 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e75 = '\x01';
  }
  if (DAT_183441e77 == '\0') {
    FUN_1802b54c0(&GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
    DAT_183441e77 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = pGVar7;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  pBVar2 = (__this->fields)._bSave;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1803ec862;
  iVar1 = (pBVar2->fields).NumBossTurnsElapsed;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar3 = LevelMgr_TypeInfo->static_fields->I;
  if (((pLVar3 == (LevelMgr_o *)0x0) ||
      (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
     (pSVar5 = (pLVar4->fields).BossTurns, pSVar5 == (System_Int32_array *)0x0)) goto LAB_1803ec862;
  if (iVar1 == *(int *)&pSVar5->max_length) {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1803ec862;
    switch((pLVar3->fields).CurLevel) {
    case 0:
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar8 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar8 != (AudioMgr_o *)0x0) {
        AudioMgr__FadeOutMusic(pAVar8,3.0,(MethodInfo *)0x0);
        pAVar8 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar8 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayAmbientMusic(pAVar8,StringLiteral_10221,(MethodInfo *)0x0);
          goto code_r0x0001803ec846;
        }
      }
      break;
    case 1:
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar8 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar8 != (AudioMgr_o *)0x0) {
        AudioMgr__FadeOutMusic(pAVar8,3.0,(MethodInfo *)0x0);
        pAVar8 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar8 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayAmbientMusic(pAVar8,StringLiteral_10256,(MethodInfo *)0x0);
          goto code_r0x0001803ec846;
        }
      }
      break;
    default:
      goto LAB_1803ec7fa;
    case 3:
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar8 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar8 != (AudioMgr_o *)0x0) {
        AudioMgr__FadeOutMusic(pAVar8,3.0,(MethodInfo *)0x0);
        pAVar8 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar8 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayAmbientMusic(pAVar8,StringLiteral_10200,(MethodInfo *)0x0);
          goto code_r0x0001803ec846;
        }
      }
      break;
    case 4:
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar8 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar8 != (AudioMgr_o *)0x0) {
        AudioMgr__FadeOutMusic(pAVar8,3.0,(MethodInfo *)0x0);
        pAVar8 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar8 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayAmbientMusic(pAVar8,StringLiteral_10130,(MethodInfo *)0x0);
          goto code_r0x0001803ec846;
        }
      }
      break;
    case 6:
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar8 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar8 == (AudioMgr_o *)0x0) break;
      AudioMgr__FadeOutMusic(pAVar8,3.0,(MethodInfo *)0x0);
      goto code_r0x0001803ec846;
    case 7:
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar8 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar8 != (AudioMgr_o *)0x0) {
        AudioMgr__FadeOutMusic(pAVar8,3.0,(MethodInfo *)0x0);
        pAVar8 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar8 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayAmbientMusic(pAVar8,StringLiteral_10165,(MethodInfo *)0x0);
          goto code_r0x0001803ec846;
        }
      }
    }
  }
  else {
LAB_1803ec7fa:
    pBVar2 = (__this->fields)._bSave;
    if (pBVar2 != (BattleSaveData_o *)0x0) {
      coroutine = GridMgr___IncreaseLevelProgress
                            (__this,(pBVar2->fields).NumBossTurnsElapsed,
                             (pBVar2->fields).NumBossTurnsElapsed + 1,3.0,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
code_r0x0001803ec846:
      (__this->fields).IsExpanding = true;
      return;
    }
  }
LAB_1803ec862:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== GridMgr :: private void Expand() { } | RVA 0x3DF820 | VA 0x1803DF820 | Ghidra 函数: GridMgr$$Expand ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__Expand(GridMgr_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  GameTileMgr_o *pGVar3;
  UnityEngine_Component_o *pUVar4;
  GridMgr_StaticFields *pGVar5;
  GameMgr_o *__this_00;
  GridBoardObj_o *pGVar6;
  Player_o *pPVar7;
  CamMgr_o *pCVar8;
  BattleSaveData_o *pBVar9;
  UpgradeMgr_o *__this_01;
  LevelMgr_o *pLVar10;
  AudioMgr_o *__this_02;
  BattleSaveData_o *pBVar11;
  code *pcVar12;
  undefined8 uVar13;
  UnityEngine_Transform_o *pUVar14;
  Il2CppObject *msg;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_183441ea4 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    FUN_1802b54c0(&GridBoardObj_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10424);
    DAT_183441ea4 = '\x01';
  }
  pfVar1 = &(__this->fields)._expandTimer;
  uVar13 = aUStack_68[0].fields._0_8_;
  if (*pfVar1 <= 3.0 && *pfVar1 != 3.0) {
    pBVar9 = (__this->fields)._bSave;
    if ((pBVar9 != (BattleSaveData_o *)0x0) &&
       (pCVar8 = CamMgr_TypeInfo->static_fields->I, pCVar8 != (CamMgr_o *)0x0)) {
      (pCVar8->fields).ScreenShakeSize = (float)(pBVar9->fields).NumRows * 0.01 + 0.01;
      pCVar8 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar8 != (CamMgr_o *)0x0) {
        (pCVar8->fields).ScreenShakeLen = 0.25;
        pBVar11 = (__this->fields)._bSave;
        pGVar6 = GridBoardObj_TypeInfo->static_fields->I;
        if (pBVar11 != (BattleSaveData_o *)0x0) {
          fVar20 = (__this->fields)._expandTimer / 3.0;
          fVar21 = (float)(__this->fields)._expandPrevRows;
          if (fVar20 < 0.0) {
            fVar22 = 0.0;
          }
          else {
            fVar22 = fVar20;
            if (1.0 < fVar20) {
              fVar22 = 1.0;
            }
          }
          if (pGVar6 != (GridBoardObj_o *)0x0) {
            (*(pGVar6->klass->vtable)._5_InitBoard.methodPtr)
                      (pGVar6,pBVar9,
                       (ulonglong)
                       (uint)(((float)(pBVar11->fields).NumRows - fVar21) * fVar22 + fVar21));
            fVar21 = (__this->fields)._expandStartPlayerMaxY;
            if (fVar20 < 0.0) {
              fVar22 = 0.0;
            }
            else {
              fVar22 = fVar20;
              if (1.0 < fVar20) {
                fVar22 = 1.0;
              }
            }
            fVar21 = ((__this->fields)._expandTgtPlayerMaxY - fVar21) * fVar22 + fVar21;
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar7 = Player_TypeInfo->static_fields->I;
            uVar13 = aUStack_68[0].fields._0_8_;
            if (pPVar7 != (Player_o *)0x0) {
              pUVar14 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
              pPVar7 = Player_TypeInfo->static_fields->I;
              uVar13 = aUStack_68[0].fields._0_8_;
              if ((pPVar7 != (Player_o *)0x0) &&
                 (pUVar15 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
                 uVar13 = aUStack_68[0].fields._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0)) {
                pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar15,(MethodInfo *)0x0);
                fVar22 = (pUVar16->fields).x;
                pPVar7 = Player_TypeInfo->static_fields->I;
                uVar13 = aUStack_68[0].fields._0_8_;
                if ((pPVar7 != (Player_o *)0x0) &&
                   (pUVar15 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
                   uVar13 = aUStack_68[0].fields._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0))
                {
                  pUVar16 = UnityEngine_Transform__get_position
                                      (aUStack_68,pUVar15,(MethodInfo *)0x0);
                  fVar17 = (pUVar16->fields).y;
                  if (fVar21 <= fVar17) {
                    fVar17 = fVar21;
                  }
                  uVar13 = aUStack_68[0].fields._0_8_;
                  if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                    UStack_78.fields.y = fVar17;
                    UStack_78.fields.x = fVar22;
                    UStack_78.fields.z = 0.0;
                    UnityEngine_Transform__set_position(pUVar14,&UStack_78,(MethodInfo *)0x0);
                    pGVar3 = GameTileMgr_TypeInfo->static_fields->I;
                    uVar13 = aUStack_68[0].fields._0_8_;
                    if ((pGVar3 != (GameTileMgr_o *)0x0) &&
                       (pUVar4 = (UnityEngine_Component_o *)(pGVar3->fields).LevelFakeLight,
                       pUVar4 != (UnityEngine_Component_o *)0x0)) {
                      pUVar14 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0);
                      UStack_78.fields.x = (__this->fields)._expandStartFakeLightPos.fields.x;
                      UStack_78.fields.y = (__this->fields)._expandStartFakeLightPos.fields.y;
                      fVar21 = (__this->fields)._expandStartFakeLightPos.fields.z;
                      aUStack_68[0].fields._0_8_ = UStack_78.fields._0_8_;
                      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(GridMgr_TypeInfo);
                      }
                      pGVar5 = GridMgr_TypeInfo->static_fields;
                      uVar2._0_4_ = (pGVar5->kFakeLightOffset).fields.x;
                      uVar2._4_4_ = (pGVar5->kFakeLightOffset).fields.y;
                      fVar22 = UStack_78.fields.y + SUB84(uVar2,4);
                      if (fVar20 < 0.0) {
                        fVar17 = 0.0;
                      }
                      else {
                        fVar17 = fVar20;
                        if (1.0 < fVar20) {
                          fVar17 = 1.0;
                        }
                      }
                      uVar19._0_4_ = ((UStack_78.fields.x + (float)uVar2) - aUStack_68[0].fields.x)
                                     * fVar17 + aUStack_68[0].fields.x;
                      UStack_78.fields._0_8_ = uVar2;
                      uVar13 = aUStack_68[0].fields._0_8_;
                      if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                        uVar19._4_4_ = (fVar22 - aUStack_68[0].fields.y) * fVar17 +
                                       aUStack_68[0].fields.y;
                        aUStack_68[0].fields._0_8_ = uVar19;
                        aUStack_68[0].fields.z =
                             ((fVar21 + (pGVar5->kFakeLightOffset).fields.z) - fVar21) * fVar17 +
                             fVar21;
                        UnityEngine_Transform__set_position(pUVar14,aUStack_68,(MethodInfo *)0x0);
                        uVar13._0_4_ = (__this->fields)._expandTgtCamPos.fields.x;
                        uVar13._4_4_ = (__this->fields)._expandTgtCamPos.fields.y;
                        pCVar8 = CamMgr_TypeInfo->static_fields->I;
                        UStack_78.fields.x = (__this->fields)._expandStartCamPos.fields.x;
                        UStack_78.fields.y = (__this->fields)._expandStartCamPos.fields.y;
                        if (fVar20 < 0.0) {
                          fVar21 = 0.0;
                        }
                        else {
                          fVar21 = 1.0;
                          if (fVar20 <= 1.0) {
                            fVar21 = fVar20;
                          }
                        }
                        fVar22 = (__this->fields)._expandStartCamPos.fields.z;
                        aUStack_68[0].fields.x = (float)uVar13;
                        aUStack_68[0].fields.y = SUB84(uVar13,4);
                        aUStack_68[0].fields.x =
                             (aUStack_68[0].fields.x - UStack_78.fields.x) * fVar21 +
                             UStack_78.fields.x;
                        if (pCVar8 != (CamMgr_o *)0x0) {
                          aUStack_68[0].fields.y =
                               (aUStack_68[0].fields.y - UStack_78.fields.y) * fVar21 +
                               UStack_78.fields.y;
                          aUStack_68[0].fields.z =
                               ((__this->fields)._expandTgtCamPos.fields.z - fVar22) * fVar21 +
                               fVar22;
                          (*(pCVar8->klass->vtable)._8_SetSteadyPos.methodPtr)
                                    (pCVar8,aUStack_68,
                                     (pCVar8->klass->vtable)._8_SetSteadyPos.method);
                          GridMgr__RefreshBoardValuesExpansion
                                    (__this,(__this->fields)._expandPrevRows,
                                     (__this->fields)._expandPrevCols,fVar20,(MethodInfo *)0x0);
                          pGVar3 = GameTileMgr_TypeInfo->static_fields->I;
                          uVar13 = aUStack_68[0].fields._0_8_;
                          if (pGVar3 != (GameTileMgr_o *)0x0) {
                            GameTileMgr__SetExpansionPct
                                      (pGVar3,(__this->fields)._numExpansions,fVar20,
                                       (MethodInfo *)0x0);
                            fVar21 = (__this->fields)._expandTimer;
                            fVar20 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
                            (__this->fields)._expandTimer = fVar20 + fVar21;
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
  else {
    (__this->fields).IsExpanding = false;
    pGVar3 = GameTileMgr_TypeInfo->static_fields->I;
    if ((pGVar3 != (GameTileMgr_o *)0x0) &&
       (pUVar4 = (UnityEngine_Component_o *)(pGVar3->fields).LevelFakeLight,
       pUVar4 != (UnityEngine_Component_o *)0x0)) {
      pUVar14 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0);
      UStack_78.fields.x = (__this->fields)._expandStartFakeLightPos.fields.x;
      UStack_78.fields.y = (__this->fields)._expandStartFakeLightPos.fields.y;
      fVar21 = (__this->fields)._expandStartFakeLightPos.fields.z;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar5 = GridMgr_TypeInfo->static_fields;
      aUStack_68[0].fields.x = (pGVar5->kFakeLightOffset).fields.x;
      aUStack_68[0].fields.y = (pGVar5->kFakeLightOffset).fields.y;
      uVar18._0_4_ = UStack_78.fields.x + (float)aUStack_68[0].fields._0_8_;
      fVar20 = UStack_78.fields.y + SUB84(aUStack_68[0].fields._0_8_,4);
      uVar13 = aUStack_68[0].fields._0_8_;
      if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
        uVar18._4_4_ = fVar20;
        UStack_78.fields._0_8_ = uVar18;
        UStack_78.fields.z = fVar21 + (pGVar5->kFakeLightOffset).fields.z;
        UnityEngine_Transform__set_position(pUVar14,&UStack_78,(MethodInfo *)0x0);
        pGVar3 = GameTileMgr_TypeInfo->static_fields->I;
        uVar13 = aUStack_68[0].fields._0_8_;
        if (pGVar3 != (GameTileMgr_o *)0x0) {
          if (DAT_183441e78 == '\0') {
            FUN_1802b54c0(&MEC_Timing_TypeInfo);
            DAT_183441e78 = '\x01';
          }
          if (DAT_183441e79 == '\0') {
            FUN_1802b54c0(&GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
            DAT_183441e79 = '\x01';
          }
          msg = (Il2CppObject *)
                thunk_FUN_1802f0450(GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          msg[1].monitor = pGVar3;
          *(undefined4 *)&msg[1].klass = 0;
          thunk_FUN_180331db0(&msg[1].monitor);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
          __this_00 = GameMgr_TypeInfo->static_fields->I;
          uVar13 = aUStack_68[0].fields._0_8_;
          if (__this_00 != (GameMgr_o *)0x0) {
            GameMgr__DeregisterLoopingSFX
                      (__this_00,
                       (FMOD_Studio_EventInstance_o)(__this->fields)._expansionSFX.fields.handle,
                       (MethodInfo *)0x0);
            GridMgr__RefreshBoardValues(__this,(MethodInfo *)0x0);
            pGVar6 = GridBoardObj_TypeInfo->static_fields->I;
            uVar13 = aUStack_68[0].fields._0_8_;
            if (((__this->fields)._bSave != (BattleSaveData_o *)0x0) &&
               (pGVar6 != (GridBoardObj_o *)0x0)) {
              (*(pGVar6->klass->vtable)._5_InitBoard.methodPtr)();
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(Player_TypeInfo);
              }
              pPVar7 = Player_TypeInfo->static_fields->I;
              uVar13 = aUStack_68[0].fields._0_8_;
              if (pPVar7 != (Player_o *)0x0) {
                pUVar14 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
                pPVar7 = Player_TypeInfo->static_fields->I;
                uVar13 = aUStack_68[0].fields._0_8_;
                if ((pPVar7 != (Player_o *)0x0) &&
                   (pUVar15 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
                   uVar13 = aUStack_68[0].fields._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0))
                {
                  pUVar16 = UnityEngine_Transform__get_position
                                      (aUStack_68,pUVar15,(MethodInfo *)0x0);
                  fVar21 = (pUVar16->fields).x;
                  pPVar7 = Player_TypeInfo->static_fields->I;
                  uVar13 = aUStack_68[0].fields._0_8_;
                  if ((pPVar7 != (Player_o *)0x0) &&
                     (pUVar15 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
                     uVar13 = aUStack_68[0].fields._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0)
                     ) {
                    pUVar16 = UnityEngine_Transform__get_position
                                        (aUStack_68,pUVar15,(MethodInfo *)0x0);
                    fVar20 = Player__ClampYPos(pPVar7,(pUVar16->fields).y,(MethodInfo *)0x0);
                    uVar13 = aUStack_68[0].fields._0_8_;
                    if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                      UStack_78.fields.y = fVar20;
                      UStack_78.fields.x = fVar21;
                      UStack_78.fields.z = 0.0;
                      UnityEngine_Transform__set_position(pUVar14,&UStack_78,(MethodInfo *)0x0);
                      pCVar8 = CamMgr_TypeInfo->static_fields->I;
                      uVar13 = aUStack_68[0].fields._0_8_;
                      if (pCVar8 != (CamMgr_o *)0x0) {
                        UStack_78.fields.z = (__this->fields)._expandTgtCamPos.fields.z;
                        UStack_78.fields.x = (__this->fields)._expandTgtCamPos.fields.x;
                        UStack_78.fields.y = (__this->fields)._expandTgtCamPos.fields.y;
                        (*(pCVar8->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar8,&UStack_78);
                        pGVar3 = GameTileMgr_TypeInfo->static_fields->I;
                        uVar13 = aUStack_68[0].fields._0_8_;
                        if (pGVar3 != (GameTileMgr_o *)0x0) {
                          GameTileMgr__SetExpansionPct
                                    (pGVar3,(__this->fields)._numExpansions,1.0,(MethodInfo *)0x0);
                          pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
                          uVar13 = aUStack_68[0].fields._0_8_;
                          if (pBVar9 != (BattleSaveData_o *)0x0) {
                            (pBVar9->fields).NumTimesExpanded =
                                 (pBVar9->fields).NumTimesExpanded + (__this->fields)._numExpansions
                            ;
                            __this_01 = UpgradeMgr_TypeInfo->static_fields->I;
                            if (__this_01 != (UpgradeMgr_o *)0x0) {
                              UpgradeMgr__CalculateStats(__this_01,(MethodInfo *)0x0);
                              if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                              }
                              pLVar10 = LevelMgr_TypeInfo->static_fields->I;
                              uVar13 = aUStack_68[0].fields._0_8_;
                              if (pLVar10 != (LevelMgr_o *)0x0) {
                                if ((pLVar10->fields).CurLevel == 9) {
                                  pBVar9 = (__this->fields)._bSave;
                                  if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1803e0207;
                                  if ((pBVar9->fields).NumBossTurnsElapsed == 2) {
                                    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                    }
                                    __this_02 = AudioMgr_TypeInfo->static_fields->I;
                                    uVar13 = aUStack_68[0].fields._0_8_;
                                    if (__this_02 == (AudioMgr_o *)0x0) goto LAB_1803e0207;
                                    AudioMgr__PlayEvent(__this_02,StringLiteral_10424,
                                                        (UnityEngine_Transform_o *)0x0,1.0,
                                                        (MethodInfo *)0x0);
                                  }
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
LAB_1803e0207:
  aUStack_68[0].fields._0_8_ = uVar13;
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== GridMgr :: private void StartSpawningWaves() { } | RVA 0x3EAA90 | VA 0x1803EAA90 | Ghidra 函数: GridMgr$$StartSpawningWaves ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__StartSpawningWaves(GridMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GridPieceInst__o *pSVar3;
  LevelMgr_o *pLVar4;
  System_Collections_Generic_List_LevelWave__o *pSVar5;
  InGameUI_o *__this_00;
  CharBattleInst_o *pCVar6;
  System_Collections_Generic_List_PassiveInst__o *pSVar7;
  BattleSaveData_o *pBVar8;
  LevelInfo_o *pLVar9;
  ObstacleType_array *pOVar10;
  PoolMgr_o *pPVar11;
  SerializedObjectPool_ObstacleObj__array *pSVar12;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar13;
  bool bVar14;
  bool bVar15;
  int32_t iVar16;
  MEC_CoroutineHandle_o MVar17;
  uint uVar18;
  System_Random_o *pSVar19;
  LevelWave_o *pLVar20;
  Joint2D_o *__this_02;
  int64_t iVar21;
  int64_t iVar22;
  Il2CppObject *value;
  BattleSaveData_o *pBVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  
  if (DAT_183441ea5 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&LevelWave_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<ObstacleType>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ea5 = '\x01';
  }
  pSVar3 = (__this->fields)._justSpawned;
  if (pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1803eb8db;
  iVar25 = (pSVar3->fields)._size;
  iVar26 = 0;
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar3->fields)._size = 0;
  if (0 < iVar25) {
    System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar25,(MethodInfo *)0x0);
  }
  pBVar23 = (__this->fields)._bSave;
  if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
  iVar16 = BattleSaveData__GetCurTurnSeed(pBVar23,(MethodInfo *)0x0);
  pSVar19 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
  System_Random___ctor(pSVar19,iVar16,(MethodInfo *)0x0);
  (__this->fields).LvlRnd = pSVar19;
  thunk_FUN_180331db0(&(__this->fields).LvlRnd,pSVar19);
  (__this->fields)._numWavesSpawning = 0;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pBVar23 = (__this->fields)._bSave;
  if ((pBVar23 == (BattleSaveData_o *)0x0) ||
     (pLVar4 = LevelMgr_TypeInfo->static_fields->I, pLVar4 == (LevelMgr_o *)0x0))
  goto LAB_1803eb8db;
  bVar14 = LevelMgr__IsBossTurn(pLVar4,(pBVar23->fields).CurTurn,(MethodInfo *)0x0);
  if (((__this->fields)._rowsToGenerate < 1) || (bVar14)) {
    (__this->fields)._numWavesSpawning = 1;
  }
  else {
    pBVar23 = (__this->fields)._bSave;
    if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
    iVar16 = (pBVar23->fields).CurTurn;
    pLVar20 = (LevelWave_o *)thunk_FUN_1802f0450(LevelWave_TypeInfo);
    LevelWave___ctor(pLVar20,1,(MethodInfo *)0x0);
    iVar25 = iVar26;
    if (0 < (__this->fields)._rowsToGenerate) {
      do {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar4 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_1803eb8db;
        bVar14 = LevelMgr__IsBossTurn(pLVar4,iVar16,(MethodInfo *)0x0);
        if (bVar14) {
          iVar25 = (__this->fields)._numWavesSpawning;
          if (iVar25 < 1) {
            iVar25 = 1;
          }
          (__this->fields)._numWavesSpawning = iVar25;
          break;
        }
        if (pLVar20 == (LevelWave_o *)0x0) goto LAB_1803eb8db;
        LevelWave__Clear(pLVar20,(MethodInfo *)0x0);
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar4 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_1803eb8db;
        LevelMgr__GetPiecesToSpawn(pLVar4,pLVar20,iVar16,(__this->fields).LvlRnd,(MethodInfo *)0x0);
        iVar25 = iVar25 + (pLVar20->fields).Length;
        iVar16 = iVar16 + 1;
        piVar1 = &(__this->fields)._numWavesSpawning;
        *piVar1 = *piVar1 + 1;
      } while (iVar25 < (__this->fields)._rowsToGenerate);
    }
  }
  bVar14 = false;
  iVar25 = iVar26;
  bVar15 = false;
  if (0 < (__this->fields)._numWavesSpawning) {
    do {
      bVar14 = bVar15;
      pSVar5 = (__this->fields)._curWaves;
      if (pSVar5 == (System_Collections_Generic_List_LevelWave__o *)0x0) goto LAB_1803eb8db;
      if ((pSVar5->fields)._size <= iVar25) {
        pLVar20 = (LevelWave_o *)thunk_FUN_1802f0450(LevelWave_TypeInfo);
        LevelWave___ctor(pLVar20,1,(MethodInfo *)0x0);
        FUN_180001f30(pSVar5,pLVar20,Method_System_Collections_Generic_List<LevelWave>_Add__);
      }
      pSVar5 = (__this->fields)._curWaves;
      if ((pSVar5 == (System_Collections_Generic_List_LevelWave__o *)0x0) ||
         (pLVar20 = (LevelWave_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar5,iVar25,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<LevelWave>_get_Item__),
         pLVar20 == (LevelWave_o *)0x0)) goto LAB_1803eb8db;
      LevelWave__Clear(pLVar20,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pSVar5 = (__this->fields)._curWaves;
      pLVar4 = LevelMgr_TypeInfo->static_fields->I;
      if (pSVar5 == (System_Collections_Generic_List_LevelWave__o *)0x0) goto LAB_1803eb8db;
      pLVar20 = (LevelWave_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar5,iVar25,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<LevelWave>_get_Item__);
      pBVar23 = (__this->fields)._bSave;
      if ((pBVar23 == (BattleSaveData_o *)0x0) || (pLVar4 == (LevelMgr_o *)0x0)) goto LAB_1803eb8db;
      LevelMgr__GetPiecesToSpawn
                (pLVar4,pLVar20,(pBVar23->fields).CurTurn + iVar25,(__this->fields).LvlRnd,
                 (MethodInfo *)0x0);
      pBVar23 = (__this->fields)._bSave;
      if ((pBVar23 == (BattleSaveData_o *)0x0) ||
         (pLVar4 = LevelMgr_TypeInfo->static_fields->I, pLVar4 == (LevelMgr_o *)0x0))
      goto LAB_1803eb8db;
      bVar15 = LevelMgr__IsBossTurn(pLVar4,(pBVar23->fields).CurTurn + iVar25,(MethodInfo *)0x0);
      if (bVar15) {
        pBVar23 = (__this->fields)._bSave;
        bVar14 = true;
        if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
        piVar1 = &(pBVar23->fields).NumBossTurnsElapsed;
        *piVar1 = *piVar1 + 1;
        pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
        (pBVar23->fields).LastBossTime = (pBVar23->fields).ElapsedTime;
        __this_00 = InGameUI_TypeInfo->static_fields->I;
        if (__this_00 == (InGameUI_o *)0x0) goto LAB_1803eb8db;
        InGameUI__UpdateBossProgress(__this_00,(MethodInfo *)0x0);
      }
      else {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pBVar23 = (__this->fields)._bSave;
        if ((pBVar23 == (BattleSaveData_o *)0x0) ||
           (pLVar4 = LevelMgr_TypeInfo->static_fields->I, pLVar4 == (LevelMgr_o *)0x0))
        goto LAB_1803eb8db;
        bVar15 = LevelMgr__ShouldSpawnFuser
                           (pLVar4,(pBVar23->fields).CurTurn + iVar25,(MethodInfo *)0x0);
        if (bVar15) {
          pBVar23 = (__this->fields)._bSave;
          if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
          piVar1 = &(pBVar23->fields).NumFuserTurnsElapsed;
          *piVar1 = *piVar1 + 1;
        }
      }
      iVar25 = iVar25 + 1;
      bVar15 = bVar14;
    } while (iVar25 < (__this->fields)._numWavesSpawning);
  }
  pBVar23 = (__this->fields)._bSave;
  (__this->fields)._rowsToGenerate = 0;
  if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
  iVar25 = (pBVar23->fields).NumRows;
  pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
  if ((0xe < (pBVar23->fields).NumRows) && (!bVar14)) {
    iVar25 = iVar25 + 3;
  }
  pSVar5 = (__this->fields)._curWaves;
  iVar16 = (__this->fields)._numWavesSpawning;
  if (DAT_183441ea6 == '\0') {
    FUN_1802b54c0(&GridMgr_<_SpawnWaves>d__119_TypeInfo);
    DAT_183441ea6 = '\x01';
  }
  __this_02 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_SpawnWaves>d__119_TypeInfo);
  Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
  if (__this_02 == (Joint2D_o *)0x0) goto LAB_1803eb8db;
  (__this_02->fields).gameObject = (UnityEngine_GameObject_o *)__this;
  thunk_FUN_180331db0(&(__this_02->fields).gameObject,__this);
  (__this_02->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)pSVar5;
  thunk_FUN_180331db0(&(__this_02->fields).distanceJoint2D);
  *(int32_t *)((longlong)&(__this_02->fields).fixedJoint2D + 4) = iVar16;
  *(int *)&(__this_02->fields).fixedJoint2D = iVar25;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar17 = MEC_Timing__RunCoroutine
                     ((System_Collections_Generic_IEnumerator_float__o *)__this_02,(MethodInfo *)0x0
                     );
  (__this->fields)._curSpawnRoutine.fields._id = (int32_t)MVar17.fields._id;
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_1803eb8db;
  iVar16 = CharBattleInst__GetTimeMode(pCVar6,(MethodInfo *)0x0);
  iVar25 = iVar26;
  if (0 < (__this->fields)._numWavesSpawning) {
    do {
      pBVar23 = (__this->fields)._bSave;
      if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
      pSVar5 = (__this->fields)._curWaves;
      iVar24 = (pBVar23->fields).CurTurn;
      if ((pSVar5 == (System_Collections_Generic_List_LevelWave__o *)0x0) ||
         (iVar21 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar5,iVar25,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<LevelWave>_get_Item__),
         iVar21 == 0)) goto LAB_1803eb8db;
      (pBVar23->fields).CurTurn = *(int *)(iVar21 + 0x14) + iVar24;
      if (iVar16 == 1) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pBVar23 = (__this->fields)._bSave;
        if ((pBVar23 == (BattleSaveData_o *)0x0) ||
           (pLVar4 = LevelMgr_TypeInfo->static_fields->I, pLVar4 == (LevelMgr_o *)0x0))
        goto LAB_1803eb8db;
        bVar14 = LevelMgr__IsBossTurn(pLVar4,(pBVar23->fields).CurTurn,(MethodInfo *)0x0);
        if (!bVar14) {
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pBVar23 = (__this->fields)._bSave;
          if ((pBVar23 == (BattleSaveData_o *)0x0) ||
             (pLVar4 = LevelMgr_TypeInfo->static_fields->I, pLVar4 == (LevelMgr_o *)0x0))
          goto LAB_1803eb8db;
          bVar14 = LevelMgr__ShouldSpawnFuser(pLVar4,(pBVar23->fields).CurTurn,(MethodInfo *)0x0);
          if (!bVar14) {
            pBVar23 = (__this->fields)._bSave;
            if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
            pSVar5 = (__this->fields)._curWaves;
            iVar24 = (pBVar23->fields).CurTurn;
            if ((pSVar5 == (System_Collections_Generic_List_LevelWave__o *)0x0) ||
               (iVar21 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar5,iVar25,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<LevelWave>_get_Item__),
               iVar21 == 0)) goto LAB_1803eb8db;
            (pBVar23->fields).CurTurn = *(int *)(iVar21 + 0x14) + iVar24;
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
            }
            pLVar4 = LevelMgr_TypeInfo->static_fields->I;
            if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_1803eb8db;
            fVar27 = LevelMgr__GetTurnLen(pLVar4,(MethodInfo *)0x0);
            pSVar5 = (__this->fields)._curWaves;
            if (((pSVar5 == (System_Collections_Generic_List_LevelWave__o *)0x0) ||
                (iVar21 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar5,iVar25,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<LevelWave>_get_Item__),
                iVar21 == 0)) ||
               (pBVar23 = (__this->fields)._bSave, pBVar23 == (BattleSaveData_o *)0x0))
            goto LAB_1803eb8db;
            (pBVar23->fields).SkippedTime =
                 (float)*(int *)(iVar21 + 0x14) * fVar27 + (pBVar23->fields).SkippedTime;
            iVar24 = iVar26;
            while( true ) {
              pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
              if ((pBVar23 == (BattleSaveData_o *)0x0) ||
                 (pSVar7 = (pBVar23->fields).Passives,
                 pSVar7 == (System_Collections_Generic_List_PassiveInst__o *)0x0))
              goto LAB_1803eb8db;
              if ((pSVar7->fields)._size <= iVar24) break;
              iVar21 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)
                                  (BattleSaveData_TypeInfo->static_fields->I->fields).Passives,
                                  iVar24,(MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<PassiveInst>_get_Item__
                                 );
              if (iVar21 == 0) goto LAB_1803eb8db;
              pSVar5 = (__this->fields)._curWaves;
              iVar2 = *(int *)(iVar21 + 0x24);
              if ((pSVar5 == (System_Collections_Generic_List_LevelWave__o *)0x0) ||
                 (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar5,iVar25,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<LevelWave>_get_Item__),
                 iVar22 == 0)) goto LAB_1803eb8db;
              *(int *)(iVar21 + 0x24) = *(int *)(iVar22 + 0x14) + iVar2;
              iVar24 = iVar24 + 1;
            }
          }
        }
      }
      iVar25 = iVar25 + 1;
    } while (iVar25 < (__this->fields)._numWavesSpawning);
  }
  pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
  (pBVar23->fields).LastTurnTime = (pBVar23->fields).ElapsedTime;
  if (1 < (__this->fields)._numWavesSpawning) {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar4 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_1803eb8db;
    fVar27 = LevelMgr__GetTurnLen(pLVar4,(MethodInfo *)0x0);
    pBVar23 = (__this->fields)._bSave;
    if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
    (pBVar23->fields).SkippedTime =
         (float)((__this->fields)._numWavesSpawning + -1) * fVar27 + (pBVar23->fields).SkippedTime;
  }
  pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
  if (0 < (pBVar23->fields).NextObstacleTurn) {
    pBVar8 = (__this->fields)._bSave;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
    if ((pBVar23->fields).NextObstacleTurn <= (pBVar8->fields).CurTurn) {
      uVar18 = 8;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar4 = LevelMgr_TypeInfo->static_fields->I;
      if (((pLVar4 == (LevelMgr_o *)0x0) ||
          (pLVar9 = (pLVar4->fields).CurLevelInfo, pLVar9 == (LevelInfo_o *)0x0)) ||
         (pOVar10 = (pLVar9->fields).Obstacles, pOVar10 == (ObstacleType_array *)0x0))
      goto LAB_1803eb8db;
      if (pOVar10->max_length != 0) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar4 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar4 == (LevelMgr_o *)0x0) ||
           (pLVar9 = (pLVar4->fields).CurLevelInfo, pLVar9 == (LevelInfo_o *)0x0))
        goto LAB_1803eb8db;
        uVar18 = ListUtl__PickRandomItem<Int32Enum>
                           ((System_Int32Enum_array *)(pLVar9->fields).Obstacles,
                            (__this->fields).LvlRnd,
                            (MethodInfo_949B50 *)Method_ListUtl_PickRandomItem<ObstacleType>__);
      }
      pSVar19 = (__this->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar27 = Mathk__RandomRange(pSVar19,1.0,2.0,(MethodInfo *)0x0);
      pBVar23 = (__this->fields)._bSave;
      if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
      Mathk__RandomRange((__this->fields).LvlRnd,fVar27,
                         (float)((pBVar23->fields).NumCols + -1) - fVar27,(MethodInfo *)0x0);
      if (DAT_183441eb9 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Add__);
        FUN_1802b54c0(&PoolMgr_TypeInfo);
        FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_Get__);
        DAT_183441eb9 = '\x01';
      }
      pPVar11 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar11 == (PoolMgr_o *)0x0) ||
         (pSVar12 = (pPVar11->fields).ObstaclePool,
         pSVar12 == (SerializedObjectPool_ObstacleObj__array *)0x0)) goto LAB_1803eb8db;
      if (*(uint *)&pSVar12->max_length <= uVar18) {
        FUN_1802b5700();
        pcVar13 = (code *)swi(3);
        (*pcVar13)();
        return;
      }
      if (((SerializedObjectPool_T__o *)pSVar12->m_Items[(int)uVar18] ==
           (SerializedObjectPool_T__o *)0x0) ||
         (value = SerializedObjectPool<object>__Get
                            ((SerializedObjectPool_T__o *)pSVar12->m_Items[(int)uVar18],
                             (UnityEngine_Transform_o *)0x0,
                             (MethodInfo_BEB120 *)Method_SerializedObjectPool<ObstacleObj>_Get__),
         value == (Il2CppObject *)0x0)) goto LAB_1803eb8db;
      (*value->klass->vtable[10].methodPtr)(value);
      __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (__this->fields).ObstacleColDict;
      if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_1803eb8db;
      System_Collections_Generic_Dictionary<object,_object>__Add
                (__this_01,(Il2CppObject *)value[6].monitor,value,
                 (MethodInfo_1003100 *)
                 Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Add__);
      pBVar23 = (__this->fields)._bSave;
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
      iVar25 = (pBVar23->fields).CurTurn;
      iVar16 = Mathk__RandomRange((__this->fields).LvlRnd,8,0x1e,(MethodInfo *)0x0);
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
      (pBVar8->fields).NextObstacleTurn = iVar16 + iVar25;
    }
  }
  pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
  fVar27 = BattleSaveData__GetLowestEnemyY(pBVar23,(MethodInfo *)0x0);
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_1803eb8db;
  iVar16 = CharBattleInst__GetAimMode(pCVar6,(MethodInfo *)0x0);
  if (iVar16 == 1) {
    pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
    fVar27 = (pBVar23->fields).DifficultyModifier - 0.25;
LAB_1803eb70c:
    if (fVar27 <= 1.0) {
      fVar27 = 1.0;
    }
  }
  else {
    pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
    bVar14 = BattleSaveData__HasBossPiece(pBVar23,(MethodInfo *)0x0);
    if (bVar14) {
      pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
      if (fVar27 < (__this->fields).TopBorderY - 3.375) {
LAB_1803eb8c5:
        if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
        fVar27 = (pBVar23->fields).DifficultyModifier - 1.0;
        goto LAB_1803eb70c;
      }
    }
    else {
      pBVar23 = (__this->fields)._bSave;
      if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
      iVar25 = (pBVar23->fields).NumRows;
      if (fVar27 < (float)((int)(iVar25 + (iVar25 >> 0x1f & 3U)) >> 2) * 1.125 +
                   (__this->fields).BottomBorderY) {
        pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
        goto LAB_1803eb8c5;
      }
      if (fVar27 < (float)((((__this->fields)._bSave)->fields).NumRows / 2) * 1.125 +
                   (__this->fields).BottomBorderY) {
        pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_1803eb8db;
        fVar27 = (pBVar23->fields).DifficultyModifier - 0.5;
        goto LAB_1803eb70c;
      }
      if (fVar27 < (__this->fields).TopBorderY - 3.375) {
        return;
      }
      pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
    }
    if (pBVar23 == (BattleSaveData_o *)0x0) {
LAB_1803eb8db:
      FUN_1802b5710();
      pcVar13 = (code *)swi(3);
      (*pcVar13)();
      return;
    }
    fVar27 = (pBVar23->fields).DifficultyModifier + 0.125;
    if (2.0 <= fVar27) {
      fVar27 = 2.0;
    }
  }
  (pBVar23->fields).DifficultyModifier = fVar27;
  return;
}

/* ==================== GridMgr :: public bool IsGeneratingWave() { } | RVA 0x3E2830 | VA 0x1803E2830 | Ghidra 函数: BaseGridMgr$$IsMouseDown__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseGridMgr__IsMouseDown__ICF9(BaseGridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMouseDown;
}

/* ==================== GridMgr :: public void SetSpawningPaused(bool isPaused) { } | RVA 0x3E9C70 | VA 0x1803E9C70 | Ghidra 函数: GridMgr$$SetSpawningPaused__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__SetSpawningPaused__ICF2(GridMgr_o *__this,bool isPaused,MethodInfo *method)

{
  (__this->fields)._isSpawningPaused = isPaused;
  return;
}

/* ==================== GridMgr :: public bool IsSpawningPaused() { } | RVA 0x3E2CA0 | VA 0x1803E2CA0 | Ghidra 函数: GridMgr$$IsSpawningPaused__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__IsSpawningPaused__ICF5(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isSpawningPaused;
}

/* ==================== GridMgr :: public int GetNumWavesSpawning() { } | RVA 0x3E0FF0 | VA 0x1803E0FF0 | Ghidra 函数: GridMgr$$GetNumWavesSpawning__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr__GetNumWavesSpawning__ICF2(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._numWavesSpawning;
}

/* ==================== GridMgr :: public List<LevelWave> GetCurSpawningWaves() { } | RVA 0x3E0960 | VA 0x1803E0960 | Ghidra 函数: GridMgr$$GetCurSpawningWaves__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_LevelWave__o *
GridMgr__GetCurSpawningWaves__ICF19(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._curWaves;
}

/* ==================== GridMgr :: private IEnumerator<float> _SpawnWaves(List<LevelWave> waves, int numWaves, int y) { } | RVA 0x3EE5A0 | VA 0x1803EE5A0 | Ghidra 函数: GridMgr$$_SpawnWaves ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___SpawnWaves
          (GridMgr_o *__this,System_Collections_Generic_List_LevelWave__o *waves,int32_t numWaves,
          int32_t y,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441ea6 == '\0') {
    FUN_1802b54c0(&GridMgr_<_SpawnWaves>d__119_TypeInfo);
    DAT_183441ea6 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_SpawnWaves>d__119_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)waves;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,waves);
    *(int32_t *)&(__this_00->fields).fixedJoint2D = y;
    *(int32_t *)((longlong)&(__this_00->fields).fixedJoint2D + 4) = numWaves;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: private IEnumerator<float> _SpawnWave(LevelWave wave, int y) { } | RVA 0x3EE500 | VA 0x1803EE500 | Ghidra 函数: GridMgr$$_SpawnWave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___SpawnWave(GridMgr_o *__this,LevelWave_o *wave,int32_t y,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441ea7 == '\0') {
    FUN_1802b54c0(&GridMgr_<_SpawnWave>d__120_TypeInfo);
    DAT_183441ea7 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_SpawnWave>d__120_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)wave;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,wave);
    *(int32_t *)&(__this_00->fields).fixedJoint2D = y;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public float GetDefaultMoveSpeed() { } | RVA 0x3E0970 | VA 0x1803E0970 | Ghidra 函数: GridMgr$$GetDefaultMoveSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__GetDefaultMoveSpeed(GridMgr_o *__this,MethodInfo *method)

{
  LevelMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_183441ea8 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441ea8 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (__this_00 != (LevelMgr_o *)0x0) {
    fVar2 = LevelMgr__GetTurnLen(__this_00,(MethodInfo *)0x0);
    return 1.125 / fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== GridMgr :: public void DamageArea(Vector2 ptA, Vector2 ptB, int minAmt, int maxAmt, DamageType dt, BallObj ballSrc) { } | RVA 0x3DDD00 | VA 0x1803DDD00 | Ghidra 函数: GridMgr$$DamageArea ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__DamageArea(GridMgr_o *__this,UnityEngine_Vector2_o ptA,UnityEngine_Vector2_o ptB,
                        int32_t minAmt,int32_t maxAmt,int32_t dt,BallObj_o *ballSrc,
                        MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *pSVar2;
  ThreadSafeRandom_o *__this_00;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  HeroInst_o *__this_03;
  code *pcVar3;
  bool bVar4;
  int32_t index;
  int32_t iVar5;
  int32_t amt;
  UnityEngine_Collider2D_array *results;
  int64_t iVar6;
  GridPieceObj_o *p;
  HeroStatData_o *__this_04;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  
  if (DAT_183441ea9 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183441ea9 = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0);
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar1 != (ColMgr_o *)0x0) &&
       (pSVar2 = (pCVar1->fields).ColAlloc,
       pSVar2 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
      results = (UnityEngine_Collider2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      iVar5 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar5 = UnityEngine_Physics2D__OverlapAreaNonAlloc(ptA,ptB,results,iVar5,(MethodInfo *)0x0);
      uVar9 = 0;
      if (0 < iVar5) {
        lVar7 = 0;
        lVar8 = 0x20;
        do {
          __this_00 = (__this->fields).MiscRndThreadSafe;
          if (__this_00 == (ThreadSafeRandom_o *)0x0) goto LAB_1803de0ea;
          amt = ThreadSafeRandom__RandomRange(__this_00,minAmt,maxAmt,(MethodInfo *)0x0);
          __this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                      (__this->fields).PieceColDict;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pCVar1 = ColMgr_TypeInfo->static_fields->I;
          if (((pCVar1 == (ColMgr_o *)0x0) ||
              (pSVar2 = (pCVar1->fields).ColAlloc,
              pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
             iVar6 == 0)) goto LAB_1803de0ea;
          if (*(uint *)(iVar6 + 0x18) <= uVar9) {
LAB_1803de0f0:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
          goto LAB_1803de0ea;
          bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                            (__this_01,*(Il2CppObject **)(lVar8 + iVar6),
                             (MethodInfo_FF1420 *)
                             Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                            );
          if (bVar4) {
            __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).PieceColDict;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar1 = ColMgr_TypeInfo->static_fields->I;
            if (((pCVar1 == (ColMgr_o *)0x0) ||
                (pSVar2 = (pCVar1->fields).ColAlloc,
                pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
               (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
               iVar6 == 0)) goto LAB_1803de0ea;
            if (*(uint *)(iVar6 + 0x18) <= uVar9) goto LAB_1803de0f0;
            if (__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto LAB_1803de0ea;
            p = (GridPieceObj_o *)
                System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (__this_02,*(Il2CppObject **)(lVar8 + iVar6),
                           (MethodInfo_10122E0 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                          );
            bVar4 = GridMgr__DamagePiece(__this,p,amt,dt,ballSrc,1,(MethodInfo *)0x0);
            if (bVar4) {
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar4 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)ballSrc,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar4) {
                if (((ballSrc == (BallObj_o *)0x0) ||
                    (__this_03 = (ballSrc->fields).Inst, __this_03 == (HeroInst_o *)0x0)) ||
                   ((__this_04 = HeroInst__GetStatData(__this_03,(MethodInfo *)0x0),
                    p == (GridPieceObj_o *)0x0 || (__this_04 == (HeroStatData_o *)0x0))))
                goto LAB_1803de0ea;
                HeroStatData__MarkAOEDmgDealt(__this_04,amt,(p->fields).Inst,(MethodInfo *)0x0);
              }
            }
          }
          uVar9 = uVar9 + 1;
          lVar7 = lVar7 + 1;
          lVar8 = lVar8 + 8;
        } while (lVar7 < iVar5);
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar1 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar1,index,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803de0ea:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridMgr :: public int DamageAreaRange(Vector2 ptA, Vector2 ptB, int minAmt, int maxAmt, DamageType dt, HeroInst h, bool isBaby, Vector3 pos, HitEffectSrc src = 1) { } | RVA 0x3DD900 | VA 0x1803DD900 | Ghidra 函数: GridMgr$$DamageAreaRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr__DamageAreaRange
                  (GridMgr_o *__this,UnityEngine_Vector2_o ptA,UnityEngine_Vector2_o ptB,
                  int32_t minAmt,int32_t maxAmt,int32_t dt,HeroInst_o *h,bool isBaby,
                  UnityEngine_Vector3_o *pos,int32_t src,MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *pSVar2;
  ThreadSafeRandom_o *__this_00;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  code *pcVar3;
  bool bVar4;
  int32_t index;
  int32_t iVar5;
  int32_t amt;
  UnityEngine_Collider2D_array *results;
  int64_t iVar6;
  GridPieceObj_o *p;
  HeroStatData_o *__this_03;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  int32_t iVar10;
  UnityEngine_Vector3_o aUStack_58 [4];
  
  if (DAT_183441eaa == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183441eaa = '\x01';
  }
  iVar10 = 0;
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0);
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar1 != (ColMgr_o *)0x0) &&
       (pSVar2 = (pCVar1->fields).ColAlloc,
       pSVar2 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
      results = (UnityEngine_Collider2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      iVar5 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar5 = UnityEngine_Physics2D__OverlapAreaNonAlloc(ptA,ptB,results,iVar5,(MethodInfo *)0x0);
      uVar9 = 0;
      if (0 < iVar5) {
        lVar7 = 0;
        lVar8 = 0x20;
        do {
          __this_00 = (__this->fields).MiscRndThreadSafe;
          if (__this_00 == (ThreadSafeRandom_o *)0x0) goto LAB_1803ddcea;
          amt = ThreadSafeRandom__RandomRange(__this_00,minAmt,maxAmt + 1,(MethodInfo *)0x0);
          __this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                      (__this->fields).PieceColDict;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar1 = ColMgr_TypeInfo->static_fields->I;
          if (((pCVar1 == (ColMgr_o *)0x0) ||
              (pSVar2 = (pCVar1->fields).ColAlloc,
              pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
             iVar6 == 0)) goto LAB_1803ddcea;
          if (*(uint *)(iVar6 + 0x18) <= uVar9) {
LAB_1803ddcf0:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            iVar10 = (*pcVar3)();
            return iVar10;
          }
          if (__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
          goto LAB_1803ddcea;
          bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                            (__this_01,*(Il2CppObject **)(lVar8 + iVar6),
                             (MethodInfo_FF1420 *)
                             Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                            );
          if (bVar4) {
            __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).PieceColDict;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar1 = ColMgr_TypeInfo->static_fields->I;
            if (((pCVar1 == (ColMgr_o *)0x0) ||
                (pSVar2 = (pCVar1->fields).ColAlloc,
                pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
               (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
               iVar6 == 0)) goto LAB_1803ddcea;
            if (*(uint *)(iVar6 + 0x18) <= uVar9) goto LAB_1803ddcf0;
            if (__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto LAB_1803ddcea;
            p = (GridPieceObj_o *)
                System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (__this_02,*(Il2CppObject **)(lVar8 + iVar6),
                           (MethodInfo_10122E0 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                          );
            aUStack_58[0].fields.x = (pos->fields).x;
            aUStack_58[0].fields.y = (pos->fields).y;
            aUStack_58[0].fields.z = (pos->fields).z;
            bVar4 = GridMgr__DamagePiece(__this,p,amt,dt,h,isBaby,aUStack_58,src,(MethodInfo *)0x0);
            if (bVar4) {
              if (h != (HeroInst_o *)0x0) {
                __this_03 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
                if ((p == (GridPieceObj_o *)0x0) || (__this_03 == (HeroStatData_o *)0x0))
                goto LAB_1803ddcea;
                HeroStatData__MarkAOEDmgDealt(__this_03,amt,(p->fields).Inst,(MethodInfo *)0x0);
              }
              iVar10 = iVar10 + amt;
            }
          }
          uVar9 = uVar9 + 1;
          lVar7 = lVar7 + 1;
          lVar8 = lVar8 + 8;
        } while (lVar7 < iVar5);
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar1 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar1,index,(MethodInfo *)0x0);
        return iVar10;
      }
    }
  }
LAB_1803ddcea:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar10 = (*pcVar3)();
  return iVar10;
}

/* ==================== GridMgr :: public void DamageBox(Vector2 pt, Vector2 size, float angle, int amt, DamageType dt, BallObj ballSrc) { } | RVA 0x3DE100 | VA 0x1803DE100 | Ghidra 函数: GridMgr$$DamageBox ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__DamageBox(GridMgr_o *__this,UnityEngine_Vector2_o pt,UnityEngine_Vector2_o size,
                       float angle,int32_t amt,int32_t dt,BallObj_o *ballSrc,MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *pSVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  HeroInst_o *__this_02;
  code *pcVar3;
  bool bVar4;
  int32_t index;
  int32_t iVar5;
  UnityEngine_Collider2D_array *results;
  int64_t iVar6;
  GridPieceObj_o *p;
  HeroStatData_o *__this_03;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_183441eab == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183441eab = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0);
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar1 != (ColMgr_o *)0x0) &&
       (pSVar2 = (pCVar1->fields).ColAlloc,
       pSVar2 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
      results = (UnityEngine_Collider2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      iVar5 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar5 = UnityEngine_Physics2D__OverlapBoxNonAlloc
                        (pt,size,angle,results,iVar5,(MethodInfo *)0x0);
      uVar8 = 0;
      if (0 < iVar5) {
        lVar9 = 0;
        lVar7 = 0x20;
        do {
          __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                      (__this->fields).PieceColDict;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar1 = ColMgr_TypeInfo->static_fields->I;
          if ((pCVar1 == (ColMgr_o *)0x0) ||
             (pSVar2 = (pCVar1->fields).ColAlloc,
             pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_1803de4e0;
          iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
          if (iVar6 == 0) goto LAB_1803de4e0;
          if (*(uint *)(iVar6 + 0x18) <= uVar8) {
LAB_1803de4e6:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
          goto LAB_1803de4e0;
          bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                            (__this_00,*(Il2CppObject **)(lVar7 + iVar6),
                             (MethodInfo_FF1420 *)
                             Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                            );
          if (bVar4) {
            __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).PieceColDict;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar1 = ColMgr_TypeInfo->static_fields->I;
            if ((pCVar1 == (ColMgr_o *)0x0) ||
               (pSVar2 = (pCVar1->fields).ColAlloc,
               pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0))
            goto LAB_1803de4e0;
            iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
            if (iVar6 == 0) goto LAB_1803de4e0;
            if (*(uint *)(iVar6 + 0x18) <= uVar8) goto LAB_1803de4e6;
            if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto LAB_1803de4e0;
            p = (GridPieceObj_o *)
                System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (__this_01,*(Il2CppObject **)(lVar7 + iVar6),
                           (MethodInfo_10122E0 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                          );
            bVar4 = GridMgr__DamagePiece(__this,p,amt,dt,ballSrc,1,(MethodInfo *)0x0);
            if (bVar4) {
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar4 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)ballSrc,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar4) {
                if ((ballSrc == (BallObj_o *)0x0) ||
                   (__this_02 = (ballSrc->fields).Inst, __this_02 == (HeroInst_o *)0x0))
                goto LAB_1803de4e0;
                __this_03 = HeroInst__GetStatData(__this_02,(MethodInfo *)0x0);
                if ((p == (GridPieceObj_o *)0x0) || (__this_03 == (HeroStatData_o *)0x0))
                goto LAB_1803de4e0;
                HeroStatData__MarkAOEDmgDealt(__this_03,amt,(p->fields).Inst,(MethodInfo *)0x0);
              }
            }
          }
          uVar8 = uVar8 + 1;
          lVar9 = lVar9 + 1;
          lVar7 = lVar7 + 8;
        } while (lVar9 < iVar5);
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar1 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar1,index,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803de4e0:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridMgr :: public void DamageCircle(Vector2 pt, float radius, int minAmt, int maxAmt, DamageType dt, HeroInst h, bool isBaby, Vector3 pos) { } | RVA 0x3DE4F0 | VA 0x1803DE4F0 | Ghidra 函数: GridMgr$$DamageCircle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__DamageCircle
               (GridMgr_o *__this,UnityEngine_Vector2_o pt,float radius,int32_t minAmt,
               int32_t maxAmt,int32_t dt,HeroInst_o *h,bool isBaby,UnityEngine_Vector3_o *pos,
               MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_Collider2D____o *pSVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  ThreadSafeRandom_o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  code *pcVar3;
  bool bVar4;
  int32_t index;
  int32_t iVar5;
  int32_t amt;
  UnityEngine_Collider2D_array *results;
  int64_t iVar6;
  GridPieceObj_o *p;
  HeroStatData_o *__this_03;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  UnityEngine_Vector3_o aUStack_58 [4];
  
  if (DAT_183441eac == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183441eac = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar1,(MethodInfo *)0x0);
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar1 != (ColMgr_o *)0x0) &&
       (pSVar2 = (pCVar1->fields).ColAlloc,
       pSVar2 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
      results = (UnityEngine_Collider2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      iVar5 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar5 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                        (pt,radius,results,iVar5,(MethodInfo *)0x0);
      uVar9 = 0;
      if (0 < iVar5) {
        lVar7 = 0;
        lVar8 = 0x20;
        do {
          __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                      (__this->fields).PieceColDict;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar1 = ColMgr_TypeInfo->static_fields->I;
          if (((pCVar1 == (ColMgr_o *)0x0) ||
              (pSVar2 = (pCVar1->fields).ColAlloc,
              pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
             (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
             iVar6 == 0)) goto LAB_1803de8d0;
          if (*(uint *)(iVar6 + 0x18) <= uVar9) {
LAB_1803de8d6:
            FUN_1802b5700();
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
          goto LAB_1803de8d0;
          bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                            (__this_00,*(Il2CppObject **)(lVar8 + iVar6),
                             (MethodInfo_FF1420 *)
                             Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                            );
          if (bVar4) {
            __this_01 = (__this->fields).MiscRndThreadSafe;
            if (__this_01 == (ThreadSafeRandom_o *)0x0) goto LAB_1803de8d0;
            amt = ThreadSafeRandom__RandomRange(__this_01,minAmt,maxAmt + 1,(MethodInfo *)0x0);
            __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).PieceColDict;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pCVar1 = ColMgr_TypeInfo->static_fields->I;
            if (((pCVar1 == (ColMgr_o *)0x0) ||
                (pSVar2 = (pCVar1->fields).ColAlloc,
                pSVar2 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
               (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
               iVar6 == 0)) goto LAB_1803de8d0;
            if (*(uint *)(iVar6 + 0x18) <= uVar9) goto LAB_1803de8d6;
            if (__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto LAB_1803de8d0;
            p = (GridPieceObj_o *)
                System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (__this_02,*(Il2CppObject **)(lVar8 + iVar6),
                           (MethodInfo_10122E0 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                          );
            aUStack_58[0].fields.z = (pos->fields).z;
            aUStack_58[0].fields.x = (pos->fields).x;
            aUStack_58[0].fields.y = (pos->fields).y;
            bVar4 = GridMgr__DamagePiece(__this,p,amt,dt,h,isBaby,aUStack_58,1,(MethodInfo *)0x0);
            if ((bVar4) && (h != (HeroInst_o *)0x0)) {
              __this_03 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
              if ((p == (GridPieceObj_o *)0x0) || (__this_03 == (HeroStatData_o *)0x0))
              goto LAB_1803de8d0;
              HeroStatData__MarkAOEDmgDealt(__this_03,amt,(p->fields).Inst,(MethodInfo *)0x0);
            }
          }
          uVar9 = uVar9 + 1;
          lVar7 = lVar7 + 1;
          lVar8 = lVar8 + 8;
        } while (lVar7 < iVar5);
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar1 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar1,index,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803de8d0:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridMgr :: public void RunRay(LineFXType fxType, Vector3 pos, Vector3 aimDir, int minDmg, int maxDmg, HeroInst h, bool isBaby) { } | RVA 0x3E8CB0 | VA 0x1803E8CB0 | Ghidra 函数: GridMgr$$RunRay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RunRay(GridMgr_o *__this,int32_t fxType,UnityEngine_Vector3_o *pos,
                    UnityEngine_Vector3_o *aimDir,int32_t minDmg,int32_t maxDmg,HeroInst_o *h,
                    bool isBaby,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector2_Fields direction;
  undefined8 uVar5;
  ColMgr_o *pCVar6;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar7;
  ThreadSafeRandom_o *__this_00;
  System_Collections_Generic_Dictionary_object__int__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  GridPieceInst_o *p;
  FXMgr_o *pFVar8;
  code *pcVar9;
  UnityEngine_Vector2_o origin;
  bool bVar10;
  int32_t index;
  int32_t iVar11;
  UnityEngine_RaycastHit2D_array *results;
  int64_t iVar12;
  UnityEngine_Collider2D_o *pUVar13;
  GridPieceObj_o *p_00;
  HeroStatData_o *__this_03;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int32_t iStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector2_Fields UStack_e8;
  float fStack_e0;
  undefined auStack_d8 [16];
  undefined auStack_c8 [16];
  int32_t iStack_b8;
  
  if (DAT_183441ead == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_183441ead = '\x01';
  }
  iStack_b8 = 0;
  auStack_d8 = ZEXT816(0);
  auStack_c8 = ZEXT816(0);
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar6 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar6 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailRaycastHit(pCVar6,(MethodInfo *)0x0);
    direction.x = (aimDir->fields).x;
    direction.y = (aimDir->fields).y;
    uVar5._0_4_ = (pos->fields).x;
    uVar5._4_4_ = (pos->fields).y;
    fVar1 = (pos->fields).z;
    fVar20 = (float)uVar5 - direction.x * 99.0;
    fVar19 = (float)((ulonglong)uVar5 >> 0x20) - direction.y * 99.0;
    fVar2 = (aimDir->fields).z;
    fStack_e0 = (aimDir->fields).z;
    pCVar6 = ColMgr_TypeInfo->static_fields->I;
    UStack_e8 = direction;
    if ((pCVar6 != (ColMgr_o *)0x0) &&
       (pSVar7 = (pCVar6->fields).RaycastAlloc,
       pSVar7 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
      results = (UnityEngine_RaycastHit2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar7,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
      iVar11 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      origin.fields.y = fVar19;
      origin.fields.x = fVar20;
      iVar11 = UnityEngine_Physics2D__RaycastNonAlloc
                         (origin,(UnityEngine_Vector2_o)direction,results,198.0,iVar11,
                          (MethodInfo *)0x0);
      UStack_e8.x = (pos->fields).x;
      UStack_e8.y = (pos->fields).y;
      fVar17 = UStack_e8.x;
      fVar18 = UStack_e8.y;
      fVar3 = (aimDir->fields).z;
      fVar4 = (pos->fields).z;
      iStack_108 = 3;
      if (h != (HeroInst_o *)0x0) {
        iStack_108 = HeroInst__GetDamageType(h,(MethodInfo *)0x0);
      }
      uVar15 = 0;
      if (0 < iVar11) {
        lVar16 = 0;
        lVar14 = 0;
        UStack_f8.fields._0_8_ = (longlong)iVar11;
        do {
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar6 = ColMgr_TypeInfo->static_fields->I;
          if (((pCVar6 == (ColMgr_o *)0x0) ||
              (pSVar7 = (pCVar6->fields).RaycastAlloc,
              pSVar7 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
             (iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar7,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__)
             , iVar12 == 0)) goto LAB_1803e92ab;
          if (*(uint *)(iVar12 + 0x18) <= uVar15) {
            FUN_1802b5700();
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          auStack_d8 = *(undefined (*) [16])(lVar14 + 0x20 + iVar12);
          __this_00 = (__this->fields).MiscRndThreadSafe;
          auStack_c8 = *(undefined (*) [16])(lVar14 + 0x30 + iVar12);
          iStack_b8 = *(int32_t *)(lVar14 + 0x40 + iVar12);
          if (__this_00 == (ThreadSafeRandom_o *)0x0) goto LAB_1803e92ab;
          iVar11 = ThreadSafeRandom__RandomRange(__this_00,minDmg,maxDmg + 1,(MethodInfo *)0x0);
          __this_01 = (System_Collections_Generic_Dictionary_object__int__o *)
                      (__this->fields).PieceColDict;
          pUVar13 = UnityEngine_RaycastHit2D__get_collider
                              ((UnityEngine_RaycastHit2D_o *)auStack_d8,(MethodInfo *)0x0);
          if (__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
          goto LAB_1803e92ab;
          bVar10 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                             (__this_01,(Il2CppObject *)pUVar13,
                              (MethodInfo_FF1420 *)
                              Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                             );
          if (bVar10) {
            __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).PieceColDict;
            pUVar13 = UnityEngine_RaycastHit2D__get_collider
                                ((UnityEngine_RaycastHit2D_o *)auStack_d8,(MethodInfo *)0x0);
            if ((__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
               (p_00 = (GridPieceObj_o *)
                       System_Collections_Generic_Dictionary<object,_object>__get_Item
                                 (__this_02,(Il2CppObject *)pUVar13,
                                  (MethodInfo_10122E0 *)
                                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                 ), p_00 == (GridPieceObj_o *)0x0)) goto LAB_1803e92ab;
            p = (p_00->fields).Inst;
            UStack_e8.x = (pos->fields).x;
            UStack_e8.y = (pos->fields).y;
            fStack_e0 = (pos->fields).z;
            bVar10 = GridMgr__DamagePiece
                               (__this,p_00,iVar11,iStack_108,h,isBaby,
                                (UnityEngine_Vector3_o *)&UStack_e8,1,(MethodInfo *)0x0);
            if ((bVar10) && (h != (HeroInst_o *)0x0)) {
              __this_03 = HeroInst__GetStatData(h,(MethodInfo *)0x0);
              if (__this_03 == (HeroStatData_o *)0x0) goto LAB_1803e92ab;
              HeroStatData__MarkAOEDmgDealt(__this_03,iVar11,p,(MethodInfo *)0x0);
            }
          }
          uVar15 = uVar15 + 1;
          lVar16 = lVar16 + 1;
          lVar14 = lVar14 + 0x24;
        } while (lVar16 < (longlong)UStack_f8.fields._0_8_);
      }
      pFVar8 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar8 != (FXMgr_o *)0x0) {
        UStack_f8.fields.z = (pos->fields).z;
        UStack_e8.y = direction.y * 99.0 + fVar18;
        UStack_e8.x = direction.x * 99.0 + fVar17;
        UStack_f8.fields.x = (pos->fields).x;
        UStack_f8.fields.y = (pos->fields).y;
        fStack_e0 = fVar3 * 99.0 + fVar4;
        FXMgr__CreateLineFX(pFVar8,fxType,iStack_108,&UStack_f8,(UnityEngine_Vector3_o *)&UStack_e8,
                            isBaby,0.0,(MethodInfo *)0x0);
        pFVar8 = FXMgr_TypeInfo->static_fields->I;
        if (pFVar8 != (FXMgr_o *)0x0) {
          UStack_f8.fields.z = (pos->fields).z;
          UStack_e8.y = fVar19;
          UStack_e8.x = fVar20;
          UStack_f8.fields.x = (pos->fields).x;
          UStack_f8.fields.y = (pos->fields).y;
          fStack_e0 = fVar1 - fVar2 * 99.0;
          FXMgr__CreateLineFX(pFVar8,fxType,iStack_108,&UStack_f8,
                              (UnityEngine_Vector3_o *)&UStack_e8,isBaby,0.0,(MethodInfo *)0x0);
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar6 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar6 != (ColMgr_o *)0x0) {
            ColMgr__ReleaseRaycastHit(pCVar6,index,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1803e92ab:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== GridMgr :: public float WaitForTurns(float turns) { } | RVA 0x3EDF30 | VA 0x1803EDF30 | Ghidra 函数: GridMgr$$WaitForTurns ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__WaitForTurns(GridMgr_o *__this,float turns,MethodInfo *method)

{
  LevelMgr_o *__this_00;
  code *pcVar1;
  Joint2D_o *__this_01;
  float fVar2;
  
  if (DAT_183441eae == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441eae = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (__this_00 != (LevelMgr_o *)0x0) {
    fVar2 = LevelMgr__GetTurnLen(__this_00,(MethodInfo *)0x0);
    if (DAT_183441eaf == '\0') {
      FUN_1802b54c0(&GridMgr_<_WaitForBattleSeconds>d__130_TypeInfo);
      DAT_183441eaf = '\x01';
    }
    __this_01 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_WaitForBattleSeconds>d__130_TypeInfo);
    Joint2D___ctor__ICF601(__this_01,0,(MethodInfo *)0x0);
    if (__this_01 != (Joint2D_o *)0x0) {
      *(float *)&(__this_01->fields).gameObject = fVar2 * turns;
      fVar2 = MECUtl__WaitUntilDone
                        ((System_Collections_Generic_IEnumerator_float__o *)__this_01,0,
                         (MethodInfo *)0x0);
      return fVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== GridMgr :: public float WaitForBattleSeconds(float secs) { } | RVA 0x3EDEC0 | VA 0x1803EDEC0 | Ghidra 函数: GridMgr$$WaitForBattleSeconds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__WaitForBattleSeconds(GridMgr_o *__this,float secs,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  float fVar2;
  
  if (DAT_183441eaf == '\0') {
    FUN_1802b54c0(&GridMgr_<_WaitForBattleSeconds>d__130_TypeInfo);
    DAT_183441eaf = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_WaitForBattleSeconds>d__130_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    *(float *)&(__this_00->fields).gameObject = secs;
    fVar2 = MECUtl__WaitUntilDone
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,0,
                       (MethodInfo *)0x0);
    return fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== GridMgr :: public IEnumerator<float> _WaitForBattleSeconds(float secs) { } | RVA 0x3EE650 | VA 0x1803EE650 | Ghidra 函数: GridMgr$$_WaitForBattleSeconds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___WaitForBattleSeconds(GridMgr_o *__this,float secs,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441eaf == '\0') {
    FUN_1802b54c0(&GridMgr_<_WaitForBattleSeconds>d__130_TypeInfo);
    DAT_183441eaf = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_WaitForBattleSeconds>d__130_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    *(float *)&(__this_00->fields).gameObject = secs;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void PickSpawnablePoints(Vector3 pos, GridPieceInfo spawnedInf, float range, List<Vector3> outPos) { } | RVA 0x3E56D0 | VA 0x1803E56D0 | Ghidra 函数: GridMgr$$PickSpawnablePoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__PickSpawnablePoints
               (GridMgr_o *__this,UnityEngine_Vector3_o *pos,GridPieceInfo_o *spawnedInf,float range
               ,System_Collections_Generic_List_Vector3__o *outPos,MethodInfo *method)

{
  int32_t *piVar1;
  CamMgr_o *pCVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uStack_98;
  undefined4 uStack_90;
  
  if (DAT_183441eb0 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
    DAT_183441eb0 = '\x01';
  }
  if (outPos != (System_Collections_Generic_List_Vector3__o *)0x0) {
    piVar1 = &(outPos->fields)._version;
    *piVar1 = *piVar1 + 1;
    (outPos->fields)._size = 0;
    if (spawnedInf != (GridPieceInfo_o *)0x0) {
      fVar6 = (spawnedInf->fields).GridWidth * 0.5 + (__this->fields).LeftBorderX;
      fVar9 = (pos->fields).x - range * 1.125;
      if (fVar9 <= fVar6) {
        fVar9 = fVar6;
      }
      fVar7 = (__this->fields).RightBorderX - (spawnedInf->fields).GridWidth * 0.5;
      fVar6 = range * 1.125 + (pos->fields).x;
      if (fVar7 <= fVar6) {
        fVar6 = fVar7;
      }
      pCVar2 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar2 != (CamMgr_o *)0x0) {
        fVar7 = CamMgr__GetMinY(pCVar2,(MethodInfo *)0x0);
        fVar8 = (spawnedInf->fields).GridHeight * 0.5 + fVar7 + 1.0;
        fVar7 = (pos->fields).y - range * 1.125;
        if (fVar7 <= fVar8) {
          fVar7 = fVar8;
        }
        pCVar2 = CamMgr_TypeInfo->static_fields->I;
        if (pCVar2 != (CamMgr_o *)0x0) {
          fVar5 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
          fVar8 = range * 1.125 + (pos->fields).y;
          fVar5 = (fVar5 - (spawnedInf->fields).GridHeight * 0.5) - 1.125;
          if (fVar5 <= fVar8) {
            fVar8 = fVar5;
          }
          for (; fVar5 = fVar7, fVar9 <= fVar6;
              fVar9 = fVar9 + (spawnedInf->fields).GridWidth * 1.125) {
            for (; fVar5 <= fVar8; fVar5 = fVar5 + (spawnedInf->fields).GridHeight * 1.125) {
              bVar4 = GridMgr__HasPieceInWorldBounds
                                (__this,fVar9 - (spawnedInf->fields).GridWidth * 0.5,
                                 fVar5 - (spawnedInf->fields).GridHeight * 0.5,
                                 (spawnedInf->fields).GridWidth * 0.5 + fVar9,
                                 (spawnedInf->fields).GridHeight * 0.5 + fVar5,(MethodInfo *)0x0);
              if (!bVar4) {
                uStack_90 = 0;
                uStack_98 = CONCAT44(fVar5,fVar9);
                FUN_180003a00(outPos,&uStack_98,
                              Method_System_Collections_Generic_List<Vector3>_Add__);
              }
            }
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridMgr :: public void PickSpawnablePoints(Vector3 pos, GridPieceInfo spawnedInf, Vector2 minOffset, Vector2 maxOffset, List<Vector3> outPos) { } | RVA 0x3E53E0 | VA 0x1803E53E0 | Ghidra 函数: GridMgr$$PickSpawnablePoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__PickSpawnablePoints
               (GridMgr_o *__this,UnityEngine_Vector3_o *pos,GridPieceInfo_o *spawnedInf,
               UnityEngine_Vector2_o minOffset,UnityEngine_Vector2_o maxOffset,
               System_Collections_Generic_List_Vector3__o *outPos,MethodInfo *method)

{
  int32_t *piVar1;
  CamMgr_o *pCVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_a8;
  float fStack_a4;
  undefined8 uStack_98;
  undefined4 uStack_90;
  
  if (DAT_183441eb1 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
    DAT_183441eb1 = '\x01';
  }
  if (outPos != (System_Collections_Generic_List_Vector3__o *)0x0) {
    piVar1 = &(outPos->fields)._version;
    *piVar1 = *piVar1 + 1;
    (outPos->fields)._size = 0;
    if (spawnedInf != (GridPieceInfo_o *)0x0) {
      fStack_a8 = minOffset.fields.x;
      fStack_a8 = fStack_a8 + (pos->fields).x;
      fVar5 = (spawnedInf->fields).GridWidth * 0.5 + (__this->fields).LeftBorderX;
      if (fStack_a8 <= fVar5) {
        fStack_a8 = fVar5;
      }
      fVar5 = maxOffset.fields.x + (pos->fields).x;
      fVar7 = (__this->fields).RightBorderX - (spawnedInf->fields).GridWidth * 0.5;
      if (fVar7 <= fVar5) {
        fVar5 = fVar7;
      }
      pCVar2 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar2 != (CamMgr_o *)0x0) {
        fVar7 = CamMgr__GetMinY(pCVar2,(MethodInfo *)0x0);
        fStack_a4 = minOffset.fields.y;
        fStack_a4 = fStack_a4 + (pos->fields).y;
        fVar7 = (spawnedInf->fields).GridHeight * 0.5 + fVar7 + 1.0;
        if (fStack_a4 <= fVar7) {
          fStack_a4 = fVar7;
        }
        pCVar2 = CamMgr_TypeInfo->static_fields->I;
        if (pCVar2 != (CamMgr_o *)0x0) {
          fVar6 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
          fVar7 = maxOffset.fields.y + (pos->fields).y;
          fVar6 = (fVar6 - (spawnedInf->fields).GridHeight * 0.5) - 1.125;
          if (fVar6 <= fVar7) {
            fVar7 = fVar6;
          }
          for (; fVar6 = fStack_a4, fStack_a8 <= fVar5;
              fStack_a8 = fStack_a8 + (spawnedInf->fields).GridWidth) {
            for (; fVar6 <= fVar7; fVar6 = fVar6 + (spawnedInf->fields).GridHeight) {
              bVar4 = GridMgr__HasPieceInWorldBounds
                                (__this,fStack_a8 - (spawnedInf->fields).GridWidth * 0.5,
                                 fVar6 - (spawnedInf->fields).GridHeight * 0.5,
                                 (spawnedInf->fields).GridWidth * 0.5 + fStack_a8,
                                 (spawnedInf->fields).GridHeight * 0.5 + fVar6,(MethodInfo *)0x0);
              if (!bVar4) {
                uStack_90 = 0;
                uStack_98 = CONCAT44(fVar6,fStack_a8);
                FUN_180003a00(outPos,&uStack_98,
                              Method_System_Collections_Generic_List<Vector3>_Add__);
              }
            }
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridMgr :: public void SpawnFromPiece(GridPieceObj src, int nToSpawn, GridPieceInfo spawnedInf, float range, List<Vector3> outPos) { } | RVA 0x3EA790 | VA 0x1803EA790 | Ghidra 函数: GridMgr$$SpawnFromPiece ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__SpawnFromPiece
               (GridMgr_o *__this,GridPieceObj_o *src,int32_t nToSpawn,GridPieceInfo_o *spawnedInf,
               float range,System_Collections_Generic_List_Vector3__o *outPos,MethodInfo *method)

{
  float y;
  undefined8 uVar1;
  int iVar2;
  int32_t iVar3;
  ThreadSafeRandom_o *__this_00;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  GridPieceInst_o *pGVar8;
  GridPieceObj_o *__this_01;
  int numTurns;
  int index;
  float fVar9;
  float moveSpeed;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [5];
  
  if (DAT_183441eb2 == '\0') {
    FUN_1802b54c0(&GridPieceInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441eb2 = '\x01';
  }
  if (src != (GridPieceObj_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)src,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(&UStack_78,pUVar6,(MethodInfo *)0x0);
      UStack_98.fields.x = (pUVar7->fields).x;
      UStack_98.fields.y = (pUVar7->fields).y;
      UStack_98.fields.z = (pUVar7->fields).z;
      GridMgr__PickSpawnablePoints(__this,&UStack_98,spawnedInf,range,outPos,(MethodInfo *)0x0);
      index = 0;
      if (outPos != (System_Collections_Generic_List_Vector3__o *)0x0) {
        do {
          if ((outPos->fields)._size <= index) {
            return;
          }
          __this_00 = (__this->fields).MiscRndThreadSafe;
          if (__this_00 == (ThreadSafeRandom_o *)0x0) break;
          iVar2 = (outPos->fields)._size;
          fVar9 = ThreadSafeRandom__RandomValue(__this_00,(MethodInfo *)0x0);
          if (fVar9 < (float)nToSpawn / (float)(iVar2 - index)) {
            pGVar8 = (src->fields).Inst;
            if (pGVar8 == (GridPieceInst_o *)0x0) break;
            iVar2 = (pGVar8->fields).SpawnTurn;
            iVar3 = (src->fields).Type;
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = StatUtl__IsEndBoss(iVar3,(MethodInfo *)0x0);
            if (spawnedInf == (GridPieceInfo_o *)0x0) break;
            pGVar8 = (src->fields).Inst;
            iVar3 = (spawnedInf->fields).Type;
            if (pGVar8 == (GridPieceInst_o *)0x0) break;
            fVar9 = (pGVar8->fields).X;
            y = (pGVar8->fields).Y;
            moveSpeed = GridMgr__GetDefaultMoveSpeed(__this,(MethodInfo *)0x0);
            pGVar8 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
            numTurns = iVar2 + 1;
            if (!bVar5) {
              numTurns = iVar2;
            }
            GridPieceInst___ctor(pGVar8,iVar3,fVar9,y,numTurns,moveSpeed,(MethodInfo *)0x0);
            __this_01 = GridMgr__CreatePiece(__this,pGVar8,false,(MethodInfo *)0x0);
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)src,(MethodInfo *)0x0);
            if (pUVar6 == (UnityEngine_Transform_o *)0x0) break;
            pUVar7 = UnityEngine_Transform__get_position(aUStack_68,pUVar6,(MethodInfo *)0x0);
            uVar1._0_4_ = (pUVar7->fields).x;
            uVar1._4_4_ = (pUVar7->fields).y;
            fVar9 = (pUVar7->fields).z;
            System_Collections_Generic_List<Vector3>__get_Item
                      (&UStack_98,outPos,index,
                       (MethodInfo_13CDBD0 *)
                       Method_System_Collections_Generic_List<Vector3>_get_Item__);
            if (__this_01 == (GridPieceObj_o *)0x0) break;
            UStack_88.fields.x = UStack_98.fields.x;
            UStack_88.fields.y = UStack_98.fields.y;
            UStack_88.fields.z = UStack_98.fields.z;
            UStack_78.fields._0_8_ = uVar1;
            UStack_78.fields.z = fVar9;
            GridPieceObj__RunJustSpawned(__this_01,&UStack_78,&UStack_88,(MethodInfo *)0x0);
            nToSpawn = nToSpawn + -1;
          }
          index = index + 1;
        } while( true );
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridMgr :: public int SpawnFromBoss(GridPieceObj boss, int nToSpawn, GridPieceInfo spawnedInf, float range, List<Vector3> outPos) { } | RVA 0x3EA270 | VA 0x1803EA270 | Ghidra 函数: GridMgr$$SpawnFromBoss ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr__SpawnFromBoss
                  (GridMgr_o *__this,GridPieceObj_o *boss,int32_t nToSpawn,
                  GridPieceInfo_o *spawnedInf,float range,
                  System_Collections_Generic_List_Vector3__o *outPos,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (boss != (GridPieceObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)boss,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
      UStack_28.fields.x = (pUVar3->fields).x;
      UStack_28.fields.y = (pUVar3->fields).y;
      UStack_28.fields.z = (pUVar3->fields).z;
      GridMgr__PickSpawnablePoints(__this,&UStack_28,spawnedInf,range,outPos,(MethodInfo *)0x0);
      iVar2 = GridMgr__SpawnFromBoss(__this,boss,nToSpawn,spawnedInf,outPos,(MethodInfo *)0x0);
      return iVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== GridMgr :: public int SpawnFromBoss(GridPieceObj boss, int nToSpawn, GridPieceInfo spawnedInf, Vector2 minOffset, Vector2 maxOffset, List<Vector3> outPos) { } | RVA 0x3EA350 | VA 0x1803EA350 | Ghidra 函数: GridMgr$$SpawnFromBoss ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr__SpawnFromBoss
                  (GridMgr_o *__this,GridPieceObj_o *boss,int32_t nToSpawn,
                  GridPieceInfo_o *spawnedInf,UnityEngine_Vector2_o minOffset,
                  UnityEngine_Vector2_o maxOffset,System_Collections_Generic_List_Vector3__o *outPos
                  ,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (boss != (GridPieceObj_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)boss,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
      UStack_28.fields.x = (pUVar3->fields).x;
      UStack_28.fields.y = (pUVar3->fields).y;
      UStack_28.fields.z = (pUVar3->fields).z;
      GridMgr__PickSpawnablePoints
                (__this,&UStack_28,spawnedInf,minOffset,maxOffset,outPos,(MethodInfo *)0x0);
      iVar2 = GridMgr__SpawnFromBoss(__this,boss,nToSpawn,spawnedInf,outPos,(MethodInfo *)0x0);
      return iVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== GridMgr :: public int SpawnFromBossWorldPos(GridPieceObj boss, int nToSpawn, GridPieceInfo spawnedInf, Vector2 minWorld, Vector2 maxWorld, List<Vector3> outPos) { } | RVA 0x3EA190 | VA 0x1803EA190 | Ghidra 函数: GridMgr$$SpawnFromBossWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr__SpawnFromBossWorldPos
                  (GridMgr_o *__this,GridPieceObj_o *boss,int32_t nToSpawn,
                  GridPieceInfo_o *spawnedInf,UnityEngine_Vector2_o minWorld,
                  UnityEngine_Vector2_o maxWorld,System_Collections_Generic_List_Vector3__o *outPos,
                  MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  int32_t iVar2;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.fields.x = (pUVar1->zeroVector).fields.x;
  UStack_18.fields.y = (pUVar1->zeroVector).fields.y;
  UStack_18.fields.z = (pUVar1->zeroVector).fields.z;
  GridMgr__PickSpawnablePoints
            (__this,&UStack_18,spawnedInf,minWorld,maxWorld,outPos,(MethodInfo *)0x0);
  iVar2 = GridMgr__SpawnFromBoss(__this,boss,nToSpawn,spawnedInf,outPos,(MethodInfo *)0x0);
  return iVar2;
}

/* ==================== GridMgr :: private int SpawnFromBoss(GridPieceObj boss, int nToSpawn, GridPieceInfo spawnedInf, List<Vector3> outPos) { } | RVA 0x3EA440 | VA 0x1803EA440 | Ghidra 函数: GridMgr$$SpawnFromBoss ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr__SpawnFromBoss
                  (GridMgr_o *__this,GridPieceObj_o *boss,int32_t nToSpawn,
                  GridPieceInfo_o *spawnedInf,System_Collections_Generic_List_Vector3__o *outPos,
                  MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  int32_t numTurns;
  ThreadSafeRandom_o *__this_00;
  BattleSaveData_o *pBVar3;
  code *pcVar4;
  int32_t iVar5;
  GridPieceInst_o *pGVar6;
  GridPieceObj_o *__this_01;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  int index;
  int iVar9;
  float fVar10;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  if (DAT_183441eb3 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridPieceInst_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
    DAT_183441eb3 = '\x01';
  }
  iVar9 = 0;
  index = 0;
  if (outPos == (System_Collections_Generic_List_Vector3__o *)0x0) {
LAB_1803ea785:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    iVar5 = (*pcVar4)();
    return iVar5;
  }
LAB_1803ea4d3:
  do {
    if ((outPos->fields)._size <= index) {
      return iVar9;
    }
    __this_00 = (__this->fields).MiscRndThreadSafe;
    if (__this_00 == (ThreadSafeRandom_o *)0x0) goto LAB_1803ea785;
    iVar2 = (outPos->fields)._size;
    fVar10 = ThreadSafeRandom__RandomValue(__this_00,(MethodInfo *)0x0);
    if (fVar10 < (float)nToSpawn / (float)(iVar2 - index)) {
      if (spawnedInf == (GridPieceInfo_o *)0x0) goto LAB_1803ea785;
      iVar5 = (spawnedInf->fields).Type;
      System_Collections_Generic_List<Vector3>__get_Item
                (&UStack_58,outPos,index,
                 (MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
      System_Collections_Generic_List<Vector3>__get_Item
                (&UStack_68,outPos,index,
                 (MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_1803ea785;
      numTurns = (pBVar3->fields).CurTurn;
      fVar10 = GridMgr__GetDefaultMoveSpeed(__this,(MethodInfo *)0x0);
      pGVar6 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
      GridPieceInst___ctor
                (pGVar6,iVar5,UStack_58.fields.x,UStack_68.fields.y,numTurns,fVar10,
                 (MethodInfo *)0x0);
      __this_01 = GridMgr__CreatePiece(__this,pGVar6,false,(MethodInfo *)0x0);
      if (__this_01 == (GridPieceObj_o *)0x0) goto LAB_1803ea785;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      System_Collections_Generic_List<Vector3>__get_Item
                (&UStack_b8,outPos,index,
                 (MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ea785;
      UStack_a8.fields.x = UStack_b8.fields.x;
      UStack_a8.fields.y = UStack_b8.fields.y;
      UStack_a8.fields.z = UStack_b8.fields.z;
      UnityEngine_Transform__set_position(pUVar7,&UStack_a8,(MethodInfo *)0x0);
      if (boss == (GridPieceObj_o *)0x0) goto LAB_1803ea785;
      if ((((boss->fields).Type != 0x48) && ((boss->fields).Type != 0x49)) &&
         ((boss->fields).Type != 0x6d)) {
        pGVar6 = (__this_01->fields).Inst;
        if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_1803ea785;
        (pGVar6->fields).MaxSpeed = 0.0;
        GridPieceObj__AnimateEntry(__this_01,0.0,(MethodInfo *)0x0);
        nToSpawn = nToSpawn + -1;
        iVar9 = iVar9 + 1;
        index = index + 1;
        goto LAB_1803ea4d3;
      }
      if ((spawnedInf->fields).Type != 3) {
        GridPieceObj__AnimateEntry(__this_01,0.0,(MethodInfo *)0x0);
        nToSpawn = nToSpawn + -1;
        iVar9 = iVar9 + 1;
        index = index + 1;
        goto LAB_1803ea4d3;
      }
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)boss,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803ea785;
      pUVar8 = UnityEngine_Transform__get_position(aUStack_48,pUVar7,(MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar8->fields).x;
      uVar1._4_4_ = (pUVar8->fields).y;
      fVar10 = (pUVar8->fields).z;
      System_Collections_Generic_List<Vector3>__get_Item
                (&UStack_98,outPos,index,
                 (MethodInfo_13CDBD0 *)Method_System_Collections_Generic_List<Vector3>_get_Item__);
      UStack_88.fields.x = UStack_98.fields.x;
      UStack_88.fields.y = UStack_98.fields.y;
      UStack_88.fields.z = UStack_98.fields.z;
      UStack_78.fields._0_8_ = uVar1;
      UStack_78.fields.z = fVar10;
      GridPieceObj__RunJustSpawned(__this_01,&UStack_78,&UStack_88,(MethodInfo *)0x0);
      nToSpawn = nToSpawn + -1;
      iVar9 = iVar9 + 1;
    }
    index = index + 1;
  } while( true );
}

/* ==================== GridMgr :: public bool IsGridClear() { } | RVA 0x3E2840 | VA 0x1803E2840 | Ghidra 函数: GridMgr$$IsGridClear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__IsGridClear(GridMgr_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_GridPieceInst__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int64_t iVar6;
  BattleSaveData_o *pBVar7;
  int index;
  
  if (DAT_183441eb4 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441eb4 = '\x01';
  }
  index = 0;
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 != (BattleSaveData_o *)0x0) {
    while (pSVar2 = (pBVar7->fields).Pieces,
          pSVar2 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      if ((pSVar2->fields)._size <= index) {
        return true;
      }
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar7 == (BattleSaveData_o *)0x0) ||
          (pSVar2 = (pBVar7->fields).Pieces,
          pSVar2 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
         (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar6 == 0)) break;
      if (*(int *)(iVar6 + 0x48) != 1) {
        iVar1 = *(int32_t *)(iVar6 + 0x10);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = StatUtl__ShouldNotHit(iVar1,(MethodInfo *)0x0);
        if (!bVar4) {
          iVar1 = *(int32_t *)(iVar6 + 0x10);
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = StatUtl__IsFriendlyEnemy(iVar1,(MethodInfo *)0x0);
          if (!bVar4) {
            if (*(int *)(iVar6 + 0x48) != 4) {
              return false;
            }
            if (*(longlong *)(iVar6 + 0x80) == 0) break;
            if (*(float *)(*(longlong *)(iVar6 + 0x80) + 0xf0) <= 0.5) {
              return false;
            }
          }
        }
      }
      index = index + 1;
      pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar7 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== GridMgr :: public bool IsEveryoneDead() { } | RVA 0x3E2750 | VA 0x1803E2750 | Ghidra 函数: GridMgr$$IsEveryoneDead ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr__IsEveryoneDead(GridMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GridPieceInst__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int64_t iVar4;
  BattleSaveData_o *pBVar5;
  int index;
  
  if (DAT_183441eb5 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    DAT_183441eb5 = '\x01';
  }
  index = 0;
  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar5 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar5->fields).Pieces,
          pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return true;
      }
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar5 == (BattleSaveData_o *)0x0) ||
          (pSVar1 = (pBVar5->fields).Pieces,
          pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
         (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
         iVar4 == 0)) break;
      if (*(int *)(iVar4 + 0x48) != 1) {
        return false;
      }
      index = index + 1;
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar5 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== GridMgr :: public void RunClearBonus() { } | RVA 0x3E7FD0 | VA 0x1803E7FD0 | Ghidra 函数: GridMgr$$RunClearBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RunClearBonus(GridMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  InGameUI_o *__this_00;
  AudioMgr_o *__this_01;
  PickupMgr_o *pPVar2;
  Player_o *pPVar3;
  PlayerCharController_array *pPVar4;
  CharBattleInst_o *__this_02;
  System_Collections_Generic_List_GridPieceInst__o *pSVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  int32_t iVar9;
  PickupObj_o *pPVar10;
  int64_t iVar11;
  BattleSaveData_o *pBVar12;
  int iVar13;
  int index;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (DAT_183441eb6 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10585);
    DAT_183441eb6 = '\x01';
  }
  pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar12 != (BattleSaveData_o *)0x0) {
    bVar7 = BattleSaveData__IsGameplayOver(pBVar12,(MethodInfo *)0x0);
    if (bVar7) {
      return;
    }
    __this_00 = InGameUI_TypeInfo->static_fields->I;
    if (__this_00 != (InGameUI_o *)0x0) {
      InGameUI__RunClearBonus(__this_00,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_01 != (AudioMgr_o *)0x0) {
        index = 0;
        AudioMgr__PlayEvent(__this_01,StringLiteral_10585,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        pPVar2 = PickupMgr_TypeInfo->static_fields->I;
        if (pPVar2 != (PickupMgr_o *)0x0) {
          iVar8 = PickupMgr__GetClearBonus(pPVar2,(MethodInfo *)0x0);
          if (0x6e < iVar8) {
            aUStack_38[0].fields.z = 0.0;
            do {
              pPVar2 = PickupMgr_TypeInfo->static_fields->I;
              fVar14 = UnityEngine_Random__Range
                                 ((__this->fields).LeftBorderX,(__this->fields).RightBorderX,
                                  (MethodInfo *)0x0);
              fVar15 = UnityEngine_Random__Range
                                 ((__this->fields).BottomBorderY,(__this->fields).TopBorderY,
                                  (MethodInfo *)0x0);
              if (pPVar2 == (PickupMgr_o *)0x0) goto LAB_1803e860d;
              aUStack_38[0].fields.z = 0.0;
              aUStack_38[0].fields.y = fVar15;
              aUStack_38[0].fields.x = fVar14;
              pPVar10 = PickupMgr__DropPickup(pPVar2,aUStack_38,0x11,(MethodInfo *)0x0);
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pPVar3 = Player_TypeInfo->static_fields->I;
              if (((pPVar3 == (Player_o *)0x0) ||
                  (pPVar4 = (pPVar3->fields).CharControllers,
                  pPVar4 == (PlayerCharController_array *)0x0)) ||
                 (iVar9 = UnityEngine_Random__Range__ICF2
                                    (0,*(int32_t *)&pPVar4->max_length,(MethodInfo *)0x0),
                 pPVar10 == (PickupObj_o *)0x0)) goto LAB_1803e860d;
              PickupObj__StartPlayerPickUp(pPVar10,iVar9,(MethodInfo *)0x0);
              iVar8 = iVar8 + -100;
            } while (0x6e < iVar8);
          }
          if (0x14 < iVar8) {
            aUStack_38[0].fields.z = 0.0;
            do {
              pPVar2 = PickupMgr_TypeInfo->static_fields->I;
              fVar14 = UnityEngine_Random__Range
                                 ((__this->fields).LeftBorderX,(__this->fields).RightBorderX,
                                  (MethodInfo *)0x0);
              fVar15 = UnityEngine_Random__Range
                                 ((__this->fields).BottomBorderY,(__this->fields).TopBorderY,
                                  (MethodInfo *)0x0);
              if (pPVar2 == (PickupMgr_o *)0x0) goto LAB_1803e860d;
              aUStack_38[0].fields.z = 0.0;
              aUStack_38[0].fields.y = fVar15;
              aUStack_38[0].fields.x = fVar14;
              pPVar10 = PickupMgr__DropPickup(pPVar2,aUStack_38,8,(MethodInfo *)0x0);
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pPVar3 = Player_TypeInfo->static_fields->I;
              if (((pPVar3 == (Player_o *)0x0) ||
                  (pPVar4 = (pPVar3->fields).CharControllers,
                  pPVar4 == (PlayerCharController_array *)0x0)) ||
                 (iVar9 = UnityEngine_Random__Range__ICF2
                                    (0,*(int32_t *)&pPVar4->max_length,(MethodInfo *)0x0),
                 pPVar10 == (PickupObj_o *)0x0)) goto LAB_1803e860d;
              PickupObj__StartPlayerPickUp(pPVar10,iVar9,(MethodInfo *)0x0);
              iVar8 = iVar8 + -10;
            } while (0x14 < iVar8);
          }
          if (0 < iVar8) {
            aUStack_38[0].fields.z = 0.0;
            iVar13 = index;
            do {
              pPVar2 = PickupMgr_TypeInfo->static_fields->I;
              fVar14 = UnityEngine_Random__Range
                                 ((__this->fields).LeftBorderX,(__this->fields).RightBorderX,
                                  (MethodInfo *)0x0);
              fVar15 = UnityEngine_Random__Range
                                 ((__this->fields).BottomBorderY,(__this->fields).TopBorderY,
                                  (MethodInfo *)0x0);
              if (pPVar2 == (PickupMgr_o *)0x0) goto LAB_1803e860d;
              aUStack_38[0].fields.z = 0.0;
              aUStack_38[0].fields.y = fVar15;
              aUStack_38[0].fields.x = fVar14;
              pPVar10 = PickupMgr__DropPickup(pPVar2,aUStack_38,9,(MethodInfo *)0x0);
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pPVar3 = Player_TypeInfo->static_fields->I;
              if (((pPVar3 == (Player_o *)0x0) ||
                  (pPVar4 = (pPVar3->fields).CharControllers,
                  pPVar4 == (PlayerCharController_array *)0x0)) ||
                 (iVar9 = UnityEngine_Random__Range__ICF2
                                    (0,*(int32_t *)&pPVar4->max_length,(MethodInfo *)0x0),
                 pPVar10 == (PickupObj_o *)0x0)) goto LAB_1803e860d;
              PickupObj__StartPlayerPickUp(pPVar10,iVar9,(MethodInfo *)0x0);
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar8);
          }
          if ((__this->fields)._isGeneratingWave == false) {
            __this_02 = CharBattleInst_TypeInfo->static_fields->I;
            if (__this_02 == (CharBattleInst_o *)0x0) goto LAB_1803e860d;
            iVar8 = CharBattleInst__GetTimeMode(__this_02,(MethodInfo *)0x0);
            if (iVar8 != 1) {
              pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar12 != (BattleSaveData_o *)0x0) {
                while (pSVar5 = (pBVar12->fields).Pieces,
                      pSVar5 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
                  if ((pSVar5->fields)._size <= index) {
                    handle.fields._id =
                         (MEC_CoroutineHandle_Fields)(__this->fields)._curUpdateRoutine.fields._id;
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
                    pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                    if (pBVar12 != (BattleSaveData_o *)0x0) {
                      (__this->fields)._rowsToGenerate = (pBVar12->fields).NumRows / 2;
                      GridMgr__RunGenerate(__this,(MethodInfo *)0x0);
                      goto LAB_1803e859c;
                    }
                    break;
                  }
                  pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                  if (((pBVar12 == (BattleSaveData_o *)0x0) ||
                      (pSVar5 = (pBVar12->fields).Pieces,
                      pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                     (iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar5,index,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                         ), iVar11 == 0)) break;
                  if (*(int *)(iVar11 + 0x48) == 4) {
                    pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                    if (((pBVar12 == (BattleSaveData_o *)0x0) ||
                        (pSVar5 = (pBVar12->fields).Pieces,
                        pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                       ((iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar5,index
                                             ,(MethodInfo_1370710 *)
                                              Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                            ), iVar11 == 0 ||
                        (*(GridPieceObj_o **)(iVar11 + 0x80) == (GridPieceObj_o *)0x0)))) break;
                    GridPieceObj__SkipEntryDelay
                              (*(GridPieceObj_o **)(iVar11 + 0x80),(MethodInfo *)0x0);
                  }
                  index = index + 1;
                  pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar12 == (BattleSaveData_o *)0x0) break;
                }
              }
              goto LAB_1803e860d;
            }
          }
LAB_1803e859c:
          pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar12 != (BattleSaveData_o *)0x0) {
            piVar1 = &(pBVar12->fields).NumClearBonuses;
            *piVar1 = *piVar1 + 1;
            pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar12 != (BattleSaveData_o *)0x0) {
              (pBVar12->fields).DifficultyModifier = (pBVar12->fields).DifficultyModifier + 0.5;
              return;
            }
          }
        }
      }
    }
  }
LAB_1803e860d:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== GridMgr :: public void RunDeathBonus() { } | RVA 0x3E8620 | VA 0x1803E8620 | Ghidra 函数: GridMgr$$RunDeathBonus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RunDeathBonus(GridMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  BuildingMgr_o *pBVar2;
  InGameUI_o *__this_00;
  AudioMgr_o *__this_01;
  PickupMgr_o *__this_02;
  Player_o *pPVar3;
  PlayerCharController_array *pPVar4;
  code *pcVar5;
  int32_t controllerIdx;
  PickupObj_o *__this_03;
  int iVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441eb7 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10585);
    DAT_183441eb7 = '\x01';
  }
  pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar2 != (BuildingMgr_o *)0x0) {
    if ((pBVar2->fields).BonusDeathGold < 1) {
      return;
    }
    __this_00 = InGameUI_TypeInfo->static_fields->I;
    if (__this_00 != (InGameUI_o *)0x0) {
      InGameUI__RunDeathBonus(__this_00,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_01 = AudioMgr_TypeInfo->static_fields->I;
      if (__this_01 != (AudioMgr_o *)0x0) {
        iVar6 = 0;
        AudioMgr__PlayEvent(__this_01,StringLiteral_10585,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
        if (pBVar2 != (BuildingMgr_o *)0x0) {
          iVar1 = (pBVar2->fields).BonusDeathGold;
          if (iVar1 < 1) {
            return;
          }
          aUStack_28[0].fields.z = 0.0;
          while( true ) {
            __this_02 = PickupMgr_TypeInfo->static_fields->I;
            fVar7 = UnityEngine_Random__Range
                              ((__this->fields).LeftBorderX,(__this->fields).RightBorderX,
                               (MethodInfo *)0x0);
            fVar8 = UnityEngine_Random__Range
                              ((__this->fields).BottomBorderY,(__this->fields).TopBorderY,
                               (MethodInfo *)0x0);
            if (__this_02 == (PickupMgr_o *)0x0) break;
            aUStack_28[0].fields.z = 0.0;
            aUStack_28[0].fields.y = fVar8;
            aUStack_28[0].fields.x = fVar7;
            __this_03 = PickupMgr__DropPickup(__this_02,aUStack_28,9,(MethodInfo *)0x0);
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pPVar3 = Player_TypeInfo->static_fields->I;
            if (((pPVar3 == (Player_o *)0x0) ||
                (pPVar4 = (pPVar3->fields).CharControllers,
                pPVar4 == (PlayerCharController_array *)0x0)) ||
               (controllerIdx =
                     UnityEngine_Random__Range__ICF2
                               (0,*(int32_t *)&pPVar4->max_length,(MethodInfo *)0x0),
               __this_03 == (PickupObj_o *)0x0)) break;
            PickupObj__StartPlayerPickUp(__this_03,controllerIdx,(MethodInfo *)0x0);
            iVar6 = iVar6 + 1;
            if (iVar1 <= iVar6) {
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GridMgr :: public void StopRoutines() { } | RVA 0x3EBE30 | VA 0x1803EBE30 | Ghidra 函数: GridMgr$$StopRoutines ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__StopRoutines(GridMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  int32_t length;
  System_Collections_Generic_List_GridPieceInst__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183441eb8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Clear__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441eb8 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curUpdateRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._curSpawnRoutine.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._curEnviroRoutine.fields._id,(MethodInfo *)0x0)
  ;
  pSVar2 = (__this->fields)._justSpawned;
  if (pSVar2 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    (__this->fields)._isGeneratingWave = false;
    (__this->fields)._isSpawningWaves = false;
    (__this->fields)._isSpawningWave = false;
    (__this->fields).IsExpanding = false;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridMgr :: public ObstacleObj CreateObstacle(ObstacleType at, float x, float y, float size) { } | RVA 0x3DCE90 | VA 0x1803DCE90 | Ghidra 函数: GridMgr$$CreateObstacle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObstacleObj_o *
GridMgr__CreateObstacle(GridMgr_o *__this,int32_t at,float x,float y,float size,MethodInfo *method)

{
  PoolMgr_o *pPVar1;
  SerializedObjectPool_ObstacleObj__array *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  ObstacleObj_o *pOVar4;
  
  if (DAT_183441eb9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Add__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_Get__);
    DAT_183441eb9 = '\x01';
  }
  pPVar1 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar1 != (PoolMgr_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).ObstaclePool,
     pSVar2 != (SerializedObjectPool_ObstacleObj__array *)0x0)) {
    if (*(uint *)&pSVar2->max_length <= (uint)at) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pOVar4 = (ObstacleObj_o *)(*pcVar3)();
      return pOVar4;
    }
    if ((SerializedObjectPool_T__o *)pSVar2->m_Items[at] != (SerializedObjectPool_T__o *)0x0) {
      pOVar4 = (ObstacleObj_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar2->m_Items[at],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<ObstacleObj>_Get__);
      if (pOVar4 != (ObstacleObj_o *)0x0) {
        (*((Il2CppClass *)pOVar4->klass)->vtable[10].methodPtr)
                  (pOVar4,x,y,size,((Il2CppClass *)pOVar4->klass)->vtable[10].method);
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    (__this->fields).ObstacleColDict;
        if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object,_object>__Add
                    (__this_00,(Il2CppObject *)(pOVar4->fields).Col,(Il2CppObject *)pOVar4,
                     (MethodInfo_1003100 *)
                     Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Add__);
          return pOVar4;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pOVar4 = (ObstacleObj_o *)(*pcVar3)();
  return pOVar4;
}

/* ==================== GridMgr :: public ObstacleObj CreateObstacle(ObstacleType at, BallObj b) { } | RVA 0x3DCDA0 | VA 0x1803DCDA0 | Ghidra 函数: GridMgr$$CreateObstacle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObstacleObj_o *
GridMgr__CreateObstacle(GridMgr_o *__this,int32_t at,BallObj_o *b,MethodInfo *method)

{
  PoolMgr_o *pPVar1;
  SerializedObjectPool_ObstacleObj__array *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  ObstacleObj_o *pOVar4;
  
  if (DAT_183441eba == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Add__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_Get__);
    DAT_183441eba = '\x01';
  }
  pPVar1 = PoolMgr_TypeInfo->static_fields->I;
  if ((pPVar1 != (PoolMgr_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).ObstaclePool,
     pSVar2 != (SerializedObjectPool_ObstacleObj__array *)0x0)) {
    if (*(uint *)&pSVar2->max_length <= (uint)at) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pOVar4 = (ObstacleObj_o *)(*pcVar3)();
      return pOVar4;
    }
    if ((SerializedObjectPool_T__o *)pSVar2->m_Items[at] != (SerializedObjectPool_T__o *)0x0) {
      pOVar4 = (ObstacleObj_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar2->m_Items[at],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<ObstacleObj>_Get__);
      if (pOVar4 != (ObstacleObj_o *)0x0) {
        (*((Il2CppClass *)pOVar4->klass)->vtable[0xb].methodPtr)
                  (pOVar4,b,((Il2CppClass *)pOVar4->klass)->vtable[0xb].method);
        __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                    (__this->fields).ObstacleColDict;
        if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object,_object>__Add
                    (__this_00,(Il2CppObject *)(pOVar4->fields).Col,(Il2CppObject *)pOVar4,
                     (MethodInfo_1003100 *)
                     Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Add__);
          return pOVar4;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pOVar4 = (ObstacleObj_o *)(*pcVar3)();
  return pOVar4;
}

/* ==================== GridMgr :: public void RemoveObstacle(ObstacleObj ob) { } | RVA 0x3E6200 | VA 0x1803E6200 | Ghidra 函数: GridMgr$$RemoveObstacle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RemoveObstacle(GridMgr_o *__this,ObstacleObj_o *ob,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  PoolMgr_o *pPVar2;
  SerializedObjectPool_ObstacleObj__array *pSVar3;
  code *pcVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_183441ebb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Remove__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_DisableObj__);
    DAT_183441ebb = '\x01';
  }
  if ((ob != (ObstacleObj_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (__this->fields).ObstacleColDict,
     __this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
    System_Collections_Generic_Dictionary<object,_object>__Remove
              (__this_00,(Il2CppObject *)(ob->fields).Col,
               (MethodInfo_1008720 *)
               Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_Remove__);
    ObstacleObj__Reset(ob,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)ob,(MethodInfo *)0x0);
    pPVar2 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar2 != (PoolMgr_o *)0x0) {
      p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
        pPVar2 = PoolMgr_TypeInfo->static_fields->I;
        if ((pPVar2 != (PoolMgr_o *)0x0) &&
           (pSVar3 = (pPVar2->fields).ObstaclePool,
           pSVar3 != (SerializedObjectPool_ObstacleObj__array *)0x0)) {
          uVar1 = (ob->fields).Type;
          if (*(uint *)&pSVar3->max_length <= uVar1) {
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if ((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1] !=
              (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableObj
                      ((SerializedObjectPool_T__o *)pSVar3->m_Items[(int)uVar1],(Il2CppObject *)ob,
                       (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<ObstacleObj>_DisableObj__);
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

/* ==================== GridMgr :: public void HitObstacle(BallObj b, Collider2D col) { } | RVA 0x3E1740 | VA 0x1803E1740 | Ghidra 函数: GridMgr$$HitObstacle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__HitObstacle
               (GridMgr_o *__this,BallObj_o *b,UnityEngine_Collider2D_o *col,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  
  if (DAT_183441ebc == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_get_Item__)
    ;
    DAT_183441ebc = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
              (__this->fields).ObstacleColDict;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      (__this_00,(Il2CppObject *)col,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_ContainsKey__
                      );
    if (!bVar2) {
      return;
    }
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                (__this->fields).ObstacleColDict;
    if ((__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar3 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                           (__this_01,(Il2CppObject *)col,
                            (MethodInfo_10122E0 *)
                            Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_get_Item__
                           ), pIVar3 != (Il2CppObject *)0x0)) {
      (*pIVar3->klass->vtable[0xc].methodPtr)(pIVar3,b,pIVar3->klass->vtable[0xc].method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr :: public void RunEnviroRoutines() { } | RVA 0x3E8860 | VA 0x1803E8860 | Ghidra 函数: GridMgr$$RunEnviroRoutines ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RunEnviroRoutines(GridMgr_o *__this,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  code *pcVar2;
  MEC_CoroutineHandle_o MVar3;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441ebd == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ebd = '\x01';
  }
  MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curEnviroRoutine.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar1 != (LevelMgr_o *)0x0) {
    if ((pLVar1->fields).CurLevel == 2) {
      if (DAT_183441ebe == '\0') {
        FUN_1802b54c0(&GridMgr_<_RunSavannaWind>d__149_TypeInfo);
        DAT_183441ebe = '\x01';
      }
      __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunSavannaWind>d__149_TypeInfo);
      Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
    }
    else {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar1 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_1803e89f7;
      if ((pLVar1->fields).CurLevel != 4) {
        return;
      }
      if (DAT_183441ec0 == '\0') {
        FUN_1802b54c0(&GridMgr_<_RunCloudClouds>d__151_TypeInfo);
        DAT_183441ec0 = '\x01';
      }
      __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunCloudClouds>d__151_TypeInfo);
      Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
    }
    if (__this_00 != (Joint2D_o *)0x0) {
      (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
      thunk_FUN_180331db0(&(__this_00->fields).gameObject);
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject
                             ,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar3 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this->fields)._curEnviroRoutine.fields._id = (int32_t)MVar3.fields._id;
      return;
    }
  }
LAB_1803e89f7:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridMgr :: public float GetWindXDir() { } | RVA 0x3E1190 | VA 0x1803E1190 | Ghidra 函数: GridMgr$$GetWindXDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__GetWindXDir(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._windXDir;
}

/* ==================== GridMgr :: private IEnumerator<float> _RunSavannaWind() { } | RVA 0x3EE390 | VA 0x1803EE390 | Ghidra 函数: GridMgr$$_RunSavannaWind ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___RunSavannaWind(GridMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441ebe == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunSavannaWind>d__149_TypeInfo);
    DAT_183441ebe = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunSavannaWind>d__149_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: private BlockingCloudObj CreateBlockingCloud(int dir, bool isInitial) { } | RVA 0x3DCA30 | VA 0x1803DCA30 | Ghidra 函数: GridMgr$$CreateBlockingCloud ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BlockingCloudObj_o *
GridMgr__CreateBlockingCloud(GridMgr_o *__this,int32_t dir,bool isInitial,MethodInfo *method)

{
  PoolMgr_o *__this_00;
  CamMgr_o *pCVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  int32_t iVar5;
  BlockingCloudObj_o *pBVar6;
  UnityEngine_Transform_o *__this_01;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  
  if (DAT_183441ebf == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183441ebf = '\x01';
  }
  __this_00 = PoolMgr_TypeInfo->static_fields->I;
  if (__this_00 != (PoolMgr_o *)0x0) {
    pBVar6 = PoolMgr__CreateBlockingCloud(__this_00,(MethodInfo *)0x0);
    iVar4 = UnityEngine_Random__Range__ICF2(4,7,(MethodInfo *)0x0);
    iVar5 = UnityEngine_Random__Range__ICF2(3,6,(MethodInfo *)0x0);
    if (pBVar6 != (BlockingCloudObj_o *)0x0) {
      BlockingCloudObj__SetSize(pBVar6,(float)iVar4 * 1.125,(float)iVar5 * 1.125,(MethodInfo *)0x0);
      iVar4 = UnityEngine_Random__Range__ICF2(-10,-5,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pBVar6,(MethodInfo *)0x0);
      pCVar1 = CamMgr_TypeInfo->static_fields->I;
      if (isInitial) {
        if (pCVar1 != (CamMgr_o *)0x0) {
          fVar7 = CamMgr__GetMinX(pCVar1,(MethodInfo *)0x0);
          pCVar1 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar1 != (CamMgr_o *)0x0) {
            fVar8 = CamMgr__GetMaxX(pCVar1,(MethodInfo *)0x0);
            fVar7 = UnityEngine_Random__Range(fVar7,fVar8,(MethodInfo *)0x0);
            pCVar1 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
            fVar8 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
            pCVar1 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
            fVar9 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
            fVar8 = UnityEngine_Random__Range(fVar8,fVar9,(MethodInfo *)0x0);
            if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1803dcd8e;
            UStack_58.y = fVar8;
            UStack_58.x = fVar7;
            goto LAB_1803dcd18;
          }
        }
      }
      else {
        if (dir < 0) {
          if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
          fVar7 = CamMgr__GetMaxX(pCVar1,(MethodInfo *)0x0);
          pUVar2 = (pBVar6->fields).Rend;
          if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1803dcd8e;
          UStack_58 = (UnityEngine_Vector2_Fields)
                      UnityEngine_SpriteRenderer__get_size(pUVar2,(MethodInfo *)0x0);
          pCVar1 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
          fVar8 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
          pCVar1 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
          fVar9 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
          fVar7 = UStack_58.x + fVar7;
        }
        else {
          if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
          fVar7 = CamMgr__GetMinX(pCVar1,(MethodInfo *)0x0);
          pUVar2 = (pBVar6->fields).Rend;
          if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1803dcd8e;
          UStack_58 = (UnityEngine_Vector2_Fields)
                      UnityEngine_SpriteRenderer__get_size(pUVar2,(MethodInfo *)0x0);
          pCVar1 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
          fVar8 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
          pCVar1 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar1 == (CamMgr_o *)0x0) goto LAB_1803dcd8e;
          fVar9 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
          fVar7 = fVar7 - UStack_58.x;
        }
        fVar8 = UnityEngine_Random__Range(fVar8,fVar9,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UStack_58.y = fVar8;
          UStack_58.x = fVar7;
LAB_1803dcd18:
          fStack_50 = (float)iVar4;
          UnityEngine_Transform__set_position
                    (__this_01,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
          fVar7 = UnityEngine_Random__Range(0.7,0.3,(MethodInfo *)0x0);
          (pBVar6->fields).XSpeed = (float)dir * fVar7;
          return pBVar6;
        }
      }
    }
  }
LAB_1803dcd8e:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pBVar6 = (BlockingCloudObj_o *)(*pcVar3)();
  return pBVar6;
}

/* ==================== GridMgr :: private IEnumerator<float> _RunCloudClouds() { } | RVA 0x3EE2A0 | VA 0x1803EE2A0 | Ghidra 函数: GridMgr$$_RunCloudClouds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___RunCloudClouds(GridMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441ec0 == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunCloudClouds>d__151_TypeInfo);
    DAT_183441ec0 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunCloudClouds>d__151_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void EmitThorns(Vector3 srcPos, int amt) { } | RVA 0x3DF3D0 | VA 0x1803DF3D0 | Ghidra 函数: GridMgr$$EmitThorns ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__EmitThorns(GridMgr_o *__this,UnityEngine_Vector3_o *srcPos,int32_t amt,
                        MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int32_t p;
  System_Collections_Generic_List_GridPieceInst__o *pSVar3;
  longlong *plVar4;
  FXMgr_o *__this_00;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int64_t iVar8;
  System_Comparison_GridPieceInst__o *comparison;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar9;
  BattleSaveData_o *pBVar10;
  int iVar11;
  int iVar12;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  if (DAT_183441ec1 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&System_Comparison<GridPieceInst>_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Sort__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&Method_GridMgr_<>c_<EmitThorns>b__152_0__);
    FUN_1802b54c0(&GridMgr_<>c_TypeInfo);
    DAT_183441ec1 = '\x01';
  }
  iVar11 = 0;
  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
  iVar12 = iVar11;
  if (pBVar10 != (BattleSaveData_o *)0x0) {
    while (pSVar3 = (pBVar10->fields).Pieces,
          pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pSVar3->fields)._size <= iVar12) {
        if (pBVar10 != (BattleSaveData_o *)0x0) {
          pSVar3 = (pBVar10->fields).Pieces;
          if (*(int *)&(GridMgr_<>c_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          comparison = GridMgr_<>c_TypeInfo->static_fields->__9__152_0;
          if (comparison == (System_Comparison_GridPieceInst__o *)0x0) {
            if (*(int *)&(GridMgr_<>c_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            comparison = (System_Comparison_GridPieceInst__o *)
                         thunk_FUN_1802f0450(System_Comparison<GridPieceInst>_TypeInfo);
            System_Comparison<object>___ctor__ICF2();
            GridMgr_<>c_TypeInfo->static_fields->__9__152_0 = comparison;
            thunk_FUN_180331db0(&GridMgr_<>c_TypeInfo->static_fields->__9__152_0,comparison);
          }
          if (pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
            System_Collections_Generic_List<object>__Sort
                      ((System_Collections_Generic_List_object__o *)pSVar3,
                       (System_Comparison_T__o *)comparison,
                       (MethodInfo_13D8C50 *)
                       Method_System_Collections_Generic_List<GridPieceInst>_Sort__);
            pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
            iVar12 = iVar11;
            if (pBVar10 != (BattleSaveData_o *)0x0) goto LAB_1803df650;
          }
        }
        break;
      }
      if ((((pBVar10 == (BattleSaveData_o *)0x0) ||
           (pSVar3 = (pBVar10->fields).Pieces,
           pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
          (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar3,iVar12,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
          iVar8 == 0)) || (*(GridPieceObj_o **)(iVar8 + 0x80) == (GridPieceObj_o *)0x0)) break;
      UStack_58.fields.x = (srcPos->fields).x;
      UStack_58.fields.y = (srcPos->fields).y;
      UStack_58.fields.z = (srcPos->fields).z;
      GridPieceObj__CacheDistToPos(*(GridPieceObj_o **)(iVar8 + 0x80),&UStack_58,(MethodInfo *)0x0);
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      iVar12 = iVar12 + 1;
      if (pBVar10 == (BattleSaveData_o *)0x0) break;
    }
  }
LAB_1803df816:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
LAB_1803df650:
  pSVar3 = (pBVar10->fields).Pieces;
  if (pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_1803df816;
  if ((pSVar3->fields)._size <= iVar12) {
    return;
  }
  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar10 == (BattleSaveData_o *)0x0) ||
      (pSVar3 = (pBVar10->fields).Pieces,
      pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
     (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar3,iVar12,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
     iVar8 == 0)) goto LAB_1803df816;
  if (*(int *)(iVar8 + 0x48) != 3) {
    if ((*(UnityEngine_Component_o **)(iVar8 + 0x80) == (UnityEngine_Component_o *)0x0) ||
       (__this_01 = UnityEngine_Component__get_transform
                              (*(UnityEngine_Component_o **)(iVar8 + 0x80),(MethodInfo *)0x0),
       __this_01 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803df816;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_48,__this_01,(MethodInfo *)0x0);
    fVar2 = (pUVar9->fields).y;
    pfVar1 = &(__this->fields).AttackY;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      if (*(longlong *)(iVar8 + 0x80) == 0) goto LAB_1803df816;
      if (*(char *)(*(longlong *)(iVar8 + 0x80) + 0x114) == '\0') {
        p = *(int32_t *)(iVar8 + 0x10);
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar6 = StatUtl__IsBoss(p,(MethodInfo *)0x0);
        if ((!bVar6) && (*(int *)(iVar8 + 0x10) != 0x5f)) {
          plVar4 = *(longlong **)(iVar8 + 0x80);
          if (plVar4 == (longlong *)0x0) goto LAB_1803df816;
          cVar7 = (**(code **)(*plVar4 + 0x288))(plVar4,*(undefined8 *)(*plVar4 + 0x290));
          if (cVar7 != '\0') {
            __this_00 = FXMgr_TypeInfo->static_fields->I;
            if (__this_00 == (FXMgr_o *)0x0) goto LAB_1803df816;
            UStack_58.fields.x = (srcPos->fields).x;
            UStack_58.fields.y = (srcPos->fields).y;
            UStack_58.fields.z = (srcPos->fields).z;
            FXMgr__RunThornsTrail
                      (__this_00,0xf,&UStack_58,*(GridPieceObj_o **)(iVar8 + 0x80),
                       (float)iVar11 * 0.2,(MethodInfo *)0x0);
            iVar11 = iVar11 + 1;
            if (amt <= iVar11) {
              return;
            }
          }
        }
      }
    }
  }
  iVar12 = iVar12 + 1;
  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_1803df816;
  goto LAB_1803df650;
}

/* ==================== GridMgr :: public void SetScrollSpeedMult(float mult) { } | RVA 0x3E9C60 | VA 0x1803E9C60 | Ghidra 函数: GridMgr$$SetScrollSpeedMult__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__SetScrollSpeedMult__ICF2(GridMgr_o *__this,float mult,MethodInfo *method)

{
  (__this->fields)._scrollSpeedMult = mult;
  return;
}

/* ==================== GridMgr :: public float GetScrollSpeedMult() { } | RVA 0x3E1090 | VA 0x1803E1090 | Ghidra 函数: GridMgr$$GetScrollSpeedMult__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__GetScrollSpeedMult__ICF3(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._scrollSpeedMult;
}

/* ==================== GridMgr :: public float GetScrollSpeed() { } | RVA 0x3E10A0 | VA 0x1803E10A0 | Ghidra 函数: GridMgr$$GetScrollSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__GetScrollSpeed(GridMgr_o *__this,MethodInfo *method)

{
  LevelMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  float fVar3;
  
  if (DAT_183441ec2 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441ec2 = '\x01';
  }
  fVar3 = (__this->fields)._scrollSpeedMult;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  __this_00 = LevelMgr_TypeInfo->static_fields->I;
  if (__this_00 != (LevelMgr_o *)0x0) {
    fVar2 = LevelMgr__GetTurnLen(__this_00,(MethodInfo *)0x0);
    return fVar3 / fVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}

/* ==================== GridMgr :: public float GetDeltaScroll() { } | RVA 0x3E09E0 | VA 0x1803E09E0 | Ghidra 函数: GridMgr$$GetDeltaScroll__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridMgr__GetDeltaScroll__ICF3(GridMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._deltaScroll;
}

/* ==================== GridMgr :: public void ScrollBoard(float scrollDelta) { } | RVA 0x3E92C0 | VA 0x1803E92C0 | Ghidra 函数: GridMgr$$ScrollBoard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__ScrollBoard(GridMgr_o *__this,float scrollDelta,MethodInfo *method)

{
  undefined8 uVar1;
  GameTileMgr_o *pGVar2;
  OuterTilemapSet_o *pOVar3;
  LevelMgr_o *pLVar4;
  CharBattleInst_o *__this_00;
  SerializedObjectPool_ObstacleObj__array *pSVar5;
  FastPool_T__o *pFVar6;
  System_Collections_Generic_List_PickupInst__o *pSVar7;
  CamMgr_o *pCVar8;
  PickupMgr_o *__this_01;
  code *pcVar9;
  float fVar10;
  char cVar11;
  int32_t iVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  ObstacleObj_o *ob;
  int64_t iVar16;
  BattleSaveData_o *pBVar17;
  PoolMgr_o *pPVar18;
  int i;
  uint uVar19;
  int index;
  longlong lVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o aUStack_a8 [2];
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_183441ec3 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PickupInst>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<ObstacleObj>_get_Item__);
    DAT_183441ec3 = '\x01';
  }
  fVar22 = (__this->fields)._scrollPos;
  (__this->fields)._deltaScroll = scrollDelta;
  pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar2 == (GameTileMgr_o *)0x0) ||
     (pOVar3 = (pGVar2->fields)._curOuterTilemap, pOVar3 == (OuterTilemapSet_o *)0x0))
  goto LAB_1803e9c4e;
  fVar21 = (pOVar3->fields).TileLength;
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar21 = Mathk__ModX(fVar22 + scrollDelta,fVar21 * 4.0,(MethodInfo *)0x0);
  (__this->fields)._scrollPos = fVar21;
  pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar2 == (GameTileMgr_o *)0x0) ||
     (pOVar3 = (pGVar2->fields)._curOuterTilemap, pOVar3 == (OuterTilemapSet_o *)0x0))
  goto LAB_1803e9c4e;
  if ((float)((uint)((pOVar3->fields).TileLength * 4.0 * 0.5) & 0x7fffffff) <
      (float)((uint)(fVar21 - fVar22) & 0x7fffffff)) {
    GameTileMgr__WrapTiles
              (GameTileMgr_TypeInfo->static_fields->I,4,0.0 < scrollDelta,(MethodInfo *)0x0);
  }
  fVar22 = (__this->fields)._scrollPos;
  pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar2 == (GameTileMgr_o *)0x0) ||
     (pUVar13 = (pGVar2->fields).WrapperLeftWall, pUVar13 == (UnityEngine_Transform_o *)0x0))
  goto LAB_1803e9c4e;
  pUVar13 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0);
  pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar2 == (GameTileMgr_o *)0x0) ||
     (((pUVar14 = (pGVar2->fields).WrapperLeftWall, pUVar14 == (UnityEngine_Transform_o *)0x0 ||
       (pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar14,(MethodInfo *)0x0),
       pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
      (pUVar15 = UnityEngine_Transform__get_position(&UStack_b8,pUVar14,(MethodInfo *)0x0),
      pUVar13 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803e9c4e;
  UStack_b8.fields.y = fVar22;
  UStack_b8.fields.x = (pUVar15->fields).x;
  UStack_b8.fields.z = 0.0;
  UnityEngine_Transform__set_position(pUVar13,&UStack_b8,(MethodInfo *)0x0);
  pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar2 == (GameTileMgr_o *)0x0) ||
     (pUVar13 = (pGVar2->fields).WrapperRightWall, pUVar13 == (UnityEngine_Transform_o *)0x0))
  goto LAB_1803e9c4e;
  pUVar13 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0);
  pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar2 == (GameTileMgr_o *)0x0) ||
     (((pUVar14 = (pGVar2->fields).WrapperRightWall, pUVar14 == (UnityEngine_Transform_o *)0x0 ||
       (pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar14,(MethodInfo *)0x0),
       pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
      (pUVar15 = UnityEngine_Transform__get_position(&UStack_b8,pUVar14,(MethodInfo *)0x0),
      pUVar13 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803e9c4e;
  UStack_b8.fields.x = (pUVar15->fields).x;
  UStack_b8.fields.z = 0.0;
  UnityEngine_Transform__set_position(pUVar13,&UStack_b8,(MethodInfo *)0x0);
  pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
  if ((pGVar2 == (GameTileMgr_o *)0x0) ||
     (pOVar3 = (pGVar2->fields)._curOuterTilemap, pOVar3 == (OuterTilemapSet_o *)0x0))
  goto LAB_1803e9c4e;
  if ((pOVar3->fields).ScaleGroundWithLevel == false) {
    pUVar13 = (GameTileMgr_TypeInfo->static_fields->I->fields).WrapperGround;
    if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803e9c4e;
    pUVar13 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0);
    pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
    if (((pGVar2 == (GameTileMgr_o *)0x0) ||
        (pUVar14 = (pGVar2->fields).WrapperGround, pUVar14 == (UnityEngine_Transform_o *)0x0)) ||
       ((pUVar14 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pUVar14,(MethodInfo *)0x0),
        pUVar14 == (UnityEngine_Transform_o *)0x0 ||
        (pUVar15 = UnityEngine_Transform__get_position(&UStack_b8,pUVar14,(MethodInfo *)0x0),
        pUVar13 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803e9c4e;
    fVar21 = (pUVar15->fields).x;
    UStack_b8.fields.z = 0.0;
    fVar10 = UStack_b8.fields.z;
LAB_1803e9843:
    UStack_b8.fields.z = fVar10;
    UStack_b8.fields.x = fVar21;
  }
  else {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar4 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_1803e9c4e;
    pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
    if ((pLVar4->fields).CurLevel == 8) {
      if ((pGVar2 == (GameTileMgr_o *)0x0) ||
         (pUVar13 = (pGVar2->fields).WrapperGround, pUVar13 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803e9c4e;
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0);
      pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
      if ((pGVar2 == (GameTileMgr_o *)0x0) ||
         ((pUVar14 = (pGVar2->fields).WrapperGround, pUVar14 == (UnityEngine_Transform_o *)0x0 ||
          (pUVar14 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar14,(MethodInfo *)0x0),
          pUVar14 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803e9c4e;
      pUVar15 = UnityEngine_Transform__get_position(aUStack_a8,pUVar14,(MethodInfo *)0x0);
      fVar21 = (pUVar15->fields).x;
      pGVar2 = GameTileMgr_TypeInfo->static_fields->I;
      if ((pGVar2 == (GameTileMgr_o *)0x0) ||
         ((pUVar14 = (pGVar2->fields).WrapperGround, pUVar14 == (UnityEngine_Transform_o *)0x0 ||
          (pUVar14 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pUVar14,(MethodInfo *)0x0),
          pUVar14 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803e9c4e;
      pUVar15 = UnityEngine_Transform__get_position(aUStack_a8,pUVar14,(MethodInfo *)0x0);
      fVar10 = (pUVar15->fields).z;
      if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803e9c4e;
      goto LAB_1803e9843;
    }
    if (((pGVar2 == (GameTileMgr_o *)0x0) ||
        (pUVar13 = (pGVar2->fields).WrapperGround, pUVar13 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0),
       pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e9c4e;
    pUVar15 = UnityEngine_Transform__get_position(&UStack_b8,pUVar13,(MethodInfo *)0x0);
    aUStack_a8[0].fields.x = (pUVar15->fields).x;
    aUStack_a8[0].fields.y = (pUVar15->fields).y;
    UStack_b8.fields.x = (float)aUStack_a8[0].fields._0_8_ + 0.0;
    UStack_b8.fields.z = (pUVar15->fields).z + 0.0;
    UStack_b8.fields.y = SUB84(aUStack_a8[0].fields._0_8_,4) + (__this->fields)._deltaScroll;
  }
  UnityEngine_Transform__set_position(pUVar13,&UStack_b8,(MethodInfo *)0x0);
  if (DAT_183441e98 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_183441e98 = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar12 = CharBattleInst__GetTimeMode(__this_00,(MethodInfo *)0x0);
    if ((iVar12 == 1) && ((__this->fields)._tacticsState == 0)) {
      return;
    }
    index = 0;
    uVar19 = 0;
    pPVar18 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar18 != (PoolMgr_o *)0x0) {
      lVar20 = 0x20;
LAB_1803e98e0:
      pSVar5 = (pPVar18->fields).ObstaclePool;
      if (pSVar5 != (SerializedObjectPool_ObstacleObj__array *)0x0) {
        if ((int)uVar19 < *(int *)&pSVar5->max_length) {
          i = 0;
          do {
            pPVar18 = PoolMgr_TypeInfo->static_fields->I;
            if ((pPVar18 == (PoolMgr_o *)0x0) ||
               (pSVar5 = (pPVar18->fields).ObstaclePool,
               pSVar5 == (SerializedObjectPool_ObstacleObj__array *)0x0)) goto LAB_1803e9c4e;
            if (*(uint *)&pSVar5->max_length <= uVar19) {
LAB_1803e9c48:
              FUN_1802b5700();
              pcVar9 = (code *)swi(3);
              (*pcVar9)();
              return;
            }
            pFVar6 = *(FastPool_T__o **)((longlong)pSVar5->m_Items + lVar20 + -0x20);
            if (pFVar6 == (FastPool_T__o *)0x0) goto LAB_1803e9c4e;
            iVar12 = FastPool<object>__get_Count__ICF9
                               (pFVar6,(MethodInfo_AEC120 *)
                                       Method_SerializedObjectPool<ObstacleObj>_get_Count__);
            if (iVar12 <= i) goto LAB_1803e9a72;
            pPVar18 = PoolMgr_TypeInfo->static_fields->I;
            if ((pPVar18 == (PoolMgr_o *)0x0) ||
               (pSVar5 = (pPVar18->fields).ObstaclePool,
               pSVar5 == (SerializedObjectPool_ObstacleObj__array *)0x0)) goto LAB_1803e9c4e;
            if (*(uint *)&pSVar5->max_length <= uVar19) goto LAB_1803e9c48;
            pFVar6 = *(FastPool_T__o **)((longlong)pSVar5->m_Items + lVar20 + -0x20);
            if ((pFVar6 == (FastPool_T__o *)0x0) ||
               (ob = (ObstacleObj_o *)
                     FastPool<object>__get_Item__ICF3
                               (pFVar6,i,(MethodInfo_AEC140 *)
                                         Method_SerializedObjectPool<ObstacleObj>_get_Item__),
               ob == (ObstacleObj_o *)0x0)) goto LAB_1803e9c4e;
            cVar11 = (*(ob->klass->vtable)._15_ShouldScrollWithBoard.methodPtr)(ob);
            if (cVar11 != '\0') {
              pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)ob,(MethodInfo *)0x0);
              if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803e9c4e;
              pUVar15 = UnityEngine_Transform__get_position(aUStack_a8,pUVar13,(MethodInfo *)0x0);
              uVar1._0_4_ = (pUVar15->fields).x;
              uVar1._4_4_ = (pUVar15->fields).y;
              UStack_b8.fields.x = (float)uVar1 + 0.0;
              UStack_b8.fields.z = (pUVar15->fields).z + 0.0;
              UStack_b8.fields.y = (pUVar15->fields).y + scrollDelta;
              UnityEngine_Transform__set_position(pUVar13,&UStack_b8,(MethodInfo *)0x0);
              pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)ob,(MethodInfo *)0x0);
              if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1803e9c4e;
              pUVar15 = UnityEngine_Transform__get_position(aUStack_88,pUVar13,(MethodInfo *)0x0);
              if ((pUVar15->fields).y <= (__this->fields).BottomBorderY - 5.0) {
                GridMgr__RemoveObstacle(__this,ob,(MethodInfo *)0x0);
                i = i + -1;
              }
            }
            i = i + 1;
          } while( true );
        }
        pBVar17 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar17 != (BattleSaveData_o *)0x0) goto LAB_1803e9ac0;
      }
    }
  }
LAB_1803e9c4e:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
LAB_1803e9a72:
  uVar19 = uVar19 + 1;
  lVar20 = lVar20 + 8;
  pPVar18 = PoolMgr_TypeInfo->static_fields->I;
  if (pPVar18 == (PoolMgr_o *)0x0) goto LAB_1803e9c4e;
  goto LAB_1803e98e0;
LAB_1803e9ac0:
  pSVar7 = (pBVar17->fields).Pickups;
  if (pSVar7 == (System_Collections_Generic_List_PickupInst__o *)0x0) goto LAB_1803e9c4e;
  if ((pSVar7->fields)._size <= index) {
    return;
  }
  pBVar17 = BattleSaveData_TypeInfo->static_fields->I;
  if ((((pBVar17 == (BattleSaveData_o *)0x0) ||
       (pSVar7 = (pBVar17->fields).Pickups,
       pSVar7 == (System_Collections_Generic_List_PickupInst__o *)0x0)) ||
      (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar7,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<PickupInst>_get_Item__),
      iVar16 == 0)) || (*(longlong *)(iVar16 + 0x30) == 0)) goto LAB_1803e9c4e;
  if (*(int *)(*(longlong *)(iVar16 + 0x30) + 0x68) == 1) {
    fVar22 = scrollDelta + *(float *)(iVar16 + 0x18);
    *(float *)(iVar16 + 0x18) = fVar22;
    pCVar8 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar8 == (CamMgr_o *)0x0) goto LAB_1803e9c4e;
    fVar21 = CamMgr__GetMinY(pCVar8,(MethodInfo *)0x0);
    if ((fVar21 - 2.0 < fVar22) || (0.0 <= scrollDelta)) {
      fVar22 = *(float *)(iVar16 + 0x18);
      pCVar8 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar8 == (CamMgr_o *)0x0) goto LAB_1803e9c4e;
      fVar21 = CamMgr__GetMaxY(pCVar8,(MethodInfo *)0x0);
      if ((fVar22 < fVar21 + 2.0) || (scrollDelta <= 0.0)) goto LAB_1803e9bcb;
    }
    __this_01 = PickupMgr_TypeInfo->static_fields->I;
    if (__this_01 == (PickupMgr_o *)0x0) goto LAB_1803e9c4e;
    PickupMgr__RemovePickup(__this_01,*(PickupObj_o **)(iVar16 + 0x30),(MethodInfo *)0x0);
    index = index + -1;
  }
LAB_1803e9bcb:
  index = index + 1;
  pBVar17 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar17 == (BattleSaveData_o *)0x0) goto LAB_1803e9c4e;
  goto LAB_1803e9ac0;
}

/* ==================== GridMgr :: private void UpdatePieceStatusEffects(GridPieceInst p, float dt) { } | RVA 0x3EC890 | VA 0x1803EC890 | Ghidra 函数: GridMgr$$UpdatePieceStatusEffects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__UpdatePieceStatusEffects
               (GridMgr_o *__this,GridPieceInst_o *p,float dt,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_StatusEffect__o *__this_00;
  UpgradeMgr_o *pUVar7;
  ThreadSafeRandom_o *pTVar8;
  HeroInst_o *pHVar9;
  HeroInst_c *pHVar10;
  GridPieceInst_o *pGVar11;
  ColMgr_o *pCVar12;
  System_Collections_Generic_List_Collider2D____o *pSVar13;
  System_Collections_Generic_Dictionary_object__int__o *pSVar14;
  System_Collections_Generic_Dictionary_object__object__o *pSVar15;
  AudioMgr_o *__this_01;
  FXMgr_o *pFVar16;
  longlong *plVar17;
  GridPieceObj_o *__this_02;
  code *pcVar18;
  bool bVar19;
  int32_t iVar20;
  int32_t iVar21;
  uint uVar22;
  int32_t iVar23;
  int iVar24;
  uint amt;
  StatusEffect_o *__this_03;
  StatusEffect_o *pSVar25;
  GridPieceInfo_o *pGVar26;
  UnityEngine_Transform_o *pUVar27;
  UnityEngine_Vector3_o *pUVar28;
  UnityEngine_Collider2D_array *pUVar29;
  int64_t iVar30;
  GridPieceObj_o *pGVar31;
  System_Collections_Generic_List_GridPieceInst__o *outList;
  UnityEngine_Camera_o *__this_04;
  Il2CppObject *pIVar32;
  longlong lVar33;
  longlong lVar34;
  float fVar35;
  UnityEngine_Vector2_o pointB;
  UnityEngine_Vector2_o pointB_00;
  UnityEngine_Vector2_o pointA;
  UnityEngine_Vector2_o pointA_00;
  float fVar36;
  int iStack_1d8;
  longlong lStack_1d0;
  float fStack_1b8;
  float fStack_1b4;
  UnityEngine_Vector3_o UStack_1a8;
  UnityEngine_Vector3_o UStack_198;
  UnityEngine_Vector3_o UStack_188;
  UnityEngine_Vector3_o UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [14];
  
  if (DAT_183441ec4 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceInst>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9969);
    DAT_183441ec4 = '\x01';
  }
  iStack_1d8 = 0;
  if (p != (GridPieceInst_o *)0x0) {
LAB_1803eca56:
    do {
      uVar22 = 0;
      __this_00 = (p->fields).StatusEffects;
      if (__this_00 == (System_Collections_Generic_List_StatusEffect__o *)0x0) break;
      if ((__this_00->fields)._size <= iStack_1d8) {
        return;
      }
      __this_03 = (StatusEffect_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)__this_00,iStack_1d8,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
      if (__this_03 == (StatusEffect_o *)0x0) break;
      fVar35 = (__this_03->fields).RemainingLen;
      if ((fVar35 <= 0.0) ||
         (fVar35 = fVar35 - dt, (__this_03->fields).RemainingLen = fVar35, 0.0 < fVar35)) {
        if (((__this_03->fields).Type != 1) && ((__this_03->fields).Type != 0x18)) {
          if (((__this_03->fields).Type == 2) ||
             (((__this_03->fields).Type == 0x14 || ((__this_03->fields).Type == 0x19)))) {
            fVar35 = (__this_03->fields).RemainingCycleLen - dt;
            (__this_03->fields).RemainingCycleLen = fVar35;
            if (fVar35 <= 0.0) {
              pTVar8 = (__this->fields).MiscRndThreadSafe;
              (__this_03->fields).RemainingCycleLen = fVar35 + 1.0;
              if (pTVar8 == (ThreadSafeRandom_o *)0x0) break;
              ThreadSafeRandom__RandomRange
                        (pTVar8,(__this_03->fields).MinIntensity,
                         (__this_03->fields).MaxIntensity + 1,(MethodInfo *)0x0);
              uVar22 = FUN_1803925a0();
              if ((int)uVar22 < 1) {
                uVar22 = 1;
              }
              pGVar31 = (p->fields).Obj;
              iVar20 = (__this_03->fields).Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar20 = StatUtl__GetDmgType(iVar20,(MethodInfo *)0x0);
              bVar19 = GridMgr__DamagePiece
                                 (__this,pGVar31,uVar22,iVar20,(BallObj_o *)0x0,1,(MethodInfo *)0x0)
              ;
              if (bVar19) {
                StatusEffect__MarkDamageDealt(__this_03,(ulonglong)uVar22,p,(MethodInfo *)0x0);
                iStack_1d8 = iStack_1d8 + 1;
                goto LAB_1803eca56;
              }
            }
          }
          else if ((__this_03->fields).Type == 6) {
            fVar35 = (__this_03->fields).RemainingCycleLen - dt;
            (__this_03->fields).RemainingCycleLen = fVar35;
            if (fVar35 <= 0.0) {
              (__this_03->fields).RemainingCycleLen = fVar35 + 1.0;
              pTVar8 = (__this->fields).MiscRndThreadSafe;
              if (pTVar8 == (ThreadSafeRandom_o *)0x0) break;
              iVar20 = ThreadSafeRandom__RandomRange
                                 (pTVar8,(__this_03->fields).MinIntensity,
                                  (__this_03->fields).MaxIntensity + 1,(MethodInfo *)0x0);
              amt = FUN_1803925a0((float)(__this_03->fields).NumStacks * (float)iVar20,0);
              if ((int)amt < 1) {
                amt = 1;
              }
              bVar19 = GridMgr__DamagePiece
                                 (__this,(p->fields).Obj,amt,0xc,(BallObj_o *)0x0,1,
                                  (MethodInfo *)0x0);
              if (bVar19) {
                StatusEffect__MarkDamageDealt(__this_03,(ulonglong)amt,p,(MethodInfo *)0x0);
              }
              pGVar26 = GridPieceInst__GetInfo(p,(MethodInfo *)0x0);
              if (pGVar26 == (GridPieceInfo_o *)0x0) break;
              fVar35 = (pGVar26->fields).GridWidth + 1.0;
              pGVar26 = GridPieceInst__GetInfo(p,(MethodInfo *)0x0);
              if (pGVar26 == (GridPieceInfo_o *)0x0) break;
              pGVar31 = (p->fields).Obj;
              fVar36 = (pGVar26->fields).GridHeight + 1.0;
              if ((pGVar31 == (GridPieceObj_o *)0x0) ||
                 (pUVar27 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar31,(MethodInfo *)0x0),
                 pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar28 = UnityEngine_Transform__get_position(&UStack_f8,pUVar27,(MethodInfo *)0x0);
              uVar5._0_4_ = (pUVar28->fields).x;
              uVar5._4_4_ = (pUVar28->fields).y;
              pGVar31 = (p->fields).Obj;
              if ((pGVar31 == (GridPieceObj_o *)0x0) ||
                 (pUVar27 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar31,(MethodInfo *)0x0),
                 pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar28 = UnityEngine_Transform__get_position(aUStack_e8,pUVar27,(MethodInfo *)0x0);
              uVar6._0_4_ = (pUVar28->fields).x;
              uVar6._4_4_ = (pUVar28->fields).y;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar12 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar12 == (ColMgr_o *)0x0) break;
              iVar20 = ColMgr__GetAvailColAlloc(pCVar12,(MethodInfo *)0x0);
              pCVar12 = ColMgr_TypeInfo->static_fields->I;
              if ((pCVar12 == (ColMgr_o *)0x0) ||
                 (pSVar13 = (pCVar12->fields).ColAlloc,
                 pSVar13 == (System_Collections_Generic_List_Collider2D____o *)0x0)) break;
              pUVar29 = (UnityEngine_Collider2D_array *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar13,iVar20,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
              iVar21 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
              if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pointB_00.fields.y = fVar36 * 0.5 + (float)((ulonglong)uVar6 >> 0x20);
              pointB_00.fields.x = fVar36 * 0.5 + (float)uVar6;
              pointA_00.fields.y =
                   (float)((uint)fVar35 ^ 0x80000000) * 0.5 + (float)((ulonglong)uVar5 >> 0x20);
              pointA_00.fields.x = (float)((uint)fVar35 ^ 0x80000000) * 0.5 + (float)uVar5;
              iVar21 = UnityEngine_Physics2D__OverlapAreaNonAlloc
                                 (pointA_00,pointB_00,pUVar29,iVar21,(MethodInfo *)0x0);
              lStack_1d0 = 0;
              if (iVar21 < 1) {
                iStack_1d8 = iStack_1d8 + 1;
                goto LAB_1803eca56;
              }
              lVar34 = 0x20;
              do {
                pSVar14 = (System_Collections_Generic_Dictionary_object__int__o *)
                          (__this->fields).PieceColDict;
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar12 = ColMgr_TypeInfo->static_fields->I;
                if (((pCVar12 == (ColMgr_o *)0x0) ||
                    (pSVar13 = (pCVar12->fields).ColAlloc,
                    pSVar13 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                   (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar13,iVar20,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                       ), iVar30 == 0)) goto LAB_1803edead;
                if (*(uint *)(iVar30 + 0x18) <= uVar22) goto LAB_1803edea7;
                if (pSVar14 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                goto LAB_1803edead;
                bVar19 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                   (pSVar14,*(Il2CppObject **)(iVar30 + lVar34),
                                    (MethodInfo_FF1420 *)
                                    Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                   );
                if (bVar19) {
                  pSVar15 = (System_Collections_Generic_Dictionary_object__object__o *)
                            (__this->fields).PieceColDict;
                  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(ColMgr_TypeInfo);
                  }
                  pCVar12 = ColMgr_TypeInfo->static_fields->I;
                  if (((pCVar12 == (ColMgr_o *)0x0) ||
                      (pSVar13 = (pCVar12->fields).ColAlloc,
                      pSVar13 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                     (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar13,iVar20,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                         ), iVar30 == 0)) goto LAB_1803edead;
                  if (*(uint *)(iVar30 + 0x18) <= uVar22) goto LAB_1803edea7;
                  if (((pSVar15 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                      || (pIVar32 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                              (pSVar15,*(Il2CppObject **)(iVar30 + lVar34),
                                               (MethodInfo_10122E0 *)
                                               Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                              ), pIVar32 == (Il2CppObject *)0x0)) ||
                     (pIVar32[6].monitor == (void *)0x0)) goto LAB_1803edead;
                  if (((*(int *)((longlong)pIVar32[6].monitor + 0x48) != 1) &&
                      ((GridPieceInst_o *)pIVar32[6].monitor != p)) &&
                     (bVar19 = GridPieceInst__HasStatusEffect
                                         ((GridPieceInst_o *)pIVar32[6].monitor,6,(MethodInfo *)0x0)
                     , !bVar19)) {
                    if (pIVar32[6].monitor == (void *)0x0) goto LAB_1803edead;
                    iVar23 = *(int32_t *)((longlong)pIVar32[6].monitor + 0x10);
                    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar19 = StatUtl__IsStoneAlly(iVar23,(MethodInfo *)0x0);
                    if (!bVar19) {
                      pTVar8 = (__this->fields).MiscRndThreadSafe;
                      if (pTVar8 == (ThreadSafeRandom_o *)0x0) goto LAB_1803edead;
                      fVar35 = ThreadSafeRandom__RandomValue(pTVar8,(MethodInfo *)0x0);
                      pHVar9 = (__this_03->fields).LastSrc;
                      if (pHVar9 == (HeroInst_o *)0x0) goto LAB_1803edead;
                      iVar24 = (*(pHVar9->klass->vtable)._5_GetProperty.methodPtr)(pHVar9,0x41);
                      if (fVar35 < (float)iVar24 * 0.01) {
                        pHVar9 = (__this_03->fields).LastSrc;
                        pSVar25 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                        StatusEffect___ctor(pSVar25,6,pHVar9,(MethodInfo *)0x0);
                        if ((GridPieceInst_o *)pIVar32[6].monitor == (GridPieceInst_o *)0x0)
                        goto LAB_1803edead;
                        GridPieceInst__ApplyStatusEffect
                                  ((GridPieceInst_o *)pIVar32[6].monitor,pSVar25,
                                   (__this_03->fields).LastSrc,(MethodInfo *)0x0);
                      }
                    }
                  }
                }
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar12 = ColMgr_TypeInfo->static_fields->I;
                if (pCVar12 == (ColMgr_o *)0x0) goto LAB_1803edead;
                ColMgr__ReleaseColAlloc(pCVar12,iVar20,(MethodInfo *)0x0);
                lStack_1d0 = lStack_1d0 + 1;
                uVar22 = uVar22 + 1;
                lVar34 = lVar34 + 8;
              } while (lStack_1d0 < iVar21);
            }
          }
          else if ((__this_03->fields).Type == 4) {
            fVar35 = (__this_03->fields).RemainingCycleLen - dt;
            (__this_03->fields).RemainingCycleLen = fVar35;
            if (fVar35 <= 0.0) {
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pGVar31 = (p->fields).Obj;
              __this_01 = AudioMgr_TypeInfo->static_fields->I;
              if ((pGVar31 == (GridPieceObj_o *)0x0) ||
                 (pUVar27 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar31,(MethodInfo *)0x0),
                 __this_01 == (AudioMgr_o *)0x0)) break;
              AudioMgr__PlayEvent(__this_01,StringLiteral_9969,pUVar27,1.0,(MethodInfo *)0x0);
              pHVar9 = (__this_03->fields).LastSrc;
              fVar35 = (__this_03->fields).RemainingCycleLen;
              if (pHVar9 == (HeroInst_o *)0x0) break;
              iVar24 = (*(pHVar9->klass->vtable)._5_GetProperty.methodPtr)(pHVar9,0x31,0xffffffff);
              (__this_03->fields).RemainingCycleLen = (float)iVar24 * 0.1 + fVar35;
              pTVar8 = (__this->fields).MiscRndThreadSafe;
              if (pTVar8 == (ThreadSafeRandom_o *)0x0) break;
              iVar20 = ThreadSafeRandom__RandomRange
                                 (pTVar8,(__this_03->fields).MinIntensity,
                                  (__this_03->fields).MaxIntensity + 1,(MethodInfo *)0x0);
              bVar19 = GridMgr__DamagePiece
                                 (__this,(p->fields).Obj,iVar20,4,(BallObj_o *)0x0,1,
                                  (MethodInfo *)0x0);
              if (bVar19) {
                StatusEffect__MarkDamageDealt(__this_03,(longlong)iVar20,p,(MethodInfo *)0x0);
              }
              pHVar9 = (__this_03->fields).LastSrc;
              if (pHVar9 == (HeroInst_o *)0x0) break;
              iVar20 = HeroInst__GetDamageType(pHVar9,(MethodInfo *)0x0);
              outList = (System_Collections_Generic_List_GridPieceInst__o *)
                        thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceInst>_TypeInfo)
              ;
              System_Collections_Generic_List<int>___ctor__ICF2
                        ((System_Collections_Generic_List_int__o *)outList,
                         (MethodInfo_1351510 *)
                         Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
              if (outList == (System_Collections_Generic_List_GridPieceInst__o *)0x0) break;
              FUN_180001f30(outList);
              pGVar31 = (p->fields).Obj;
              if ((pGVar31 == (GridPieceObj_o *)0x0) ||
                 (pUVar27 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar31,(MethodInfo *)0x0),
                 pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar28 = UnityEngine_Transform__get_position(&UStack_138,pUVar27,(MethodInfo *)0x0);
              pGVar31 = (p->fields).Obj;
              uVar3._0_4_ = (pUVar28->fields).x;
              uVar3._4_4_ = (pUVar28->fields).y;
              if (pGVar31 == (GridPieceObj_o *)0x0) break;
              fVar35 = (float)(*(pGVar31->klass->vtable)._46_GetVFXZ.methodPtr)();
              pFVar16 = FXMgr_TypeInfo->static_fields->I;
              __this_04 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
              if ((__this_04 == (UnityEngine_Camera_o *)0x0) ||
                 (pUVar27 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0),
                 pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
              fStack_1b8 = (float)uVar3;
              fStack_1b4 = SUB84(uVar3,4);
              pUVar28 = UnityEngine_Transform__get_position(&UStack_128,pUVar27,(MethodInfo *)0x0);
              if (pFVar16 == (FXMgr_o *)0x0) break;
              UStack_1a8.fields.y = fStack_1b4 + 0.0;
              UStack_1a8.fields.x = fStack_1b8 + 0.0;
              UStack_1a8.fields.z = ((pUVar28->fields).z - 2.0) + fVar35;
              UStack_198.fields._0_8_ = uVar3;
              UStack_198.fields.z = fVar35;
              FXMgr__CreateLineFX(pFVar16,1,iVar20,&UStack_198,&UStack_1a8,false,0.0,
                                  (MethodInfo *)0x0);
              pHVar9 = (__this_03->fields).LastSrc;
              if (pHVar9 == (HeroInst_o *)0x0) break;
              iVar24 = (*(pHVar9->klass->vtable)._5_GetProperty.methodPtr)(pHVar9,8,0xffffffff);
              GridMgr__GetLightningPieces(__this,outList,iVar24 + 1,0,(MethodInfo *)0x0);
              if (1 < (outList->fields)._size) {
                for (iVar24 = 1; iVar24 < (outList->fields)._size; iVar24 = iVar24 + 1) {
                  iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)outList,iVar24,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                     );
                  if (((iVar30 == 0) ||
                      (*(UnityEngine_Component_o **)(iVar30 + 0x80) ==
                       (UnityEngine_Component_o *)0x0)) ||
                     (pUVar27 = UnityEngine_Component__get_transform
                                          (*(UnityEngine_Component_o **)(iVar30 + 0x80),
                                           (MethodInfo *)0x0),
                     pUVar27 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803edead;
                  pUVar28 = UnityEngine_Transform__get_position
                                      (&UStack_118,pUVar27,(MethodInfo *)0x0);
                  uVar4._0_4_ = (pUVar28->fields).x;
                  uVar4._4_4_ = (pUVar28->fields).y;
                  iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)outList,iVar24,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                     );
                  if ((iVar30 == 0) ||
                     (plVar17 = *(longlong **)(iVar30 + 0x80), plVar17 == (longlong *)0x0))
                  goto LAB_1803edead;
                  fVar36 = (float)(**(code **)(*plVar17 + 0x418))
                                            (plVar17,*(undefined8 *)(*plVar17 + 0x420));
                  pFVar16 = FXMgr_TypeInfo->static_fields->I;
                  if (pFVar16 == (FXMgr_o *)0x0) goto LAB_1803edead;
                  UStack_188.fields._0_8_ = uVar4;
                  UStack_188.fields.z = fVar36;
                  UStack_178.fields._0_8_ = uVar3;
                  UStack_178.fields.z = fVar35;
                  FXMgr__CreateLineFX(pFVar16,1,iVar20,&UStack_178,&UStack_188,false,0.0,
                                      (MethodInfo *)0x0);
                  pTVar8 = (__this->fields).MiscRndThreadSafe;
                  if (pTVar8 == (ThreadSafeRandom_o *)0x0) goto LAB_1803edead;
                  iVar21 = ThreadSafeRandom__RandomRange
                                     (pTVar8,(__this_03->fields).MinIntensity,
                                      (__this_03->fields).MaxIntensity + 1,(MethodInfo *)0x0);
                  iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)outList,iVar24,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                     );
                  if (iVar30 == 0) goto LAB_1803edead;
                  pGVar31 = *(GridPieceObj_o **)(iVar30 + 0x80);
                  pHVar9 = (__this_03->fields).LastSrc;
                  __this_02 = (p->fields).Obj;
                  if ((__this_02 == (GridPieceObj_o *)0x0) ||
                     (pUVar27 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
                     pUVar27 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803edead;
                  pUVar28 = UnityEngine_Transform__get_position
                                      (&UStack_108,pUVar27,(MethodInfo *)0x0);
                  UStack_168.fields.x = (pUVar28->fields).x;
                  UStack_168.fields.y = (pUVar28->fields).y;
                  UStack_168.fields.z = (pUVar28->fields).z;
                  bVar19 = GridMgr__DamagePiece
                                     (__this,pGVar31,iVar21,4,pHVar9,true,&UStack_168,2,
                                      (MethodInfo *)0x0);
                  if (bVar19) {
                    StatusEffect__MarkDamageDealt(__this_03,(longlong)iVar21,p,(MethodInfo *)0x0);
                  }
                }
              }
            }
          }
          else if ((__this_03->fields).Type == 5) {
            fVar35 = (__this_03->fields).RemainingCycleLen - dt;
            (__this_03->fields).RemainingCycleLen = fVar35;
            if (fVar35 <= 0.0) {
              (__this_03->fields).RemainingCycleLen = fVar35 + 1.0;
              pSVar25 = GridPieceInst__GetStatusEffect(p,3,(MethodInfo *)0x0);
              if (pSVar25 == (StatusEffect_o *)0x0) {
                pSVar25 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                StatusEffect___ctor(pSVar25,3,0.0,(MethodInfo *)0x0);
                if (pSVar25 == (StatusEffect_o *)0x0) break;
                (pSVar25->fields).MinIntensity = 0;
                (pSVar25->fields).MaxIntensity = (__this_03->fields).MaxIntensity;
                GridPieceInst__ApplyStatusEffect
                          (p,pSVar25,(__this_03->fields).LastSrc,(MethodInfo *)0x0);
              }
              iVar20 = (pSVar25->fields).NumStacks + (__this_03->fields).MinIntensity;
              if ((__this_03->fields).MaxIntensity <= iVar20) {
                iVar20 = (__this_03->fields).MaxIntensity;
              }
              (pSVar25->fields).NumStacks = iVar20;
              pGVar31 = (p->fields).Obj;
              if (pGVar31 == (GridPieceObj_o *)0x0) break;
              (*(pGVar31->klass->vtable)._35_HitFlash.methodPtr)
                        (pGVar31,7,(pGVar31->klass->vtable)._35_HitFlash.method);
              iStack_1d8 = iStack_1d8 + 1;
              goto LAB_1803eca56;
            }
          }
          else if ((__this_03->fields).Type == 9) {
            fVar35 = (__this_03->fields).RemainingCycleLen - dt;
            (__this_03->fields).RemainingCycleLen = fVar35;
            if (fVar35 <= 0.0) {
              (__this_03->fields).RemainingCycleLen = fVar35 + 1.0;
              pGVar26 = GridPieceInst__GetInfo(p,(MethodInfo *)0x0);
              if (pGVar26 == (GridPieceInfo_o *)0x0) break;
              fVar35 = (pGVar26->fields).GridWidth + 1.0;
              pGVar26 = GridPieceInst__GetInfo(p,(MethodInfo *)0x0);
              if (pGVar26 == (GridPieceInfo_o *)0x0) break;
              pGVar31 = (p->fields).Obj;
              fVar36 = (pGVar26->fields).GridHeight + 1.0;
              if ((pGVar31 == (GridPieceObj_o *)0x0) ||
                 (pUVar27 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar31,(MethodInfo *)0x0),
                 pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar28 = UnityEngine_Transform__get_position(&UStack_158,pUVar27,(MethodInfo *)0x0);
              uVar1._0_4_ = (pUVar28->fields).x;
              uVar1._4_4_ = (pUVar28->fields).y;
              pGVar31 = (p->fields).Obj;
              if ((pGVar31 == (GridPieceObj_o *)0x0) ||
                 (pUVar27 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar31,(MethodInfo *)0x0),
                 pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar28 = UnityEngine_Transform__get_position(&UStack_148,pUVar27,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar28->fields).x;
              uVar2._4_4_ = (pUVar28->fields).y;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar12 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar12 == (ColMgr_o *)0x0) break;
              iVar20 = ColMgr__GetAvailColAlloc(pCVar12,(MethodInfo *)0x0);
              pCVar12 = ColMgr_TypeInfo->static_fields->I;
              if ((pCVar12 == (ColMgr_o *)0x0) ||
                 (pSVar13 = (pCVar12->fields).ColAlloc,
                 pSVar13 == (System_Collections_Generic_List_Collider2D____o *)0x0)) break;
              pUVar29 = (UnityEngine_Collider2D_array *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar13,iVar20,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
              iVar21 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
              if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pointB.fields.y = fVar36 * 0.5 + (float)((ulonglong)uVar2 >> 0x20);
              pointB.fields.x = fVar36 * 0.5 + (float)uVar2;
              pointA.fields.y =
                   (float)((uint)fVar35 ^ 0x80000000) * 0.5 + (float)((ulonglong)uVar1 >> 0x20);
              pointA.fields.x = (float)((uint)fVar35 ^ 0x80000000) * 0.5 + (float)uVar1;
              iVar21 = UnityEngine_Physics2D__OverlapAreaNonAlloc
                                 (pointA,pointB,pUVar29,iVar21,(MethodInfo *)0x0);
              uVar22 = 0;
              lVar34 = 0;
              if (0 < iVar21) {
                lVar33 = 0x20;
                do {
                  pSVar14 = (System_Collections_Generic_Dictionary_object__int__o *)
                            (__this->fields).PieceColDict;
                  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(ColMgr_TypeInfo);
                  }
                  pCVar12 = ColMgr_TypeInfo->static_fields->I;
                  if (((pCVar12 == (ColMgr_o *)0x0) ||
                      (pSVar13 = (pCVar12->fields).ColAlloc,
                      pSVar13 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                     (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar13,iVar20,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                         ), iVar30 == 0)) goto LAB_1803edead;
                  if (*(uint *)(iVar30 + 0x18) <= uVar22) goto LAB_1803edea7;
                  if (pSVar14 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                  goto LAB_1803edead;
                  bVar19 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                     (pSVar14,*(Il2CppObject **)(iVar30 + lVar33),
                                      (MethodInfo_FF1420 *)
                                      Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                                     );
                  if (bVar19) {
                    pSVar15 = (System_Collections_Generic_Dictionary_object__object__o *)
                              (__this->fields).PieceColDict;
                    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(ColMgr_TypeInfo);
                    }
                    pCVar12 = ColMgr_TypeInfo->static_fields->I;
                    if (((pCVar12 == (ColMgr_o *)0x0) ||
                        (pSVar13 = (pCVar12->fields).ColAlloc,
                        pSVar13 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                       (iVar30 = System_Collections_Generic_List<long>__get_Item__ICF2
                                           ((System_Collections_Generic_List_long__o *)pSVar13,
                                            iVar20,(MethodInfo_1370710 *)
                                                                                                      
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                           ), iVar30 == 0)) goto LAB_1803edead;
                    if (*(uint *)(iVar30 + 0x18) <= uVar22) {
LAB_1803edea7:
                      FUN_1802b5700();
                      pcVar18 = (code *)swi(3);
                      (*pcVar18)();
                      return;
                    }
                    if (((pSVar15 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                        || (pGVar31 = (GridPieceObj_o *)
                                      System_Collections_Generic_Dictionary<object,_object>__get_Item
                                                (pSVar15,*(Il2CppObject **)(iVar30 + lVar33),
                                                 (MethodInfo_10122E0 *)
                                                 Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                                ), pGVar31 == (GridPieceObj_o *)0x0)) ||
                       (pGVar11 = (pGVar31->fields).Inst, pGVar11 == (GridPieceInst_o *)0x0))
                    goto LAB_1803edead;
                    if (((pGVar11->fields).CurState != 1) && ((pGVar31->fields).Inst != p)) {
                      pTVar8 = (__this->fields).MiscRndThreadSafe;
                      if (pTVar8 == (ThreadSafeRandom_o *)0x0) goto LAB_1803edead;
                      iVar23 = ThreadSafeRandom__RandomRange
                                         (pTVar8,(__this_03->fields).MinIntensity,
                                          (__this_03->fields).MaxIntensity + 1,(MethodInfo *)0x0);
                      GridMgr__DamagePiece
                                (__this,pGVar31,iVar23,1,(BallObj_o *)0x0,1,(MethodInfo *)0x0);
                    }
                  }
                  uVar22 = uVar22 + 1;
                  lVar34 = lVar34 + 1;
                  lVar33 = lVar33 + 8;
                } while (lVar34 < iVar21);
              }
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar12 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar12 == (ColMgr_o *)0x0) break;
              ColMgr__ReleaseColAlloc(pCVar12,iVar20,(MethodInfo *)0x0);
              iStack_1d8 = iStack_1d8 + 1;
              goto LAB_1803eca56;
            }
          }
          else if ((((__this_03->fields).Type == 0) || ((__this_03->fields).Type == 0xd)) ||
                  ((__this_03->fields).Type == 0x13)) {
            fVar35 = (__this_03->fields).RemainingCycleLen - dt;
            (__this_03->fields).RemainingCycleLen = fVar35;
            if (fVar35 <= 0.0) {
              (__this_03->fields).RemainingCycleLen = fVar35 + 1.0;
              pTVar8 = (__this->fields).MiscRndThreadSafe;
              if (pTVar8 == (ThreadSafeRandom_o *)0x0) break;
              ThreadSafeRandom__RandomRange
                        (pTVar8,(__this_03->fields).MinIntensity,
                         (__this_03->fields).MaxIntensity + 1,(MethodInfo *)0x0);
              uVar22 = FUN_1803925a0();
              if ((int)uVar22 < 1) {
                uVar22 = 1;
              }
              pGVar31 = (p->fields).Obj;
              iVar20 = (__this_03->fields).Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar20 = StatUtl__GetDmgType(iVar20,(MethodInfo *)0x0);
              bVar19 = GridMgr__DamagePiece
                                 (__this,pGVar31,uVar22,iVar20,(BallObj_o *)0x0,1,(MethodInfo *)0x0)
              ;
              if (bVar19) {
                StatusEffect__MarkDamageDealt(__this_03,(ulonglong)uVar22,p,(MethodInfo *)0x0);
              }
              pGVar11 = (p->fields).AbovePiece;
              if ((pGVar11 != (GridPieceInst_o *)0x0) &&
                 (bVar19 = GridPieceInst__HasStatusEffect
                                     (pGVar11,(__this_03->fields).Type,(MethodInfo *)0x0), !bVar19))
              {
                pSVar25 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                StatusEffect___ctor(pSVar25,__this_03,(MethodInfo *)0x0);
                GridPieceInst__ApplyStatusEffect
                          (pGVar11,pSVar25,(__this_03->fields).LastSrc,(MethodInfo *)0x0);
                iStack_1d8 = iStack_1d8 + 1;
                goto LAB_1803eca56;
              }
            }
          }
        }
        iStack_1d8 = iStack_1d8 + 1;
        goto LAB_1803eca56;
      }
      iVar24 = (__this_03->fields).Type;
      if (iVar24 == 8) {
        pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar7 == (UpgradeMgr_o *)0x0) break;
        if (0.0 < (pUVar7->fields).CharmKillChance) {
          pTVar8 = (__this->fields).MiscRndThreadSafe;
          if (pTVar8 == (ThreadSafeRandom_o *)0x0) break;
          fVar35 = ThreadSafeRandom__RandomValue(pTVar8,(MethodInfo *)0x0);
          pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar7 == (UpgradeMgr_o *)0x0) break;
          if (fVar35 < (pUVar7->fields).CharmKillChance) {
            iVar20 = (p->fields).Type;
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar19 = StatUtl__IsBoss(iVar20,(MethodInfo *)0x0);
            if (!bVar19) {
              iVar30 = (p->fields).CurHealth;
              bVar19 = GridPieceInst__DamageInstantKill(p,2,(MethodInfo *)0x0);
              if (bVar19) {
                pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar7 == (UpgradeMgr_o *)0x0) break;
                UpgradeMgr__LogPassiveBonusDamage(pUVar7,0x2d,iVar30,(MethodInfo *)0x0);
              }
            }
          }
        }
      }
      else if (iVar24 == 0x13) {
        if ((__this_03->fields).LastSrc != (HeroInst_o *)0x0) {
          pHVar9 = (__this_03->fields).LastSrc;
          pTVar8 = (__this->fields).MiscRndThreadSafe;
          pHVar10 = pHVar9->klass;
          iVar20 = (*(pHVar10->vtable)._5_GetProperty.methodPtr)
                             (pHVar9,0x9c,0xffffffff,(pHVar10->vtable)._5_GetProperty.method);
          pHVar9 = (__this_03->fields).LastSrc;
          if ((pHVar9 == (HeroInst_o *)0x0) ||
             (iVar21 = (*(pHVar9->klass->vtable)._5_GetProperty.methodPtr)(pHVar9,0x9d,0xffffffff),
             pTVar8 == (ThreadSafeRandom_o *)0x0)) break;
          iVar20 = ThreadSafeRandom__RandomRange(pTVar8,iVar20,iVar21,(MethodInfo *)0x0);
          GridPieceInst__Damage(p,iVar20,10,0,(MethodInfo *)0x0);
        }
      }
      else if (iVar24 == 0x16) {
        iVar20 = (p->fields).Type;
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar19 = StatUtl__IsBoss(iVar20,(MethodInfo *)0x0);
        if (!bVar19) {
          StatusEffect__MarkDamageDealt(__this_03,(p->fields).CurHealth,p,(MethodInfo *)0x0);
          GridPieceInst__InstantKill(p,false,(MethodInfo *)0x0);
        }
      }
      GridPieceInst__RemoveStatusEffect(p,iStack_1d8,(MethodInfo *)0x0);
    } while( true );
  }
LAB_1803edead:
  FUN_1802b5710();
  pcVar18 = (code *)swi(3);
  (*pcVar18)();
  return;
}

/* ==================== GridMgr :: private void MyUpdate() { } | RVA 0x3E4E30 | VA 0x1803E4E30 | Ghidra 函数: GridMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__MyUpdate(GridMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  GameMgr_o *pGVar2;
  LevelMgr_o *__this_00;
  System_Collections_Generic_List_GridPieceInst__o *pSVar3;
  GridPieceObj_o *pGVar4;
  SubGridPieceObj_array *pSVar5;
  longlong lVar6;
  code *pcVar7;
  bool bVar8;
  GridPieceInst_o *p;
  BattleSaveData_o *pBVar9;
  longlong lVar10;
  uint uVar11;
  int index;
  float dt;
  float fVar12;
  
  if (DAT_183441ec5 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441ec5 = '\x01';
  }
  pGVar2 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar2 != (GameMgr_o *)0x0) {
    dt = (pGVar2->fields)._battleDeltaTime;
    if (dt == 0.0) {
      (__this->fields)._deltaScroll = 0.0;
      return;
    }
    if ((pGVar2->fields).CurState == 10) {
      if ((__this->fields)._scrollSpeedMult <= 0.0) {
        return;
      }
      dt = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      fVar1 = (__this->fields)._scrollSpeedMult;
      fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      (__this->fields)._scrollSpeedMult = fVar1 - fVar12;
    }
    if ((__this->fields)._timeFrozen == false) {
      fVar1 = (__this->fields)._scrollSpeedMult;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      __this_00 = LevelMgr_TypeInfo->static_fields->I;
      if (__this_00 == (LevelMgr_o *)0x0) goto LAB_1803e5150;
      fVar12 = LevelMgr__GetTurnLen(__this_00,(MethodInfo *)0x0);
      GridMgr__ScrollBoard
                (__this,(fVar1 / fVar12) * (float)((uint)dt ^ 0x80000000),(MethodInfo *)0x0);
    }
    index = 0;
    pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar9 != (BattleSaveData_o *)0x0) {
      while (pSVar3 = (pBVar9->fields).Pieces,
            pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
        if ((pSVar3->fields)._size <= index) {
          return;
        }
        pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar9 == (BattleSaveData_o *)0x0) ||
           (pSVar3 = (pBVar9->fields).Pieces,
           pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) break;
        p = (GridPieceInst_o *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar3,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
        GridMgr__UpdatePieceStatusEffects(__this,p,dt,(MethodInfo *)0x0);
        if (p == (GridPieceInst_o *)0x0) break;
        pGVar4 = (p->fields).Obj;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar8 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar8) {
          uVar11 = 0;
          lVar10 = 0x20;
          while( true ) {
            pGVar4 = (p->fields).Obj;
            if ((pGVar4 == (GridPieceObj_o *)0x0) ||
               (pSVar5 = (pGVar4->fields).Children, pSVar5 == (SubGridPieceObj_array *)0x0))
            goto LAB_1803e5150;
            if ((int)*(uint *)&pSVar5->max_length <= (int)uVar11) break;
            if (*(uint *)&pSVar5->max_length <= uVar11) {
              FUN_1802b5700();
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            lVar6 = *(longlong *)((longlong)pSVar5->m_Items + lVar10 + -0x20);
            if (lVar6 == 0) goto LAB_1803e5150;
            if ((*(longlong *)(lVar6 + 0x68) != 0) &&
               (*(int *)(*(longlong *)
                          (*(longlong *)
                            ((longlong)((((p->fields).Obj)->fields).Children)->m_Items +
                            lVar10 + -0x20) + 0x68) + 0x48) != 1)) {
              GridMgr__UpdatePieceStatusEffects
                        (__this,*(GridPieceInst_o **)
                                 (*(longlong *)
                                   ((longlong)((((p->fields).Obj)->fields).Children)->m_Items +
                                   lVar10 + -0x20) + 0x68),dt,(MethodInfo *)0x0);
            }
            uVar11 = uVar11 + 1;
            lVar10 = lVar10 + 8;
          }
        }
        pGVar4 = (p->fields).Obj;
        if (pGVar4 == (GridPieceObj_o *)0x0) break;
        (*(pGVar4->klass->vtable)._23_UpdateWalk.methodPtr)
                  (pGVar4,(pGVar4->klass->vtable)._23_UpdateWalk.method);
        index = index + 1;
        pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar9 == (BattleSaveData_o *)0x0) break;
      }
    }
  }
LAB_1803e5150:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GridMgr :: public void AddTacticsBlocker(GridPieceObj p) { } | RVA 0x3DB4B0 | VA 0x1803DB4B0 | Ghidra 函数: GridMgr$$AddTacticsBlocker ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__AddTacticsBlocker(GridMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_GridPieceObj__o *__this_00;
  GridPieceObj_array *pGVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_183441ec6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Add__);
    DAT_183441ec6 = '\x01';
  }
  pMVar7 = Method_System_Collections_Generic_List<GridPieceObj>_Add__;
  __this_00 = (__this->fields)._tacticsBlockers;
  if (__this_00 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pGVar5 = (__this_00->fields)._items;
    if (pGVar5 != (GridPieceObj_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pGVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pGVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pGVar5->m_Items[(int)uVar8] = p;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pGVar5->m_Items + (int)uVar8) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== GridMgr :: public void RemoveTacticsBlocker(GridPieceObj p) { } | RVA 0x3E63D0 | VA 0x1803E63D0 | Ghidra 函数: GridMgr$$RemoveTacticsBlocker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__RemoveTacticsBlocker(GridMgr_o *__this,GridPieceObj_o *p,MethodInfo *method)

{
  System_Collections_Generic_List_GridPieceObj__o *__this_00;
  code *pcVar1;
  
  if (DAT_183441ec7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Remove__);
    DAT_183441ec7 = '\x01';
  }
  __this_00 = (__this->fields)._tacticsBlockers;
  if (__this_00 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)p,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<GridPieceObj>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr :: public Vector3 ModifyAOEPos(Vector3 pos) { } | RVA 0x3E2F40 | VA 0x1803E2F40 | Ghidra 函数: GridMgr$$ModifyAOEPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridMgr__ModifyAOEPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridMgr_o *__this,
          UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  UpgradeMgr_o *__this_01;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  float fVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  Player_o *pPVar7;
  undefined8 uVar8;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441ec8 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441ec8 = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_1803e3111;
  bVar2 = CharBattleInst__HasProp(__this_00,0x1b,(MethodInfo *)0x0);
  if (!bVar2) {
    uVar8._0_4_ = (pos->fields).x;
    uVar8._4_4_ = (pos->fields).y;
    fVar4 = (pos->fields).z;
    goto LAB_1803e30c5;
  }
  __this_01 = UpgradeMgr_TypeInfo->static_fields->I;
  if (__this_01 == (UpgradeMgr_o *)0x0) goto LAB_1803e3111;
  iVar3 = UpgradeMgr__GetMiscBonus(__this_01,0x1e,(MethodInfo *)0x0);
  if (iVar3 < 1) {
LAB_1803e30df:
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar7 = Player_TypeInfo->static_fields->I;
  }
  else {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar7 = Player_TypeInfo->static_fields->I;
    if ((pPVar7 == (Player_o *)0x0) ||
       (pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803e3111;
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5,(MethodInfo *)0x0);
    UStack_28.fields.x = (pUVar6->fields).x;
    UStack_28.fields.y = (pUVar6->fields).y;
    UStack_28.fields.z = (pUVar6->fields).z;
    pPVar7 = (Player_o *)GridMgr__GetClosestEnemy(__this,&UStack_28,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pPVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar2) goto LAB_1803e30df;
  }
  if ((pPVar7 != (Player_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
     pUVar5 != (UnityEngine_Transform_o *)0x0)) {
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5,(MethodInfo *)0x0);
    uVar8._0_4_ = (pUVar6->fields).x;
    uVar8._4_4_ = (pUVar6->fields).y;
    fVar4 = (pUVar6->fields).z;
LAB_1803e30c5:
    (__return_storage_ptr__->fields).x = (float)(int)uVar8;
    (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar8 >> 0x20);
    (__return_storage_ptr__->fields).z = fVar4;
    return __return_storage_ptr__;
  }
LAB_1803e3111:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar1)();
  return pUVar6;
}

/* ==================== GridMgr :: private void StartTwitchPoll() { } | RVA 0x3EB8F0 | VA 0x1803EB8F0 | Ghidra 函数: GridMgr$$StartTwitchPoll ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__StartTwitchPoll(GridMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  char cVar3;
  UpgradeMgr_o *pUVar4;
  CharInfo_o *pCVar5;
  BattleSaveData_o *pBVar6;
  TwitchMgr_o *pTVar7;
  InGameUI_o *__this_00;
  code *pcVar8;
  bool bVar9;
  int32_t e1;
  int32_t e2;
  int32_t e3;
  System_Collections_Generic_List_T__o *pSVar10;
  System_Object_array *inOptions;
  System_Action_List_PollResult___int__o *onCompleted;
  int t;
  
  if (DAT_183441ec9 == '\0') {
    FUN_1802b54c0(&System_Action<List<PollResult>,_int>_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_GridMgr_OnPollClosed__);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomElements<TwitchRandomEventType>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TwitchRandomEventType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TwitchRandomEventType>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TwitchRandomEventType>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<TwitchRandomEventType>_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441ec9 = '\x01';
  }
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if ((pUVar4 != (UpgradeMgr_o *)0x0) &&
     (pCVar5 = (pUVar4->fields).CurChar, pCVar5 != (CharInfo_o *)0x0)) {
    if ((pCVar5->fields).Type == 0x16) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents == false) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if (PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents == false) {
          return;
        }
      }
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803ebd62;
      if (3 < (pBVar6->fields).CurTurn) {
        fVar1 = (pBVar6->fields).ElapsedRealTime;
        fVar2 = (__this->fields)._lastTwitchPollTime;
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        if ((PlayerPrefsMgr_TypeInfo->static_fields->sTwitchEventCooldown <= fVar1 - fVar2) &&
           ((__this->fields)._isAwaitingTwitchPoll == false)) {
          pSVar10 = (System_Collections_Generic_List_T__o *)
                    thunk_FUN_1802f0450(
                                       System_Collections_Generic_List<TwitchRandomEventType>_TypeInfo
                                       );
          System_Collections_Generic_List<int>___ctor__ICF2
                    ((System_Collections_Generic_List_int__o *)pSVar10,
                     (MethodInfo_1351510 *)
                     Method_System_Collections_Generic_List<TwitchRandomEventType>__ctor__);
          t = 0;
          do {
            if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
            }
            pTVar7 = TwitchMgr_TypeInfo->static_fields->I;
            if (pTVar7 == (TwitchMgr_o *)0x0) goto LAB_1803ebd62;
            bVar9 = TwitchMgr__IsPositive(pTVar7,t,(MethodInfo *)0x0);
            if (bVar9) {
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              cVar3 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPositiveEvents;
            }
            else {
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              cVar3 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchNegativeEvents;
            }
            if (cVar3 != '\0') {
              if (pSVar10 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1803ebd62;
              FUN_1800039a0(pSVar10,t);
            }
            t = t + 1;
          } while (t < 8);
          pSVar10 = ListUtl__PickRandomElements<Int32Enum>
                              (pSVar10,3,(System_Random_o *)0x0,
                               (MethodInfo_948720 *)
                               Method_ListUtl_PickRandomElements<TwitchRandomEventType>__);
          if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pTVar7 = TwitchMgr_TypeInfo->static_fields->I;
          if (pSVar10 != (System_Collections_Generic_List_T__o *)0x0) {
            e1 = System_Collections_Generic_List<int>__get_Item
                           ((System_Collections_Generic_List_int__o *)pSVar10,0,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<TwitchRandomEventType>_get_Item__
                           );
            e2 = System_Collections_Generic_List<int>__get_Item
                           ((System_Collections_Generic_List_int__o *)pSVar10,1,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<TwitchRandomEventType>_get_Item__
                           );
            e3 = System_Collections_Generic_List<int>__get_Item
                           ((System_Collections_Generic_List_int__o *)pSVar10,2,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<TwitchRandomEventType>_get_Item__
                           );
            if (pTVar7 != (TwitchMgr_o *)0x0) {
              inOptions = TwitchMgr__CreatePollOptions(pTVar7,e1,e2,e3,(MethodInfo *)0x0);
              __this_00 = InGameUI_TypeInfo->static_fields->I;
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              if (__this_00 != (InGameUI_o *)0x0) {
                InGameUI__RunTwitchTimer
                          (__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen,
                           (MethodInfo *)0x0);
                (__this->fields)._isAwaitingTwitchPoll = true;
                pTVar7 = TwitchMgr_TypeInfo->static_fields->I;
                fVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sTwitchPollLen;
                onCompleted = (System_Action_List_PollResult___int__o *)
                              thunk_FUN_1802f0450(System_Action<List<PollResult>,_int>_TypeInfo);
                System_Action<object,_int>___ctor();
                if (pTVar7 != (TwitchMgr_o *)0x0) {
                  TwitchMgr__CreatePoll(pTVar7,3,inOptions,fVar1,1,onCompleted,(MethodInfo *)0x0);
                  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                  if (pBVar6 != (BattleSaveData_o *)0x0) {
                    (__this->fields)._lastTwitchPollTime = (pBVar6->fields).ElapsedRealTime;
                    return;
                  }
                }
              }
            }
          }
          goto LAB_1803ebd62;
        }
      }
    }
    return;
  }
LAB_1803ebd62:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== GridMgr :: private void OnPollClosed(List<PollResult> results, int totalVotes) { } | RVA 0x3E5270 | VA 0x1803E5270 | Ghidra 函数: GridMgr$$OnPollClosed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr__OnPollClosed
               (GridMgr_o *__this,System_Collections_Generic_List_PollResult__o *results,
               int32_t totalVotes,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  TwitchMgr_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  Joint2D_o *__this_01;
  undefined auStack_28 [32];
  
  if (DAT_183441eca == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&TwitchMgr_TypeInfo);
    DAT_183441eca = '\x01';
  }
  (__this->fields)._isAwaitingTwitchPoll = false;
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar1 != (BattleSaveData_o *)0x0) &&
     ((__this->fields)._lastTwitchPollTime = (pBVar1->fields).ElapsedRealTime,
     results != (System_Collections_Generic_List_PollResult__o *)0x0)) {
    System_Collections_Generic_List<NamedValue>__get_Item
              ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_28,
               (System_Collections_Generic_List_T__o *)results,0,
               (MethodInfo_13706A0 *)Method_System_Collections_Generic_List<PollResult>_get_Item__);
    if (*(int *)&(TwitchMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(TwitchMgr_TypeInfo);
    }
    __this_00 = TwitchMgr_TypeInfo->static_fields->I;
    if (__this_00 != (TwitchMgr_o *)0x0) {
      iVar3 = TwitchMgr__GetEventForSlug
                        (__this_00,(System_String_o *)auStack_28._8_8_,(MethodInfo *)0x0);
      if (DAT_183441ecb == '\0') {
        FUN_1802b54c0(&GridMgr_<_RunTwitchEvent>d__169_TypeInfo);
        DAT_183441ecb = '\x01';
      }
      __this_01 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunTwitchEvent>d__169_TypeInfo);
      Joint2D___ctor__ICF601(__this_01,0,(MethodInfo *)0x0);
      if (__this_01 != (Joint2D_o *)0x0) {
        (__this_01->fields).gameObject = (UnityEngine_GameObject_o *)__this;
        thunk_FUN_180331db0(&(__this_01->fields).gameObject);
        *(int32_t *)&(__this_01->fields).distanceJoint2D = iVar3;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)__this_01,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridMgr :: private IEnumerator<float> _RunTwitchEvent(TwitchRandomEventType evType) { } | RVA 0x3EE480 | VA 0x1803EE480 | Ghidra 函数: GridMgr$$_RunTwitchEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridMgr___RunTwitchEvent(GridMgr_o *__this,int32_t evType,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441ecb == '\0') {
    FUN_1802b54c0(&GridMgr_<_RunTwitchEvent>d__169_TypeInfo);
    DAT_183441ecb = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridMgr_<_RunTwitchEvent>d__169_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = evType;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridMgr :: public void .ctor() { } | RVA 0x3EE750 | VA 0x1803EE750 | Ghidra 函数: GridMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr___ctor(GridMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
  System_Collections_Generic_List_GridPieceObj__o *__this_00;
  System_Collections_Generic_List_LevelWave__o *__this_01;
  System_Collections_Generic_List_GridPieceInst__o *__this_02;
  
  if (DAT_183441ecc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceInst>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<LevelWave>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceObj>_TypeInfo);
    DAT_183441ecc = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar1,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>__ctor__);
  (__this->fields).PieceColDict =
       (System_Collections_Generic_Dictionary_Collider2D__GridPieceObj__o *)pSVar1;
  thunk_FUN_180331db0(&(__this->fields).PieceColDict,pSVar1);
  pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar1,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>__ctor__);
  (__this->fields).ObstacleColDict =
       (System_Collections_Generic_Dictionary_Collider2D__ObstacleObj__o *)pSVar1;
  thunk_FUN_180331db0(&(__this->fields).ObstacleColDict,pSVar1);
  (__this->fields)._scrollSpeedMult = 1.0;
  __this_00 = (System_Collections_Generic_List_GridPieceObj__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
  (__this->fields)._tacticsBlockers = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._tacticsBlockers,__this_00);
  __this_01 = (System_Collections_Generic_List_LevelWave__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<LevelWave>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LevelWave>__ctor__);
  (__this->fields)._curWaves = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._curWaves,__this_01);
  (__this->fields)._numWavesSpawning = 1;
  __this_02 = (System_Collections_Generic_List_GridPieceInst__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceInst>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceInst>__ctor__);
  (__this->fields)._justSpawned = __this_02;
  thunk_FUN_180331db0(&(__this->fields)._justSpawned);
  (__this->fields)._lastTwitchPollTime = -9999.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridMgr :: private static void .cctor() { } | RVA 0x3EE6C0 | VA 0x1803EE6C0 | Ghidra 函数: GridMgr$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr___cctor(MethodInfo *method)

{
  GridMgr_StaticFields *pGVar1;
  
  if (DAT_183441ecd == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183441ecd = '\x01';
  }
  pGVar1 = GridMgr_TypeInfo->static_fields;
  (pGVar1->kSpaceSize).fields.x = 1.125;
  (pGVar1->kSpaceSize).fields.y = 1.125;
  pGVar1 = GridMgr_TypeInfo->static_fields;
  (pGVar1->kSpaceSize3).fields.x = 1.125;
  (pGVar1->kSpaceSize3).fields.y = 1.125;
  (pGVar1->kSpaceSize3).fields.z = 0.0;
  pGVar1 = GridMgr_TypeInfo->static_fields;
  (pGVar1->kFakeLightOffset).fields.x = 0.0;
  (pGVar1->kFakeLightOffset).fields.y = 2.0;
  (pGVar1->kFakeLightOffset).fields.z = 0.0;
  return;
}

/* ==================== GridMgr.<>c :: private static void .cctor() { } | RVA 0x405870 | VA 0x180405870 | Ghidra 函数: GridMgr.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183441ed2 == '\0') {
    FUN_1802b54c0(&GridMgr_<>c_TypeInfo);
    DAT_183441ed2 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridMgr_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  GridMgr_<>c_TypeInfo->static_fields->__9 = (GridMgr___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)GridMgr_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== GridMgr.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridMgr.<>c :: internal int <EmitThorns>b__152_0(GridPieceInst p1, GridPieceInst p2) { } | RVA 0x405810 | VA 0x180405810 | Ghidra 函数: GridMgr.<>c$$<EmitThorns>b__152_0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridMgr_<>c__<EmitThorns>b__152_0
                  (GridMgr___c_o *__this,GridPieceInst_o *p1,GridPieceInst_o *p2,MethodInfo *method)

{
  GridPieceObj_o *pGVar1;
  GridPieceObj_o *pGVar2;
  code *pcVar3;
  int32_t iVar4;
  
  if ((p1 != (GridPieceInst_o *)0x0) && (pGVar1 = (p1->fields).Obj, pGVar1 != (GridPieceObj_o *)0x0)
     ) {
    if ((p2 != (GridPieceInst_o *)0x0) &&
       (pGVar2 = (p2->fields).Obj, pGVar2 != (GridPieceObj_o *)0x0)) {
      iVar4 = System_Single__CompareTo
                        ((pGVar1->fields)._distToCustomPos,(pGVar2->fields)._distToCustomPos,
                         (MethodInfo *)0x0);
      return iVar4;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar4 = (*pcVar3)();
  return iVar4;
}

/* ==================== GridMgr.<_AdvanceTactics>d__85 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridMgr.<_AdvanceTactics>d__85 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridMgr.<_AdvanceTactics>d__85 :: private bool MoveNext() { } | RVA 0x4058E0 | VA 0x1804058E0 | Ghidra 函数: GridMgr.<_AdvanceTactics>d__85$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_AdvanceTactics>d__85__MoveNext
               (GridMgr___AdvanceTactics_d__85_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int32_t length;
  GridMgr_o *__this_00;
  BattleSaveData_o *pBVar6;
  System_Collections_Generic_List_GridPieceObj__o *pSVar7;
  LevelMgr_o *pLVar8;
  LevelInfo_o *pLVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  
  if (DAT_183441ed3 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_get_Count__);
    DAT_183441ed3 = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (((pBVar6 == (BattleSaveData_o *)0x0) ||
        ((__this->fields)._startTime_5__2 = (pBVar6->fields).ElapsedTime,
        __this_00 == (GridMgr_o *)0x0)) ||
       (pSVar7 = (__this_00->fields)._tacticsBlockers,
       pSVar7 == (System_Collections_Generic_List_GridPieceObj__o *)0x0)) goto LAB_180405b0a;
    length = (pSVar7->fields)._size;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar7->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,length,(MethodInfo *)0x0);
    }
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar6 != (BattleSaveData_o *)0x0) {
    fVar2 = (pBVar6->fields).ElapsedTime;
    fVar3 = (__this->fields)._startTime_5__2;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar8 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar8 != (LevelMgr_o *)0x0) &&
       (pLVar9 = (pLVar8->fields).CurLevelInfo, pLVar9 != (LevelInfo_o *)0x0)) {
      if (fVar2 - fVar3 < (pLVar9->fields).DefaultTurnLength) {
LAB_180405afe:
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if ((__this_00 == (GridMgr_o *)0x0) ||
         (pSVar7 = (__this_00->fields)._tacticsBlockers,
         pSVar7 == (System_Collections_Generic_List_GridPieceObj__o *)0x0)) goto LAB_180405b0a;
      if (0 < (pSVar7->fields)._size) {
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180405b0a;
        fVar2 = (pBVar6->fields).ElapsedTime;
        fVar3 = (__this->fields)._startTime_5__2;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar8 = LevelMgr_TypeInfo->static_fields->I;
        if ((pLVar8 == (LevelMgr_o *)0x0) ||
           (pLVar9 = (pLVar8->fields).CurLevelInfo, pLVar9 == (LevelInfo_o *)0x0))
        goto LAB_180405b0a;
        fVar4 = (pLVar9->fields).DefaultTurnLength;
        if (fVar2 - fVar3 < fVar4 + fVar4) goto LAB_180405afe;
      }
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar6 != (BattleSaveData_o *)0x0) {
        bVar11 = BattleSaveData__IsGameplayOver(pBVar6,(MethodInfo *)0x0);
        if (!bVar11) {
          GridMgr__SetTacticsState(__this_00,0,(MethodInfo *)0x0);
        }
        return false;
      }
    }
  }
LAB_180405b0a:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar12 = (*pcVar10)();
  return (bool)uVar12;
}

/* ==================== GridMgr.<_AdvanceTactics>d__85 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridMgr.<_AdvanceTactics>d__85 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x405B10 | VA 0x180405B10 | Ghidra 函数: GridMgr.<_AdvanceTactics>d__85$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_AdvanceTactics>d__85__System_Collections_IEnumerator_Reset
               (GridMgr___AdvanceTactics_d__85_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_AdvanceTactics>d__85_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_AdvanceTactics>d__85 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridMgr.<_DamagePieceRoutineNew>d__72 :: private bool MoveNext() { } | RVA 0x405B50 | VA 0x180405B50 | Ghidra 函数: GridMgr.<_DamagePieceRoutineNew>d__72$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */

bool GridMgr_<_DamagePieceRoutineNew>d__72__MoveNext
               (GridMgr___DamagePieceRoutineNew_d__72_o *__this,MethodInfo *method)

{
  DamageContext_Fields *pDVar1;
  UnityEngine_Vector2_o *pUVar2;
  float *pfVar3;
  int64_t *piVar4;
  int32_t *piVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  PoolMgr_o *pPVar13;
  System_Collections_Generic_List_PassiveInst__o *pSVar14;
  DamageContext_o *pDVar15;
  Player_o *__this_00;
  GameBallPreview_o *pGVar16;
  GridMgr_o *__this_01;
  ColorMgr_o *__this_02;
  CharBattleInst_o *pCVar17;
  BallMgr_o *pBVar18;
  System_Collections_Generic_List_BallObj__o *pSVar19;
  GameCheatMgr_o *pGVar20;
  System_Collections_Generic_List_HeroType__o *pSVar21;
  System_Collections_Generic_List_int__o *pSVar22;
  System_Collections_Generic_List_HeroInst__o *pSVar23;
  BallObj_o *y;
  UpgradeMgr_StaticFields *pUVar24;
  AudioMgr_o *pAVar25;
  GridPieceObj_o *pGVar26;
  UpgradeMgr_o *pUVar27;
  ThreadSafeRandom_o *pTVar28;
  FXMgr_o *pFVar29;
  System_Collections_Generic_List_GridPieceInst__o *pSVar30;
  LevelMgr_o *__this_03;
  code *pcVar31;
  UnityEngine_Vector2_Fields UVar32;
  longlong *plVar33;
  bool bVar34;
  char cVar35;
  bool bVar36;
  undefined uVar37;
  int iVar38;
  int iVar39;
  int32_t iVar40;
  int iVar41;
  int32_t iVar42;
  StatusEffect_o *pSVar43;
  PartSys_o *pPVar44;
  UnityEngine_Vector3_o *pUVar45;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar46;
  UnityEngine_Color_o *pUVar47;
  HeroStatData_o *pHVar48;
  UnityEngine_Vector2_o UVar49;
  UnityEngine_Vector2_o UVar50;
  BallObj_o *pBVar51;
  HeroInst_o *pHVar52;
  HeroInst_o *pHVar53;
  PassiveInst_o *pPVar54;
  PassiveStatData_o *pPVar55;
  System_Collections_Generic_IEnumerable_EventReference__o *pSVar56;
  code **ppcVar57;
  undefined8 *puVar58;
  UnityEngine_Transform_o *pUVar59;
  StatusEffect_o *pSVar60;
  Joint2D_o *__this_04;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridPieceInst_o *pGVar61;
  int64_t iVar62;
  ushort uVar63;
  int iVar64;
  BattleSaveData_o *pBVar65;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_05;
  int index;
  DamageContext_o *pDVar66;
  longlong lVar67;
  undefined8 uVar68;
  int32_t iVar69;
  GridMgr_o *__this_06;
  float fVar70;
  float fVar71;
  float fVar72;
  UnityEngine_Vector2_o aimDir;
  float fVar75;
  undefined auVar73 [16];
  undefined auVar74 [16];
  UnityEngine_Vector2_o inDirection;
  UnityEngine_Vector2_o inDirection_00;
  UnityEngine_Vector2_o inDirection_01;
  UnityEngine_Vector2_o inDirection_02;
  UnityEngine_Vector2_o inDirection_03;
  UnityEngine_Vector2_o inDirection_04;
  UnityEngine_Vector2_o inDirection_05;
  undefined8 uVar76;
  int iStackX_18;
  UnityEngine_Color_o *in_stack_fffffffffffffc98;
  undefined4 uVar78;
  ulonglong uVar77;
  UnityEngine_Color_o UStack_328;
  UnityEngine_Vector3_o local_318;
  GridMgr_o *local_308;
  UnityEngine_Vector2_Fields UStack_2f8;
  UnityEngine_Color_o UStack_2e8;
  UnityEngine_Vector2_Fields local_2d8;
  longlong *local_2d0;
  longlong lStack_2c8;
  longlong **pplStack_2c0;
  HeroInfo_o *pHStack_2b8;
  UnityEngine_Vector3_o UStack_2a8;
  UnityEngine_Vector3_o UStack_298;
  UnityEngine_Vector3_o UStack_288;
  UnityEngine_Vector3_o UStack_278;
  UnityEngine_Vector3_o UStack_268;
  UnityEngine_Vector3_o UStack_258;
  UnityEngine_Vector3_o UStack_248;
  UnityEngine_Vector3_o UStack_238;
  int32_t iStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  float fStack_210;
  float fStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  undefined8 uStack_1f8;
  UnityEngine_Vector3_o UStack_1e0;
  UnityEngine_Vector3_o UStack_1d0;
  UnityEngine_Vector3_o UStack_1c0;
  undefined auStack_1b0 [16];
  UnityEngine_Vector3_o UStack_1a0;
  UnityEngine_Vector3_o UStack_190;
  UnityEngine_Vector3_o UStack_180;
  UnityEngine_Color_o UStack_170;
  undefined auStack_160 [16];
  UnityEngine_ParticleSystem_MinMaxGradient_o UStack_150;
  UnityEngine_ParticleSystem_MinMaxGradient_o aUStack_118 [3];
  
  if (DAT_183441ed4 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Remove__);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Pool_GenericPool<DamageContext>_Release__);
    FUN_1802b54c0(&UnityEngine_Pool_GenericPool<DamageContext>_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<EventReference>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<EventReference>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<HeroInst>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallSpecialType>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&CielaSpike_Ninja_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeInst<HeroInfo>_IsCombo__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9892);
    FUN_1802b54c0(&StringLiteral_8948);
    FUN_1802b54c0(&StringLiteral_8990);
    FUN_1802b54c0(&StringLiteral_9871);
    FUN_1802b54c0(&StringLiteral_8822);
    FUN_1802b54c0(&StringLiteral_9717);
    FUN_1802b54c0();
    DAT_183441ed4 = '\x01';
  }
  uVar78 = (undefined4)((ulonglong)in_stack_fffffffffffffc98 >> 0x20);
  local_318.fields.x = 0.0;
  local_318.fields.y = 0.0;
  local_318.fields.z = 0.0;
  local_2d8.x = 0.0;
  local_2d8.y = 0.0;
  iVar64 = 0;
  iVar69 = 0;
  local_2d0 = (longlong *)0x0;
  __this_06 = (__this->fields).__4__this;
  local_308 = __this_06;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    (__this->fields)._shouldCancelDmg_5__2 = false;
    pGVar26 = (__this->fields).p;
    if ((pGVar26 != (GridPieceObj_o *)0x0) &&
       (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
      iVar69 = (pGVar61->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar36 = StatUtl__IsAlly(iVar69,(MethodInfo *)0x0);
      if (!bVar36) goto code_r0x000180406479;
      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar27 != (UpgradeMgr_o *)0x0) {
        if ((pUVar27->fields).AllyPierceHeal < 1) {
code_r0x00018040611d:
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 != (UpgradeMgr_o *)0x0) {
            if (0 < (pUVar27->fields).AllyHitSelfHeal) {
              if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
              }
              (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
              thunk_FUN_180331db0(&(__this->fields).__2__current);
              (__this->fields).__1__state = 3;
              return true;
            }
            pGVar26 = (__this->fields).p;
            if ((pGVar26 != (GridPieceObj_o *)0x0) &&
               (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
              iVar69 = (pGVar61->fields).Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar36 = StatUtl__IsStoneAlly(iVar69,(MethodInfo *)0x0);
              if (bVar36) {
                (__this->fields)._shouldCancelDmg_5__2 = true;
                if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
                }
                (__this->fields).__2__current =
                     CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
                thunk_FUN_180331db0(&(__this->fields).__2__current);
                (__this->fields).__1__state = 5;
                return true;
              }
              goto code_r0x000180406479;
            }
          }
        }
        else if ((__this_06 != (GridMgr_o *)0x0) &&
                (pTVar28 = (__this_06->fields).MiscRndThreadSafe,
                pTVar28 != (ThreadSafeRandom_o *)0x0)) {
          fVar71 = ThreadSafeRandom__RandomValue(pTVar28,(MethodInfo *)0x0);
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 != (UpgradeMgr_o *)0x0) {
            if (fVar71 < (pUVar27->fields).AllyPierceHealChance) {
              if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
              }
              (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
              thunk_FUN_180331db0(&(__this->fields).__2__current);
              (__this->fields).__1__state = 1;
              return true;
            }
            goto code_r0x00018040611d;
          }
        }
      }
    }
    break;
  case 1:
    (__this->fields).__1__state = -1;
    pGVar26 = (__this->fields).p;
    if (pGVar26 != (GridPieceObj_o *)0x0) {
      pGVar61 = (pGVar26->fields).Inst;
      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar27 != (UpgradeMgr_o *)0x0) {
        iVar64 = (pUVar27->fields).AllyPierceHeal;
        if (pGVar61 != (GridPieceInst_o *)0x0) {
          if (DAT_183441eea == '\0') {
            FUN_1802b54c0(&FXMgr_TypeInfo);
            FUN_1802b54c0(&System_Math_TypeInfo);
            FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
            DAT_183441eea = '\x01';
          }
          lVar67 = (pGVar61->fields).CurHealth;
          iVar62 = (pGVar61->fields).MaxHealth;
          if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar62 = System_Math__Min__ICF2(lVar67 + iVar64,iVar62,(MethodInfo *)0x0);
          (pGVar61->fields).CurHealth = iVar62;
          pGVar26 = (pGVar61->fields).Obj;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar36 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)pGVar26,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (!bVar36) {
code_r0x0001804060ca:
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
            thunk_FUN_180331db0(&(__this->fields).__2__current);
            (__this->fields).__1__state = 2;
            return true;
          }
          pGVar26 = (pGVar61->fields).Obj;
          if (pGVar26 != (GridPieceObj_o *)0x0) {
            (*(pGVar26->klass->vtable)._35_HitFlash.methodPtr)();
            pFVar29 = FXMgr_TypeInfo->static_fields->I;
            pGVar26 = (pGVar61->fields).Obj;
            if (((pGVar26 != (GridPieceObj_o *)0x0) &&
                (pUVar59 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)pGVar26,(MethodInfo *)0x0),
                pUVar59 != (UnityEngine_Transform_o *)0x0)) &&
               (pUVar45 = UnityEngine_Transform__get_position(&UStack_1e0,pUVar59,(MethodInfo *)0x0)
               , pFVar29 != (FXMgr_o *)0x0)) {
              UStack_328.fields.r = 0.0;
              UStack_328.fields.g = 1.0;
              UStack_328.fields.b = 0.0;
              UStack_328.fields.a = 1.0;
              local_318.fields.x = (pUVar45->fields).x;
              local_318.fields.y = (pUVar45->fields).y;
              local_318.fields.z = (pUVar45->fields).z;
              FXMgr__CreateNumberSprite(pFVar29,&local_318,&UStack_328,iVar64,(MethodInfo *)0x0);
              goto code_r0x0001804060ca;
            }
          }
        }
      }
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    goto code_r0x00018040611d;
  case 3:
    (__this->fields).__1__state = -1;
    pFVar29 = FXMgr_TypeInfo->static_fields->I;
    pGVar26 = (__this->fields).p;
    if ((pGVar26 != (GridPieceObj_o *)0x0) &&
       (pUVar59 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar26,(MethodInfo *)0x0),
       pUVar59 != (UnityEngine_Transform_o *)0x0)) {
      pUVar45 = UnityEngine_Transform__get_position(&UStack_1d0,pUVar59,(MethodInfo *)0x0);
      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar27 != (UpgradeMgr_o *)0x0) && (pFVar29 != (FXMgr_o *)0x0)) {
        local_318.fields.x = (pUVar45->fields).x;
        local_318.fields.y = (pUVar45->fields).y;
        local_318.fields.z = (pUVar45->fields).z;
        FXMgr__RunLifestealTrail
                  (pFVar29,&local_318,(float)(pUVar27->fields).AllyHitSelfHeal,(MethodInfo *)0x0);
        if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
        }
        (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
        thunk_FUN_180331db0(&(__this->fields).__2__current);
        (__this->fields).__1__state = 4;
        return true;
      }
    }
    break;
  case 4:
  case 6:
    (__this->fields).__1__state = -1;
code_r0x000180406479:
    pDVar66 = (__this->fields).context;
    if (pDVar66 != (DamageContext_o *)0x0) {
      (__this->fields)._h_5__3 = (pDVar66->fields).TgtHero;
      thunk_FUN_180331db0(&(__this->fields)._h_5__3);
      pDVar66 = (__this->fields).context;
      if (pDVar66 != (DamageContext_o *)0x0) {
        (__this->fields)._b_5__4 = (pDVar66->fields).TgtBall;
        thunk_FUN_180331db0(&(__this->fields)._b_5__4);
        if ((__this->fields)._shouldCancelDmg_5__2 != false) {
code_r0x0001804064ce:
          if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
          }
          (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
          thunk_FUN_180331db0(&(__this->fields).__2__current);
          (__this->fields).__1__state = 7;
          return true;
        }
        pBVar51 = (__this->fields)._b_5__4;
        if (pBVar51 != (BallObj_o *)0x0) {
          piVar5 = &(pBVar51->fields).NumEnemyBounces;
          *piVar5 = *piVar5 + 1;
          goto code_r0x0001804064ce;
        }
      }
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar25 = AudioMgr_TypeInfo->static_fields->I;
    if ((__this_06 != (GridMgr_o *)0x0) &&
       (pUVar59 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0),
       pAVar25 != (AudioMgr_o *)0x0)) {
      uVar78 = 0;
      AudioMgr__PlayEvent(pAVar25,StringLiteral_9717,pUVar59,1.0,(MethodInfo *)0x0);
      pGVar26 = (__this->fields).p;
      pDVar66 = (__this->fields).context;
      if ((pDVar66 != (DamageContext_o *)0x0) &&
         (UVar32 = (pDVar66->fields).HitNormal.fields, pDVar66 != (DamageContext_o *)0x0)) {
        local_318.fields.x = (pDVar66->fields).HitPos.fields.x;
        local_318.fields.y = (pDVar66->fields).HitPos.fields.y;
        fVar71 = (pDVar66->fields).HitPos.fields.z;
        pUVar59 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0);
        if (pUVar59 != (UnityEngine_Transform_o *)0x0) {
          pUVar45 = UnityEngine_Transform__get_position(&UStack_1c0,pUVar59,(MethodInfo *)0x0);
          uVar6._0_4_ = (pUVar45->fields).x;
          uVar6._4_4_ = (pUVar45->fields).y;
          uVar76._0_4_ = local_318.fields.x - (float)uVar6;
          if (pGVar26 != (GridPieceObj_o *)0x0) {
            uVar76._4_4_ = local_318.fields.y - (float)((ulonglong)uVar6 >> 0x20);
            local_318.fields._0_8_ = uVar76;
            local_318.fields.z = fVar71 - (pUVar45->fields).z;
            (*(pGVar26->klass->vtable)._38_RunHitTilt.methodPtr)
                      (pGVar26,UVar32,&local_318,0x3ecccccd,CONCAT44(uVar78,0x3e4ccccd),
                       (pGVar26->klass->vtable)._38_RunHitTilt.method);
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
            thunk_FUN_180331db0(&(__this->fields).__2__current);
            (__this->fields).__1__state = 6;
            return true;
          }
        }
      }
    }
    break;
  case 7:
    (__this->fields).__1__state = -1;
    pBVar51 = (__this->fields)._b_5__4;
    fVar71 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (pBVar51 != (BallObj_o *)0x0) {
      (pBVar51->fields).LastEnemyBounceTimeUnscaled = fVar71;
      pBVar51 = (__this->fields)._b_5__4;
      if (pBVar51 != (BallObj_o *)0x0) {
        (__this->fields)._numEnemyBounces_5__5 = (pBVar51->fields).NumEnemyBounces;
        pDVar66 = (__this->fields).context;
        if (pDVar66 != (DamageContext_o *)0x0) {
          if ((pDVar66->fields).IsBaby == false) {
            pHVar53 = (__this->fields)._h_5__3;
            if (pHVar53 == (HeroInst_o *)0x0) break;
            iVar69 = HeroInst__GetNumInfo(pHVar53,(MethodInfo *)0x0);
            iStackX_18 = 0;
            if (0 < iVar69) {
              if (__this_06 == (GridMgr_o *)0x0) break;
              do {
                if ((__this_06->fields).CurTwitchEvent == 7) break;
                pHVar53 = (__this->fields)._h_5__3;
                if (pHVar53 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                pHStack_2b8 = HeroInst__GetInfo(pHVar53,iStackX_18,(MethodInfo *)0x0);
                iVar41 = iVar64;
code_r0x00018040661b:
                if ((pHStack_2b8 == (HeroInfo_o *)0x0) ||
                   (pSVar22 = (System_Collections_Generic_List_int__o *)
                              (pHStack_2b8->fields).Specials,
                   pSVar22 == (System_Collections_Generic_List_int__o *)0x0))
                goto code_r0x00018040b372;
                if (iVar41 < (pSVar22->fields)._size) {
                  if (pSVar22 == (System_Collections_Generic_List_int__o *)0x0)
                  goto code_r0x00018040b372;
                  iVar42 = System_Collections_Generic_List<int>__get_Item
                                     (pSVar22,iVar41,
                                      (MethodInfo_1382E30 *)
                                      Method_System_Collections_Generic_List<BallSpecialType>_get_Item__
                                     );
                  if (iVar42 < 0x17) {
                    switch(iVar42) {
                    case 6:
                      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                      }
                      pAVar25 = AudioMgr_TypeInfo->static_fields->I;
                      pDVar66 = (__this->fields).context;
                      if ((pDVar66 == (DamageContext_o *)0x0) || (pAVar25 == (AudioMgr_o *)0x0))
                      goto code_r0x00018040b372;
                      UStack_288.fields.x = (pDVar66->fields).HitPos.fields.x;
                      UStack_288.fields.y = (pDVar66->fields).HitPos.fields.y;
                      UStack_288.fields.z = (pDVar66->fields).HitPos.fields.z;
                      AudioMgr__PlayEvent(pAVar25,StringLiteral_8990,&UStack_288,(MethodInfo *)0x0);
                      pFVar29 = FXMgr_TypeInfo->static_fields->I;
                      pDVar66 = (__this->fields).context;
                      if ((pDVar66 == (DamageContext_o *)0x0) || (pFVar29 == (FXMgr_o *)0x0))
                      goto code_r0x00018040b372;
                      UStack_278.fields.x = (pDVar66->fields).HitPos.fields.x;
                      UStack_278.fields.y = (pDVar66->fields).HitPos.fields.y;
                      UStack_278.fields.z = (pDVar66->fields).HitPos.fields.z;
                      FXMgr__CreatePartSys(pFVar29,0x2f,&UStack_278,(MethodInfo *)0x0);
                      pBVar18 = BallMgr_TypeInfo->static_fields->I;
                      if ((pBVar18 == (BallMgr_o *)0x0) ||
                         (pSVar19 = (pBVar18->fields).SideBalls,
                         pSVar19 == (System_Collections_Generic_List_BallObj__o *)0x0))
                      goto code_r0x00018040b372;
                      if ((pSVar19->fields)._size < 1000) {
                        pHVar53 = (__this->fields)._h_5__3;
                        if (pHVar53 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                        bVar36 = HeroInst__HasType(pHVar53,0x5a,(MethodInfo *)0x0);
                        pHVar53 = (__this->fields)._h_5__3;
                        if (pHVar53 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                        uVar68 = 0x5a;
                        if (!bVar36) {
                          uVar68 = 0x12;
                        }
                        iVar39 = FUN_180003cb0(8,pHVar53,uVar68,0x32,
                                               (__this_06->fields).MiscRndThreadSafe);
                        pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                        if ((pUVar27 == (UpgradeMgr_o *)0x0) ||
                           (pTVar28 == (ThreadSafeRandom_o *)0x0)) goto code_r0x00018040b372;
                        iVar42 = ThreadSafeRandom__RandomRange
                                           (pTVar28,(pUVar27->fields).MinCornucopiaBabies,
                                            (pUVar27->fields).MaxCornucopiaBabies + 1,
                                            (MethodInfo *)0x0);
                        iVar38 = iVar64;
                        if (0 < iVar39 + iVar42) {
                          do {
                            pDVar66 = (__this->fields).context;
                            if ((pDVar66 == (DamageContext_o *)0x0) ||
                               (pDVar66 == (DamageContext_o *)0x0)) goto code_r0x00018040b372;
                            inDirection.fields.y = (pDVar66->fields).HitAimDir.fields.y;
                            inDirection.fields.x = (pDVar66->fields).HitAimDir.fields.x;
                            UStack_2f8 = (UnityEngine_Vector2_Fields)
                                         UnityEngine_Vector2__Reflect
                                                   (inDirection,
                                                    (UnityEngine_Vector2_o)
                                                    ((pDVar66->fields).HitNormal.fields ^
                                                    0x8000000080000000),(MethodInfo *)0x0);
                            UVar49 = UnityEngine_Vector2__get_normalized
                                               ((UnityEngine_Vector2_o)&UStack_2f8,(MethodInfo *)0x0
                                               );
                            fVar71 = UnityEngine_Random__Range(-30.0,30.0,(MethodInfo *)0x0);
                            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            UStack_2f8 = (UnityEngine_Vector2_Fields)
                                         Mathk__Rotate(UVar49,fVar71,(MethodInfo *)0x0);
                            local_318.fields.x = UStack_2f8.x;
                            fVar71 = 0.0;
                            local_318.fields.z = 0.0;
                            fVar72 = UStack_2f8.y;
                            fVar70 = UStack_2f8.x;
                            if ((float)((uint)UStack_2f8.y & 0x7fffffff) < 0.125) {
                              if (UStack_2f8.y < 0.0) {
                                fVar71 = -1.0;
                              }
                              else {
                                fVar71 = 1.0;
                              }
                              fVar72 = UnityEngine_Random__Range(0.1,0.15,(MethodInfo *)0x0);
                              local_318.fields.y = fVar72 * fVar71;
                              puVar58 = (undefined8 *)FUN_18037c1b0(auStack_1b0,&local_318,0);
                              local_318.fields._0_8_ = *puVar58;
                              fVar71 = *(float *)(puVar58 + 1);
                              fVar72 = SUB84(local_318.fields._0_8_,4);
                              fVar70 = local_318.fields.x;
                            }
                            pBVar18 = BallMgr_TypeInfo->static_fields->I;
                            pDVar66 = (__this->fields).context;
                            if (pDVar66 == (DamageContext_o *)0x0) goto code_r0x00018040b372;
                            UStack_2f8.x = (pDVar66->fields).HitPos.fields.x;
                            UStack_2f8.y = (pDVar66->fields).HitPos.fields.y;
                            if (pBVar18 == (BallMgr_o *)0x0) goto code_r0x00018040b372;
                            UStack_268.fields.y = UStack_2f8.y + fVar72 * 0.025;
                            UStack_268.fields.x = UStack_2f8.x + fVar70 * 0.025;
                            aimDir.fields.y = fVar72;
                            aimDir.fields.x = fVar70;
                            UStack_268.fields.z = (pDVar66->fields).HitPos.fields.z + fVar71 * 0.025
                            ;
                            pBVar51 = BallMgr__CreateSideBall
                                                (pBVar18,(__this->fields)._h_5__3,&UStack_268,aimDir
                                                 ,1,(MethodInfo *)0x0);
                            pDVar66 = (__this->fields).context;
                            if (pDVar66 == (DamageContext_o *)0x0) goto code_r0x00018040b372;
                            if ((pDVar66->fields).BallParent != (HeroInst_o *)0x0) {
                              if ((pDVar66 == (DamageContext_o *)0x0) ||
                                 (pBVar51 == (BallObj_o *)0x0)) goto code_r0x00018040b372;
                              (pBVar51->fields).ParentInst = (pDVar66->fields).BallParent;
                              thunk_FUN_180331db0(&(pBVar51->fields).ParentInst);
                            }
                            iVar38 = iVar38 + 1;
                          } while (iVar38 < iVar39 + iVar42);
                          iVar41 = iVar41 + 1;
                          goto code_r0x00018040661b;
                        }
                      }
                      break;
                    case 7:
                    case 8:
                    case 9:
                      break;
                    case 10:
                    case 0xb:
                      if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                      iVar38 = FUN_180003c70(7);
                      iVar39 = iVar64;
                      if (0 < iVar38) {
                        do {
                          pPVar13 = PoolMgr_TypeInfo->static_fields->I;
                          pDVar66 = (__this->fields).context;
                          if ((pDVar66 == (DamageContext_o *)0x0) || (pPVar13 == (PoolMgr_o *)0x0))
                          goto code_r0x00018040b372;
                          UStack_258.fields.x = (pDVar66->fields).HitPos.fields.x;
                          UStack_258.fields.y = (pDVar66->fields).HitPos.fields.y;
                          UStack_258.fields.z = (pDVar66->fields).HitPos.fields.z;
                          PoolMgr__SpawnMosquito
                                    (pPVar13,0,(__this->fields)._h_5__3,&UStack_258,
                                     (MethodInfo *)0x0);
                          iVar39 = iVar39 + 1;
                        } while (iVar39 < iVar38);
                        iVar41 = iVar41 + 1;
                        goto code_r0x00018040661b;
                      }
                      break;
                    case 0xc:
                      pPVar13 = PoolMgr_TypeInfo->static_fields->I;
                      pDVar66 = (__this->fields).context;
                      if ((pDVar66 != (DamageContext_o *)0x0) && (pPVar13 != (PoolMgr_o *)0x0))
                      goto code_r0x000180406c7f;
                      goto code_r0x00018040b372;
                    default:
                      if (iVar42 == 0x16) {
                        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                        }
                        pAVar25 = AudioMgr_TypeInfo->static_fields->I;
                        pDVar66 = (__this->fields).context;
                        if ((pDVar66 == (DamageContext_o *)0x0) || (pAVar25 == (AudioMgr_o *)0x0))
                        goto code_r0x00018040b372;
                        UStack_238.fields.x = (pDVar66->fields).HitPos.fields.x;
                        UStack_238.fields.y = (pDVar66->fields).HitPos.fields.y;
                        UStack_238.fields.z = (pDVar66->fields).HitPos.fields.z;
                        AudioMgr__PlayEvent(pAVar25,StringLiteral_8948,&UStack_238,(MethodInfo *)0x0
                                           );
                        pDVar66 = (__this->fields).context;
                        if ((pDVar66 == (DamageContext_o *)0x0) ||
                           (pDVar66 == (DamageContext_o *)0x0)) goto code_r0x00018040b372;
                        inDirection_00.fields.y = (pDVar66->fields).HitAimDir.fields.y;
                        inDirection_00.fields.x = (pDVar66->fields).HitAimDir.fields.x;
                        UVar49 = UnityEngine_Vector2__Reflect
                                           (inDirection_00,
                                            (pDVar66->fields).HitNormal.fields ^ 0x8000000080000000,
                                            (MethodInfo *)0x0);
                        pFVar29 = FXMgr_TypeInfo->static_fields->I;
                        pDVar66 = (__this->fields).context;
                        if ((pDVar66 == (DamageContext_o *)0x0) || (pFVar29 == (FXMgr_o *)0x0))
                        goto code_r0x00018040b372;
                        UStack_2e8.fields.r = (pDVar66->fields).HitPos.fields.x;
                        UStack_2e8.fields.g = (pDVar66->fields).HitPos.fields.y;
                        UStack_2e8.fields.b = (pDVar66->fields).HitPos.fields.z;
                        FXMgr__CreatePartSys
                                  (pFVar29,0x2f,(UnityEngine_Vector3_o *)&UStack_2e8,
                                   (MethodInfo *)0x0);
                        if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0)
                        goto code_r0x00018040b372;
                        iVar38 = FUN_180003c70(7);
                        __this_06 = local_308;
                        iVar39 = iVar64;
                        if (0 < iVar38) {
                          do {
                            pBVar18 = BallMgr_TypeInfo->static_fields->I;
                            if ((pBVar18 == (BallMgr_o *)0x0) ||
                               (pSVar19 = (pBVar18->fields).AdultSideBalls,
                               pSVar19 == (System_Collections_Generic_List_BallObj__o *)0x0))
                            goto code_r0x00018040b372;
                            __this_06 = local_308;
                            if (0x1e < (pSVar19->fields)._size) break;
                            fVar71 = UnityEngine_Random__Range(-30.0,30.0,(MethodInfo *)0x0);
                            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            UStack_2f8 = (UnityEngine_Vector2_Fields)
                                         Mathk__Rotate(UVar49,fVar71,(MethodInfo *)0x0);
                            local_2d8.x = UStack_2f8.x;
                            fVar72 = UStack_2f8.x;
                            fVar71 = UStack_2f8.y;
                            if ((float)((uint)UStack_2f8.y & 0x7fffffff) < 0.125) {
                              if (UStack_2f8.y < 0.0) {
                                fVar71 = -1.0;
                              }
                              else {
                                fVar71 = 1.0;
                              }
                              fVar72 = UnityEngine_Random__Range(0.1,0.15,(MethodInfo *)0x0);
                              local_2d8.y = fVar72 * fVar71;
                              UStack_2f8 = (UnityEngine_Vector2_Fields)
                                           UnityEngine_Vector2__get_normalized
                                                     ((UnityEngine_Vector2_o)&local_2d8,
                                                      (MethodInfo *)0x0);
                              fVar72 = UStack_2f8.x;
                              fVar71 = UStack_2f8.y;
                            }
                            pHVar52 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
                            HeroInst___ctor(pHVar52,0x12,(MethodInfo *)0x0);
                            pHVar53 = (__this->fields)._h_5__3;
                            if (pHVar53 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                            bVar36 = UpgradeInst<object>__IsCombo
                                               ((UpgradeInst_T__o *)pHVar53,
                                                (MethodInfo_D0DD00 *)
                                                Method_UpgradeInst<HeroInfo>_IsCombo__);
                            if (bVar36) {
                              pHVar53 = (__this->fields)._h_5__3;
                              if (pHVar53 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                              index = iVar64;
                              if ((pHVar53->fields).Type == 0x2e) {
                                while( true ) {
                                  pHVar53 = (__this->fields)._h_5__3;
                                  if ((pHVar53 == (HeroInst_o *)0x0) ||
                                     (pSVar21 = (pHVar53->fields).super.CombinedHeroes,
                                     pSVar21 == (System_Collections_Generic_List_HeroType__o *)0x0))
                                  goto code_r0x00018040b372;
                                  if ((pSVar21->fields)._size <= index) break;
                                  if ((pHVar53 == (HeroInst_o *)0x0) ||
                                     (pSVar22 = (System_Collections_Generic_List_int__o *)
                                                (pHVar53->fields).super.CombinedHeroes,
                                     pSVar22 == (System_Collections_Generic_List_int__o *)0x0))
                                  goto code_r0x00018040b372;
                                  iVar42 = System_Collections_Generic_List<int>__get_Item
                                                     (pSVar22,index,
                                                      (MethodInfo_1382E30 *)
                                                                                                            
                                                  Method_System_Collections_Generic_List<HeroType>_get_Item__
                                                  );
                                  if (iVar42 != 0x2e) {
                                    if (pHVar52 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                                    pSVar21 = (pHVar52->fields).super.CombinedHeroes;
                                    pHVar53 = (__this->fields)._h_5__3;
                                    if (((pHVar53 == (HeroInst_o *)0x0) ||
                                        (pSVar22 = (System_Collections_Generic_List_int__o *)
                                                   (pHVar53->fields).super.CombinedHeroes,
                                        pSVar22 == (System_Collections_Generic_List_int__o *)0x0))
                                       || (iVar42 = System_Collections_Generic_List<int>__get_Item
                                                              (pSVar22,index,
                                                               (MethodInfo_1382E30 *)
                                                                                                                              
                                                  Method_System_Collections_Generic_List<HeroType>_get_Item__
                                                  ),
                                          pSVar21 ==
                                          (System_Collections_Generic_List_HeroType__o *)0x0))
                                    goto code_r0x00018040b372;
                                    FUN_1800039a0(pSVar21,iVar42,
                                                  Method_System_Collections_Generic_List<HeroType>_Add__
                                                 );
                                  }
                                  index = index + 1;
                                }
                              }
                              else {
                                if (pHVar52 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                                pSVar21 = (pHVar52->fields).super.CombinedHeroes;
                                pHVar53 = (__this->fields)._h_5__3;
                                if ((pHVar53 == (HeroInst_o *)0x0) ||
                                   (pSVar21 == (System_Collections_Generic_List_HeroType__o *)0x0))
                                goto code_r0x00018040b372;
                                FUN_1800039a0(pSVar21,(pHVar53->fields).Type,
                                              Method_System_Collections_Generic_List<HeroType>_Add__
                                             );
                              }
                            }
                            pBVar18 = BallMgr_TypeInfo->static_fields->I;
                            pDVar66 = (__this->fields).context;
                            if ((pDVar66 == (DamageContext_o *)0x0) || (pBVar18 == (BallMgr_o *)0x0)
                               ) goto code_r0x00018040b372;
                            UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
                            UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
                            UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                            local_2d8.y = fVar71;
                            local_2d8.x = fVar72;
                            BallMgr__CreateAdultSideBall
                                      (pBVar18,(__this->fields)._h_5__3,pHVar52,
                                       (UnityEngine_Vector3_o *)&UStack_328,
                                       (UnityEngine_Vector2_o)local_2d8,1,(MethodInfo *)0x0);
                            iVar39 = iVar39 + 1;
                            __this_06 = local_308;
                          } while (iVar39 < iVar38);
                        }
                      }
                    }
                  }
                  else {
                    if (iVar42 == 0x20) {
                      pPVar13 = PoolMgr_TypeInfo->static_fields->I;
                      pDVar66 = (__this->fields).context;
                      if ((pDVar66 == (DamageContext_o *)0x0) || (pPVar13 == (PoolMgr_o *)0x0))
                      goto code_r0x00018040b372;
                      UStack_2a8.fields.x = (pDVar66->fields).HitPos.fields.x;
                      UStack_2a8.fields.y = (pDVar66->fields).HitPos.fields.y;
                      UStack_2a8.fields.z = (pDVar66->fields).HitPos.fields.z;
                      PoolMgr__SpawnMosquito
                                (pPVar13,2,(__this->fields)._h_5__3,&UStack_2a8,(MethodInfo *)0x0);
                      iVar41 = iVar41 + 1;
                      goto code_r0x00018040661b;
                    }
                    if (iVar42 != 0x24) goto code_r0x0001804070e2;
                    if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
                    iVar38 = FUN_180003c70(7);
                    iVar39 = iVar64;
                    if (0 < iVar38) {
                      do {
                        pPVar13 = PoolMgr_TypeInfo->static_fields->I;
                        pDVar66 = (__this->fields).context;
                        if ((pDVar66 == (DamageContext_o *)0x0) || (pPVar13 == (PoolMgr_o *)0x0))
                        goto code_r0x00018040b372;
                        UStack_298.fields.x = (pDVar66->fields).HitPos.fields.x;
                        UStack_298.fields.y = (pDVar66->fields).HitPos.fields.y;
                        UStack_298.fields.z = (pDVar66->fields).HitPos.fields.z;
                        PoolMgr__SpawnMosquito
                                  (pPVar13,3,(__this->fields)._h_5__3,&UStack_298,(MethodInfo *)0x0)
                        ;
                        iVar39 = iVar39 + 1;
                      } while (iVar39 < iVar38);
                      iVar41 = iVar41 + 1;
                      goto code_r0x00018040661b;
                    }
                  }
code_r0x0001804070e2:
                  iVar41 = iVar41 + 1;
                  goto code_r0x00018040661b;
                }
                iStackX_18 = iStackX_18 + 1;
              } while (iStackX_18 < iVar69);
            }
          }
          pGVar26 = (__this->fields).p;
          if (pGVar26 != (GridPieceObj_o *)0x0) {
            if (((pGVar26->fields).IsActive == false | (__this->fields)._shouldCancelDmg_5__2) != 0)
            goto code_r0x000180407217;
            pGVar26 = (__this->fields).p;
            if (((__this->fields).context != (DamageContext_o *)0x0) &&
               (pGVar26 != (GridPieceObj_o *)0x0)) {
              cVar35 = (*(pGVar26->klass->vtable)._64_IsShielded.methodPtr)();
              if (cVar35 == '\0') {
code_r0x000180407290:
                pBVar51 = (__this->fields)._b_5__4;
                if (pBVar51 != (BallObj_o *)0x0) {
                  if ((pBVar51->fields).IsActive == false) {
code_r0x000180407305:
                    if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
                    }
                    (__this->fields).__2__current =
                         CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
                    thunk_FUN_180331db0(&(__this->fields).__2__current);
                    (__this->fields).__1__state = 8;
                    return true;
                  }
                  pGVar26 = (__this->fields).p;
                  if (pGVar26 != (GridPieceObj_o *)0x0) {
                    if ((pGVar26->fields).IsActive == false) goto code_r0x000180407305;
                    pDVar66 = (__this->fields).context;
                    if ((pDVar66 != (DamageContext_o *)0x0) && (pGVar26 != (GridPieceObj_o *)0x0)) {
                      cVar35 = (*(pGVar26->klass->vtable)._29_OnAboutToHit.methodPtr)
                                         (pGVar26,(__this->fields)._b_5__4,
                                          CONCAT44((pDVar66->fields).HitNormal.fields.y,
                                                   (pDVar66->fields).HitNormal.fields.x),
                                          (pGVar26->klass->vtable)._29_OnAboutToHit.method);
                      if (cVar35 != '\0') goto code_r0x000180407305;
                      goto code_r0x000180407217;
                    }
                  }
                }
              }
              else {
                if ((__this->fields)._h_5__3 != (HeroInst_o *)0x0) {
                  pHVar53 = (__this->fields)._h_5__3;
                  if (pHVar53 == (HeroInst_o *)0x0) break;
                  bVar36 = HeroInst__HasSpecial(pHVar53,0,(MethodInfo *)0x0);
                  if (bVar36) goto code_r0x000180407290;
                }
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                pAVar25 = AudioMgr_TypeInfo->static_fields->I;
                if ((__this_06 != (GridMgr_o *)0x0) &&
                   (pUVar59 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this_06,(MethodInfo *)0x0),
                   pAVar25 != (AudioMgr_o *)0x0)) {
                  AudioMgr__PlayEvent(pAVar25,StringLiteral_9892,pUVar59,1.0,(MethodInfo *)0x0);
                  goto code_r0x000180407217;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 8:
    (__this->fields).__1__state = -1;
    pGVar26 = (__this->fields).p;
    if (pGVar26 != (GridPieceObj_o *)0x0) {
      if ((pGVar26->fields).IsActive == false) {
code_r0x000180407217:
        pDVar66 = (__this->fields).context;
        iVar64 = *(int *)&(UnityEngine_Pool_GenericPool<DamageContext>_TypeInfo->_2).field_0x1c;
code_r0x000180407229:
        if (iVar64 == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Pool_GenericPool<object>__Release
                  ((Il2CppObject *)pDVar66,
                   (MethodInfo_1262840 *)
                   Method_UnityEngine_Pool_GenericPool<DamageContext>_Release__);
LAB_18040723f:
        return false;
      }
      if ((pGVar26 != (GridPieceObj_o *)0x0) &&
         (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
        pSVar60 = GridPieceInst__GetStatusEffect(pGVar61,3,(MethodInfo *)0x0);
        (__this->fields)._bleedEf_5__6 = pSVar60;
        thunk_FUN_180331db0(&(__this->fields)._bleedEf_5__6,pSVar60);
        pGVar26 = (__this->fields).p;
        if ((pGVar26 != (GridPieceObj_o *)0x0) &&
           (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
          pSVar60 = GridPieceInst__GetStatusEffect(pGVar61,1,(MethodInfo *)0x0);
          pGVar26 = (__this->fields).p;
          if ((pGVar26 != (GridPieceObj_o *)0x0) &&
             (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
            pSVar43 = GridPieceInst__GetStatusEffect(pGVar61,0xd,(MethodInfo *)0x0);
            pGVar26 = (__this->fields).p;
            if ((pGVar26 != (GridPieceObj_o *)0x0) &&
               (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
              (__this->fields)._pHealth_5__7 = (pGVar61->fields).CurHealth;
              (__this->fields)._followerBonusDmg_5__8 = 0;
              if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0) {
code_r0x00018040745b:
                pDVar66 = (__this->fields).context;
                if (__this_06 != (GridMgr_o *)0x0) {
                  pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                  pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                  if ((pUVar27 != (UpgradeMgr_o *)0x0) && (pTVar28 != (ThreadSafeRandom_o *)0x0)) {
                    iVar69 = ThreadSafeRandom__RandomRange
                                       (pTVar28,(pUVar27->fields).FollowerDamageMin,
                                        (pUVar27->fields).FollowerDamageMax + 1,(MethodInfo *)0x0);
                    goto code_r0x0001804074ad;
                  }
                }
              }
              else {
                pDVar66 = (__this->fields).context;
                if (pDVar66 != (DamageContext_o *)0x0) {
                  if ((pDVar66->fields).IsBaby != false) goto code_r0x00018040745b;
                  pHVar53 = (__this->fields)._h_5__3;
                  if ((__this_06 == (GridMgr_o *)0x0) || (pHVar53 == (HeroInst_o *)0x0)) break;
                  iVar69 = HeroInst__PickDamage
                                     (pHVar53,(__this_06->fields).MiscRndThreadSafe,
                                      (MethodInfo *)0x0);
code_r0x0001804074ad:
                  if (pDVar66 != (DamageContext_o *)0x0) {
                    (pDVar66->fields).BaseDamage = iVar69;
                    if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0) {
code_r0x000180407595:
                      if (((__this->fields)._h_5__3 == (HeroInst_o *)0x0) ||
                         ((__this_06->fields).CurTwitchEvent == 7)) goto code_r0x000180407816;
                      pHVar53 = (__this->fields)._h_5__3;
                      if (pHVar53 != (HeroInst_o *)0x0) {
                        bVar36 = HeroInst__HasSpecial(pHVar53,0x27,(MethodInfo *)0x0);
                        if (bVar36) {
                          pHVar53 = (__this->fields)._h_5__3;
                          if (pHVar53 != (HeroInst_o *)0x0) {
                            iVar41 = FUN_1800037f0(5,pHVar53,10,0xffffffff);
                            pBVar51 = (__this->fields)._b_5__4;
                            if (pBVar51 != (BallObj_o *)0x0) {
                              iVar39 = (pBVar51->fields).NumEnemyBounces;
                              pHVar53 = (__this->fields)._h_5__3;
                              if (pHVar53 != (HeroInst_o *)0x0) {
                                iVar38 = FUN_1800037f0(5,pHVar53,0x27,0xffffffff);
                                fVar71 = (float)iVar41 * 0.01 -
                                         (float)(iVar38 * (iVar39 + -1)) * 0.01;
                                if ((__this->fields)._h_5__3 != (HeroInst_o *)0x0) {
                                  iVar41 = FUN_1800037f0(5);
                                  if (fVar71 <= (float)iVar41 * 0.01) {
                                    fVar71 = (float)iVar41 * 0.01;
                                  }
                                  pDVar66 = (__this->fields).context;
                                  if ((pDVar66 != (DamageContext_o *)0x0) &&
                                     (iVar69 = FUN_1803925a0((float)(pDVar66->fields).BaseDamage *
                                                             fVar71,0),
                                     pDVar66 != (DamageContext_o *)0x0)) {
                                    (pDVar66->fields).BaseDamage = iVar69;
                                    goto code_r0x0001804076b0;
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
code_r0x0001804076b0:
                          pHVar53 = (__this->fields)._h_5__3;
                          if (pHVar53 != (HeroInst_o *)0x0) {
                            bVar36 = HeroInst__HasSpecial(pHVar53,0x2a,(MethodInfo *)0x0);
                            if (bVar36) {
                              pBVar51 = (__this->fields)._b_5__4;
                              if (pBVar51 != (BallObj_o *)0x0) {
                                iVar41 = (pBVar51->fields).NumEnemyBounces;
                                pHVar53 = (__this->fields)._h_5__3;
                                if (pHVar53 != (HeroInst_o *)0x0) {
                                  iVar39 = FUN_1800037f0(5,pHVar53,10,0xffffffff);
                                  fVar71 = (float)(iVar39 * iVar41) * 0.01 + 1.0;
                                  if ((__this->fields)._h_5__3 != (HeroInst_o *)0x0) {
                                    iVar41 = FUN_1800037f0(5);
                                    if ((float)iVar41 * 0.01 <= fVar71) {
                                      fVar71 = (float)iVar41 * 0.01;
                                    }
                                    pDVar66 = (__this->fields).context;
                                    if ((pDVar66 != (DamageContext_o *)0x0) &&
                                       (iVar69 = FUN_1803925a0((float)(pDVar66->fields).BaseDamage *
                                                               fVar71,0),
                                       pDVar66 != (DamageContext_o *)0x0)) {
                                      (pDVar66->fields).BaseDamage = iVar69;
                                      goto code_r0x000180407781;
                                    }
                                  }
                                }
                              }
                            }
                            else {
code_r0x000180407781:
                              pHVar53 = (__this->fields)._h_5__3;
                              if (pHVar53 != (HeroInst_o *)0x0) {
                                bVar36 = HeroInst__HasSpecial(pHVar53,0x2e,(MethodInfo *)0x0);
                                if (bVar36) {
                                  if ((__this->fields)._h_5__3 != (HeroInst_o *)0x0) {
                                    iVar41 = FUN_1800037f0(5);
                                    pGVar26 = (__this->fields).p;
                                    if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                                       (pGVar61 = (pGVar26->fields).Inst,
                                       pGVar61 != (GridPieceInst_o *)0x0)) {
                                      lVar67 = (longlong)
                                               ((float)(pGVar61->fields).CurHealth *
                                               (float)iVar41 * 0.01);
                                      if (0x7fffffff < lVar67) {
                                        lVar67 = 0x7fffffff;
                                      }
                                      pDVar66 = (__this->fields).context;
                                      if (pDVar66 != (DamageContext_o *)0x0) {
                                        pDVar1 = &pDVar66->fields;
                                        pDVar1->BaseDamage = pDVar1->BaseDamage + (int)lVar67;
                                        goto code_r0x000180407816;
                                      }
                                    }
                                  }
                                }
                                else {
code_r0x000180407816:
                                  pCVar17 = CharBattleInst_TypeInfo->static_fields->I;
                                  if (pCVar17 != (CharBattleInst_o *)0x0) {
                                    bVar36 = CharBattleInst__HasProp(pCVar17,0x14,(MethodInfo *)0x0)
                                    ;
                                    if (bVar36) {
                                      pBVar51 = (__this->fields)._b_5__4;
                                      if (pBVar51 != (BallObj_o *)0x0) {
                                        if ((pBVar51->fields).BouncedOnAnyWall == false)
                                        goto code_r0x00018040788b;
                                        if (pBVar51 != (BallObj_o *)0x0) {
                                          pDVar66 = (__this->fields).context;
                                          if ((pBVar51->fields).IsLastWallBounceOnRight == false) {
                                            if (pDVar66 != (DamageContext_o *)0x0) {
                                              iVar41 = (pDVar66->fields).BaseDamage / 2;
code_r0x000180407888:
                                              (pDVar66->fields).BaseDamage = iVar41;
                                              goto code_r0x00018040788b;
                                            }
                                          }
                                          else if (pDVar66 != (DamageContext_o *)0x0) {
                                            iVar41 = (pDVar66->fields).BaseDamage * 2;
                                            goto code_r0x000180407888;
                                          }
                                        }
                                      }
                                    }
                                    else {
code_r0x00018040788b:
                                      pDVar66 = (__this->fields).context;
                                      if ((pDVar66 != (DamageContext_o *)0x0) &&
                                         (pDVar66 != (DamageContext_o *)0x0)) {
                                        (pDVar66->fields).TotalDamage =
                                             (float)(pDVar66->fields).BaseDamage;
                                        if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0) {
code_r0x0001804078c6:
                                          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                          if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                            if ((pUVar27->fields).BonusFollowerDamageMax < 1) {
code_r0x00018040793e:
                                              pBVar51 = (__this->fields)._b_5__4;
                                              if (pBVar51 != (BallObj_o *)0x0) {
                                                if (0 < (pBVar51->fields).NumShieldBounces) {
                                                  pDVar66 = (__this->fields).context;
                                                  if (((pDVar66 == (DamageContext_o *)0x0) ||
                                                      (pDVar66 == (DamageContext_o *)0x0)) ||
                                                     (pBVar51 = (__this->fields)._b_5__4,
                                                     pBVar51 == (BallObj_o *)0x0)) break;
                                                  (pDVar66->fields).TotalDamage =
                                                       (float)((pDVar66->fields).BaseDamage *
                                                              (pBVar51->fields).NumShieldBounces) +
                                                       (pDVar66->fields).TotalDamage;
                                                }
                                                if (pSVar60 != (StatusEffect_o *)0x0) {
                                                  pDVar66 = (__this->fields).context;
                                                  if ((pDVar66 == (DamageContext_o *)0x0) ||
                                                     (pDVar66 == (DamageContext_o *)0x0)) break;
                                                  (pDVar66->fields).TotalDamage =
                                                       (float)(pSVar60->fields).MinIntensity * 0.01
                                                       * (float)(pDVar66->fields).BaseDamage +
                                                       (pDVar66->fields).TotalDamage;
                                                }
                                                if (pSVar43 == (StatusEffect_o *)0x0) {
code_r0x000180407a3a:
                                                  pBVar65 = BattleSaveData_TypeInfo->static_fields->
                                                            I;
                                                  if (pBVar65 != (BattleSaveData_o *)0x0) {
                                                    while (pSVar14 = (pBVar65->fields).Passives,
                                                          pSVar14 !=
                                                          (
                                                  System_Collections_Generic_List_PassiveInst__o *)
                                                  0x0) {
                                                    if ((pSVar14->fields)._size <= iVar64) {
                                                      pBVar51 = (__this->fields)._b_5__4;
                                                      if (pBVar51 != (BallObj_o *)0x0) {
                                                        if ((pBVar51->fields).IsActive == false)
                                                        goto code_r0x000180407d5e;
                                                        pDVar66 = (__this->fields).context;
                                                        if (pDVar66 != (DamageContext_o *)0x0) {
                                                          if ((pDVar66->fields).LastBounceOnWall ==
                                                              false) goto code_r0x000180407c12;
                                                          pBVar51 = (__this->fields)._b_5__4;
                                                          if (pBVar51 != (BallObj_o *)0x0) {
                                                            (pBVar51->fields).IsLastBounceOnWall =
                                                                 false;
                                                            pUVar27 = UpgradeMgr_TypeInfo->
                                                                      static_fields->I;
                                                            if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                                              if (0.0 < (pUVar27->fields).
                                                                        WallBonusDamagePct) {
                                                                if (*(int *)&(
                                                  CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                                                    il2cpp_runtime_class_init
                                                              (CielaSpike_Ninja_TypeInfo);
                                                  }
                                                  (__this->fields).__2__current =
                                                       CielaSpike_Ninja_TypeInfo->static_fields->
                                                       JumpToUnity;
                                                  thunk_FUN_180331db0(&(__this->fields).__2__current
                                                                     );
                                                  (__this->fields).__1__state = 9;
                                                  return true;
                                                  }
                                                  goto code_r0x000180407c12;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  break;
                                                  }
                                                  pDVar66 = (__this->fields).context;
                                                  pBVar65 = BattleSaveData_TypeInfo->static_fields->
                                                            I;
                                                  if (((pBVar65 == (BattleSaveData_o *)0x0) ||
                                                      (pSVar14 = (pBVar65->fields).Passives,
                                                      pSVar14 ==
                                                      (
                                                  System_Collections_Generic_List_PassiveInst__o *)
                                                  0x0)) || (pPVar54 = (PassiveInst_o *)
                                                                                                                                            
                                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                                            ((
                                                  System_Collections_Generic_List_long__o *)pSVar14,
                                                  iVar64,(MethodInfo_1370710 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<PassiveInst>_get_Item__
                                                  ), pDVar66 == (DamageContext_o *)0x0)) break;
                                                  DamageContext__Modify
                                                            (pDVar66,pPVar54,(MethodInfo *)0x0);
                                                  iVar64 = iVar64 + 1;
                                                  pBVar65 = BattleSaveData_TypeInfo->static_fields->
                                                            I;
                                                  if (pBVar65 == (BattleSaveData_o *)0x0) break;
                                                  }
                                                  }
                                                }
                                                else {
                                                  pHVar53 = (pSVar43->fields).LastSrc;
                                                  if (pHVar53 != (HeroInst_o *)0x0) {
                                                    iVar41 = FUN_1800037f0(5,pHVar53,0x3b,0xffffffff
                                                                          );
                                                    pDVar66 = (__this->fields).context;
                                                    if ((pDVar66 != (DamageContext_o *)0x0) &&
                                                       (pDVar66 != (DamageContext_o *)0x0)) {
                                                      (pDVar66->fields).TotalDamage =
                                                           (float)iVar41 * 0.01 *
                                                           (float)(pDVar66->fields).BaseDamage +
                                                           (pDVar66->fields).TotalDamage;
                                                      goto code_r0x000180407a3a;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            else {
                                              pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                                              if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
                                                 (pTVar28 != (ThreadSafeRandom_o *)0x0)) {
                                                iVar69 = ThreadSafeRandom__RandomRange
                                                                   (pTVar28,(pUVar27->fields).
                                                                            BonusFollowerDamageMin,
                                                                    (pUVar27->fields).
                                                                    BonusFollowerDamageMax + 1,
                                                                    (MethodInfo *)0x0);
                                                (__this->fields)._followerBonusDmg_5__8 = iVar69;
                                                pDVar66 = (__this->fields).context;
                                                if (pDVar66 != (DamageContext_o *)0x0) {
                                                  (pDVar66->fields).TotalDamage =
                                                       (float)iVar69 + (pDVar66->fields).TotalDamage
                                                  ;
                                                  goto code_r0x00018040793e;
                                                }
                                              }
                                            }
                                          }
                                        }
                                        else if (pDVar66 != (DamageContext_o *)0x0) {
                                          if ((pDVar66->fields).IsBaby != false)
                                          goto code_r0x0001804078c6;
                                          goto code_r0x00018040793e;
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
                    else {
                      pHVar53 = (__this->fields)._h_5__3;
                      if (pHVar53 != (HeroInst_o *)0x0) {
                        bVar36 = HeroInst__HasSpecial(pHVar53,4,(MethodInfo *)0x0);
                        if (!bVar36) goto code_r0x000180407595;
                        pDVar66 = (__this->fields).context;
                        if (pDVar66 != (DamageContext_o *)0x0) {
                          if ((pDVar66->fields).HitNormal.fields.y <= 0.5)
                          goto code_r0x000180407595;
                          if ((__this->fields)._h_5__3 != (HeroInst_o *)0x0) {
                            iVar41 = FUN_1800037f0(5);
                            pDVar66 = (__this->fields).context;
                            if ((pDVar66 != (DamageContext_o *)0x0) &&
                               (iVar69 = FUN_1803925a0((float)(pDVar66->fields).BaseDamage *
                                                       ((float)iVar41 * 0.01 + 1.0),0),
                               pDVar66 != (DamageContext_o *)0x0)) {
                              (pDVar66->fields).BaseDamage = iVar69;
                              goto code_r0x000180407595;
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
    break;
  case 9:
    (__this->fields).__1__state = -1;
    pBVar51 = (__this->fields)._b_5__4;
    if (pBVar51 != (BallObj_o *)0x0) {
      BallObj__ExtinguishPowerUp(pBVar51,(MethodInfo *)0x0);
      if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
      }
      (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
      thunk_FUN_180331db0(&(__this->fields).__2__current);
      (__this->fields).__1__state = 10;
      return true;
    }
    break;
  case 10:
    (__this->fields).__1__state = -1;
code_r0x000180407c12:
    pDVar66 = (__this->fields).context;
    if (pDVar66 != (DamageContext_o *)0x0) {
      if ((pDVar66->fields).LastBounceOnFrontWall == false) goto code_r0x000180407d5e;
      pBVar51 = (__this->fields)._b_5__4;
      if (pBVar51 != (BallObj_o *)0x0) {
        (pBVar51->fields).IsLastBounceOnFrontWall = false;
        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar27 != (UpgradeMgr_o *)0x0) {
          fVar71 = UpgradeMgr__GetMiscBonus(pUVar27,3,(MethodInfo *)0x0);
          if (0.0 < fVar71) {
code_r0x000180407c96:
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
            thunk_FUN_180331db0(&(__this->fields).__2__current);
            (__this->fields).__1__state = 0xb;
            return true;
          }
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 != (UpgradeMgr_o *)0x0) {
            fVar71 = UpgradeMgr__GetMiscBonus(pUVar27,6,(MethodInfo *)0x0);
            if (0.0 < fVar71) goto code_r0x000180407c96;
            goto code_r0x000180407d5e;
          }
        }
      }
    }
    break;
  case 0xb:
    (__this->fields).__1__state = -1;
    pBVar51 = (__this->fields)._b_5__4;
    if (pBVar51 != (BallObj_o *)0x0) {
      BallObj__ExtinguishPowerUp(pBVar51,(MethodInfo *)0x0);
      if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
      }
      (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
      thunk_FUN_180331db0(&(__this->fields).__2__current);
      (__this->fields).__1__state = 0xc;
      return true;
    }
    break;
  case 0xc:
    (__this->fields).__1__state = -1;
code_r0x000180407d5e:
    pDVar66 = (__this->fields).context;
    if (pDVar66 != (DamageContext_o *)0x0) {
      if ((pDVar66->fields).IsGhost == false) {
code_r0x000180407e38:
        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar27 != (UpgradeMgr_o *)0x0) {
          (__this->fields)._notCritChance_5__9 = 1.0 - (pUVar27->fields).CritChance;
          (__this->fields)._backStabCritChance_5__10 = 0.0;
          (__this->fields)._frontStabCritChance_5__11 = 0.0;
          (__this->fields)._leftStabCritChance_5__12 = 0.0;
          (__this->fields)._rightStabCritChance_5__13 = 0.0;
          (__this->fields)._blindCritChance_5__14 = 0.0;
          (__this->fields)._columnCritChance_5__15 = 0.0;
          (__this->fields)._postLoopCritChance_5__16 = 0.0;
          (__this->fields)._aimBackCritChance_5__17 = 0.0;
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 != (UpgradeMgr_o *)0x0) {
            if ((pUVar27->fields).BackCritChance <= 0.0) {
code_r0x000180407f09:
              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar27 != (UpgradeMgr_o *)0x0) {
                if ((pUVar27->fields).FrontCritChance <= 0.0) {
code_r0x000180407fa0:
                  pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                  if (pUVar27 != (UpgradeMgr_o *)0x0) {
                    if ((pUVar27->fields).LeftCritChance <= 0.0) {
code_r0x000180408025:
                      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                      if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        if ((pUVar27->fields).RightCritChance <= 0.0) {
code_r0x0001804080af:
                          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                          if (pUVar27 != (UpgradeMgr_o *)0x0) {
                            if ((pUVar27->fields).BlindCritChance <= 0.0) {
code_r0x000180408171:
                              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                              if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                if (0.0 < (pUVar27->fields).ColCritChance) {
                                  if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
                                  }
                                  (__this->fields).__2__current =
                                       CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
                                  thunk_FUN_180331db0(&(__this->fields).__2__current);
                                  (__this->fields).__1__state = 0xd;
                                  return true;
                                }
                                goto code_r0x000180408360;
                              }
                            }
                            else {
                              pGVar26 = (__this->fields).p;
                              if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                                 (pGVar61 = (pGVar26->fields).Inst,
                                 pGVar61 != (GridPieceInst_o *)0x0)) {
                                bVar36 = GridPieceInst__HasStatusEffect
                                                   (pGVar61,10,(MethodInfo *)0x0);
                                if (!bVar36) goto code_r0x000180408171;
                                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                  if ((pUVar27->fields).BlindCritChance <= 0.0)
                                  goto code_r0x000180408171;
                                  if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                    (__this->fields)._notCritChance_5__9 =
                                         (1.0 - (pUVar27->fields).BlindCritChance) *
                                         (__this->fields)._notCritChance_5__9;
                                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                      (__this->fields)._blindCritChance_5__14 =
                                           (pUVar27->fields).BlindCritChance;
                                      goto code_r0x000180408171;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
                          pDVar66 = (__this->fields).context;
                          if (pDVar66 != (DamageContext_o *)0x0) {
                            if ((pDVar66->fields).HitNormal.fields.x <= 0.5)
                            goto code_r0x0001804080af;
                            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                            if (pUVar27 != (UpgradeMgr_o *)0x0) {
                              (__this->fields)._notCritChance_5__9 =
                                   (1.0 - (pUVar27->fields).RightCritChance) *
                                   (__this->fields)._notCritChance_5__9;
                              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                              if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                (__this->fields)._rightStabCritChance_5__13 =
                                     (pUVar27->fields).RightCritChance;
                                goto code_r0x0001804080af;
                              }
                            }
                          }
                        }
                      }
                    }
                    else {
                      pDVar66 = (__this->fields).context;
                      if (pDVar66 != (DamageContext_o *)0x0) {
                        pUVar2 = &(pDVar66->fields).HitNormal;
                        if (-0.5 < (pUVar2->fields).x || (pUVar2->fields).x == -0.5)
                        goto code_r0x000180408025;
                        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                        if (pUVar27 != (UpgradeMgr_o *)0x0) {
                          (__this->fields)._notCritChance_5__9 =
                               (1.0 - (pUVar27->fields).LeftCritChance) *
                               (__this->fields)._notCritChance_5__9;
                          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                          if (pUVar27 != (UpgradeMgr_o *)0x0) {
                            (__this->fields)._leftStabCritChance_5__12 =
                                 (pUVar27->fields).LeftCritChance;
                            goto code_r0x000180408025;
                          }
                        }
                      }
                    }
                  }
                }
                else {
                  pDVar66 = (__this->fields).context;
                  if (pDVar66 != (DamageContext_o *)0x0) {
                    pfVar3 = &(pDVar66->fields).HitNormal.fields.y;
                    if (-0.5 < *pfVar3 || *pfVar3 == -0.5) goto code_r0x000180407fa0;
                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                      (__this->fields)._notCritChance_5__9 =
                           (1.0 - (pUVar27->fields).FrontCritChance) *
                           (__this->fields)._notCritChance_5__9;
                      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                      if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        (__this->fields)._frontStabCritChance_5__11 =
                             (pUVar27->fields).FrontCritChance;
                        goto code_r0x000180407fa0;
                      }
                    }
                  }
                }
              }
            }
            else {
              pDVar66 = (__this->fields).context;
              if (pDVar66 != (DamageContext_o *)0x0) {
                if ((pDVar66->fields).HitNormal.fields.y <= 0.5) goto code_r0x000180407f09;
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 != (UpgradeMgr_o *)0x0) {
                  (__this->fields)._notCritChance_5__9 =
                       (1.0 - (pUVar27->fields).BackCritChance) *
                       (__this->fields)._notCritChance_5__9;
                  pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                  if (pUVar27 != (UpgradeMgr_o *)0x0) {
                    (__this->fields)._backStabCritChance_5__10 = (pUVar27->fields).BackCritChance;
                    goto code_r0x000180407f09;
                  }
                }
              }
            }
          }
        }
      }
      else if (pDVar66 != (DamageContext_o *)0x0) {
        if ((pDVar66->fields).BouncedOnBackWall != false) goto code_r0x000180407e38;
        pBVar51 = (__this->fields)._b_5__4;
        if (pBVar51 != (BallObj_o *)0x0) {
          if ((pBVar51->fields).Inst == (HeroInst_o *)0x0) goto code_r0x000180407e38;
          if ((pBVar51 != (BallObj_o *)0x0) &&
             (pHVar53 = (pBVar51->fields).Inst, pHVar53 != (HeroInst_o *)0x0)) {
            bVar36 = HeroInst__HasSpecial(pHVar53,0x26,(MethodInfo *)0x0);
            if (!bVar36) goto code_r0x000180407e38;
            pDVar66 = (__this->fields).context;
            if (pDVar66 != (DamageContext_o *)0x0) {
              fVar71 = (pDVar66->fields).TotalDamage;
              pBVar51 = (__this->fields)._b_5__4;
              if ((pBVar51 != (BallObj_o *)0x0) &&
                 (pHVar53 = (pBVar51->fields).Inst, pHVar53 != (HeroInst_o *)0x0)) {
                iVar64 = FUN_1800037f0(5,pHVar53,10,0xffffffff);
                pDVar15 = (__this->fields).context;
                if (pDVar15 != (DamageContext_o *)0x0) {
                  (pDVar66->fields).TotalDamage =
                       (float)iVar64 * 0.01 * (float)(pDVar15->fields).BaseDamage + fVar71;
                  goto code_r0x000180407e38;
                }
              }
            }
          }
        }
      }
    }
    break;
  case 0xd:
    (__this->fields).__1__state = -1;
    pGVar26 = (__this->fields).p;
    if (pGVar26 != (GridPieceObj_o *)0x0) {
      if ((pGVar26->fields).IsActive == false) goto code_r0x000180407217;
      if ((pGVar26 != (GridPieceObj_o *)0x0) &&
         (pUVar59 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar26,(MethodInfo *)0x0),
         pUVar59 != (UnityEngine_Transform_o *)0x0)) {
        pUVar45 = UnityEngine_Transform__get_position(&UStack_1a0,pUVar59,(MethodInfo *)0x0);
        fVar71 = (pUVar45->fields).x;
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        __this_00 = Player_TypeInfo->static_fields->I;
        if ((__this_00 != (Player_o *)0x0) &&
           (pUVar59 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar59 != (UnityEngine_Transform_o *)0x0)) {
          pUVar45 = UnityEngine_Transform__get_position(&UStack_190,pUVar59,(MethodInfo *)0x0);
          if (0.5 <= (float)((uint)(fVar71 - (pUVar45->fields).x) & 0x7fffffff)) {
code_r0x000180408309:
            if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
            }
            (__this->fields).__2__current = CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
            thunk_FUN_180331db0(&(__this->fields).__2__current);
            (__this->fields).__1__state = 0xe;
            return true;
          }
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 != (UpgradeMgr_o *)0x0) {
            fVar71 = (pUVar27->fields).ColCritChance;
            if (fVar71 <= 0.0) goto code_r0x000180408309;
            if (pUVar27 != (UpgradeMgr_o *)0x0) {
              (__this->fields)._notCritChance_5__9 =
                   (1.0 - fVar71) * (__this->fields)._notCritChance_5__9;
              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar27 != (UpgradeMgr_o *)0x0) {
                (__this->fields)._columnCritChance_5__15 = (pUVar27->fields).ColCritChance;
                goto code_r0x000180408309;
              }
            }
          }
        }
      }
    }
    break;
  case 0xe:
    (__this->fields).__1__state = -1;
code_r0x000180408360:
    pCVar17 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar17 != (CharBattleInst_o *)0x0) {
      bVar36 = CharBattleInst__HasProp(pCVar17,0xc,(MethodInfo *)0x0);
      if (bVar36) {
        pDVar66 = (__this->fields).context;
        if (pDVar66 == (DamageContext_o *)0x0) break;
        if ((pDVar66->fields).BouncedOnBackWall != false) {
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 == (UpgradeMgr_o *)0x0) break;
          fVar71 = UpgradeMgr__GetMiscBonus(pUVar27,0xf,(MethodInfo *)0x0);
          if (0.0 < fVar71) {
            (__this->fields)._postLoopCritChance_5__16 = fVar71;
            (__this->fields)._notCritChance_5__9 =
                 (1.0 - fVar71) * (__this->fields)._notCritChance_5__9;
          }
        }
      }
      pCVar17 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar17 != (CharBattleInst_o *)0x0) {
        iVar69 = CharBattleInst__GetAimMode(pCVar17,(MethodInfo *)0x0);
        if (iVar69 == 3) {
          pGVar16 = GameBallPreview_TypeInfo->static_fields->I;
          if (pGVar16 == (GameBallPreview_o *)0x0) break;
          pfVar3 = &(pGVar16->fields).super._aimDir.fields.y;
          if (*pfVar3 <= 0.0 && *pfVar3 != 0.0) {
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 == (UpgradeMgr_o *)0x0) break;
            fVar71 = UpgradeMgr__GetMiscBonus(pUVar27,0x11,(MethodInfo *)0x0);
            if (0.0 < fVar71) {
              (__this->fields)._aimBackCritChance_5__17 = fVar71;
              (__this->fields)._notCritChance_5__9 =
                   (1.0 - fVar71) * (__this->fields)._notCritChance_5__9;
            }
          }
        }
        if ((__this_06 != (GridMgr_o *)0x0) &&
           (pTVar28 = (__this_06->fields).MiscRndThreadSafe, pTVar28 != (ThreadSafeRandom_o *)0x0))
        {
          fVar71 = ThreadSafeRandom__RandomValue(pTVar28,(MethodInfo *)0x0);
          pfVar3 = &(__this->fields)._notCritChance_5__9;
          (__this->fields)._hitType_5__18 = (uint)(*pfVar3 <= fVar71 && fVar71 != *pfVar3);
          (__this->fields)._critBonusDamage_5__19 = 0.0;
          if ((__this->fields)._hitType_5__18 == 1) {
            pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar27 != (UpgradeMgr_o *)0x0) {
              if ((pUVar27->fields).CritKillChance <= 0.0) goto code_r0x00018040858a;
              pTVar28 = (__this_06->fields).MiscRndThreadSafe;
              if (pTVar28 != (ThreadSafeRandom_o *)0x0) {
                fVar71 = ThreadSafeRandom__RandomValue(pTVar28,(MethodInfo *)0x0);
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 != (UpgradeMgr_o *)0x0) {
                  if ((pUVar27->fields).CritKillChance <= fVar71) {
code_r0x00018040858a:
                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                    if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
                       (pDVar66 = (__this->fields).context, pDVar66 != (DamageContext_o *)0x0)) {
                      fVar71 = ((pUVar27->fields).CritMultiplier - 1.0) *
                               (float)(pDVar66->fields).BaseDamage;
                      (__this->fields)._critBonusDamage_5__19 = fVar71;
                      if (pDVar66 != (DamageContext_o *)0x0) {
                        (pDVar66->fields).TotalDamage = fVar71 + (pDVar66->fields).TotalDamage;
                        goto code_r0x0001804085dd;
                      }
                    }
                  }
                  else {
                    pGVar26 = (__this->fields).p;
                    if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                       (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
                      iVar69 = (pGVar61->fields).Type;
                      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar36 = StatUtl__IsBoss(iVar69,(MethodInfo *)0x0);
                      if (bVar36) goto code_r0x00018040858a;
                      (__this->fields)._hitType_5__18 = 2;
                      pDVar66 = (__this->fields).context;
                      if (pDVar66 != (DamageContext_o *)0x0) {
                        (pDVar66->fields).TotalDamage = 1.0;
                        goto code_r0x0001804085dd;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
code_r0x0001804085dd:
            pCVar17 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar17 != (CharBattleInst_o *)0x0) {
              bVar36 = CharBattleInst__HasProp(pCVar17,0xd,(MethodInfo *)0x0);
              if (!bVar36) goto code_r0x0001804086e5;
              pDVar66 = (__this->fields).context;
              if (pDVar66 != (DamageContext_o *)0x0) {
                (pDVar66->fields).TotalDamage = 0.0;
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 != (UpgradeMgr_o *)0x0) {
                  pPVar54 = UpgradeMgr__GetPassive(pUVar27,0x4e,(MethodInfo *)0x0);
                  if (pPVar54 == (PassiveInst_o *)0x0) {
                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                      pPVar54 = UpgradeMgr__GetPassive(pUVar27,0x65,(MethodInfo *)0x0);
                      if (pPVar54 == (PassiveInst_o *)0x0) goto code_r0x0001804086e5;
                      pDVar66 = (__this->fields).context;
                      if ((pDVar66 != (DamageContext_o *)0x0) &&
                         (__this_05 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                      (pDVar66->fields).Contributors,
                         __this_05 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0))
                      {
                        iVar69 = 0x65;
                        goto code_r0x0001804086c1;
                      }
                    }
                  }
                  else {
                    pDVar66 = (__this->fields).context;
                    if ((pDVar66 != (DamageContext_o *)0x0) &&
                       (__this_05 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                    (pDVar66->fields).Contributors,
                       __this_05 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
                      iVar69 = 0x4e;
code_r0x0001804086c1:
                      System_Collections_Generic_Dictionary<Int32Enum,_int>__Remove
                                (__this_05,iVar69,
                                 (MethodInfo_FBA220 *)
                                 Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Remove__
                                );
                      pDVar66 = (__this->fields).context;
                      if (pDVar66 != (DamageContext_o *)0x0) {
                        DamageContext__Modify(pDVar66,pPVar54,(MethodInfo *)0x0);
code_r0x0001804086e5:
                        if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
                        }
                        (__this->fields).__2__current =
                             CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
                        thunk_FUN_180331db0(&(__this->fields).__2__current);
                        (__this->fields).__1__state = 0xf;
                        return true;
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
    break;
  case 0xf:
    (__this->fields).__1__state = -1;
    pGVar26 = (__this->fields).p;
    if (pGVar26 != (GridPieceObj_o *)0x0) {
      if ((pGVar26->fields).IsActive == false) goto code_r0x000180407217;
      pDVar66 = (__this->fields).context;
      if (pDVar66 != (DamageContext_o *)0x0) {
        if ((pDVar66->fields).IsOnFire == false) goto code_r0x0001804088a0;
        if (__this_06 != (GridMgr_o *)0x0) {
          pTVar28 = (__this_06->fields).MiscRndThreadSafe;
          pBVar51 = (__this->fields)._b_5__4;
          if (((pBVar51 != (BallObj_o *)0x0) && (pBVar51 != (BallObj_o *)0x0)) &&
             (pTVar28 != (ThreadSafeRandom_o *)0x0)) {
            iVar42 = ThreadSafeRandom__RandomRange
                               (pTVar28,(pBVar51->fields).MinBonusFireDamage,
                                (pBVar51->fields).MaxBonusFireDamage + 1,(MethodInfo *)0x0);
            uVar78 = (undefined4)((ulonglong)in_stack_fffffffffffffc98 >> 0x20);
            if (iVar42 < 1) {
code_r0x0001804088a0:
              pBVar51 = (__this->fields)._b_5__4;
              if (pBVar51 != (BallObj_o *)0x0) {
                if ((pBVar51->fields).IsActive == false) {
code_r0x0001804089ec:
                  pDVar66 = (__this->fields).context;
                  if (pDVar66 != (DamageContext_o *)0x0) {
                    if ((pDVar66->fields).LastBounceOnRightWall == false) {
code_r0x000180408c82:
                      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar36 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
                      if (bVar36) {
code_r0x000180408e9f:
                        (__this->fields)._extraCritBonusDmg_5__20 = 0;
                        bVar36 = false;
                        if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0) {
code_r0x00018040a0ca:
                          pGVar26 = (__this->fields).p;
                          pDVar66 = (__this->fields).context;
                          if ((((pDVar66 != (DamageContext_o *)0x0) &&
                               (pDVar66 != (DamageContext_o *)0x0)) &&
                              (pDVar66 != (DamageContext_o *)0x0)) &&
                             (pGVar26 != (GridPieceObj_o *)0x0)) {
                            UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
                            UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
                            UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                            uVar68 = CONCAT44(uVar78,(pDVar66->fields).DmgType);
                            FUN_180003be0(0x22,pGVar26,&UStack_328,
                                          CONCAT44((pDVar66->fields).HitNormal.fields.y,
                                                   (pDVar66->fields).HitNormal.fields.x),uVar68);
                            uVar78 = (undefined4)((ulonglong)uVar68 >> 0x20);
                            if ((__this->fields)._hitType_5__18 == 1) {
                              pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                              if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                if ((pUVar27->fields).CritBonusDamageMin < 1)
                                goto code_r0x00018040a1c6;
                                if (__this_06 != (GridMgr_o *)0x0) {
                                  pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                                  pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                  if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
                                     (pTVar28 != (ThreadSafeRandom_o *)0x0)) {
                                    iVar69 = ThreadSafeRandom__RandomRange
                                                       (pTVar28,(pUVar27->fields).CritBonusDamageMin
                                                        ,(pUVar27->fields).CritBonusDamageMax,
                                                        (MethodInfo *)0x0);
                                    (__this->fields)._extraCritBonusDmg_5__20 = iVar69;
                                    pDVar66 = (__this->fields).context;
                                    if (pDVar66 != (DamageContext_o *)0x0) {
                                      (pDVar66->fields).TotalDamage =
                                           (float)iVar69 + (pDVar66->fields).TotalDamage;
                                      goto code_r0x00018040a1c6;
                                    }
                                  }
                                }
                              }
                            }
                            else {
code_r0x00018040a1c6:
                              if ((__this->fields).context != (DamageContext_o *)0x0) {
                                iVar64 = FUN_1803925a0();
                                lVar67 = (longlong)iVar64;
                                pGVar26 = (__this->fields).p;
                                pDVar66 = (__this->fields).context;
                                if ((pDVar66 != (DamageContext_o *)0x0) &&
                                   (pGVar26 != (GridPieceObj_o *)0x0)) {
                                  in_stack_fffffffffffffc98 =
                                       (UnityEngine_Color_o *)
                                       CONCAT44(uVar78,(__this->fields)._hitType_5__18);
                                  cVar35 = FUN_180003830(0x21,pGVar26,iVar64,
                                                         (pDVar66->fields).DmgType,
                                                         in_stack_fffffffffffffc98);
                                  if (cVar35 == '\0') {
code_r0x00018040a3b8:
                                    if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0)
                                    goto code_r0x00018040a4d3;
                                    pDVar66 = (__this->fields).context;
                                    if (((pDVar66 != (DamageContext_o *)0x0) &&
                                        (pDVar66 != (DamageContext_o *)0x0)) &&
                                       ((pDVar66 != (DamageContext_o *)0x0 &&
                                        (__this_06 != (GridMgr_o *)0x0)))) {
                                      UStack_328.fields.g = (pDVar66->fields).HitAimDir.fields.y;
                                      UStack_328.fields.r = (pDVar66->fields).HitAimDir.fields.x;
                                      UStack_328.fields.b = 0.0;
                                      UStack_2e8.fields.r = (pDVar66->fields).HitPos.fields.x;
                                      UStack_2e8.fields.g = (pDVar66->fields).HitPos.fields.y;
                                      UStack_2e8.fields.b = (pDVar66->fields).HitPos.fields.z;
                                      in_stack_fffffffffffffc98 = &UStack_2e8;
                                      GridMgr__RunAOE(__this_06,(__this->fields).p,
                                                      (__this->fields)._b_5__4,
                                                      (__this->fields)._h_5__3,
                                                      (UnityEngine_Vector3_o *)
                                                      in_stack_fffffffffffffc98,
                                                      (UnityEngine_Vector3_o *)&UStack_328,
                                                      (pDVar66->fields).IsBaby,true,
                                                      (MethodInfo *)0x0);
                                      pGVar26 = (__this->fields).p;
                                      if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                                         (pGVar61 = (pGVar26->fields).Inst,
                                         pGVar61 != (GridPieceInst_o *)0x0)) {
                                        lVar67 = (pGVar61->fields).CurHealth;
code_r0x00018040a47d:
                                        if (0 < lVar67) {
                                          pDVar66 = (__this->fields).context;
                                          if ((pDVar66 == (DamageContext_o *)0x0) ||
                                             (pDVar66 == (DamageContext_o *)0x0)) break;
                                          UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
                                          UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
                                          UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                                          in_stack_fffffffffffffc98 = &UStack_328;
                                          GridMgr__ApplyHitEffects
                                                    (__this_06,(__this->fields).p,
                                                     (__this->fields)._h_5__3,
                                                     (pDVar66->fields).IsBaby,
                                                     (UnityEngine_Vector3_o *)
                                                     in_stack_fffffffffffffc98,0,(MethodInfo *)0x0);
                                        }
code_r0x00018040a4d3:
                                        if (bVar36) {
                                          if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c ==
                                              0) {
                                            il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
                                          }
                                          (__this->fields).__2__current =
                                               CielaSpike_Ninja_TypeInfo->static_fields->JumpBack;
                                          thunk_FUN_180331db0(&(__this->fields).__2__current);
                                          (__this->fields).__1__state = 0x10;
                                          return true;
                                        }
                                        goto code_r0x00018040ae25;
                                      }
                                    }
                                  }
                                  else {
                                    pBVar65 = BattleSaveData_TypeInfo->static_fields->I;
                                    if (pBVar65 != (BattleSaveData_o *)0x0) {
                                      piVar5 = &(pBVar65->fields).BabyDamageDealt;
                                      *piVar5 = *piVar5 + iVar64;
                                      if (0 < (__this->fields)._followerBonusDmg_5__8) {
                                        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                        if (pUVar27 == (UpgradeMgr_o *)0x0) break;
                                        UpgradeMgr__LogPassiveBonusDamage
                                                  (pUVar27,1,
                                                   (longlong)(__this->fields)._followerBonusDmg_5__8
                                                   ,(MethodInfo *)0x0);
                                      }
                                      pDVar66 = (__this->fields).context;
                                      if (pDVar66 != (DamageContext_o *)0x0) {
                                        if ((pDVar66->fields).PassiveSrc != (PassiveInst_o *)0x0) {
                                          if (((pDVar66 == (DamageContext_o *)0x0) ||
                                              (pPVar54 = (pDVar66->fields).PassiveSrc,
                                              pPVar54 == (PassiveInst_o *)0x0)) ||
                                             (pPVar55 = PassiveInst__GetStatData
                                                                  (pPVar54,(MethodInfo *)0x0),
                                             pPVar55 == (PassiveStatData_o *)0x0)) break;
                                          PassiveStatData__LogBonusDamage
                                                    (pPVar55,lVar67,(MethodInfo *)0x0);
                                        }
                                        if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0)
                                        goto code_r0x00018040a323;
                                        pHVar53 = (__this->fields)._h_5__3;
                                        if ((pHVar53 != (HeroInst_o *)0x0) &&
                                           (pHVar48 = HeroInst__GetStatData
                                                                (pHVar53,(MethodInfo *)0x0),
                                           pHVar48 != (HeroStatData_o *)0x0)) {
                                          piVar4 = &(pHVar48->fields).AltDmgDealt;
                                          *piVar4 = *piVar4 + lVar67;
                                          pDVar66 = (__this->fields).context;
                                          if (pDVar66 != (DamageContext_o *)0x0) {
                                            if ((pDVar66->fields).BallParent != (HeroInst_o *)0x0) {
                                              if (((pDVar66 == (DamageContext_o *)0x0) ||
                                                  (pHVar53 = (pDVar66->fields).BallParent,
                                                  pHVar53 == (HeroInst_o *)0x0)) ||
                                                 (pHVar48 = HeroInst__GetStatData
                                                                      (pHVar53,(MethodInfo *)0x0),
                                                 pHVar48 == (HeroStatData_o *)0x0)) break;
                                              piVar4 = &(pHVar48->fields).AltDmgDealt;
                                              *piVar4 = *piVar4 + lVar67;
                                            }
code_r0x00018040a323:
                                            pBVar51 = (__this->fields)._b_5__4;
                                            if (pBVar51 != (BallObj_o *)0x0) {
                                              if ((pBVar51->fields).PassiveSrc !=
                                                  (PassiveInst_o *)0x0) {
                                                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                                pBVar51 = (__this->fields)._b_5__4;
                                                if (((pBVar51 == (BallObj_o *)0x0) ||
                                                    (pPVar54 = (pBVar51->fields).PassiveSrc,
                                                    pPVar54 == (PassiveInst_o *)0x0)) ||
                                                   (pUVar27 == (UpgradeMgr_o *)0x0)) break;
                                                UpgradeMgr__LogPassiveBonusDamage
                                                          (pUVar27,(pPVar54->fields).Type,lVar67,
                                                           (MethodInfo *)0x0);
                                              }
                                              if (0 < (__this->fields)._extraCritBonusDmg_5__20) {
                                                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                                if (pUVar27 == (UpgradeMgr_o *)0x0) break;
                                                UpgradeMgr__LogPassiveBonusDamage
                                                          (pUVar27,0x34,
                                                           (longlong)
                                                           (__this->fields)._extraCritBonusDmg_5__20
                                                           ,(MethodInfo *)0x0);
                                              }
                                              bVar36 = true;
                                              goto code_r0x00018040a3b8;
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
                        else {
                          pDVar66 = (__this->fields).context;
                          if (pDVar66 != (DamageContext_o *)0x0) {
                            if ((pDVar66->fields).IsBaby != false) goto code_r0x00018040a0ca;
                            pGVar26 = (__this->fields).p;
                            if ((((pDVar66 != (DamageContext_o *)0x0) &&
                                 (pDVar66 != (DamageContext_o *)0x0)) &&
                                (pDVar66 != (DamageContext_o *)0x0)) &&
                               (pGVar26 != (GridPieceObj_o *)0x0)) {
                              UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
                              UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
                              UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                              FUN_180003be0(0x22,pGVar26,&UStack_328,
                                            CONCAT44((pDVar66->fields).HitNormal.fields.y,
                                                     (pDVar66->fields).HitNormal.fields.x),
                                            CONCAT44(uVar78,(pDVar66->fields).DmgType));
                              if ((__this->fields).context != (DamageContext_o *)0x0) {
                                iVar41 = FUN_1803925a0();
                                pCVar17 = CharBattleInst_TypeInfo->static_fields->I;
                                if (pCVar17 != (CharBattleInst_o *)0x0) {
                                  bVar34 = CharBattleInst__DoesBounceAddBonusDamage
                                                     (pCVar17,(MethodInfo *)0x0);
                                  if (bVar34) {
                                    pDVar66 = (__this->fields).context;
                                    if (pDVar66 == (DamageContext_o *)0x0) break;
                                    fVar71 = (float)(pDVar66->fields).NumBounces * 0.05;
                                    auVar73 = ZEXT416((uint)fVar71);
                                    if (fVar71 < 0.0) {
                                      auVar73 = ZEXT416(0);
                                    }
                                    else if (1.0 < fVar71) {
                                      auVar73._0_12_ = ZEXT812(0x3f800000);
                                      auVar73._12_4_ = 0;
                                    }
                                    auVar74._4_12_ = auVar73._4_12_;
                                    auVar74._0_4_ = (auVar73._0_4_ + 1.0) * (float)iVar41;
                                    iVar41 = FUN_1803925a0(auVar74._0_8_,0);
                                  }
                                  if ((__this->fields)._hitType_5__18 == 1) {
                                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                      if ((pUVar27->fields).CritBonusDamageMin < 1)
                                      goto code_r0x000180409052;
                                      if (__this_06 != (GridMgr_o *)0x0) {
                                        pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                                        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                        if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
                                           (pTVar28 != (ThreadSafeRandom_o *)0x0)) {
                                          iVar69 = ThreadSafeRandom__RandomRange
                                                             (pTVar28,(pUVar27->fields).
                                                                      CritBonusDamageMin,
                                                              (pUVar27->fields).CritBonusDamageMax,
                                                              (MethodInfo *)0x0);
                                          (__this->fields)._extraCritBonusDmg_5__20 = iVar69;
                                          pDVar66 = (__this->fields).context;
                                          if (pDVar66 != (DamageContext_o *)0x0) {
                                            (pDVar66->fields).TotalDamage =
                                                 (float)iVar69 + (pDVar66->fields).TotalDamage;
                                            goto code_r0x000180409052;
                                          }
                                        }
                                      }
                                    }
                                  }
                                  else {
code_r0x000180409052:
                                    pGVar26 = (__this->fields).p;
                                    pDVar66 = (__this->fields).context;
                                    if ((pDVar66 != (DamageContext_o *)0x0) &&
                                       (pGVar26 != (GridPieceObj_o *)0x0)) {
                                      cVar35 = FUN_180003830(0x21,pGVar26,iVar41,
                                                             (pDVar66->fields).DmgType,
                                                             (__this->fields)._hitType_5__18);
                                      if (cVar35 == '\0') {
code_r0x0001804091b3:
                                        if (__this_06 != (GridMgr_o *)0x0) {
                                          if ((__this_06->fields).CurTwitchEvent == 7)
                                          goto code_r0x00018040a012;
                                          pHVar53 = (__this->fields)._h_5__3;
                                          if (pHVar53 != (HeroInst_o *)0x0) {
                                            bVar34 = HeroInst__HasSpecial
                                                               (pHVar53,2,(MethodInfo *)0x0);
                                            if (bVar34) {
                                              pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                              if ((pBVar18 != (BallMgr_o *)0x0) &&
                                                 (pSVar19 = (pBVar18->fields).SideBalls,
                                                 pSVar19 !=
                                                 (System_Collections_Generic_List_BallObj__o *)0x0))
                                              {
                                                if (999 < (pSVar19->fields)._size)
                                                goto code_r0x000180409711;
                                                pDVar66 = (__this->fields).context;
                                                if (((pDVar66 != (DamageContext_o *)0x0) &&
                                                    (pDVar66 != (DamageContext_o *)0x0)) &&
                                                   (inDirection_02.fields.y =
                                                         (pDVar66->fields).HitAimDir.fields.y,
                                                   inDirection_02.fields.x =
                                                        (pDVar66->fields).HitAimDir.fields.x,
                                                   UVar49 = UnityEngine_Vector2__Reflect
                                                                      (inDirection_02,
                                                                       (pDVar66->fields).HitNormal.
                                                                       fields ^ 0x8000000080000000,
                                                                       (MethodInfo *)0x0),
                                                   (__this->fields)._h_5__3 != (HeroInst_o *)0x0)) {
                                                  iVar64 = FUN_1800037f0(5);
                                                  pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                                                  if (pTVar28 != (ThreadSafeRandom_o *)0x0) {
                                                    fVar71 = ThreadSafeRandom__RandomValue
                                                                       (pTVar28,(MethodInfo *)0x0);
                                                    if ((float)iVar64 * 0.01 <= fVar71) {
                                                      if (*(int *)&(GameCheatMgr_TypeInfo->_2).
                                                                   field_0x1c == 0) {
                                                        il2cpp_runtime_class_init
                                                                  (GameCheatMgr_TypeInfo);
                                                      }
                                                      pGVar20 = GameCheatMgr_TypeInfo->static_fields
                                                                ->I;
                                                      if (pGVar20 == (GameCheatMgr_o *)0x0) break;
                                                      if ((pGVar20->fields).AlwaysBirth == false)
                                                      goto code_r0x000180409711;
                                                    }
                                                    pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                                                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                                    if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
                                                       (pTVar28 != (ThreadSafeRandom_o *)0x0)) {
                                                      iVar69 = ThreadSafeRandom__RandomRange
                                                                         (pTVar28,(pUVar27->fields).
                                                                                                                                                                    
                                                  MinCornucopiaBabies,
                                                  (pUVar27->fields).MaxCornucopiaBabies + 1,
                                                  (MethodInfo *)0x0);
                                                  iVar64 = 0;
                                                  if (0 < iVar69 + 1) {
                                                    do {
                                                      pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                      pHVar53 = (__this->fields)._h_5__3;
                                                      pDVar66 = (__this->fields).context;
                                                      if (pDVar66 == (DamageContext_o *)0x0)
                                                      goto code_r0x00018040b372;
                                                      uVar8._0_4_ = (pDVar66->fields).HitPos.fields.
                                                                    x;
                                                      uVar8._4_4_ = (pDVar66->fields).HitPos.fields.
                                                                    y;
                                                      fVar71 = (pDVar66->fields).HitPos.fields.z;
                                                      fVar72 = UnityEngine_Random__Range
                                                                         (-30.0,30.0,
                                                                          (MethodInfo *)0x0);
                                                      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c
                                                          == 0) {
                                                        il2cpp_runtime_class_init();
                                                      }
                                                      UVar50 = Mathk__Rotate(UVar49,fVar72,
                                                                             (MethodInfo *)0x0);
                                                      if (pBVar18 == (BallMgr_o *)0x0)
                                                      goto code_r0x00018040b372;
                                                      UStack_328.fields._0_8_ = uVar8;
                                                      UStack_328.fields.b = fVar71;
                                                      pBVar51 = BallMgr__CreateSideBall
                                                                          (pBVar18,pHVar53,
                                                                           (UnityEngine_Vector3_o *)
                                                                           &UStack_328,UVar50,1,
                                                                           (MethodInfo *)0x0);
                                                      pDVar66 = (__this->fields).context;
                                                      if ((pDVar66 == (DamageContext_o *)0x0) ||
                                                         (pBVar51 == (BallObj_o *)0x0))
                                                      goto code_r0x00018040b372;
                                                      (pBVar51->fields).ParentInst =
                                                           (pDVar66->fields).BallParent;
                                                      thunk_FUN_180331db0(&(pBVar51->fields).
                                                                           ParentInst);
                                                      iVar64 = iVar64 + 1;
                                                    } while (iVar64 < iVar69 + 1);
                                                  }
                                                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c ==
                                                      0) {
                                                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                                  }
                                                  pAVar25 = AudioMgr_TypeInfo->static_fields->I;
                                                  pDVar66 = (__this->fields).context;
                                                  if ((pDVar66 != (DamageContext_o *)0x0) &&
                                                     (pAVar25 != (AudioMgr_o *)0x0)) {
                                                    UStack_328.fields.r =
                                                         (pDVar66->fields).HitPos.fields.x;
                                                    UStack_328.fields.g =
                                                         (pDVar66->fields).HitPos.fields.y;
                                                    UStack_328.fields.b =
                                                         (pDVar66->fields).HitPos.fields.z;
                                                    AudioMgr__PlayEvent(pAVar25,StringLiteral_8822,
                                                                        (UnityEngine_Vector3_o *)
                                                                        &UStack_328,
                                                                        (MethodInfo *)0x0);
                                                    goto code_r0x000180409711;
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                            else {
                                              pHVar53 = (__this->fields)._h_5__3;
                                              if (pHVar53 != (HeroInst_o *)0x0) {
                                                bVar34 = HeroInst__HasSpecial
                                                                   (pHVar53,0x3e,(MethodInfo *)0x0);
                                                if (bVar34) {
                                                  pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                  if ((pBVar18 != (BallMgr_o *)0x0) &&
                                                     (pSVar19 = (pBVar18->fields).SideBalls,
                                                     pSVar19 !=
                                                     (System_Collections_Generic_List_BallObj__o *)
                                                     0x0)) {
                                                    if (999 < (pSVar19->fields)._size)
                                                    goto code_r0x000180409711;
                                                    pDVar66 = (__this->fields).context;
                                                    if ((pDVar66 != (DamageContext_o *)0x0) &&
                                                       (pDVar66 != (DamageContext_o *)0x0)) {
                                                      inDirection_01.fields.y =
                                                           (pDVar66->fields).HitAimDir.fields.y;
                                                      inDirection_01.fields.x =
                                                           (pDVar66->fields).HitAimDir.fields.x;
                                                      UVar49 = UnityEngine_Vector2__Reflect
                                                                         (inDirection_01,
                                                                          (pDVar66->fields).
                                                                          HitNormal.fields ^
                                                                          0x8000000080000000,
                                                                          (MethodInfo *)0x0);
                                                      pTVar28 = (__this_06->fields).
                                                                MiscRndThreadSafe;
                                                      pUVar27 = UpgradeMgr_TypeInfo->static_fields->
                                                                I;
                                                      if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
                                                         (pTVar28 != (ThreadSafeRandom_o *)0x0)) {
                                                        iVar69 = ThreadSafeRandom__RandomRange
                                                                           (pTVar28,(pUVar27->fields
                                                                                    ).
                                                  MinCornucopiaBabies,
                                                  (pUVar27->fields).MaxCornucopiaBabies + 1,
                                                  (MethodInfo *)0x0);
                                                  pHVar53 = (__this->fields)._h_5__3;
                                                  if (pHVar53 != (HeroInst_o *)0x0) {
                                                    iVar41 = FUN_180003cb0(8,pHVar53,0x70,0x32,
                                                                           (__this_06->fields).
                                                                           MiscRndThreadSafe);
                                                    if (0 < iVar69 + iVar41) {
                                                      do {
                                                        pBVar18 = BallMgr_TypeInfo->static_fields->I
                                                        ;
                                                        pHVar53 = (__this->fields)._h_5__3;
                                                        pDVar66 = (__this->fields).context;
                                                        if (pDVar66 == (DamageContext_o *)0x0)
                                                        goto code_r0x00018040b372;
                                                        uVar7._0_4_ = (pDVar66->fields).HitPos.
                                                                      fields.x;
                                                        uVar7._4_4_ = (pDVar66->fields).HitPos.
                                                                      fields.y;
                                                        fVar71 = (pDVar66->fields).HitPos.fields.z;
                                                        fVar72 = UnityEngine_Random__Range
                                                                           (-30.0,30.0,
                                                                            (MethodInfo *)0x0);
                                                        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c
                                                            == 0) {
                                                          il2cpp_runtime_class_init();
                                                        }
                                                        UVar50 = Mathk__Rotate(UVar49,fVar72,
                                                                               (MethodInfo *)0x0);
                                                        if (pBVar18 == (BallMgr_o *)0x0)
                                                        goto code_r0x00018040b372;
                                                        UStack_328.fields._0_8_ = uVar7;
                                                        UStack_328.fields.b = fVar71;
                                                        pBVar51 = BallMgr__CreateSideBall
                                                                            (pBVar18,pHVar53,
                                                                             (UnityEngine_Vector3_o
                                                                              *)&UStack_328,UVar50,1
                                                                             ,(MethodInfo *)0x0);
                                                        pDVar66 = (__this->fields).context;
                                                        if ((pDVar66 == (DamageContext_o *)0x0) ||
                                                           (pBVar51 == (BallObj_o *)0x0))
                                                        goto code_r0x00018040b372;
                                                        (pBVar51->fields).ParentInst =
                                                             (pDVar66->fields).BallParent;
                                                        thunk_FUN_180331db0(&(pBVar51->fields).
                                                                             ParentInst);
                                                        iVar64 = iVar64 + 1;
                                                      } while (iVar64 < iVar69 + iVar41);
                                                    }
                                                    goto code_r0x000180409711;
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                                else {
code_r0x000180409711:
                                                  iVar64 = 0;
                                                  pHVar53 = (__this->fields)._h_5__3;
                                                  if (pHVar53 != (HeroInst_o *)0x0) {
                                                    bVar34 = HeroInst__HasSpecial
                                                                       (pHVar53,7,(MethodInfo *)0x0)
                                                    ;
                                                    if (bVar34) {
                                                      pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                      if ((pBVar18 != (BallMgr_o *)0x0) &&
                                                         (pSVar19 = (pBVar18->fields).SideBalls,
                                                         pSVar19 !=
                                                         (System_Collections_Generic_List_BallObj__o
                                                          *)0x0)) {
                                                        if (999 < (pSVar19->fields)._size)
                                                        goto code_r0x000180409af0;
                                                        pDVar66 = (__this->fields).context;
                                                        if (((pDVar66 != (DamageContext_o *)0x0) &&
                                                            (pDVar66 != (DamageContext_o *)0x0)) &&
                                                           (inDirection_03.fields.y =
                                                                 (pDVar66->fields).HitAimDir.fields.
                                                                 y, inDirection_03.fields.x =
                                                                         (pDVar66->fields).HitAimDir
                                                                         .fields.x,
                                                           UVar49 = UnityEngine_Vector2__Reflect
                                                                              (inDirection_03,
                                                                               (pDVar66->fields).
                                                                               HitNormal.fields ^
                                                                               0x8000000080000000,
                                                                               (MethodInfo *)0x0),
                                                           (__this->fields)._h_5__3 !=
                                                           (HeroInst_o *)0x0)) {
                                                          iVar41 = FUN_1800037f0(5);
                                                          pTVar28 = (local_308->fields).
                                                                    MiscRndThreadSafe;
                                                          if (pTVar28 != (ThreadSafeRandom_o *)0x0)
                                                          {
                                                            fVar71 = ThreadSafeRandom__RandomValue
                                                                               (pTVar28,(MethodInfo
                                                                                         *)0x0);
                                                            if ((float)iVar41 * 0.01 <= fVar71) {
                                                              if (*(int *)&(GameCheatMgr_TypeInfo->
                                                                           _2).field_0x1c == 0) {
                                                                il2cpp_runtime_class_init
                                                                          (GameCheatMgr_TypeInfo);
                                                              }
                                                              pGVar20 = GameCheatMgr_TypeInfo->
                                                                        static_fields->I;
                                                              if (pGVar20 == (GameCheatMgr_o *)0x0)
                                                              break;
                                                              if ((pGVar20->fields).AlwaysBirth ==
                                                                  false) goto code_r0x000180409af0;
                                                            }
                                                            if (*(int *)&(AudioMgr_TypeInfo->_2).
                                                                         field_0x1c == 0) {
                                                              il2cpp_runtime_class_init
                                                                        (AudioMgr_TypeInfo);
                                                            }
                                                            pAVar25 = AudioMgr_TypeInfo->
                                                                      static_fields->I;
                                                            pDVar66 = (__this->fields).context;
                                                            if ((pDVar66 != (DamageContext_o *)0x0)
                                                               && (pAVar25 != (AudioMgr_o *)0x0)) {
                                                              UStack_328.fields.r =
                                                                   (pDVar66->fields).HitPos.fields.x
                                                              ;
                                                              UStack_328.fields.g =
                                                                   (pDVar66->fields).HitPos.fields.y
                                                              ;
                                                              UStack_328.fields.b =
                                                                   (pDVar66->fields).HitPos.fields.z
                                                              ;
                                                              AudioMgr__PlayEvent(pAVar25,
                                                  StringLiteral_8822,
                                                  (UnityEngine_Vector3_o *)&UStack_328,
                                                  (MethodInfo *)0x0);
                                                  pHVar52 = (HeroInst_o *)
                                                            thunk_FUN_1802f0450(HeroInst_TypeInfo);
                                                  HeroInst___ctor(pHVar52,0x12,(MethodInfo *)0x0);
                                                  pHVar53 = (__this->fields)._h_5__3;
                                                  if (pHVar53 != (HeroInst_o *)0x0) {
                                                    bVar34 = UpgradeInst<object>__IsCombo
                                                                       ((UpgradeInst_T__o *)pHVar53,
                                                                        (MethodInfo_D0DD00 *)
                                                                                                                                                
                                                  Method_UpgradeInst<HeroInfo>_IsCombo__);
                                                  if (bVar34) {
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    if (pHVar53 != (HeroInst_o *)0x0) {
                                                      while (pSVar21 = (pHVar53->fields).super.
                                                                       CombinedHeroes,
                                                            pSVar21 !=
                                                            (
                                                  System_Collections_Generic_List_HeroType__o *)0x0)
                                                  {
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    if ((pSVar21->fields)._size <= iVar64) {
                                                      if (pHVar53 != (HeroInst_o *)0x0) {
                                                        iVar69 = (pHVar53->fields).Type;
                                                        if (*(int *)&(StatUtl_TypeInfo->_2).
                                                                     field_0x1c == 0) {
                                                          il2cpp_runtime_class_init();
                                                        }
                                                        bVar34 = StatUtl__IsBirther(iVar69,(
                                                  MethodInfo *)0x0);
                                                  if (bVar34) goto code_r0x000180409a2a;
                                                  if (pHVar52 != (HeroInst_o *)0x0) {
                                                    pSVar21 = (pHVar52->fields).super.CombinedHeroes
                                                    ;
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    if ((pHVar53 != (HeroInst_o *)0x0) &&
                                                       (pSVar21 !=
                                                        (System_Collections_Generic_List_HeroType__o
                                                         *)0x0)) {
                                                      FUN_1800039a0(pSVar21,(pHVar53->fields).Type);
                                                      goto code_r0x000180409a2a;
                                                    }
                                                  }
                                                  }
                                                  break;
                                                  }
                                                  if ((pHVar53 == (HeroInst_o *)0x0) ||
                                                     (pSVar22 = (
                                                  System_Collections_Generic_List_int__o *)
                                                  (pHVar53->fields).super.CombinedHeroes,
                                                  pSVar22 ==
                                                  (System_Collections_Generic_List_int__o *)0x0))
                                                  break;
                                                  iVar69 = 
                                                  System_Collections_Generic_List<int>__get_Item
                                                            (pSVar22,iVar64,
                                                             (MethodInfo_1382E30 *)
                                                                                                                          
                                                  Method_System_Collections_Generic_List<HeroType>_get_Item__
                                                  );
                                                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c ==
                                                      0) {
                                                    il2cpp_runtime_class_init();
                                                  }
                                                  bVar34 = StatUtl__IsBirther(iVar69,(MethodInfo *)
                                                                                     0x0);
                                                  if (!bVar34) {
                                                    if (pHVar52 == (HeroInst_o *)0x0) break;
                                                    pSVar21 = (pHVar52->fields).super.CombinedHeroes
                                                    ;
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    if (((pHVar53 == (HeroInst_o *)0x0) ||
                                                        (pSVar22 = (
                                                  System_Collections_Generic_List_int__o *)
                                                  (pHVar53->fields).super.CombinedHeroes,
                                                  pSVar22 ==
                                                  (System_Collections_Generic_List_int__o *)0x0)) ||
                                                  (iVar69 = 
                                                  System_Collections_Generic_List<int>__get_Item
                                                            (pSVar22,iVar64,
                                                             (MethodInfo_1382E30 *)
                                                                                                                          
                                                  Method_System_Collections_Generic_List<HeroType>_get_Item__
                                                  ), pSVar21 ==
                                                     (System_Collections_Generic_List_HeroType__o *)
                                                     0x0)) break;
                                                  FUN_1800039a0(pSVar21,iVar69);
                                                  }
                                                  iVar64 = iVar64 + 1;
                                                  pHVar53 = (__this->fields)._h_5__3;
                                                  if (pHVar53 == (HeroInst_o *)0x0) break;
                                                  }
                                                  }
                                                  }
                                                  else {
code_r0x000180409a2a:
                                                    pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                    if ((pBVar18 != (BallMgr_o *)0x0) &&
                                                       (pSVar19 = (pBVar18->fields).AdultSideBalls,
                                                       pSVar19 !=
                                                       (System_Collections_Generic_List_BallObj__o *
                                                       )0x0)) {
                                                      if (0x1d < (pSVar19->fields)._size)
                                                      goto code_r0x000180409af0;
                                                      pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                      pHVar53 = (__this->fields)._h_5__3;
                                                      pDVar66 = (__this->fields).context;
                                                      if (pDVar66 != (DamageContext_o *)0x0) {
                                                        uVar9._0_4_ = (pDVar66->fields).HitPos.
                                                                      fields.x;
                                                        uVar9._4_4_ = (pDVar66->fields).HitPos.
                                                                      fields.y;
                                                        fVar71 = (pDVar66->fields).HitPos.fields.z;
                                                        fVar72 = UnityEngine_Random__Range
                                                                           (-30.0,30.0,
                                                                            (MethodInfo *)0x0);
                                                        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c
                                                            == 0) {
                                                          il2cpp_runtime_class_init();
                                                        }
                                                        UVar49 = Mathk__Rotate(UVar49,fVar72,
                                                                               (MethodInfo *)0x0);
                                                        if (pBVar18 != (BallMgr_o *)0x0) {
                                                          UStack_328.fields._0_8_ = uVar9;
                                                          UStack_328.fields.b = fVar71;
                                                          BallMgr__CreateAdultSideBall
                                                                    (pBVar18,pHVar53,pHVar52,
                                                                     (UnityEngine_Vector3_o *)
                                                                     &UStack_328,UVar49,1,
                                                                     (MethodInfo *)0x0);
                                                          goto code_r0x000180409af0;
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
                                                  else {
code_r0x000180409af0:
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    if (pHVar53 != (HeroInst_o *)0x0) {
                                                      bVar34 = HeroInst__HasSpecial
                                                                         (pHVar53,0x15,
                                                                          (MethodInfo *)0x0);
                                                      if (!bVar34) goto code_r0x000180409d4b;
                                                      pDVar66 = (__this->fields).context;
                                                      if (pDVar66 != (DamageContext_o *)0x0) {
                                                        if ((pDVar66->fields).IsSideBall != false) {
                                                          pHVar53 = (__this->fields)._h_5__3;
                                                          if (pHVar53 == (HeroInst_o *)0x0) break;
                                                          bVar34 = HeroInst__DoesDestroyOnHitEnemy
                                                                             (pHVar53,false,
                                                                              (MethodInfo *)0x0);
                                                          if (!bVar34) {
                                                            pHVar53 = (__this->fields)._h_5__3;
                                                            if (pHVar53 == (HeroInst_o *)0x0) break;
                                                            bVar34 = 
                                                  HeroInst__DoesDestroyAfterHitEnemy
                                                            (pHVar53,false,(MethodInfo *)0x0);
                                                  if (!bVar34) goto code_r0x000180409d4b;
                                                  }
                                                  }
                                                  iVar64 = (__this->fields)._numEnemyBounces_5__5;
                                                  if ((__this->fields)._h_5__3 != (HeroInst_o *)0x0)
                                                  {
                                                    iVar41 = FUN_1800037f0(5);
                                                    if (iVar41 < iVar64 + -1) {
code_r0x000180409d4b:
                                                      pCVar17 = CharBattleInst_TypeInfo->
                                                                static_fields->I;
                                                      if (pCVar17 != (CharBattleInst_o *)0x0) {
                                                        bVar34 = CharBattleInst__HasProp
                                                                           (pCVar17,0x1a,
                                                                            (MethodInfo *)0x0);
                                                        __this_06 = local_308;
                                                        if (bVar34) {
                                                          pBVar65 = BattleSaveData_TypeInfo->
                                                                    static_fields->I;
                                                          if ((pBVar65 != (BattleSaveData_o *)0x0)
                                                             && (pSVar23 = (pBVar65->fields).Heroes,
                                                                pSVar23 !=
                                                                (
                                                  System_Collections_Generic_List_HeroInst__o *)0x0)
                                                  ) {
                                                    if ((pSVar23->fields)._size < 2)
                                                    goto code_r0x00018040a012;
                                                    pBVar51 = (__this->fields)._b_5__4;
                                                    pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                    if (pBVar18 != (BallMgr_o *)0x0) {
                                                      y = (pBVar18->fields).AllInOneBall;
                                                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2)
                                                                   .field_0x1c == 0) {
                                                        il2cpp_runtime_class_init();
                                                      }
                                                      bVar34 = UnityEngine_Object__op_Equality
                                                                         ((UnityEngine_Object_o *)
                                                                          pBVar51,(
                                                  UnityEngine_Object_o *)y,(MethodInfo *)0x0);
                                                  __this_06 = local_308;
                                                  if (!bVar34) goto code_r0x00018040a012;
                                                  pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                                  if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                                    fVar71 = UpgradeMgr__GetMiscBonus
                                                                       (pUVar27,10,(MethodInfo *)0x0
                                                                       );
                                                    __this_06 = local_308;
                                                    pTVar28 = (local_308->fields).MiscRndThreadSafe;
                                                    if (pTVar28 != (ThreadSafeRandom_o *)0x0) {
                                                      fVar72 = ThreadSafeRandom__RandomValue
                                                                         (pTVar28,(MethodInfo *)0x0)
                                                      ;
                                                      if (fVar71 <= fVar72)
                                                      goto code_r0x00018040a012;
                                                      pBVar65 = BattleSaveData_TypeInfo->
                                                                static_fields->I;
                                                      if (pBVar65 != (BattleSaveData_o *)0x0) {
                                                        pHVar53 = (HeroInst_o *)
                                                                  ListUtl__PickRandomItem<object>
                                                                            ((
                                                  System_Collections_Generic_List_T__o *)
                                                  (pBVar65->fields).Heroes,
                                                  (__this_06->fields).MiscRnd,
                                                  (MethodInfo_949CF0 *)
                                                  Method_ListUtl_PickRandomItem<HeroInst>__);
                                                  pHVar52 = (HeroInst_o *)
                                                            thunk_FUN_1802f0450(HeroInst_TypeInfo);
                                                  HeroInst___ctor(pHVar52,pHVar53,false,
                                                                  (MethodInfo *)0x0);
                                                  pDVar66 = (__this->fields).context;
                                                  if ((pDVar66 != (DamageContext_o *)0x0) &&
                                                     (pDVar66 != (DamageContext_o *)0x0)) {
                                                    inDirection_05.fields.y =
                                                         (pDVar66->fields).HitAimDir.fields.y;
                                                    inDirection_05.fields.x =
                                                         (pDVar66->fields).HitAimDir.fields.x;
                                                    UVar49 = UnityEngine_Vector2__Reflect
                                                                       (inDirection_05,
                                                                        (pDVar66->fields).HitNormal.
                                                                        fields ^ 0x8000000080000000,
                                                                        (MethodInfo *)0x0);
                                                    pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    pDVar66 = (__this->fields).context;
                                                    if (pDVar66 != (DamageContext_o *)0x0) {
                                                      uVar11._0_4_ = (pDVar66->fields).HitPos.fields
                                                                     .x;
                                                      uVar11._4_4_ = (pDVar66->fields).HitPos.fields
                                                                     .y;
                                                      fVar71 = (pDVar66->fields).HitPos.fields.z;
                                                      fVar72 = UnityEngine_Random__Range
                                                                         (-30.0,30.0,
                                                                          (MethodInfo *)0x0);
                                                      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c
                                                          == 0) {
                                                        il2cpp_runtime_class_init();
                                                      }
                                                      UVar49 = Mathk__Rotate(UVar49,fVar72,
                                                                             (MethodInfo *)0x0);
                                                      if (pBVar18 != (BallMgr_o *)0x0) {
                                                        UStack_328.fields._0_8_ = uVar11;
                                                        UStack_328.fields.b = fVar71;
                                                        pBVar51 = BallMgr__CreateAdultSideBall
                                                                            (pBVar18,pHVar53,pHVar52
                                                                             ,(UnityEngine_Vector3_o
                                                                               *)&UStack_328,UVar49,
                                                                             2,(MethodInfo *)0x0);
                                                        pUVar27 = UpgradeMgr_TypeInfo->static_fields
                                                                  ->I;
                                                        if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                                          pPVar54 = UpgradeMgr__GetPassive
                                                                              (pUVar27,0x72,
                                                                               (MethodInfo *)0x0);
                                                          if (pPVar54 == (PassiveInst_o *)0x0) {
                                                            pUVar27 = UpgradeMgr_TypeInfo->
                                                                      static_fields->I;
                                                            if (pUVar27 == (UpgradeMgr_o *)0x0)
                                                            break;
                                                            pPVar54 = UpgradeMgr__GetPassive
                                                                                (pUVar27,0x5c,
                                                                                 (MethodInfo *)0x0);
                                                          }
                                                          if (pBVar51 != (BallObj_o *)0x0) {
                                                            (pBVar51->fields).PassiveSrc = pPVar54;
                                                            thunk_FUN_180331db0(&(pBVar51->fields).
                                                                                 PassiveSrc,pPVar54)
                                                            ;
                                                            (pBVar51->fields).NumEnemyBounces =
                                                                 (__this->fields).
                                                                 _numEnemyBounces_5__5;
                                                            __this_06 = local_308;
                                                            goto code_r0x00018040a012;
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
                                                  else {
code_r0x00018040a012:
                                                    pDVar66 = (__this->fields).context;
                                                    if (((pDVar66 != (DamageContext_o *)0x0) &&
                                                        (pDVar66 != (DamageContext_o *)0x0)) &&
                                                       (pDVar66 != (DamageContext_o *)0x0)) {
                                                      UStack_328.fields.g =
                                                           (pDVar66->fields).HitAimDir.fields.y;
                                                      UStack_328.fields.r =
                                                           (pDVar66->fields).HitAimDir.fields.x;
                                                      UStack_328.fields.b = 0.0;
                                                      UStack_2e8.fields.r =
                                                           (pDVar66->fields).HitPos.fields.x;
                                                      UStack_2e8.fields.g =
                                                           (pDVar66->fields).HitPos.fields.y;
                                                      UStack_2e8.fields.b =
                                                           (pDVar66->fields).HitPos.fields.z;
                                                      in_stack_fffffffffffffc98 = &UStack_2e8;
                                                      GridMgr__RunAOE(__this_06,(__this->fields).p,
                                                                      (__this->fields)._b_5__4,
                                                                      (__this->fields)._h_5__3,
                                                                      (UnityEngine_Vector3_o *)
                                                                      in_stack_fffffffffffffc98,
                                                                      (UnityEngine_Vector3_o *)
                                                                      &UStack_328,
                                                                      (pDVar66->fields).IsBaby,true,
                                                                      (MethodInfo *)0x0);
                                                      pGVar26 = (__this->fields).p;
                                                      if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                                                         (pGVar61 = (pGVar26->fields).Inst,
                                                         pGVar61 != (GridPieceInst_o *)0x0)) {
                                                        lVar67 = (pGVar61->fields).CurHealth;
                                                        goto code_r0x00018040a47d;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                    if ((pBVar18 != (BallMgr_o *)0x0) &&
                                                       (pSVar19 = (pBVar18->fields).AdultSideBalls,
                                                       pSVar19 !=
                                                       (System_Collections_Generic_List_BallObj__o *
                                                       )0x0)) {
                                                      if (0x1d < (pSVar19->fields)._size)
                                                      goto code_r0x000180409d4b;
                                                      if (*(int *)&(AudioMgr_TypeInfo->_2).
                                                                   field_0x1c == 0) {
                                                        il2cpp_runtime_class_init(AudioMgr_TypeInfo)
                                                        ;
                                                      }
                                                      pAVar25 = AudioMgr_TypeInfo->static_fields->I;
                                                      pDVar66 = (__this->fields).context;
                                                      if ((pDVar66 != (DamageContext_o *)0x0) &&
                                                         (pAVar25 != (AudioMgr_o *)0x0)) {
                                                        UStack_328.fields.r =
                                                             (pDVar66->fields).HitPos.fields.x;
                                                        UStack_328.fields.g =
                                                             (pDVar66->fields).HitPos.fields.y;
                                                        UStack_328.fields.b =
                                                             (pDVar66->fields).HitPos.fields.z;
                                                        AudioMgr__PlayEvent(pAVar25,
                                                  StringLiteral_8836,
                                                  (UnityEngine_Vector3_o *)&UStack_328,
                                                  (MethodInfo *)0x0);
                                                  pDVar66 = (__this->fields).context;
                                                  if ((pDVar66 != (DamageContext_o *)0x0) &&
                                                     (pDVar66 != (DamageContext_o *)0x0)) {
                                                    inDirection_04.fields.y =
                                                         (pDVar66->fields).HitAimDir.fields.y;
                                                    inDirection_04.fields.x =
                                                         (pDVar66->fields).HitAimDir.fields.x;
                                                    UVar49 = UnityEngine_Vector2__Reflect
                                                                       (inDirection_04,
                                                                        (pDVar66->fields).HitNormal.
                                                                        fields ^ 0x8000000080000000,
                                                                        (MethodInfo *)0x0);
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    pHVar52 = (HeroInst_o *)
                                                              thunk_FUN_1802f0450(HeroInst_TypeInfo)
                                                    ;
                                                    HeroInst___ctor(pHVar52,pHVar53,false,
                                                                    (MethodInfo *)0x0);
                                                    pBVar18 = BallMgr_TypeInfo->static_fields->I;
                                                    pHVar53 = (__this->fields)._h_5__3;
                                                    pDVar66 = (__this->fields).context;
                                                    if (pDVar66 != (DamageContext_o *)0x0) {
                                                      uVar10._0_4_ = (pDVar66->fields).HitPos.fields
                                                                     .x;
                                                      uVar10._4_4_ = (pDVar66->fields).HitPos.fields
                                                                     .y;
                                                      fVar71 = (pDVar66->fields).HitPos.fields.z;
                                                      fVar72 = UnityEngine_Random__Range
                                                                         (-30.0,30.0,
                                                                          (MethodInfo *)0x0);
                                                      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c
                                                          == 0) {
                                                        il2cpp_runtime_class_init();
                                                      }
                                                      UVar49 = Mathk__Rotate(UVar49,fVar72,
                                                                             (MethodInfo *)0x0);
                                                      if ((pBVar18 != (BallMgr_o *)0x0) &&
                                                         (UStack_328.fields._0_8_ = uVar10,
                                                         UStack_328.fields.b = fVar71,
                                                         pBVar51 = BallMgr__CreateAdultSideBall
                                                                             (pBVar18,pHVar53,
                                                                              pHVar52,(
                                                  UnityEngine_Vector3_o *)&UStack_328,UVar49,1,
                                                  (MethodInfo *)0x0), pBVar51 != (BallObj_o *)0x0))
                                                  {
                                                    (pBVar51->fields).NumEnemyBounces =
                                                         (__this->fields)._numEnemyBounces_5__5;
                                                    goto code_r0x000180409d4b;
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
                                      else {
                                        pHVar53 = (__this->fields)._h_5__3;
                                        if ((pHVar53 != (HeroInst_o *)0x0) &&
                                           (pHVar48 = HeroInst__GetStatData
                                                                (pHVar53,(MethodInfo *)0x0),
                                           pHVar48 != (HeroStatData_o *)0x0)) {
                                          piVar4 = &(pHVar48->fields).BounceDmgDealt;
                                          *piVar4 = *piVar4 + (longlong)iVar41;
                                          pGVar26 = (__this->fields).p;
                                          if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                                             (pGVar61 = (pGVar26->fields).Inst,
                                             pGVar61 != (GridPieceInst_o *)0x0)) {
                                            if ((pGVar61->fields).CurHealth < 1) {
                                              pGVar26 = (__this->fields).p;
                                              if ((pGVar26 == (GridPieceObj_o *)0x0) ||
                                                 (pGVar61 = (pGVar26->fields).Inst,
                                                 pGVar61 == (GridPieceInst_o *)0x0)) break;
                                              if ((pGVar61->fields).CurState == 1) {
                                                pHVar53 = (__this->fields)._h_5__3;
                                                if ((pHVar53 == (HeroInst_o *)0x0) ||
                                                   (pHVar48 = HeroInst__GetStatData
                                                                        (pHVar53,(MethodInfo *)0x0),
                                                   pHVar48 == (HeroStatData_o *)0x0)) break;
                                                piVar5 = &(pHVar48->fields).NumKills;
                                                *piVar5 = *piVar5 + 1;
                                              }
                                            }
                                            pDVar66 = (__this->fields).context;
                                            if (pDVar66 != (DamageContext_o *)0x0) {
                                              if ((pDVar66->fields).BallParent != (HeroInst_o *)0x0)
                                              {
                                                if (((pDVar66 == (DamageContext_o *)0x0) ||
                                                    (pHVar53 = (pDVar66->fields).BallParent,
                                                    pHVar53 == (HeroInst_o *)0x0)) ||
                                                   (pHVar48 = HeroInst__GetStatData
                                                                        (pHVar53,(MethodInfo *)0x0),
                                                   pHVar48 == (HeroStatData_o *)0x0)) break;
                                                piVar4 = &(pHVar48->fields).AltDmgDealt;
                                                *piVar4 = *piVar4 + (longlong)iVar41;
                                              }
                                              pBVar51 = (__this->fields)._b_5__4;
                                              if (pBVar51 != (BallObj_o *)0x0) {
                                                if ((pBVar51->fields).PassiveSrc !=
                                                    (PassiveInst_o *)0x0) {
                                                  pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                                  pBVar51 = (__this->fields)._b_5__4;
                                                  if (((pBVar51 == (BallObj_o *)0x0) ||
                                                      (pPVar54 = (pBVar51->fields).PassiveSrc,
                                                      pPVar54 == (PassiveInst_o *)0x0)) ||
                                                     (pUVar27 == (UpgradeMgr_o *)0x0)) break;
                                                  UpgradeMgr__LogPassiveBonusDamage
                                                            (pUVar27,(pPVar54->fields).Type,
                                                             (longlong)iVar41,(MethodInfo *)0x0);
                                                }
                                                bVar36 = true;
                                                goto code_r0x0001804091b3;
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
                      else {
                        pDVar66 = (__this->fields).context;
                        if (pDVar66 != (DamageContext_o *)0x0) {
                          if ((pDVar66->fields).TotalDamage <= 0.0) goto code_r0x000180408e9f;
                          if ((__this->fields).p != (GridPieceObj_o *)0x0) {
                            iVar41 = FUN_180001ea0(0x20);
                            if (iVar41 != 0) {
                              (__this->fields)._hitType_5__18 = iVar41;
                            }
                            pDVar66 = (__this->fields).context;
                            if (pDVar66 != (DamageContext_o *)0x0) {
                              if (((pDVar66->fields).IsBaby == false) ||
                                 ((__this->fields)._hitType_5__18 != 0)) {
                                iVar69 = 4;
                              }
                              if ((__this->fields)._hitType_5__18 == 1) {
                                pDVar66 = (__this->fields).context;
                                if (pDVar66 == (DamageContext_o *)0x0) break;
                                iVar69 = 4;
                                if ((pDVar66->fields).IsBaby == false) {
                                  iVar69 = 0xf;
                                }
                              }
                              else if ((__this->fields)._hitType_5__18 == 3) {
                                iVar69 = 0;
                              }
                              pFVar29 = FXMgr_TypeInfo->static_fields->I;
                              if (pFVar29 != (FXMgr_o *)0x0) {
                                bVar36 = FXMgr__ShouldLimitPartSys(pFVar29,iVar69,(MethodInfo *)0x0)
                                ;
                                if (bVar36) goto code_r0x000180408e9f;
                                pFVar29 = FXMgr_TypeInfo->static_fields->I;
                                pDVar66 = (__this->fields).context;
                                if ((pDVar66 != (DamageContext_o *)0x0) &&
                                   (pFVar29 != (FXMgr_o *)0x0)) {
                                  UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
                                  UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
                                  UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                                  pPVar44 = FXMgr__CreatePartSys
                                                      (pFVar29,iVar69,
                                                       (UnityEngine_Vector3_o *)&UStack_328,
                                                       (MethodInfo *)0x0);
                                  if ((__this->fields)._hitType_5__18 == 1) {
                                    pDVar66 = (__this->fields).context;
                                    if (pDVar66 != (DamageContext_o *)0x0) {
                                      if ((pDVar66->fields).IsBaby == false)
                                      goto code_r0x000180408e4b;
                                      UStack_328.fields.r = 1.0;
                                      UStack_328.fields.g = 0.9215686;
                                      UStack_328.fields.b = 0.01568628;
                                      UStack_328.fields.a = 1.0;
                                      pUVar46 = &UStack_150;
                                      goto code_r0x000180408ded;
                                    }
                                  }
                                  else {
code_r0x000180408e4b:
                                    __this_02 = ColorMgr_TypeInfo->static_fields->I;
                                    pDVar66 = (__this->fields).context;
                                    if ((pDVar66 != (DamageContext_o *)0x0) &&
                                       (__this_02 != (ColorMgr_o *)0x0)) {
                                      pUVar47 = ColorMgr__GetColor(&UStack_170,__this_02,
                                                                   (pDVar66->fields).DmgType,
                                                                   (MethodInfo *)0x0);
                                      UStack_328.fields.r = (pUVar47->fields).r;
                                      UStack_328.fields.g = (pUVar47->fields).g;
                                      UStack_328.fields.b = (pUVar47->fields).b;
                                      UStack_328.fields.a = (pUVar47->fields).a;
                                      pUVar46 = aUStack_118;
code_r0x000180408ded:
                                      pUVar46 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit
                                                          (pUVar46,&UStack_328,(MethodInfo *)0x0);
                                      if (pPVar44 != (PartSys_o *)0x0) {
                                        iStack_228 = (pUVar46->fields).m_Mode;
                                        uStack_224 = *(undefined4 *)&(pUVar46->fields).field_0x4;
                                        uStack_220 = *(undefined4 *)&(pUVar46->fields).m_GradientMin
                                        ;
                                        uStack_21c = *(undefined4 *)
                                                      ((longlong)&(pUVar46->fields).m_GradientMin +
                                                      4);
                                        uStack_218 = *(undefined4 *)&(pUVar46->fields).m_GradientMax
                                        ;
                                        uStack_214 = *(undefined4 *)
                                                      ((longlong)&(pUVar46->fields).m_GradientMax +
                                                      4);
                                        fStack_210 = (pUVar46->fields).m_ColorMin.fields.r;
                                        fStack_20c = (pUVar46->fields).m_ColorMin.fields.g;
                                        fStack_208 = (pUVar46->fields).m_ColorMin.fields.b;
                                        fStack_204 = (pUVar46->fields).m_ColorMin.fields.a;
                                        fStack_200 = (pUVar46->fields).m_ColorMax.fields.r;
                                        fStack_1fc = (pUVar46->fields).m_ColorMax.fields.g;
                                        uStack_1f8._0_4_ = (pUVar46->fields).m_ColorMax.fields.b;
                                        uStack_1f8._4_4_ = (pUVar46->fields).m_ColorMax.fields.a;
                                        func_0x000180003b80(10,pPVar44,&iStack_228);
                                        goto code_r0x000180408e9f;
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
                    else {
                      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                      if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        iVar42 = UpgradeMgr__GetMiscBonus(pUVar27,0x1c,(MethodInfo *)0x0);
                        if (iVar42 < 1) goto code_r0x000180408c82;
                        pDVar66 = (__this->fields).context;
                        if (pDVar66 != (DamageContext_o *)0x0) {
                          uVar68._0_4_ = (pDVar66->fields).HitPos.fields.x;
                          uVar68._4_4_ = (pDVar66->fields).HitPos.fields.y;
                          UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                          }
                          pAVar25 = AudioMgr_TypeInfo->static_fields->I;
                          if (pAVar25 != (AudioMgr_o *)0x0) {
                            UStack_328.fields.b = -0.5;
                            UStack_328.fields._0_8_ = uVar68;
                            AudioMgr__PlayEvent(pAVar25,StringLiteral_9871,
                                                (UnityEngine_Vector3_o *)&UStack_328,
                                                (MethodInfo *)0x0);
                            pFVar29 = FXMgr_TypeInfo->static_fields->I;
                            if (pFVar29 != (FXMgr_o *)0x0) {
                              UStack_328.fields.b = -0.5;
                              UStack_328.fields._0_8_ = uVar68;
                              pPVar44 = FXMgr__CreatePartSys
                                                  (pFVar29,0x11,(UnityEngine_Vector3_o *)&UStack_328
                                                   ,(MethodInfo *)0x0);
                              if (pPVar44 != (PartSys_o *)0x0) {
                                func_0x0001800037c0(0xd,pPVar44);
                                pDVar66 = (__this->fields).context;
                                if (pDVar66 != (DamageContext_o *)0x0) {
                                  UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
                                  UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
                                  UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                                  fVar71 = (float)UStack_328.fields._0_8_;
                                  fVar72 = SUB84(UStack_328.fields._0_8_,4);
                                  pDVar66 = (__this->fields).context;
                                  if (pDVar66 != (DamageContext_o *)0x0) {
                                    UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
                                    UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
                                    UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
                                    fVar70 = (float)UStack_328.fields._0_8_;
                                    fVar75 = SUB84(UStack_328.fields._0_8_,4);
                                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                                      iVar40 = UpgradeMgr__GetMiscBonus
                                                         (pUVar27,0x1d,(MethodInfo *)0x0);
                                      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init();
                                      }
                                      __this_01 = GridMgr_TypeInfo->static_fields->I;
                                      if (((__this_06 != (GridMgr_o *)0x0) &&
                                          (pUVar59 = UnityEngine_Component__get_transform
                                                               ((UnityEngine_Component_o *)__this_06
                                                                ,(MethodInfo *)0x0),
                                          pUVar59 != (UnityEngine_Transform_o *)0x0)) &&
                                         (pUVar45 = UnityEngine_Transform__get_position
                                                              (&UStack_180,pUVar59,(MethodInfo *)0x0
                                                              ), __this_01 != (GridMgr_o *)0x0)) {
                                        UStack_328.fields.r = (pUVar45->fields).x;
                                        UStack_328.fields.g = (pUVar45->fields).y;
                                        UStack_328.fields.b = (pUVar45->fields).z;
                                        UVar49.fields.y = fVar75 + 1.5;
                                        UVar49.fields.x = fVar70 + 1.5;
                                        UVar50.fields.y = fVar72 - 1.5;
                                        UVar50.fields.x = fVar71 - 1.5;
                                        iVar42 = GridMgr__DamageAreaRange
                                                           (__this_01,UVar50,UVar49,iVar42,iVar40,5,
                                                            (HeroInst_o *)0x0,false,
                                                            (UnityEngine_Vector3_o *)&UStack_328,1,
                                                            (MethodInfo *)0x0);
                                        if (0 < iVar42) {
                                          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                                          if (pUVar27 == (UpgradeMgr_o *)0x0) break;
                                          UpgradeMgr__LogPassiveBonusDamage
                                                    (pUVar27,0x73,(longlong)iVar42,(MethodInfo *)0x0
                                                    );
                                        }
                                        goto code_r0x000180408c82;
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
                else {
                  pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                  if (pUVar27 != (UpgradeMgr_o *)0x0) {
                    if ((pUVar27->fields).MinBonusFireBallDamage < 1) {
code_r0x00018040899a:
                      pBVar51 = (__this->fields)._b_5__4;
                      if (pBVar51 != (BallObj_o *)0x0) {
                        if ((pBVar51->fields).CurState == 1) {
                          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                          if (pUVar27 == (UpgradeMgr_o *)0x0) break;
                          iVar42 = UpgradeMgr__GetMiscBonus(pUVar27,0x18,(MethodInfo *)0x0);
                          if (0 < iVar42) goto code_r0x0001804089ec;
                        }
                        pBVar51 = (__this->fields)._b_5__4;
                        if (pBVar51 != (BallObj_o *)0x0) {
                          BallObj__ExtinguishFire(pBVar51,(MethodInfo *)0x0);
                          goto code_r0x0001804089ec;
                        }
                      }
                    }
                    else {
                      pGVar26 = (__this->fields).p;
                      if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                         (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
                        bVar36 = GridPieceInst__HasStatusEffect(pGVar61,0,(MethodInfo *)0x0);
                        if (!bVar36) {
                          pGVar26 = (__this->fields).p;
                          if ((pGVar26 == (GridPieceObj_o *)0x0) ||
                             (pGVar61 = (pGVar26->fields).Inst, pGVar61 == (GridPieceInst_o *)0x0))
                          break;
                          bVar36 = GridPieceInst__HasStatusEffect(pGVar61,0xd,(MethodInfo *)0x0);
                          if (!bVar36) {
                            pGVar26 = (__this->fields).p;
                            if ((pGVar26 == (GridPieceObj_o *)0x0) ||
                               (pGVar61 = (pGVar26->fields).Inst, pGVar61 == (GridPieceInst_o *)0x0)
                               ) break;
                            bVar36 = GridPieceInst__HasStatusEffect(pGVar61,0x13,(MethodInfo *)0x0);
                            if (!bVar36) goto code_r0x00018040899a;
                          }
                        }
                        pBVar51 = (__this->fields)._b_5__4;
                        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                        if ((pUVar27 != (UpgradeMgr_o *)0x0) && (pBVar51 != (BallObj_o *)0x0)) {
                          BallObj__LightOnFire
                                    (pBVar51,(pUVar27->fields).MinBonusFireBallDamage,
                                     (pUVar27->fields).MaxBonusFireBallDamage,(MethodInfo *)0x0);
                          goto code_r0x0001804089ec;
                        }
                      }
                    }
                  }
                }
              }
            }
            else {
              pGVar26 = (__this->fields).p;
              if (pGVar26 != (GridPieceObj_o *)0x0) {
                uVar77 = (ulonglong)in_stack_fffffffffffffc98 & 0xffffffff00000000;
                cVar35 = FUN_180003830(0x21,pGVar26,iVar42,1,uVar77);
                uVar78 = (undefined4)(uVar77 >> 0x20);
                if (cVar35 == '\0') goto code_r0x0001804088a0;
                pBVar51 = (__this->fields)._b_5__4;
                if ((pBVar51 != (BallObj_o *)0x0) &&
                   (pUVar27 = UpgradeMgr_TypeInfo->static_fields->I, pUVar27 != (UpgradeMgr_o *)0x0)
                   ) {
                  if ((pBVar51->fields).MinBonusFireDamage !=
                      (pUVar27->fields).MinBonusFireBallDamage) goto code_r0x0001804088a0;
                  if ((pBVar51 != (BallObj_o *)0x0) &&
                     (pUVar27 = UpgradeMgr_TypeInfo->static_fields->I,
                     pUVar27 != (UpgradeMgr_o *)0x0)) {
                    if ((pBVar51->fields).MaxBonusFireDamage !=
                        (pUVar27->fields).MaxBonusFireBallDamage) goto code_r0x0001804088a0;
                    pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                      iVar40 = UpgradeMgr__GetMiscBonus(pUVar27,0x18,(MethodInfo *)0x0);
                      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                      if (iVar40 < 1) {
                        if (pUVar27 != (UpgradeMgr_o *)0x0) {
                          iVar40 = 0x24;
code_r0x000180408895:
                          UpgradeMgr__LogPassiveBonusDamage
                                    (pUVar27,iVar40,(longlong)iVar42,(MethodInfo *)0x0);
                          goto code_r0x0001804088a0;
                        }
                      }
                      else if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        iVar40 = 0x6d;
                        goto code_r0x000180408895;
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
    break;
  case 0x10:
    (__this->fields).__1__state = -1;
    pDVar66 = (__this->fields).context;
    if (pDVar66 != (DamageContext_o *)0x0) {
      DamageContext__LogPassives(pDVar66,(MethodInfo *)0x0);
      if (0 < (__this->fields)._extraCritBonusDmg_5__20) {
        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
        iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo->static_fields,0);
        if (pUVar27 == (UpgradeMgr_o *)0x0) break;
        UpgradeMgr__LogPassiveBonusDamage(pUVar27,0x34,(longlong)iVar64,(MethodInfo *)0x0);
      }
      if ((__this->fields)._hitType_5__18 == 2) {
        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar27 != (UpgradeMgr_o *)0x0) {
          bVar36 = UpgradeMgr__HasPassive(pUVar27,0x3c,(MethodInfo *)0x0);
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (bVar36) {
            if (pUVar27 != (UpgradeMgr_o *)0x0) {
              iVar69 = 0x3c;
              goto code_r0x00018040a5e7;
            }
          }
          else if (pUVar27 != (UpgradeMgr_o *)0x0) {
            iVar69 = 0x39;
code_r0x00018040a5e7:
            UpgradeMgr__LogPassiveBonusDamage
                      (pUVar27,iVar69,(__this->fields)._pHealth_5__7,(MethodInfo *)0x0);
            goto code_r0x00018040a5f3;
          }
        }
      }
      else {
code_r0x00018040a5f3:
        if ((__this->fields)._critBonusDamage_5__19 <= 0.0) goto code_r0x00018040aab6;
        pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
        if (((pUVar27 != (UpgradeMgr_o *)0x0) &&
            (fVar71 = (pUVar27->fields).CritChance + (__this->fields)._frontStabCritChance_5__11 +
                      (__this->fields)._backStabCritChance_5__10 +
                      (__this->fields)._leftStabCritChance_5__12 +
                      (__this->fields)._rightStabCritChance_5__13 +
                      (__this->fields)._blindCritChance_5__14 +
                      (__this->fields)._columnCritChance_5__15 +
                      (__this->fields)._postLoopCritChance_5__16 +
                      (__this->fields)._aimBackCritChance_5__17, __this_06 != (GridMgr_o *)0x0)) &&
           (pTVar28 = (__this_06->fields).MiscRndThreadSafe, pTVar28 != (ThreadSafeRandom_o *)0x0))
        {
          fVar72 = ThreadSafeRandom__RandomValue(pTVar28,(MethodInfo *)0x0);
          pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar27 != (UpgradeMgr_o *)0x0) {
            if (fVar72 <= (pUVar27->fields).CritChance / fVar71) {
              if (pUVar27 != (UpgradeMgr_o *)0x0) {
                pPVar54 = UpgradeMgr__GetPassive(pUVar27,0x25,(MethodInfo *)0x0);
                if (pPVar54 == (PassiveInst_o *)0x0) goto code_r0x00018040aab6;
                iVar64 = FUN_1800037f0(5,pPVar54,0x52,0xffffffff);
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 != (UpgradeMgr_o *)0x0) {
                  fVar71 = (pUVar27->fields).CritChance;
                  pTVar28 = (__this_06->fields).MiscRndThreadSafe;
                  if (pTVar28 != (ThreadSafeRandom_o *)0x0) {
                    fVar72 = ThreadSafeRandom__RandomValue(pTVar28,(MethodInfo *)0x0);
                    if (((float)iVar64 * 0.001) / fVar71 <= fVar72) {
code_r0x00018040aab6:
                      if (*(int *)&(CielaSpike_Ninja_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(CielaSpike_Ninja_TypeInfo);
                      }
                      (__this->fields).__2__current =
                           CielaSpike_Ninja_TypeInfo->static_fields->JumpToUnity;
                      thunk_FUN_180331db0(&(__this->fields).__2__current);
                      (__this->fields).__1__state = 0x11;
                      return true;
                    }
                    pPVar55 = PassiveInst__GetStatData(pPVar54,(MethodInfo *)0x0);
                    iVar64 = FUN_1803925a0();
                    if (pPVar55 != (PassiveStatData_o *)0x0) {
                      PassiveStatData__LogBonusDamage(pPVar55,(longlong)iVar64,(MethodInfo *)0x0);
                      goto code_r0x00018040aab6;
                    }
                  }
                }
              }
            }
            else if (pUVar27 != (UpgradeMgr_o *)0x0) {
              if (fVar72 <= ((pUVar27->fields).CritChance +
                            (__this->fields)._frontStabCritChance_5__11) / fVar71) {
                iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo,0);
                if (pUVar27 != (UpgradeMgr_o *)0x0) {
                  UpgradeMgr__LogPassiveBonusDamage(pUVar27,0x1b,(longlong)iVar64,(MethodInfo *)0x0)
                  ;
                  goto code_r0x00018040aab6;
                }
              }
              else if (pUVar27 != (UpgradeMgr_o *)0x0) {
                if (fVar72 <= ((pUVar27->fields).CritChance +
                               (__this->fields)._frontStabCritChance_5__11 +
                              (__this->fields)._backStabCritChance_5__10) / fVar71) {
                  if (pUVar27 != (UpgradeMgr_o *)0x0) {
                    pPVar54 = UpgradeMgr__GetPassive(pUVar27,100,(MethodInfo *)0x0);
                    pUVar24 = UpgradeMgr_TypeInfo->static_fields;
                    pUVar27 = pUVar24->I;
                    if (pPVar54 == (PassiveInst_o *)0x0) {
                      iVar64 = FUN_1803925a0(pUVar24,0);
                      if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        UpgradeMgr__LogPassiveBonusDamage
                                  (pUVar27,0x18,(longlong)iVar64,(MethodInfo *)0x0);
                        goto code_r0x00018040aab6;
                      }
                    }
                    else {
                      iVar64 = FUN_1803925a0(pUVar24,0);
                      if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        UpgradeMgr__LogPassiveBonusDamage
                                  (pUVar27,100,(longlong)iVar64,(MethodInfo *)0x0);
                        goto code_r0x00018040aab6;
                      }
                    }
                  }
                }
                else if (pUVar27 != (UpgradeMgr_o *)0x0) {
                  if (fVar72 <= ((pUVar27->fields).CritChance +
                                 (__this->fields)._frontStabCritChance_5__11 +
                                 (__this->fields)._backStabCritChance_5__10 +
                                (__this->fields)._leftStabCritChance_5__12) / fVar71) {
                    iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo,0);
                    if (pUVar27 != (UpgradeMgr_o *)0x0) {
                      UpgradeMgr__LogPassiveBonusDamage
                                (pUVar27,0x1a,(longlong)iVar64,(MethodInfo *)0x0);
                      goto code_r0x00018040aab6;
                    }
                  }
                  else if (pUVar27 != (UpgradeMgr_o *)0x0) {
                    if (fVar72 <= ((pUVar27->fields).CritChance +
                                   (__this->fields)._frontStabCritChance_5__11 +
                                   (__this->fields)._backStabCritChance_5__10 +
                                   (__this->fields)._leftStabCritChance_5__12 +
                                  (__this->fields)._rightStabCritChance_5__13) / fVar71) {
                      iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo,0);
                      if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        UpgradeMgr__LogPassiveBonusDamage
                                  (pUVar27,0x19,(longlong)iVar64,(MethodInfo *)0x0);
                        goto code_r0x00018040aab6;
                      }
                    }
                    else if (pUVar27 != (UpgradeMgr_o *)0x0) {
                      if (fVar72 <= ((pUVar27->fields).CritChance +
                                     (__this->fields)._frontStabCritChance_5__11 +
                                     (__this->fields)._backStabCritChance_5__10 +
                                     (__this->fields)._leftStabCritChance_5__12 +
                                     (__this->fields)._rightStabCritChance_5__13 +
                                    (__this->fields)._blindCritChance_5__14) / fVar71) {
                        iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo,0);
                        if (pUVar27 != (UpgradeMgr_o *)0x0) {
                          UpgradeMgr__LogPassiveBonusDamage
                                    (pUVar27,0x2e,(longlong)iVar64,(MethodInfo *)0x0);
                          goto code_r0x00018040aab6;
                        }
                      }
                      else if (pUVar27 != (UpgradeMgr_o *)0x0) {
                        if (fVar72 <= ((pUVar27->fields).CritChance +
                                       (__this->fields)._frontStabCritChance_5__11 +
                                       (__this->fields)._backStabCritChance_5__10 +
                                       (__this->fields)._leftStabCritChance_5__12 +
                                       (__this->fields)._rightStabCritChance_5__13 +
                                       (__this->fields)._blindCritChance_5__14 +
                                      (__this->fields)._postLoopCritChance_5__16) / fVar71) {
                          iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo,0);
                          if (pUVar27 != (UpgradeMgr_o *)0x0) {
                            UpgradeMgr__LogPassiveBonusDamage
                                      (pUVar27,0x6a,(longlong)iVar64,(MethodInfo *)0x0);
                            goto code_r0x00018040aab6;
                          }
                        }
                        else if (pUVar27 != (UpgradeMgr_o *)0x0) {
                          if (fVar72 <= ((pUVar27->fields).CritChance +
                                         (__this->fields)._frontStabCritChance_5__11 +
                                         (__this->fields)._backStabCritChance_5__10 +
                                         (__this->fields)._leftStabCritChance_5__12 +
                                         (__this->fields)._rightStabCritChance_5__13 +
                                         (__this->fields)._blindCritChance_5__14 +
                                         (__this->fields)._postLoopCritChance_5__16 +
                                        (__this->fields)._aimBackCritChance_5__17) / fVar71) {
                            iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo,0);
                            if (pUVar27 != (UpgradeMgr_o *)0x0) {
                              UpgradeMgr__LogPassiveBonusDamage
                                        (pUVar27,0x6e,(longlong)iVar64,(MethodInfo *)0x0);
                              goto code_r0x00018040aab6;
                            }
                          }
                          else {
                            iVar64 = FUN_1803925a0(UpgradeMgr_TypeInfo,0);
                            if (pUVar27 != (UpgradeMgr_o *)0x0) {
                              UpgradeMgr__LogPassiveBonusDamage
                                        (pUVar27,0x2f,(longlong)iVar64,(MethodInfo *)0x0);
                              goto code_r0x00018040aab6;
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
    break;
  case 0x11:
    (__this->fields).__1__state = -1;
    if ((__this->fields)._h_5__3 == (HeroInst_o *)0x0) {
      pDVar66 = (__this->fields).context;
      if (pDVar66 != (DamageContext_o *)0x0) {
        if (0.0 < (pDVar66->fields).TotalDamage) {
code_r0x00018040adc7:
          pDVar66 = (__this->fields).context;
          pGVar26 = (__this->fields).p;
          if ((pDVar66 != (DamageContext_o *)0x0) && (pGVar26 != (GridPieceObj_o *)0x0)) {
            UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
            UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
            UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
            (*(pGVar26->klass->vtable)._83_PlayHitSFX.methodPtr)();
            goto code_r0x00018040ae0b;
          }
        }
        else {
          pGVar26 = (__this->fields).p;
          if (pGVar26 != (GridPieceObj_o *)0x0) {
            if ((pGVar26->fields).Type == 0x45) goto code_r0x00018040adc7;
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
            }
            __this_03 = LevelMgr_TypeInfo->static_fields->I;
            pDVar66 = (__this->fields).context;
            if ((pDVar66 != (DamageContext_o *)0x0) && (__this_03 != (LevelMgr_o *)0x0)) {
              UStack_328.fields.r = (pDVar66->fields).HitPos.fields.x;
              UStack_328.fields.g = (pDVar66->fields).HitPos.fields.y;
              UStack_328.fields.b = (pDVar66->fields).HitPos.fields.z;
              LevelMgr__PlayWallBounceSFX
                        (__this_03,(UnityEngine_Vector3_o *)&UStack_328,(MethodInfo *)0x0);
              goto code_r0x00018040ae0b;
            }
          }
        }
      }
    }
    else if ((__this->fields)._hitType_5__18 == 3) {
code_r0x00018040ad6e:
      pDVar66 = (__this->fields).context;
      if (pDVar66 != (DamageContext_o *)0x0) {
        if (0.0 < (pDVar66->fields).TotalDamage) goto code_r0x00018040adc7;
        pGVar26 = (__this->fields).p;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar36 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pGVar26,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar36) {
          pGVar26 = (__this->fields).p;
          if (pGVar26 == (GridPieceObj_o *)0x0) break;
          if ((pGVar26->fields).Type == 0x45) goto code_r0x00018040adc7;
        }
code_r0x00018040ae0b:
        pGVar26 = (__this->fields).p;
        if (pGVar26 != (GridPieceObj_o *)0x0) {
          if ((pGVar26->fields).IsActive == false) goto code_r0x00018040b35b;
code_r0x00018040ae25:
          iVar69 = 0;
          if ((__this->fields)._bleedEf_5__6 == (StatusEffect_o *)0x0) {
code_r0x00018040af8e:
            pGVar26 = (__this->fields).p;
            if (pGVar26 != (GridPieceObj_o *)0x0) {
              if ((pGVar26->fields).Inst != (GridPieceInst_o *)0x0) {
                if ((pGVar26 == (GridPieceObj_o *)0x0) ||
                   (pGVar61 = (pGVar26->fields).Inst, pGVar61 == (GridPieceInst_o *)0x0)) break;
                bVar36 = GridPieceInst__CanBeDamaged(pGVar61,(MethodInfo *)0x0);
                if (bVar36) {
                  pGVar26 = (__this->fields).p;
                  if ((pGVar26 == (GridPieceObj_o *)0x0) ||
                     (pGVar61 = (pGVar26->fields).Inst, pGVar61 == (GridPieceInst_o *)0x0)) break;
                  pSVar60 = GridPieceInst__GetStatusEffect(pGVar61,0xb,(MethodInfo *)0x0);
                  if ((pSVar60 != (StatusEffect_o *)0x0) &&
                     (iVar64 = (pSVar60->fields).NumStacks + -1,
                     (pSVar60->fields).NumStacks = iVar64, iVar64 < 1)) {
                    pGVar26 = (__this->fields).p;
                    if (pGVar26 == (GridPieceObj_o *)0x0) break;
                    if (DAT_183441f4f == '\0') {
                      FUN_1802b54c0(&MEC_Timing_TypeInfo);
                      DAT_183441f4f = '\x01';
                    }
                    if ((pGVar26->fields)._isRunningCurse == false) {
                      if (DAT_183441f50 == '\0') {
                        FUN_1802b54c0(&GridPieceObj_<_RunCurseImpact>d__180_TypeInfo);
                        DAT_183441f50 = '\x01';
                      }
                      __this_04 = (Joint2D_o *)
                                  thunk_FUN_1802f0450(GridPieceObj_<_RunCurseImpact>d__180_TypeInfo)
                      ;
                      Joint2D___ctor__ICF601(__this_04,0,(MethodInfo *)0x0);
                      if (__this_04 == (Joint2D_o *)0x0) break;
                      (__this_04->fields).gameObject = (UnityEngine_GameObject_o *)pGVar26;
                      thunk_FUN_180331db0(&(__this_04->fields).gameObject);
                      gameObject = UnityEngine_Component__get_gameObject
                                             ((UnityEngine_Component_o *)pGVar26,(MethodInfo *)0x0);
                      coroutine = MECExtensionMethods__CancelWith
                                            ((System_Collections_Generic_IEnumerator_float__o *)
                                             __this_04,gameObject,(MethodInfo *)0x0);
                      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                    }
                  }
                }
              }
              pGVar26 = (__this->fields).p;
              if ((pGVar26 != (GridPieceObj_o *)0x0) &&
                 (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
                if ((0 < (pGVar61->fields).CurHealth) ||
                   ((__this->fields)._h_5__3 == (HeroInst_o *)0x0)) {
code_r0x00018040b35b:
                  pDVar66 = (__this->fields).context;
                  iVar64 = *(int *)&(UnityEngine_Pool_GenericPool<DamageContext>_TypeInfo->_2).
                                    field_0x1c;
                  goto code_r0x000180407229;
                }
                if (__this_06 != (GridMgr_o *)0x0) {
                  if ((__this_06->fields).CurTwitchEvent == 7) goto code_r0x00018040b35b;
                  pHVar53 = (__this->fields)._h_5__3;
                  if (pHVar53 != (HeroInst_o *)0x0) {
                    bVar36 = HeroInst__HasSpecial(pHVar53,0x12,(MethodInfo *)0x0);
                    if (!bVar36) goto code_r0x00018040b35b;
                    pBVar65 = BattleSaveData_TypeInfo->static_fields->I;
                    if (pBVar65 != (BattleSaveData_o *)0x0) {
                      while (pSVar30 = (pBVar65->fields).Pieces,
                            pSVar30 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
                        if ((pSVar30->fields)._size <= iVar69) goto code_r0x00018040b35b;
                        pBVar65 = BattleSaveData_TypeInfo->static_fields->I;
                        if (((pBVar65 == (BattleSaveData_o *)0x0) ||
                            (pSVar30 = (pBVar65->fields).Pieces,
                            pSVar30 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                           (pGVar61 = (GridPieceInst_o *)
                                      System_Collections_Generic_List<long>__get_Item__ICF2
                                                ((System_Collections_Generic_List_long__o *)pSVar30,
                                                 iVar69,(MethodInfo_1370710 *)
                                                                                                                
                                                  Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                                ), pGVar61 == (GridPieceInst_o *)0x0)) break;
                        bVar36 = GridPieceInst__CanBeDamaged(pGVar61,(MethodInfo *)0x0);
                        if (bVar36) {
                          pBVar65 = BattleSaveData_TypeInfo->static_fields->I;
                          if (((pBVar65 == (BattleSaveData_o *)0x0) ||
                              (pSVar30 = (pBVar65->fields).Pieces,
                              pSVar30 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
                             || (iVar62 = System_Collections_Generic_List<long>__get_Item__ICF2
                                                    ((System_Collections_Generic_List_long__o *)
                                                     pSVar30,iVar69,
                                                     (MethodInfo_1370710 *)
                                                                                                          
                                                  Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                                  ), iVar62 == 0)) break;
                          iVar42 = *(int32_t *)(iVar62 + 0x10);
                          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          bVar36 = StatUtl__IsStoneAlly(iVar42,(MethodInfo *)0x0);
                          if (!bVar36) {
                            pHVar53 = (__this->fields)._h_5__3;
                            pSVar60 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                            StatusEffect___ctor(pSVar60,0xb,pHVar53,(MethodInfo *)0x0);
                            pBVar65 = BattleSaveData_TypeInfo->static_fields->I;
                            if (((pBVar65 == (BattleSaveData_o *)0x0) ||
                                (pSVar30 = (pBVar65->fields).Pieces,
                                pSVar30 == (System_Collections_Generic_List_GridPieceInst__o *)0x0))
                               || (pGVar61 = (GridPieceInst_o *)
                                             System_Collections_Generic_List<long>__get_Item__ICF2
                                                       ((System_Collections_Generic_List_long__o *)
                                                        pSVar30,iVar69,
                                                        (MethodInfo_1370710 *)
                                                                                                                
                                                  Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                                  ), pGVar61 == (GridPieceInst_o *)0x0)) break;
                            GridPieceInst__ApplyStatusEffect
                                      (pGVar61,pSVar60,(__this->fields)._h_5__3,(MethodInfo *)0x0);
                          }
                        }
                        iVar69 = iVar69 + 1;
                        pBVar65 = BattleSaveData_TypeInfo->static_fields->I;
                        if (pBVar65 == (BattleSaveData_o *)0x0) break;
                      }
                    }
                  }
                }
              }
            }
          }
          else {
            pGVar26 = (__this->fields).p;
            if ((pGVar26 != (GridPieceObj_o *)0x0) &&
               (pGVar61 = (pGVar26->fields).Inst, pGVar61 != (GridPieceInst_o *)0x0)) {
              if ((pGVar61->fields).CurHealth < 1) goto code_r0x00018040af8e;
              pSVar60 = (__this->fields)._bleedEf_5__6;
              if ((pSVar60 != (StatusEffect_o *)0x0) && (pGVar26 != (GridPieceObj_o *)0x0)) {
                cVar35 = FUN_180003830(0x21,pGVar26,(pSVar60->fields).NumStacks,7,
                                       (ulonglong)in_stack_fffffffffffffc98 & 0xffffffff00000000);
                if (cVar35 != '\0') {
                  pSVar60 = (__this->fields)._bleedEf_5__6;
                  if (((pSVar60 == (StatusEffect_o *)0x0) ||
                      (pGVar26 = (__this->fields).p, pGVar26 == (GridPieceObj_o *)0x0)) ||
                     (pSVar60 == (StatusEffect_o *)0x0)) break;
                  StatusEffect__MarkDamageDealt
                            (pSVar60,(longlong)(pSVar60->fields).NumStacks,(pGVar26->fields).Inst,
                             (MethodInfo *)0x0);
                }
                pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar27 != (UpgradeMgr_o *)0x0) {
                  fVar71 = UpgradeMgr__GetMiscBonus(pUVar27,0xd,(MethodInfo *)0x0);
                  if (fVar71 <= 0.0) goto code_r0x00018040af8e;
                  if ((__this_06 != (GridMgr_o *)0x0) &&
                     (pTVar28 = (__this_06->fields).MiscRndThreadSafe,
                     pTVar28 != (ThreadSafeRandom_o *)0x0)) {
                    fVar72 = ThreadSafeRandom__RandomValue(pTVar28,(MethodInfo *)0x0);
                    if (fVar71 <= fVar72) goto code_r0x00018040af8e;
                    pFVar29 = FXMgr_TypeInfo->static_fields->I;
                    pDVar66 = (__this->fields).context;
                    if (pDVar66 != (DamageContext_o *)0x0) {
                      uVar12._0_4_ = (pDVar66->fields).HitPos.fields.x;
                      uVar12._4_4_ = (pDVar66->fields).HitPos.fields.y;
                      fVar71 = (pDVar66->fields).HitPos.fields.z;
                      pUVar27 = UpgradeMgr_TypeInfo->static_fields->I;
                      if ((pUVar27 != (UpgradeMgr_o *)0x0) &&
                         (iVar42 = UpgradeMgr__GetMiscBonus(pUVar27,0x11,(MethodInfo *)0x0),
                         pFVar29 != (FXMgr_o *)0x0)) {
                        UStack_328.fields._0_8_ = uVar12;
                        UStack_328.fields.b = fVar71;
                        FXMgr__RunLifestealTrail
                                  (pFVar29,(UnityEngine_Vector3_o *)&UStack_328,(float)iVar42,
                                   (MethodInfo *)0x0);
                        goto code_r0x00018040af8e;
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
    else {
      pHVar53 = (__this->fields)._h_5__3;
      pDVar66 = (__this->fields).context;
      if (((pDVar66 != (DamageContext_o *)0x0) && (pHVar53 != (HeroInst_o *)0x0)) &&
         (pSVar56 = HeroInst__GetHitSFX(pHVar53,(pDVar66->fields).IsBaby,(MethodInfo *)0x0),
         pSVar56 != (System_Collections_Generic_IEnumerable_EventReference__o *)0x0)) {
        local_2d0 = (longlong *)
                    FUN_180001de0(0,System_Collections_Generic_IEnumerable<EventReference>_TypeInfo,
                                  pSVar56);
        lStack_2c8 = 0;
        pplStack_2c0 = &local_2d0;
        while (local_2d0 != (longlong *)0x0) {
          cVar35 = FUN_180001de0(0);
          plVar33 = local_2d0;
          if (cVar35 == '\0') {
            if (*pplStack_2c0 != (longlong *)0x0) {
              if (*pplStack_2c0 == (longlong *)0x0) goto code_r0x00018040b397;
              FUN_180001de0(0);
            }
            if (lStack_2c8 != 0) goto code_r0x00018040b392;
            pHVar53 = (__this->fields)._h_5__3;
            fVar71 = UnityEngine_Time__get_time((MethodInfo *)0x0);
            if (pHVar53 == (HeroInst_o *)0x0) goto code_r0x00018040b372;
            (pHVar53->fields).LastHitSFXTime = fVar71;
            goto code_r0x00018040ad6e;
          }
          if (local_2d0 == (longlong *)0x0) goto code_r0x00018040b38c;
          lVar67 = *local_2d0;
          uVar63 = 0;
          if (*(ushort *)(lVar67 + 0x12e) != 0) {
            do {
              if (*(System_Collections_Generic_IEnumerator_EventReference__c **)
                   (*(longlong *)(lVar67 + 0xb0) + (ulonglong)uVar63 * 0x10) ==
                  System_Collections_Generic_IEnumerator<EventReference>_TypeInfo) {
                ppcVar57 = (code **)((longlong)
                                     *(int *)(*(longlong *)(lVar67 + 0xb0) + 8 +
                                             (ulonglong)uVar63 * 0x10) * 0x10 + 0x138 + lVar67);
                goto code_r0x00018040ac09;
              }
              uVar63 = uVar63 + 1;
            } while (uVar63 < *(ushort *)(lVar67 + 0x12e));
          }
          ppcVar57 = (code **)FUN_1802b2550(local_2d0,
                                            System_Collections_Generic_IEnumerator<EventReference>_TypeInfo
                                            ,0);
code_r0x00018040ac09:
          puVar58 = (undefined8 *)(**ppcVar57)(auStack_160,plVar33,ppcVar57[1]);
          uVar68 = *puVar58;
          fVar71 = *(float *)(puVar58 + 1);
          fVar72 = *(float *)((longlong)puVar58 + 0xc);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar25 = AudioMgr_TypeInfo->static_fields->I;
          pHVar53 = (__this->fields)._h_5__3;
          if (pHVar53 == (HeroInst_o *)0x0) goto code_r0x00018040b387;
          fVar70 = (pHVar53->fields).LastHitSFXTime;
          pGVar26 = (__this->fields).p;
          if (pGVar26 == (GridPieceObj_o *)0x0) goto code_r0x00018040b382;
          pUVar59 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar26,(MethodInfo *)0x0);
          pDVar66 = (__this->fields).context;
          if (pDVar66 == (DamageContext_o *)0x0) goto code_r0x00018040b37d;
          bVar36 = (pDVar66->fields).IsBaby;
          if (pAVar25 == (AudioMgr_o *)0x0) goto code_r0x00018040b378;
          in_stack_fffffffffffffc98 =
               (UnityEngine_Color_o *)
               CONCAT71((int7)((ulonglong)in_stack_fffffffffffffc98 >> 8),bVar36);
          UStack_328.fields._0_8_ = uVar68;
          UStack_328.fields.b = fVar71;
          UStack_328.fields.a = fVar72;
          AudioMgr__PlayBallBounceEvent
                    (pAVar25,(FMODUnity_EventReference_o *)&UStack_328,fVar70,pUVar59,bVar36,
                     (MethodInfo *)0x0);
        }
        goto code_r0x00018040b39d;
      }
    }
    break;
  default:
    goto LAB_18040723f;
  }
code_r0x00018040b372:
  FUN_1802b5710();
code_r0x00018040b378:
  FUN_1802b5710();
code_r0x00018040b37d:
  FUN_1802b5710();
code_r0x00018040b382:
  FUN_1802b5710();
code_r0x00018040b387:
  FUN_1802b5710();
code_r0x00018040b38c:
  FUN_1802b5710();
code_r0x00018040b392:
  FUN_1802b1490();
code_r0x00018040b397:
  FUN_1802b5710();
code_r0x00018040b39d:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar31 = (code *)swi(3);
  uVar37 = (*pcVar31)();
  return (bool)uVar37;
code_r0x000180406c7f:
  UStack_248.fields.x = (pDVar66->fields).HitPos.fields.x;
  UStack_248.fields.y = (pDVar66->fields).HitPos.fields.y;
  UStack_248.fields.z = (pDVar66->fields).HitPos.fields.z;
  PoolMgr__SpawnMosquito(pPVar13,1,(__this->fields)._h_5__3,&UStack_248,(MethodInfo *)0x0);
  iVar41 = iVar41 + 1;
  goto code_r0x00018040661b;
}

/* ==================== GridMgr.<_DamagePieceRoutineNew>d__72 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== GridMgr.<_DamagePieceRoutineNew>d__72 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40B410 | VA 0x18040B410 | Ghidra 函数: GridMgr.<_DamagePieceRoutineNew>d__72$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_DamagePieceRoutineNew>d__72__System_Collections_IEnumerator_Reset
               (GridMgr___DamagePieceRoutineNew_d__72_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_DamagePieceRoutineNew>d__72_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_IncreaseLevelProgress>d__96 :: private bool MoveNext() { } | RVA 0x40B450 | VA 0x18040B450 | Ghidra 函数: GridMgr.<_IncreaseLevelProgress>d__96$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_IncreaseLevelProgress>d__96__MoveNext
               (GridMgr___IncreaseLevelProgress_d__96_o *__this,MethodInfo *method)

{
  float *pfVar1;
  FMODUnity_EventReference_o *pFVar2;
  int iVar3;
  uint uVar4;
  TimeMgr_o *pTVar5;
  LevelMgr_o *pLVar6;
  LevelInfo_o *pLVar7;
  FMODUnity_EventReference_array *pFVar8;
  AudioMgr_o *pAVar9;
  code *pcVar10;
  undefined uVar11;
  float fVar12;
  float fVar13;
  FMOD_Studio_System_o FStackX_8;
  FMODUnity_EventReference_o aFStack_38 [3];
  
  if (DAT_183441ed5 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13375);
    DAT_183441ed5 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  FStackX_8.fields.handle = (FMOD_Studio_System_Fields)0;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if (((pLVar6 == (LevelMgr_o *)0x0) ||
        (pLVar7 = (pLVar6->fields).CurLevelInfo, pLVar7 == (LevelInfo_o *)0x0)) ||
       (pFVar8 = (pLVar7->fields).MusicSections, pFVar8 == (FMODUnity_EventReference_array *)0x0))
    goto LAB_18040b7fa;
    iVar3 = *(int *)&pFVar8->max_length;
    (__this->fields)._curTime_5__2 = 0.0;
    if (iVar3 == 3) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar9 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_18040b7fa;
      AudioMgr__FadeOutMusic(pAVar9,2.3,(MethodInfo *)0x0);
      (__this->fields).len = 3.0;
      goto LAB_18040b6b0;
    }
  }
  else {
    if (iVar3 == 1) {
      (__this->fields).__1__state = -1;
LAB_18040b6b0:
      fVar13 = (__this->fields).len;
      pfVar1 = &(__this->fields)._curTime_5__2;
      if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
        iVar3 = (__this->fields).tgtProg;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar6 = LevelMgr_TypeInfo->static_fields->I;
        if (((pLVar6 != (LevelMgr_o *)0x0) &&
            (pLVar7 = (pLVar6->fields).CurLevelInfo, pLVar7 != (LevelInfo_o *)0x0)) &&
           (pFVar8 = (pLVar7->fields).MusicSections, pFVar8 != (FMODUnity_EventReference_array *)0x0
           )) {
          if (*(int *)&pFVar8->max_length <= iVar3) {
            return false;
          }
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar9 = AudioMgr_TypeInfo->static_fields->I;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar6 = LevelMgr_TypeInfo->static_fields->I;
          if (((pLVar6 != (LevelMgr_o *)0x0) &&
              (pLVar7 = (pLVar6->fields).CurLevelInfo, pLVar7 != (LevelInfo_o *)0x0)) &&
             (pFVar8 = (pLVar7->fields).MusicSections,
             pFVar8 != (FMODUnity_EventReference_array *)0x0)) {
            uVar4 = (__this->fields).tgtProg;
            if (*(uint *)&pFVar8->max_length <= uVar4) {
              FUN_1802b5700();
              pcVar10 = (code *)swi(3);
              uVar11 = (*pcVar10)();
              return (bool)uVar11;
            }
            if (pAVar9 != (AudioMgr_o *)0x0) {
              pFVar2 = pFVar8->m_Items + (int)uVar4;
              aFStack_38[0].fields.Guid.fields.Data1 = (pFVar2->fields).Guid.fields.Data1;
              aFStack_38[0].fields.Guid.fields.Data2 = (pFVar2->fields).Guid.fields.Data2;
              aFStack_38[0].fields.Guid.fields.Data3 = (pFVar2->fields).Guid.fields.Data3;
              aFStack_38[0].fields.Guid.fields.Data4 = (pFVar2->fields).Guid.fields.Data4;
              AudioMgr__PlayMusic(pAVar9,aFStack_38,(MethodInfo *)0x0);
              return (bool)0;
            }
          }
        }
      }
      else {
        pTVar5 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar5 != (TimeMgr_o *)0x0) {
          if (0.0 < (pTVar5->fields)._gameSpeed) {
            fVar13 = (__this->fields)._curTime_5__2;
            fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
            (__this->fields)._curTime_5__2 = fVar12 + fVar13;
          }
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return (bool)1;
        }
      }
      goto LAB_18040b7fa;
    }
    if (iVar3 != 2) {
      return (bool)0;
    }
    (__this->fields).__1__state = -1;
  }
  fVar13 = (__this->fields).len;
  pfVar1 = &(__this->fields)._curTime_5__2;
  if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
    if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FStackX_8 = FMODUnity_RuntimeManager__get_StudioSystem((MethodInfo *)0x0);
    FMOD_Studio_System__setParameterByName
              ((FMOD_Studio_System_o)&FStackX_8,StringLiteral_13375,(float)(__this->fields).tgtProg,
               false,(MethodInfo *)0x0);
    return false;
  }
  fVar13 = (__this->fields)._curTime_5__2 / fVar13;
  if (*(int *)&(FMODUnity_RuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  FStackX_8 = FMODUnity_RuntimeManager__get_StudioSystem((MethodInfo *)0x0);
  fVar12 = (float)(__this->fields).startProg;
  if (fVar13 < 0.0) {
    fVar13 = 0.0;
  }
  else if (1.0 < fVar13) {
    fVar13 = 1.0;
  }
  FMOD_Studio_System__setParameterByName
            ((FMOD_Studio_System_o)&FStackX_8,StringLiteral_13375,
             ((float)(__this->fields).tgtProg - fVar12) * fVar13 + fVar12,false,(MethodInfo *)0x0);
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if (0.0 < (pTVar5->fields)._gameSpeed) {
      fVar13 = (__this->fields)._curTime_5__2;
      fVar12 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      (__this->fields)._curTime_5__2 = fVar12 + fVar13;
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_18040b7fa:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar11 = (*pcVar10)();
  return (bool)uVar11;
}

/* ==================== GridMgr.<_IncreaseLevelProgress>d__96 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40B810 | VA 0x18040B810 | Ghidra 函数: GridMgr.<_IncreaseLevelProgress>d__96$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_IncreaseLevelProgress>d__96__System_Collections_IEnumerator_Reset
               (GridMgr___IncreaseLevelProgress_d__96_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_IncreaseLevelProgress>d__96_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_InitGridOnLoad>d__46 :: private bool MoveNext() { } | RVA 0x40B850 | VA 0x18040B850 | Ghidra 函数: GridMgr.<_InitGridOnLoad>d__46$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_InitGridOnLoad>d__46__MoveNext
               (GridMgr___InitGridOnLoad_d__46_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GridMgr_o *__this_00;
  SceneMgr_o *__this_01;
  LevelInfo_o *pLVar3;
  AddressablesMgr_o *pAVar4;
  LevelType_array *pLVar5;
  LevelMgr_o *pLVar6;
  TimeMgr_o *pTVar7;
  System_Collections_Generic_List_Action__o *__this_02;
  System_Action_array *pSVar8;
  code *pcVar9;
  MethodInfo *pMVar10;
  bool bVar11;
  undefined uVar12;
  System_Action_o *pSVar13;
  uint uVar14;
  longlong lVar15;
  
  if (DAT_183441ed6 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_GridMgr_MyFixedUpdate__);
    FUN_1802b54c0(&Method_GridMgr_MyUpdate__);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Add__);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ed6 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  uVar14 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar6 == (LevelMgr_o *)0x0) ||
       (pLVar3 = (pLVar6->fields).CurLevelInfo, pLVar3 == (LevelInfo_o *)0x0)) goto LAB_18040be50;
    if ((pLVar3->fields).Assets == (LevelAssetSet_o *)0x0) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar6 == (LevelMgr_o *)0x0) ||
         (pLVar3 = (pLVar6->fields).CurLevelInfo, pLVar3 == (LevelInfo_o *)0x0)) goto LAB_18040be50;
      bVar11 = System_String__IsNullOrEmpty((pLVar3->fields).BankPath,(MethodInfo *)0x0);
      if (bVar11) goto LAB_18040b8f7;
    }
    if (DAT_183441ed0 == '\0') {
      FUN_1802b54c0(&AddressablesMgr_TypeInfo);
      DAT_183441ed0 = '\x01';
    }
    pAVar4 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar6 == (LevelMgr_o *)0x0) || (pAVar4 == (AddressablesMgr_o *)0x0)) goto LAB_18040be50;
    AddressablesMgr__LoadLevelAssets
              (pAVar4,(pLVar6->fields).CurLevel,(System_Action_o *)0x0,(MethodInfo *)0x0);
LAB_18040ba6e:
    if (DAT_183441ed0 == '\0') {
      FUN_1802b54c0(&AddressablesMgr_TypeInfo);
      DAT_183441ed0 = '\x01';
    }
    pAVar4 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar6 == (LevelMgr_o *)0x0) || (pAVar4 == (AddressablesMgr_o *)0x0)) goto LAB_18040be50;
    bVar11 = AddressablesMgr__AreLevelAssetsLoaded
                       (pAVar4,(pLVar6->fields).CurLevel,(MethodInfo *)0x0);
    if (bVar11) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar6 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar6 == (LevelMgr_o *)0x0) goto LAB_18040be50;
      if ((pLVar6->fields).CurLevel == 5) {
        lVar15 = 0x20;
        while( true ) {
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
          if (pLVar5 == (LevelType_array *)0x0) break;
          if (*(int *)&pLVar5->max_length <= (int)uVar14) {
            (__this->fields)._i_5__2 = 0;
            goto LAB_18040bbfd;
          }
          if (DAT_183441ed0 == '\0') {
            FUN_1802b54c0(&AddressablesMgr_TypeInfo);
            DAT_183441ed0 = '\x01';
          }
          pAVar4 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
          if (pLVar5 == (LevelType_array *)0x0) break;
          if (*(uint *)&pLVar5->max_length <= uVar14) goto LAB_18040be56;
          if (pAVar4 == (AddressablesMgr_o *)0x0) break;
          AddressablesMgr__LoadEnemyMeshes
                    (pAVar4,*(int32_t *)((longlong)pLVar5->m_Items + lVar15 + -0x20),
                     (MethodInfo *)0x0);
          uVar14 = uVar14 + 1;
          lVar15 = lVar15 + 4;
        }
        goto LAB_18040be50;
      }
      goto LAB_18040b8f7;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18040b928:
    bVar11 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18040ba6e;
    }
    if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
      do {
        if (DAT_183441ed0 == '\0') {
          FUN_1802b54c0(&AddressablesMgr_TypeInfo);
          DAT_183441ed0 = '\x01';
        }
        pAVar4 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        if (pLVar5 == (LevelType_array *)0x0) goto LAB_18040be50;
        uVar14 = (__this->fields)._i_5__2;
        if (*(uint *)&pLVar5->max_length <= uVar14) goto LAB_18040be56;
        if (pAVar4 == (AddressablesMgr_o *)0x0) goto LAB_18040be50;
        bVar11 = AddressablesMgr__AreLevelAssetsAtState
                           (pAVar4,pLVar5->m_Items[(int)uVar14],2,(MethodInfo *)0x0);
        if (!bVar11) {
          if (DAT_183441ed0 == '\0') {
            FUN_1802b54c0(&AddressablesMgr_TypeInfo);
            DAT_183441ed0 = '\x01';
          }
          pAVar4 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar6 = LevelMgr_TypeInfo->static_fields->I;
          if ((pLVar6 == (LevelMgr_o *)0x0) || (pAVar4 == (AddressablesMgr_o *)0x0))
          goto LAB_18040be50;
          bVar11 = AddressablesMgr__AreLevelAssetsLoaded
                             (pAVar4,(pLVar6->fields).CurLevel,(MethodInfo *)0x0);
          if (!bVar11) {
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            goto LAB_18040b928;
          }
        }
        piVar1 = &(__this->fields)._i_5__2;
        *piVar1 = *piVar1 + 1;
LAB_18040bbfd:
        iVar2 = (__this->fields)._i_5__2;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar5 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        if (pLVar5 == (LevelType_array *)0x0) goto LAB_18040be50;
      } while (iVar2 < *(int *)&pLVar5->max_length);
LAB_18040b8f7:
      __this_01 = SceneMgr_TypeInfo->static_fields->I;
      if (__this_01 == (SceneMgr_o *)0x0) goto LAB_18040be50;
      bVar11 = SceneMgr__IsLoading(__this_01,(MethodInfo *)0x0);
      if (bVar11) {
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        goto LAB_18040b928;
      }
      if (__this_00 == (GridMgr_o *)0x0) {
LAB_18040be50:
        FUN_1802b5710();
        pcVar9 = (code *)swi(3);
        uVar12 = (*pcVar9)();
        return (bool)uVar12;
      }
      GridMgr__InitGrid(__this_00,0,(MethodInfo *)0x0);
      pTVar7 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_18040be50;
      __this_02 = (pTVar7->fields).FixedUpdaters;
      pSVar13 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar13,(Il2CppObject *)__this_00,(intptr_t)Method_GridMgr_MyFixedUpdate__,
                 (MethodInfo *)0x0);
      pMVar10 = Method_System_Collections_Generic_List<Action>_Add__;
      if (__this_02 == (System_Collections_Generic_List_Action__o *)0x0) goto LAB_18040be50;
      piVar1 = &(__this_02->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar8 = (__this_02->fields)._items;
      if (pSVar8 == (System_Action_array *)0x0) goto LAB_18040be50;
      uVar14 = (__this_02->fields)._size;
      if (uVar14 < *(uint *)&pSVar8->max_length) {
        (__this_02->fields)._size = uVar14 + 1;
        if (*(uint *)&pSVar8->max_length <= uVar14) {
LAB_18040be56:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          uVar12 = (*pcVar9)();
          return (bool)uVar12;
        }
        pSVar8->m_Items[(int)uVar14] = pSVar13;
        thunk_FUN_180331db0(pSVar8->m_Items + (int)uVar14,pSVar13);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_02,(Il2CppObject *)pSVar13,
                   (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
      }
      pSVar13 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar13,(Il2CppObject *)__this_00,(intptr_t)Method_GridMgr_MyUpdate__,
                 (MethodInfo *)0x0);
      MECUtl__RunEmulateUpdate(pSVar13,(UnityEngine_MonoBehaviour_o *)__this_00,0,(MethodInfo *)0x0)
      ;
    }
    else if (iVar2 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_18040b8f7;
    }
    bVar11 = false;
  }
  return bVar11;
}

/* ==================== GridMgr.<_InitGridOnLoad>d__46 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40BE60 | VA 0x18040BE60 | Ghidra 函数: GridMgr.<_InitGridOnLoad>d__46$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_InitGridOnLoad>d__46__System_Collections_IEnumerator_Reset
               (GridMgr___InitGridOnLoad_d__46_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_InitGridOnLoad>d__46_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_RunAdvance>d__90 :: private bool MoveNext() { } | RVA 0x40C000 | VA 0x18040C000 | Ghidra 函数: GridMgr.<_RunAdvance>d__90$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_RunAdvance>d__90__MoveNext(GridMgr___RunAdvance_d__90_o *__this,MethodInfo *method)

{
  int iVar1;
  GridMgr_o *__this_00;
  BattleSaveData_o *pBVar2;
  System_Collections_Generic_List_GridPieceInst__o *pSVar3;
  CharBattleInst_o *__this_01;
  GameMgr_o *__this_02;
  LevelMgr_o *pLVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  int32_t iVar8;
  float fVar9;
  
  if (DAT_183441ed7 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    DAT_183441ed7 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (GridMgr_o *)0x0) ||
        (pBVar2 = (__this_00->fields)._bSave, pBVar2 == (BattleSaveData_o *)0x0)) ||
       (pSVar3 = (pBVar2->fields).Pieces,
       pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18040c223;
    if ((pSVar3->fields)._size != 0) {
LAB_18040c172:
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18040c223;
      (__this->fields)._startTime_5__2 = (pBVar2->fields).ElapsedTime;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar4 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_18040c223;
      fVar9 = LevelMgr__GetTurnLen(pLVar4,(MethodInfo *)0x0);
      (__this->fields)._waitLen_5__3 = fVar9;
      goto LAB_18040c1dd;
    }
    __this_01 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_01 == (CharBattleInst_o *)0x0) goto LAB_18040c223;
    iVar8 = CharBattleInst__GetTimeMode(__this_01,(MethodInfo *)0x0);
    if (iVar8 != 1) goto LAB_18040c172;
    __this_02 = GameMgr_TypeInfo->static_fields->I;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar4 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar4 == (LevelMgr_o *)0x0) ||
       (fVar9 = LevelMgr__GetTurnLen(pLVar4,(MethodInfo *)0x0), __this_02 == (GameMgr_o *)0x0))
    goto LAB_18040c223;
    GameMgr__AddSeconds(__this_02,fVar9,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
LAB_18040c1dd:
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18040c223;
    if ((pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2 <=
        (__this->fields)._waitLen_5__3) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 == (BattleSaveData_o *)0x0) {
LAB_18040c223:
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    uVar7 = (*pcVar5)();
    return (bool)uVar7;
  }
  bVar6 = BattleSaveData__IsGameplayOver(pBVar2,(MethodInfo *)0x0);
  if (!bVar6) {
    if (__this_00 == (GridMgr_o *)0x0) goto LAB_18040c223;
    GridMgr__RunGenerate(__this_00,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== GridMgr.<_RunAdvance>d__90 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40C230 | VA 0x18040C230 | Ghidra 函数: GridMgr.<_RunAdvance>d__90$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_RunAdvance>d__90__System_Collections_IEnumerator_Reset
               (GridMgr___RunAdvance_d__90_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_RunAdvance>d__90_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_RunCloudClouds>d__151 :: private bool MoveNext() { } | RVA 0x40C270 | VA 0x18040C270 | Ghidra 函数: GridMgr.<_RunCloudClouds>d__151$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_RunCloudClouds>d__151__MoveNext
               (GridMgr___RunCloudClouds_d__151_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  float fVar3;
  GridMgr_o *__this_00;
  SerializedObjectPool_BlockingCloudObj__o *pSVar4;
  TimeMgr_o *pTVar5;
  CamMgr_o *pCVar6;
  UnityEngine_SpriteRenderer_o *pUVar7;
  code *pcVar8;
  bool bVar9;
  undefined uVar10;
  int32_t iVar11;
  UnityEngine_Object_o *x;
  PoolMgr_o *pPVar12;
  BlockingCloudObj_o *bc;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Vector2_o UVar15;
  int iVar16;
  float fVar17;
  float fStackX_8;
  undefined8 uStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_183441ed8 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BlockingCloudObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BlockingCloudObj>_get_Item__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ed8 = '\x01';
  }
  iVar16 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar16 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar11 = Mathk__RandomSign((MethodInfo *)0x0);
    (__this->fields)._cloudDir_5__2 = iVar11;
    iVar16 = 0;
    do {
      if (__this_00 == (GridMgr_o *)0x0) goto LAB_18040c626;
      GridMgr__CreateBlockingCloud(__this_00,(__this->fields)._cloudDir_5__2,true,(MethodInfo *)0x0)
      ;
      iVar16 = iVar16 + 1;
    } while (iVar16 < 3);
  }
  else {
    if (iVar16 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridMgr_o *)0x0) goto LAB_18040c626;
  }
  x = (UnityEngine_Object_o *)
      UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar9) {
    return false;
  }
  iVar16 = 0;
  pPVar12 = PoolMgr_TypeInfo->static_fields->I;
  if (pPVar12 != (PoolMgr_o *)0x0) {
    while (pSVar4 = (pPVar12->fields).BlockingCloudPool,
          pSVar4 != (SerializedObjectPool_BlockingCloudObj__o *)0x0) {
      iVar11 = FastPool<object>__get_Count__ICF9
                         ((FastPool_T__o *)pSVar4,
                          (MethodInfo_AEC120 *)
                          Method_SerializedObjectPool<BlockingCloudObj>_get_Count__);
      if (iVar11 <= iVar16) {
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pPVar12 = PoolMgr_TypeInfo->static_fields->I;
      if ((((pPVar12 == (PoolMgr_o *)0x0) ||
           (pSVar4 = (pPVar12->fields).BlockingCloudPool,
           pSVar4 == (SerializedObjectPool_BlockingCloudObj__o *)0x0)) ||
          (bc = (BlockingCloudObj_o *)
                FastPool<object>__get_Item__ICF3
                          ((FastPool_T__o *)pSVar4,iVar16,
                           (MethodInfo_AEC140 *)
                           Method_SerializedObjectPool<BlockingCloudObj>_get_Item__),
          bc == (BlockingCloudObj_o *)0x0)) ||
         (pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)bc,(MethodInfo *)0x0),
         pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
      pUVar14 = UnityEngine_Transform__get_position(aUStack_58,pUVar13,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar14->fields).x;
      uVar2._4_4_ = (pUVar14->fields).y;
      fVar3 = (pUVar14->fields).z;
      pTVar5 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar5 == (TimeMgr_o *)0x0) break;
      pfVar1 = &(bc->fields).XSpeed;
      uStack_78._0_4_ = (float)uVar2;
      uStack_78._0_4_ = (pTVar5->fields)._gameDeltaTime * (bc->fields).XSpeed + (float)uStack_78;
      uStack_78._4_4_ = (float)((ulonglong)uVar2 >> 0x20);
      if (0.0 < *pfVar1 || *pfVar1 == 0.0) {
LAB_18040c4f8:
        if (0.0 < (bc->fields).XSpeed) {
          pCVar6 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar6 == (CamMgr_o *)0x0) break;
          fVar17 = CamMgr__GetMaxX(pCVar6,(MethodInfo *)0x0);
          pUVar7 = (bc->fields).Rend;
          if (pUVar7 == (UnityEngine_SpriteRenderer_o *)0x0) break;
          UVar15 = UnityEngine_SpriteRenderer__get_size(pUVar7,(MethodInfo *)0x0);
          fStackX_8 = UVar15.fields.x;
          if (fStackX_8 + fVar17 < (float)uStack_78) goto LAB_18040c559;
        }
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)bc,(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
        UStack_68.fields.x = (float)uStack_78;
        UStack_68.fields.y = uStack_78._4_4_;
        UStack_68.fields.z = fVar3;
        UnityEngine_Transform__set_position(pUVar13,&UStack_68,(MethodInfo *)0x0);
      }
      else {
        pCVar6 = CamMgr_TypeInfo->static_fields->I;
        if (pCVar6 == (CamMgr_o *)0x0) break;
        fVar17 = CamMgr__GetMinX(pCVar6,(MethodInfo *)0x0);
        pUVar7 = (bc->fields).Rend;
        if (pUVar7 == (UnityEngine_SpriteRenderer_o *)0x0) break;
        UVar15 = UnityEngine_SpriteRenderer__get_size(pUVar7,(MethodInfo *)0x0);
        fStackX_8 = UVar15.fields.x;
        if (fVar17 - fStackX_8 <= (float)uStack_78) goto LAB_18040c4f8;
LAB_18040c559:
        pPVar12 = PoolMgr_TypeInfo->static_fields->I;
        if (pPVar12 == (PoolMgr_o *)0x0) break;
        PoolMgr__RemoveBlockingCloud(pPVar12,bc,(MethodInfo *)0x0);
        iVar16 = iVar16 + -1;
        GridMgr__CreateBlockingCloud
                  (__this_00,(__this->fields)._cloudDir_5__2,false,(MethodInfo *)0x0);
      }
      iVar16 = iVar16 + 1;
      pPVar12 = PoolMgr_TypeInfo->static_fields->I;
      if (pPVar12 == (PoolMgr_o *)0x0) break;
    }
  }
LAB_18040c626:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar10 = (*pcVar8)();
  return (bool)uVar10;
}

/* ==================== GridMgr.<_RunCloudClouds>d__151 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40C630 | VA 0x18040C630 | Ghidra 函数: GridMgr.<_RunCloudClouds>d__151$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_RunCloudClouds>d__151__System_Collections_IEnumerator_Reset
               (GridMgr___RunCloudClouds_d__151_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_RunCloudClouds>d__151_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_RunEnteringLvl>d__48 :: private bool MoveNext() { } | RVA 0x40C670 | VA 0x18040C670 | Ghidra 函数: GridMgr.<_RunEnteringLvl>d__48$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_RunEnteringLvl>d__48__MoveNext
               (GridMgr___RunEnteringLvl_d__48_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_Vector2_o value;
  undefined8 uVar5;
  int iVar6;
  GridMgr_o *__this_00;
  CamMgr_o *pCVar7;
  PlayerCharController_array *pPVar8;
  longlong lVar9;
  TimeMgr_o *pTVar10;
  LevelMgr_o *__this_01;
  Player_o *pPVar11;
  PlayerCharControllerFalconer_o *pPVar12;
  UnityEngine_Component_o *pUVar13;
  UnityEngine_Animator_o *pUVar14;
  GameBallPreview_o *pGVar15;
  BattleSaveData_o *pBVar16;
  BuildingMgr_o *pBVar17;
  GameCheatMgr_o *pGVar18;
  GameMgr_o *pGVar19;
  UnityEngine_Vector3_StaticFields *pUVar20;
  TMPro_TextMeshProUGUI_o *__this_02;
  AnimCurveMgr_o *pAVar21;
  UnityEngine_AnimationCurve_o *__this_03;
  InGameUI_o *pIVar22;
  UnityEngine_RectTransform_o *pUVar23;
  code *pcVar24;
  bool bVar25;
  bool bVar26;
  undefined uVar27;
  int32_t iVar28;
  UnityEngine_Vector3_o *pUVar29;
  UnityEngine_GameObject_o *pUVar30;
  UnityEngine_RectTransform_o *pUVar31;
  UnityEngine_Transform_o *pUVar32;
  UnityEngine_Vector2_o UVar33;
  UnityEngine_Vector2_o UVar34;
  longlong lVar35;
  uint uVar36;
  float fVar37;
  float fVar38;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  UnityEngine_Vector2_o value_02;
  UnityEngine_Vector2_o value_03;
  float fVar39;
  float fStackX_c;
  float fStackX_18;
  float fStack_88;
  float fStack_84;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [5];
  
  if (DAT_183441ed9 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441ed9 = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  uVar36 = 0;
  __this_00 = (__this->fields).__4__this;
  bVar25 = true;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    pTVar10 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18040dac9;
    (__this->fields)._startTime_5__2 = (pTVar10->fields)._gameTime;
    if ((__this->fields).isLoading == false) {
      pGVar19 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar19 != (GameMgr_o *)0x0) {
        GameMgr__SetState(pGVar19,0xb,false,(MethodInfo *)0x0);
        pIVar22 = InGameUI_TypeInfo->static_fields->I;
        if (((pIVar22 != (InGameUI_o *)0x0) &&
            (pUVar31 = (pIVar22->fields).XfmAimCursor, pUVar31 != (UnityEngine_RectTransform_o *)0x0
            )) && (pUVar30 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)pUVar31,(MethodInfo *)0x0),
                  pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar30,false,(MethodInfo *)0x0);
          pIVar22 = InGameUI_TypeInfo->static_fields->I;
          if ((pIVar22 != (InGameUI_o *)0x0) &&
             (pUVar31 = (pIVar22->fields).WrapperLeft, pUVar31 != (UnityEngine_RectTransform_o *)0x0
             )) {
            UnityEngine_RectTransform__set_anchoredPosition
                      (pUVar31,(UnityEngine_Vector2_o)0xc3960000,(MethodInfo *)0x0);
            pIVar22 = InGameUI_TypeInfo->static_fields->I;
            if ((pIVar22 != (InGameUI_o *)0x0) &&
               (pUVar31 = (pIVar22->fields).WrapperRight,
               pUVar31 != (UnityEngine_RectTransform_o *)0x0)) {
              UnityEngine_RectTransform__set_anchoredPosition
                        (pUVar31,(UnityEngine_Vector2_o)0x43960000,(MethodInfo *)0x0);
              pIVar22 = InGameUI_TypeInfo->static_fields->I;
              if (pIVar22 != (InGameUI_o *)0x0) {
                pUVar31 = (pIVar22->fields).WrapperHUDEquipment;
                pUVar23 = (InGameUI_TypeInfo->static_fields->I->fields).WrapperLeft;
                if (pUVar23 != (UnityEngine_RectTransform_o *)0x0) {
                  UVar33 = UnityEngine_RectTransform__get_anchoredPosition
                                     (pUVar23,(MethodInfo *)0x0);
                  pIVar22 = InGameUI_TypeInfo->static_fields->I;
                  if ((pIVar22 != (InGameUI_o *)0x0) &&
                     (pUVar23 = (pIVar22->fields).WrapperHUDEquipment,
                     pUVar23 != (UnityEngine_RectTransform_o *)0x0)) {
                    UVar34 = UnityEngine_RectTransform__get_anchoredPosition
                                       (pUVar23,(MethodInfo *)0x0);
                    fStackX_c = UVar34.fields.y;
                    if (pUVar31 != (UnityEngine_RectTransform_o *)0x0) {
                      fStackX_18 = UVar33.fields.x;
                      UVar33.fields.y = fStackX_c;
                      UVar33.fields.x = fStackX_18;
                      UnityEngine_RectTransform__set_anchoredPosition
                                (pUVar31,UVar33,(MethodInfo *)0x0);
                      pIVar22 = InGameUI_TypeInfo->static_fields->I;
                      if (((pIVar22 != (InGameUI_o *)0x0) &&
                          (pUVar31 = (pIVar22->fields).WrapperHUDEquipment,
                          pUVar31 != (UnityEngine_RectTransform_o *)0x0)) &&
                         (pUVar30 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pUVar31,(MethodInfo *)0x0)
                         , pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive(pUVar30,false,(MethodInfo *)0x0);
                        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init(Player_TypeInfo);
                        }
                        pPVar11 = Player_TypeInfo->static_fields->I;
                        if ((pPVar11 != (Player_o *)0x0) &&
                           (pUVar32 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)pPVar11,
                                                 (MethodInfo *)0x0),
                           pUVar32 != (UnityEngine_Transform_o *)0x0)) {
                          pUVar29 = UnityEngine_Transform__get_position
                                              (aUStack_68,pUVar32,(MethodInfo *)0x0);
                          fVar38 = (pUVar29->fields).z;
                          uVar5._0_4_ = (pUVar29->fields).x;
                          uVar5._4_4_ = (pUVar29->fields).y;
                          (__this->fields)._playerTgtPos_5__3.fields.x = (float)(int)uVar5;
                          (__this->fields)._playerTgtPos_5__3.fields.y =
                               (float)(int)((ulonglong)uVar5 >> 0x20);
                          (__this->fields)._playerStartPos_5__4.fields.x = (float)(int)uVar5;
                          (__this->fields)._playerStartPos_5__4.fields.y =
                               (float)(int)((ulonglong)uVar5 >> 0x20);
                          (__this->fields)._playerTgtPos_5__3.fields.z = fVar38;
                          (__this->fields)._playerStartPos_5__4.fields.z = fVar38;
                          pCVar7 = CamMgr_TypeInfo->static_fields->I;
                          if (pCVar7 != (CamMgr_o *)0x0) {
                            fVar38 = CamMgr__GetMinY(pCVar7,(MethodInfo *)0x0);
                            (__this->fields)._playerStartPos_5__4.fields.y = fVar38 - 2.0;
                            pPVar11 = Player_TypeInfo->static_fields->I;
                            if ((pPVar11 != (Player_o *)0x0) &&
                               (pUVar32 = UnityEngine_Component__get_transform
                                                    ((UnityEngine_Component_o *)pPVar11,
                                                     (MethodInfo *)0x0),
                               pUVar32 != (UnityEngine_Transform_o *)0x0)) {
                              UStack_78.fields.z = (__this->fields)._playerStartPos_5__4.fields.z;
                              UStack_78.fields.x = (__this->fields)._playerStartPos_5__4.fields.x;
                              UStack_78.fields.y = (__this->fields)._playerStartPos_5__4.fields.y;
                              UnityEngine_Transform__set_position
                                        (pUVar32,&UStack_78,(MethodInfo *)0x0);
                              (__this->fields).__1__state = 1;
                              (__this->fields).__2__current = 0.0;
                              return true;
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
      goto LAB_18040dac9;
    }
LAB_18040d0dc:
    pGVar15 = GameBallPreview_TypeInfo->static_fields->I;
    if (pGVar15 == (GameBallPreview_o *)0x0) goto LAB_18040dac9;
    pUVar30 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pGVar15,(MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 0) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 2) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        bVar25 = PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 4;
      }
    }
    if (pUVar30 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040dac9;
    UnityEngine_GameObject__SetActive(pUVar30,bVar25,(MethodInfo *)0x0);
    pIVar22 = InGameUI_TypeInfo->static_fields->I;
    if ((((pIVar22 == (InGameUI_o *)0x0) ||
         (pUVar31 = (pIVar22->fields).XfmAimCursor, pUVar31 == (UnityEngine_RectTransform_o *)0x0))
        || (pUVar30 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar31,(MethodInfo *)0x0),
           pUVar30 == (UnityEngine_GameObject_o *)0x0)) ||
       (UnityEngine_GameObject__SetActive(pUVar30,true,(MethodInfo *)0x0),
       __this_00 == (GridMgr_o *)0x0)) goto LAB_18040dac9;
    if ((__this->fields).isLoading == false) {
      GridMgr__RunGenerate(__this_00,(MethodInfo *)0x0);
    }
    else {
      GridMgr__RunAdvance(__this_00,(MethodInfo *)0x0);
    }
    pGVar19 = GameMgr_TypeInfo->static_fields->I;
    if ((__this->fields).isLoading != false) {
      pBVar16 = (__this_00->fields)._bSave;
      if ((pBVar16 != (BattleSaveData_o *)0x0) && (pGVar19 != (GameMgr_o *)0x0)) {
        GameMgr__SetState(pGVar19,(pBVar16->fields).CurState,false,(MethodInfo *)0x0);
        return false;
      }
      goto LAB_18040dac9;
    }
    if (pGVar19 == (GameMgr_o *)0x0) goto LAB_18040dac9;
    GameMgr__SetState(pGVar19,0,false,(MethodInfo *)0x0);
    pBVar17 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar17 == (BuildingMgr_o *)0x0) goto LAB_18040dac9;
    if (0 < (pBVar17->fields).BonusBallChoiceLvl) {
      if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
      }
      pGVar18 = GameCheatMgr_TypeInfo->static_fields->I;
      if (pGVar18 == (GameCheatMgr_o *)0x0) goto LAB_18040dac9;
      if ((pGVar18->fields).SkipStarterChoice == false) {
        pGVar19 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar19 == (GameMgr_o *)0x0) goto LAB_18040dac9;
        GameMgr__SetState(pGVar19,6,false,(MethodInfo *)0x0);
      }
    }
    pBVar17 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar17 == (BuildingMgr_o *)0x0) goto LAB_18040dac9;
    if (0 < (pBVar17->fields).BonusPassiveChoiceLvl) {
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar28 = StatUtl__GetMaxPassives((MethodInfo *)0x0);
      if (0 < iVar28) {
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
        }
        pGVar18 = GameCheatMgr_TypeInfo->static_fields->I;
        if (pGVar18 == (GameCheatMgr_o *)0x0) goto LAB_18040dac9;
        if ((pGVar18->fields).SkipStarterChoice == false) {
          pGVar19 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar19 == (GameMgr_o *)0x0) goto LAB_18040dac9;
          GameMgr__SetState(pGVar19,7,false,(MethodInfo *)0x0);
        }
      }
    }
LAB_18040d380:
    pGVar19 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar19 == (GameMgr_o *)0x0) goto LAB_18040dac9;
    if ((pGVar19->fields).CurState != 0) {
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    fVar38 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar38;
    pIVar22 = InGameUI_TypeInfo->static_fields->I;
    if (((pIVar22 == (InGameUI_o *)0x0) ||
        (pUVar31 = (pIVar22->fields).WrapperHUDEquipment,
        pUVar31 == (UnityEngine_RectTransform_o *)0x0)) ||
       (pUVar30 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar31,(MethodInfo *)0x0),
       pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18040dac9;
    UnityEngine_GameObject__SetActive(pUVar30,true,(MethodInfo *)0x0);
    pIVar22 = InGameUI_TypeInfo->static_fields->I;
    if ((pIVar22 == (InGameUI_o *)0x0) ||
       (pUVar31 = (pIVar22->fields).WrapperLeft, pUVar31 == (UnityEngine_RectTransform_o *)0x0))
    goto LAB_18040dac9;
    UVar33 = UnityEngine_RectTransform__get_anchoredPosition(pUVar31,(MethodInfo *)0x0);
    (__this->fields)._falconRightStartPos_5__8.fields.x = UVar33.fields.x;
    (__this->fields)._falconRightStartPos_5__8.fields.y = UVar33.fields.y;
    (__this->fields)._falconRightStartPos_5__8.fields.z = 0.0;
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar20 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar38 = (pUVar20->zeroVector).fields.z;
    fVar37 = (pUVar20->zeroVector).fields.y;
    (__this->fields)._falconLeftStartPos_5__7.fields.x = (pUVar20->zeroVector).fields.x;
    (__this->fields)._falconLeftStartPos_5__7.fields.y = fVar37;
    (__this->fields)._falconLeftStartPos_5__7.fields.z = fVar38;
    pIVar22 = InGameUI_TypeInfo->static_fields->I;
    if ((((pIVar22 == (InGameUI_o *)0x0) ||
         (__this_02 = (pIVar22->fields).TxtGold, __this_02 == (TMPro_TextMeshProUGUI_o *)0x0)) ||
        (pUVar31 = TMPro_TMP_Text__get_rectTransform
                             ((TMPro_TMP_Text_o *)__this_02,(MethodInfo *)0x0),
        pUVar31 == (UnityEngine_RectTransform_o *)0x0)) ||
       (pUVar32 = UnityEngine_Transform__GetParent__ICF3
                            ((UnityEngine_Transform_o *)pUVar31,(MethodInfo *)0x0),
       pUVar32 == (UnityEngine_Transform_o *)0x0)) goto LAB_18040dac9;
    UnityEngine_Component__GetComponent<object>
              ((UnityEngine_Component_o *)pUVar32,
               (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
  }
  else {
    if (iVar6 == 1) {
      (__this->fields).__1__state = -1;
      pCVar7 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar7 != (CamMgr_o *)0x0) {
        fVar38 = CamMgr__GetMinY(pCVar7,(MethodInfo *)0x0);
        (__this->fields)._playerStartPos_5__4.fields.y = fVar38 - 2.0;
        pGVar15 = GameBallPreview_TypeInfo->static_fields->I;
        if ((pGVar15 != (GameBallPreview_o *)0x0) &&
           (pUVar30 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pGVar15,(MethodInfo *)0x0),
           pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar30,false,(MethodInfo *)0x0);
          (__this->fields)._entryLen_5__5 = 1.3;
          pTVar10 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar10 != (TimeMgr_o *)0x0) {
            fVar38 = (pTVar10->fields)._gameSpeed;
            lVar35 = 0x20;
            while( true ) {
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pPVar11 = Player_TypeInfo->static_fields->I;
              if ((pPVar11 == (Player_o *)0x0) ||
                 (pPVar8 = (pPVar11->fields).CharControllers,
                 pPVar8 == (PlayerCharController_array *)0x0)) break;
              if (*(int *)&pPVar8->max_length <= (int)uVar36) {
                if (*(int *)&(PlayerCharControllerFalconer_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(PlayerCharControllerFalconer_TypeInfo);
                }
                (__this->fields)._falconer_5__6 =
                     PlayerCharControllerFalconer_TypeInfo->static_fields->I;
                thunk_FUN_180331db0(&(__this->fields)._falconer_5__6);
                if (DAT_183441b81 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441b81 = '\x01';
                }
                pUVar20 = UnityEngine_Vector3_TypeInfo->static_fields;
                fVar37 = (pUVar20->zeroVector).fields.y;
                fVar38 = (pUVar20->zeroVector).fields.z;
                (__this->fields)._falconLeftStartPos_5__7.fields.x = (pUVar20->zeroVector).fields.x;
                (__this->fields)._falconLeftStartPos_5__7.fields.y = fVar37;
                (__this->fields)._falconLeftStartPos_5__7.fields.z = fVar38;
                if (DAT_183441b81 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441b81 = '\x01';
                }
                pUVar20 = UnityEngine_Vector3_TypeInfo->static_fields;
                fVar37 = (pUVar20->zeroVector).fields.y;
                fVar38 = (pUVar20->zeroVector).fields.z;
                (__this->fields)._falconRightStartPos_5__8.fields.x = (pUVar20->zeroVector).fields.x
                ;
                (__this->fields)._falconRightStartPos_5__8.fields.y = fVar37;
                (__this->fields)._falconRightStartPos_5__8.fields.z = fVar38;
                (__this->fields)._startedFalcon_5__9 = false;
                goto LAB_18040c9db;
              }
              if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pPVar11 = Player_TypeInfo->static_fields->I;
              if ((pPVar11 == (Player_o *)0x0) ||
                 (pPVar8 = (pPVar11->fields).CharControllers,
                 pPVar8 == (PlayerCharController_array *)0x0)) break;
              if (*(uint *)&pPVar8->max_length <= uVar36) {
                FUN_1802b5700();
                pcVar24 = (code *)swi(3);
                uVar27 = (*pcVar24)();
                return (bool)uVar27;
              }
              lVar9 = *(longlong *)((longlong)pPVar8->m_Items + lVar35 + -0x20);
              if ((lVar9 == 0) ||
                 (pUVar14 = *(UnityEngine_Animator_o **)(lVar9 + 0x20),
                 pUVar14 == (UnityEngine_Animator_o *)0x0)) break;
              UnityEngine_Animator__set_speed(pUVar14,fVar38 * 0.5 * 4.0,(MethodInfo *)0x0);
              uVar36 = uVar36 + 1;
              lVar35 = lVar35 + 8;
            }
          }
        }
      }
      goto LAB_18040dac9;
    }
    if (iVar6 == 2) {
      (__this->fields).__1__state = -1;
LAB_18040c9db:
      pTVar10 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18040dac9;
      if ((pTVar10->fields)._gameTime - (__this->fields)._startTime_5__2 <
          (__this->fields)._entryLen_5__5) {
        if (__this_00 != (GridMgr_o *)0x0) {
          fVar38 = (__this_00->fields)._scrollSpeedMult;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          __this_01 = LevelMgr_TypeInfo->static_fields->I;
          if (__this_01 != (LevelMgr_o *)0x0) {
            fVar37 = LevelMgr__GetTurnLen(__this_01,(MethodInfo *)0x0);
            pTVar10 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar10 != (TimeMgr_o *)0x0) {
              GridMgr__ScrollBoard
                        (__this_00,
                         (float)((uint)(pTVar10->fields)._gameDeltaTime ^ 0x80000000) *
                         (fVar38 / fVar37),(MethodInfo *)0x0);
              pTVar10 = TimeMgr_TypeInfo->static_fields->I;
              if (pTVar10 != (TimeMgr_o *)0x0) {
                fVar38 = ((pTVar10->fields)._gameTime - (__this->fields)._startTime_5__2) /
                         (__this->fields)._entryLen_5__5;
                if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(Player_TypeInfo);
                }
                pPVar11 = Player_TypeInfo->static_fields->I;
                if (pPVar11 != (Player_o *)0x0) {
                  pUVar32 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
                  UStack_78.fields.x = (__this->fields)._playerTgtPos_5__3.fields.x;
                  UStack_78.fields.y = (__this->fields)._playerTgtPos_5__3.fields.y;
                  uVar1._0_4_ = (__this->fields)._playerStartPos_5__4.fields.x;
                  uVar1._4_4_ = (__this->fields)._playerStartPos_5__4.fields.y;
                  if (fVar38 < 0.0) {
                    fVar37 = 0.0;
                  }
                  else {
                    fVar37 = fVar38;
                    if (1.0 < fVar38) {
                      fVar37 = 1.0;
                    }
                  }
                  fStack_88 = (float)uVar1;
                  fStack_84 = (float)((ulonglong)uVar1 >> 0x20);
                  if (pUVar32 != (UnityEngine_Transform_o *)0x0) {
                    UStack_78.fields.y = (UStack_78.fields.y - fStack_84) * fVar37 + fStack_84;
                    UStack_78.fields.x = (UStack_78.fields.x - fStack_88) * fVar37 + fStack_88;
                    UStack_78.fields.z =
                         ((__this->fields)._playerTgtPos_5__3.fields.z -
                         (__this->fields)._playerStartPos_5__4.fields.z) * fVar37 +
                         (__this->fields)._playerStartPos_5__4.fields.z;
                    UnityEngine_Transform__set_position(pUVar32,&UStack_78,(MethodInfo *)0x0);
                    pPVar12 = (__this->fields)._falconer_5__6;
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar25 = UnityEngine_Object__op_Inequality
                                       ((UnityEngine_Object_o *)pPVar12,(UnityEngine_Object_o *)0x0,
                                        (MethodInfo *)0x0);
                    if (!bVar25) {
LAB_18040ceb2:
                      (__this->fields).__1__state = 2;
                      (__this->fields).__2__current = 0.0;
                      return true;
                    }
                    if ((__this->fields)._startedFalcon_5__9 == false) {
                      pPVar12 = (__this->fields)._falconer_5__6;
                      (__this->fields)._startedFalcon_5__9 = true;
                      if (((pPVar12 == (PlayerCharControllerFalconer_o *)0x0) ||
                          (pUVar13 = (UnityEngine_Component_o *)(pPVar12->fields).AnimFalconLeft,
                          pUVar13 == (UnityEngine_Component_o *)0x0)) ||
                         (pUVar32 = UnityEngine_Component__get_transform(pUVar13,(MethodInfo *)0x0),
                         pUVar32 == (UnityEngine_Transform_o *)0x0)) goto LAB_18040dac9;
                      pUVar29 = UnityEngine_Transform__get_position
                                          (&UStack_78,pUVar32,(MethodInfo *)0x0);
                      fVar37 = (pUVar29->fields).z;
                      fVar39 = (pUVar29->fields).y;
                      (__this->fields)._falconLeftStartPos_5__7.fields.x = (pUVar29->fields).x;
                      (__this->fields)._falconLeftStartPos_5__7.fields.y = fVar39;
                      (__this->fields)._falconLeftStartPos_5__7.fields.z = fVar37;
                      pPVar12 = (__this->fields)._falconer_5__6;
                      if (((pPVar12 == (PlayerCharControllerFalconer_o *)0x0) ||
                          (pUVar13 = (UnityEngine_Component_o *)(pPVar12->fields).AnimFalconRight,
                          pUVar13 == (UnityEngine_Component_o *)0x0)) ||
                         (pUVar32 = UnityEngine_Component__get_transform(pUVar13,(MethodInfo *)0x0),
                         pUVar32 == (UnityEngine_Transform_o *)0x0)) goto LAB_18040dac9;
                      pUVar29 = UnityEngine_Transform__get_position
                                          (&UStack_78,pUVar32,(MethodInfo *)0x0);
                      pPVar12 = (__this->fields)._falconer_5__6;
                      fVar39 = (pUVar29->fields).y;
                      fVar37 = (pUVar29->fields).z;
                      (__this->fields)._falconRightStartPos_5__8.fields.x = (pUVar29->fields).x;
                      (__this->fields)._falconRightStartPos_5__8.fields.y = fVar39;
                      (__this->fields)._falconRightStartPos_5__8.fields.z = fVar37;
                      if (pPVar12 == (PlayerCharControllerFalconer_o *)0x0) goto LAB_18040dac9;
                      pUVar14 = (pPVar12->fields).AnimFalconLeft;
                      if (*(int *)&(PlayerCharControllerFalconer_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(PlayerCharControllerFalconer_TypeInfo);
                      }
                      if (pUVar14 == (UnityEngine_Animator_o *)0x0) goto LAB_18040dac9;
                      UnityEngine_Animator__SetBool__ICF2
                                (pUVar14,PlayerCharControllerFalconer_TypeInfo->static_fields->
                                         kIsFlyingProp,true,(MethodInfo *)0x0);
                      pPVar12 = (__this->fields)._falconer_5__6;
                      if ((pPVar12 == (PlayerCharControllerFalconer_o *)0x0) ||
                         (pUVar14 = (pPVar12->fields).AnimFalconRight,
                         pUVar14 == (UnityEngine_Animator_o *)0x0)) goto LAB_18040dac9;
                      UnityEngine_Animator__SetBool__ICF2
                                (pUVar14,PlayerCharControllerFalconer_TypeInfo->static_fields->
                                         kIsFlyingProp,true,(MethodInfo *)0x0);
                    }
                    pPVar12 = (__this->fields)._falconer_5__6;
                    fVar38 = (fVar38 - 0.5) + (fVar38 - 0.5);
                    if ((pPVar12 != (PlayerCharControllerFalconer_o *)0x0) &&
                       (pUVar13 = (UnityEngine_Component_o *)(pPVar12->fields).AnimFalconLeft,
                       pUVar13 != (UnityEngine_Component_o *)0x0)) {
                      pUVar32 = UnityEngine_Component__get_transform(pUVar13,(MethodInfo *)0x0);
                      uVar2._0_4_ = (__this->fields)._falconLeftStartPos_5__7.fields.x;
                      uVar2._4_4_ = (__this->fields)._falconLeftStartPos_5__7.fields.y;
                      fVar37 = (__this->fields)._falconLeftStartPos_5__7.fields.z;
                      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(Player_TypeInfo);
                      }
                      pPVar11 = Player_TypeInfo->static_fields->I;
                      if (pPVar11 != (Player_o *)0x0) {
                        pUVar29 = Player__GetAimStartPos(aUStack_68,pPVar11,0,(MethodInfo *)0x0);
                        UStack_78.fields.x = (pUVar29->fields).x;
                        UStack_78.fields.y = (pUVar29->fields).y;
                        if (fVar38 < 0.0) {
                          fVar39 = 0.0;
                        }
                        else {
                          fVar39 = fVar38;
                          if (1.0 < fVar38) {
                            fVar39 = 1.0;
                          }
                        }
                        fStack_88 = (float)uVar2;
                        fStack_84 = (float)((ulonglong)uVar2 >> 0x20);
                        if (pUVar32 != (UnityEngine_Transform_o *)0x0) {
                          UStack_78.fields.y = (UStack_78.fields.y - fStack_84) * fVar39 + fStack_84
                          ;
                          UStack_78.fields.x = (UStack_78.fields.x - fStack_88) * fVar39 + fStack_88
                          ;
                          UStack_78.fields.z = ((pUVar29->fields).z - fVar37) * fVar39 + fVar37;
                          UnityEngine_Transform__set_position(pUVar32,&UStack_78,(MethodInfo *)0x0);
                          pPVar12 = (__this->fields)._falconer_5__6;
                          if ((pPVar12 != (PlayerCharControllerFalconer_o *)0x0) &&
                             (pUVar13 = (UnityEngine_Component_o *)(pPVar12->fields).AnimFalconRight
                             , pUVar13 != (UnityEngine_Component_o *)0x0)) {
                            pUVar32 = UnityEngine_Component__get_transform
                                                (pUVar13,(MethodInfo *)0x0);
                            uVar3._0_4_ = (__this->fields)._falconRightStartPos_5__8.fields.x;
                            uVar3._4_4_ = (__this->fields)._falconRightStartPos_5__8.fields.y;
                            fVar37 = (__this->fields)._falconRightStartPos_5__8.fields.z;
                            pPVar11 = Player_TypeInfo->static_fields->I;
                            if (pPVar11 != (Player_o *)0x0) {
                              pUVar29 = Player__GetAimStartPos
                                                  (aUStack_68,pPVar11,1,(MethodInfo *)0x0);
                              UStack_78.fields.x = (pUVar29->fields).x;
                              UStack_78.fields.y = (pUVar29->fields).y;
                              if (fVar38 < 0.0) {
                                fVar38 = 0.0;
                              }
                              else if (1.0 < fVar38) {
                                fVar38 = 1.0;
                              }
                              fStack_88 = (float)uVar3;
                              fStack_84 = (float)((ulonglong)uVar3 >> 0x20);
                              if (pUVar32 != (UnityEngine_Transform_o *)0x0) {
                                UStack_78.fields.y =
                                     (UStack_78.fields.y - fStack_84) * fVar38 + fStack_84;
                                UStack_78.fields.x =
                                     (UStack_78.fields.x - fStack_88) * fVar38 + fStack_88;
                                UStack_78.fields.z =
                                     ((pUVar29->fields).z - fVar37) * fVar38 + fVar37;
                                UnityEngine_Transform__set_position
                                          (pUVar32,&UStack_78,(MethodInfo *)0x0);
                                goto LAB_18040ceb2;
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
        goto LAB_18040dac9;
      }
      pPVar12 = (__this->fields)._falconer_5__6;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar26 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pPVar12,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar26) {
        pPVar12 = (__this->fields)._falconer_5__6;
        if ((pPVar12 == (PlayerCharControllerFalconer_o *)0x0) ||
           (pUVar13 = (UnityEngine_Component_o *)(pPVar12->fields).AnimFalconLeft,
           pUVar13 == (UnityEngine_Component_o *)0x0)) goto LAB_18040dac9;
        pUVar32 = UnityEngine_Component__get_transform(pUVar13,(MethodInfo *)0x0);
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar11 = Player_TypeInfo->static_fields->I;
        if ((pPVar11 == (Player_o *)0x0) ||
           (pUVar29 = Player__GetAimStartPos(aUStack_68,pPVar11,0,(MethodInfo *)0x0),
           pUVar32 == (UnityEngine_Transform_o *)0x0)) goto LAB_18040dac9;
        UStack_78.fields.x = (pUVar29->fields).x;
        UStack_78.fields.y = (pUVar29->fields).y;
        UStack_78.fields.z = (pUVar29->fields).z;
        UnityEngine_Transform__set_position(pUVar32,&UStack_78,(MethodInfo *)0x0);
        pPVar12 = (__this->fields)._falconer_5__6;
        if ((pPVar12 == (PlayerCharControllerFalconer_o *)0x0) ||
           (pUVar13 = (UnityEngine_Component_o *)(pPVar12->fields).AnimFalconRight,
           pUVar13 == (UnityEngine_Component_o *)0x0)) goto LAB_18040dac9;
        pUVar32 = UnityEngine_Component__get_transform(pUVar13,(MethodInfo *)0x0);
        pPVar11 = Player_TypeInfo->static_fields->I;
        if ((pPVar11 == (Player_o *)0x0) ||
           (pUVar29 = Player__GetAimStartPos(aUStack_68,pPVar11,1,(MethodInfo *)0x0),
           pUVar32 == (UnityEngine_Transform_o *)0x0)) goto LAB_18040dac9;
        UStack_78.fields.x = (pUVar29->fields).x;
        UStack_78.fields.y = (pUVar29->fields).y;
        UStack_78.fields.z = (pUVar29->fields).z;
        UnityEngine_Transform__set_position(pUVar32,&UStack_78,(MethodInfo *)0x0);
      }
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if ((pPVar11 == (Player_o *)0x0) ||
         (pUVar32 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0),
         pUVar32 == (UnityEngine_Transform_o *)0x0)) goto LAB_18040dac9;
      UStack_78.fields.z = (__this->fields)._playerTgtPos_5__3.fields.z;
      UStack_78.fields.x = (__this->fields)._playerTgtPos_5__3.fields.x;
      UStack_78.fields.y = (__this->fields)._playerTgtPos_5__3.fields.y;
      UnityEngine_Transform__set_position(pUVar32,&UStack_78,(MethodInfo *)0x0);
      (__this->fields)._playerTgtPos_5__3.fields.x = 0.0;
      (__this->fields)._playerTgtPos_5__3.fields.y = 0.0;
      (__this->fields)._playerTgtPos_5__3.fields.z = 0.0;
      (__this->fields)._playerStartPos_5__4.fields.x = 0.0;
      (__this->fields)._playerStartPos_5__4.fields.y = 0.0;
      (__this->fields)._playerStartPos_5__4.fields.z = 0.0;
      (__this->fields)._falconer_5__6 = (PlayerCharControllerFalconer_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._falconer_5__6);
      (__this->fields)._falconLeftStartPos_5__7.fields.x = 0.0;
      (__this->fields)._falconLeftStartPos_5__7.fields.y = 0.0;
      (__this->fields)._falconLeftStartPos_5__7.fields.z = 0.0;
      (__this->fields)._falconRightStartPos_5__8.fields.x = 0.0;
      (__this->fields)._falconRightStartPos_5__8.fields.y = 0.0;
      (__this->fields)._falconRightStartPos_5__8.fields.z = 0.0;
      goto LAB_18040d0dc;
    }
    if (iVar6 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_18040d380;
    }
    if (iVar6 != 4) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar38 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar38 - (__this->fields)._startTime_5__2 < 2.0) {
    pAVar21 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar21 != (AnimCurveMgr_o *)0x0) {
      __this_03 = (pAVar21->fields).CrvEaseOut;
      fVar38 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (__this_03 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar38 = UnityEngine_AnimationCurve__Evaluate
                           (__this_03,(fVar38 - (__this->fields)._startTime_5__2) * 0.5,
                            (MethodInfo *)0x0);
        pIVar22 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar22 != (InGameUI_o *)0x0) {
          pUVar31 = (pIVar22->fields).WrapperLeft;
          uVar4._0_4_ = (__this->fields)._falconLeftStartPos_5__7.fields.x;
          uVar4._4_4_ = (__this->fields)._falconLeftStartPos_5__7.fields.y;
          UStack_78.fields.x = (__this->fields)._falconRightStartPos_5__8.fields.x;
          UStack_78.fields.y = (__this->fields)._falconRightStartPos_5__8.fields.y;
          if (fVar38 < 0.0) {
            fVar37 = 0.0;
          }
          else {
            fVar37 = fVar38;
            if (1.0 < fVar38) {
              fVar37 = 1.0;
            }
          }
          fStack_88 = (float)uVar4;
          fStack_84 = (float)((ulonglong)uVar4 >> 0x20);
          if (pUVar31 != (UnityEngine_RectTransform_o *)0x0) {
            UVar34.fields.y = (fStack_84 - UStack_78.fields.y) * fVar37 + UStack_78.fields.y;
            UVar34.fields.x = (fStack_88 - UStack_78.fields.x) * fVar37 + UStack_78.fields.x;
            UnityEngine_RectTransform__set_anchoredPosition(pUVar31,UVar34,(MethodInfo *)0x0);
            pIVar22 = InGameUI_TypeInfo->static_fields->I;
            if (pIVar22 != (InGameUI_o *)0x0) {
              pUVar31 = (pIVar22->fields).WrapperHUDEquipment;
              pUVar23 = (InGameUI_TypeInfo->static_fields->I->fields).WrapperLeft;
              if (pUVar23 != (UnityEngine_RectTransform_o *)0x0) {
                UVar33 = UnityEngine_RectTransform__get_anchoredPosition(pUVar23,(MethodInfo *)0x0);
                pIVar22 = InGameUI_TypeInfo->static_fields->I;
                if ((pIVar22 != (InGameUI_o *)0x0) &&
                   (pUVar23 = (pIVar22->fields).WrapperHUDEquipment,
                   pUVar23 != (UnityEngine_RectTransform_o *)0x0)) {
                  UVar34 = UnityEngine_RectTransform__get_anchoredPosition
                                     (pUVar23,(MethodInfo *)0x0);
                  fStackX_c = UVar34.fields.y;
                  if (pUVar31 != (UnityEngine_RectTransform_o *)0x0) {
                    fStackX_18 = UVar33.fields.x;
                    value_00.fields.y = fStackX_c;
                    value_00.fields.x = fStackX_18;
                    UnityEngine_RectTransform__set_anchoredPosition
                              (pUVar31,value_00,(MethodInfo *)0x0);
                    pIVar22 = InGameUI_TypeInfo->static_fields->I;
                    if (pIVar22 != (InGameUI_o *)0x0) {
                      pUVar31 = (pIVar22->fields).WrapperRight;
                      if (pUVar31 != (UnityEngine_RectTransform_o *)0x0) {
                        value_01.fields.y = 0.0;
                        value_01.fields.x = (1.0 - fVar38) * 300.0;
                        UnityEngine_RectTransform__set_anchoredPosition
                                  (pUVar31,value_01,(MethodInfo *)0x0);
                        (__this->fields).__1__state = 4;
                        (__this->fields).__2__current = 0.0;
                        return true;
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
  else {
    pIVar22 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar22 != (InGameUI_o *)0x0) {
      value.fields.x = (__this->fields)._falconLeftStartPos_5__7.fields.x;
      value.fields.y = (__this->fields)._falconLeftStartPos_5__7.fields.y;
      pUVar31 = (pIVar22->fields).WrapperLeft;
      if (pUVar31 != (UnityEngine_RectTransform_o *)0x0) {
        UnityEngine_RectTransform__set_anchoredPosition(pUVar31,value,(MethodInfo *)0x0);
        pIVar22 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar22 != (InGameUI_o *)0x0) {
          pUVar31 = (pIVar22->fields).WrapperHUDEquipment;
          pUVar23 = (InGameUI_TypeInfo->static_fields->I->fields).WrapperLeft;
          if (pUVar23 != (UnityEngine_RectTransform_o *)0x0) {
            UVar33 = UnityEngine_RectTransform__get_anchoredPosition(pUVar23,(MethodInfo *)0x0);
            pIVar22 = InGameUI_TypeInfo->static_fields->I;
            if ((pIVar22 != (InGameUI_o *)0x0) &&
               (pUVar23 = (pIVar22->fields).WrapperHUDEquipment,
               pUVar23 != (UnityEngine_RectTransform_o *)0x0)) {
              UVar34 = UnityEngine_RectTransform__get_anchoredPosition(pUVar23,(MethodInfo *)0x0);
              fStackX_c = UVar34.fields.y;
              if (pUVar31 != (UnityEngine_RectTransform_o *)0x0) {
                fStackX_18 = UVar33.fields.x;
                value_02.fields.y = fStackX_c;
                value_02.fields.x = fStackX_18;
                UnityEngine_RectTransform__set_anchoredPosition(pUVar31,value_02,(MethodInfo *)0x0);
                pIVar22 = InGameUI_TypeInfo->static_fields->I;
                if (pIVar22 != (InGameUI_o *)0x0) {
                  pUVar31 = (pIVar22->fields).WrapperRight;
                  if (DAT_183441d87 == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                    DAT_183441d87 = '\x01';
                  }
                  if (pUVar31 != (UnityEngine_RectTransform_o *)0x0) {
                    value_03.fields.y =
                         (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
                    value_03.fields.x =
                         (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                    UnityEngine_RectTransform__set_anchoredPosition
                              (pUVar31,value_03,(MethodInfo *)0x0);
                    (__this->fields)._falconRightStartPos_5__8.fields.x = 0.0;
                    (__this->fields)._falconRightStartPos_5__8.fields.y = 0.0;
                    (__this->fields)._falconRightStartPos_5__8.fields.z = 0.0;
                    (__this->fields)._falconLeftStartPos_5__7.fields.x = 0.0;
                    (__this->fields)._falconLeftStartPos_5__7.fields.y = 0.0;
                    (__this->fields)._falconLeftStartPos_5__7.fields.z = 0.0;
                    return false;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18040dac9:
  FUN_1802b5710();
  pcVar24 = (code *)swi(3);
  uVar27 = (*pcVar24)();
  return (bool)uVar27;
}

/* ==================== GridMgr.<_RunEnteringLvl>d__48 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40DAE0 | VA 0x18040DAE0 | Ghidra 函数: GridMgr.<_RunEnteringLvl>d__48$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_RunEnteringLvl>d__48__System_Collections_IEnumerator_Reset
               (GridMgr___RunEnteringLvl_d__48_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_RunEnteringLvl>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_RunSavannaWind>d__149 :: private bool MoveNext() { } | RVA 0x40DB20 | VA 0x18040DB20 | Ghidra 函数: GridMgr.<_RunSavannaWind>d__149$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_RunSavannaWind>d__149__MoveNext
               (GridMgr___RunSavannaWind_d__149_o *__this,MethodInfo *method)

{
  int iVar1;
  GridMgr_o *pGVar2;
  BattleSaveData_o *pBVar3;
  ThreadSafeRandom_o *pTVar4;
  code *pcVar5;
  undefined uVar6;
  int32_t iVar7;
  float fVar8;
  
  if (DAT_183441eda == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_183441eda = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((pGVar2 == (GridMgr_o *)0x0) ||
       (pTVar4 = (pGVar2->fields).MiscRndThreadSafe, pTVar4 == (ThreadSafeRandom_o *)0x0))
    goto LAB_18040dd63;
    iVar7 = ThreadSafeRandom__RandomRange(pTVar4,0x14,0x3c,(MethodInfo *)0x0);
    (__this->fields)._nextWindTime_5__2 = (float)iVar7;
LAB_18040dbc9:
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18040dd63;
    if (((pBVar3->fields).FinalBossTurn < (pBVar3->fields).CurTurn) &&
       (0 < (BattleSaveData_TypeInfo->static_fields->I->fields).FinalBossTurn)) {
      return false;
    }
    if ((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime <
        (__this->fields)._nextWindTime_5__2) goto LAB_18040dd49;
    if ((pGVar2 == (GridMgr_o *)0x0) ||
       (pTVar4 = (pGVar2->fields).MiscRndThreadSafe, pTVar4 == (ThreadSafeRandom_o *)0x0))
    goto LAB_18040dd63;
    iVar7 = ThreadSafeRandom__RandomSign(pTVar4,(MethodInfo *)0x0);
    (pGVar2->fields)._windXDir = (float)iVar7;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18040dd63;
    (__this->fields)._startTime_5__3 = (pBVar3->fields).ElapsedTime;
    pTVar4 = (pGVar2->fields).MiscRndThreadSafe;
    if (pTVar4 == (ThreadSafeRandom_o *)0x0) goto LAB_18040dd63;
    fVar8 = ThreadSafeRandom__RandomRange(pTVar4,3.0,8.0,(MethodInfo *)0x0);
    (__this->fields)._windLen_5__4 = fVar8;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      goto LAB_18040dbc9;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    if ((pBVar3->fields).ElapsedTime - (__this->fields)._startTime_5__3 <
        (__this->fields)._windLen_5__4) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pGVar2 != (GridMgr_o *)0x0) {
      (pGVar2->fields)._windXDir = 0.0;
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar3 != (BattleSaveData_o *)0x0) {
        pTVar4 = (pGVar2->fields).MiscRndThreadSafe;
        fVar8 = (pBVar3->fields).ElapsedTime;
        if (pTVar4 != (ThreadSafeRandom_o *)0x0) {
          iVar7 = ThreadSafeRandom__RandomRange(pTVar4,0x14,0x3c,(MethodInfo *)0x0);
          (__this->fields)._nextWindTime_5__2 = (float)iVar7 + fVar8;
LAB_18040dd49:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_18040dd63:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GridMgr.<_RunSavannaWind>d__149 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40DD70 | VA 0x18040DD70 | Ghidra 函数: GridMgr.<_RunSavannaWind>d__149$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_RunSavannaWind>d__149__System_Collections_IEnumerator_Reset
               (GridMgr___RunSavannaWind_d__149_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_RunSavannaWind>d__149_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_RunTimeFreeze>d__77 :: private bool MoveNext() { } | RVA 0x40DDB0 | VA 0x18040DDB0 | Ghidra 函数: GridMgr.<_RunTimeFreeze>d__77$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_RunTimeFreeze>d__77__MoveNext
               (GridMgr___RunTimeFreeze_d__77_o *__this,MethodInfo *method)

{
  int iVar1;
  GridMgr_o *__this_00;
  InGameUI_o *pIVar2;
  UnityEngine_UI_Image_o *pUVar3;
  TimeMgr_o *pTVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  code *pcVar6;
  undefined uVar7;
  MEC_CoroutineHandle_o MVar8;
  int32_t iVar9;
  UnityEngine_GameObject_o *__this_01;
  System_Collections_Generic_IEnumerator_float__o *pSVar10;
  
  if (DAT_183441edb == '\0') {
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183441edb = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridMgr_o *)0x0) goto LAB_18040e09b;
    (__this_00->fields)._timeFrozen = true;
    pIVar2 = InGameUI_TypeInfo->static_fields->I;
    if (((pIVar2 == (InGameUI_o *)0x0) ||
        (pUVar3 = (pIVar2->fields).TimeFreezeOverlay, pUVar3 == (UnityEngine_UI_Image_o *)0x0)) ||
       (__this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
       __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18040e09b;
    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
    pIVar2 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar2 == (InGameUI_o *)0x0) goto LAB_18040e09b;
    pUVar3 = (pIVar2->fields).TimeFreezeOverlay;
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar10 = UIUtl___FadeImg(pUVar3,1.0,0.2,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar8 = MEC_Timing__RunCoroutine(pSVar10,(MethodInfo *)0x0);
    (__this->fields)._fadeAnim_5__2.fields._id = (int32_t)MVar8.fields._id;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18040e09b;
    (__this->fields)._startTime_5__3 = (pTVar4->fields)._gameTime;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18040e09b;
    pDVar5 = (pTVar4->fields).OnGameSpeedChanged;
    if (pDVar5 != (DelegateUtl_NoArgsEvent_o *)0x0) {
      (*(code *)(pDVar5->fields).super.super.invoke_impl)((pDVar5->fields).super.super.method_code);
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    if ((__this->fields).len <= (pTVar4->fields)._gameTime - (__this->fields)._startTime_5__3) {
      MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._fadeAnim_5__2.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
      pIVar2 = InGameUI_TypeInfo->static_fields->I;
      if (pIVar2 != (InGameUI_o *)0x0) {
        pUVar3 = (pIVar2->fields).TimeFreezeOverlay;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar10 = UIUtl___FadeImg(pUVar3,0.0,0.2,(MethodInfo *)0x0);
        MVar8 = MEC_Timing__RunCoroutine(pSVar10,(MethodInfo *)0x0);
        (__this->fields)._fadeAnim_5__2.fields._id = (int32_t)MVar8.fields._id;
        if (__this_00 != (GridMgr_o *)0x0) {
          (__this_00->fields)._timeFrozen = false;
          pTVar4 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar4 != (TimeMgr_o *)0x0) {
            pDVar5 = (pTVar4->fields).OnGameSpeedChanged;
            if (pDVar5 != (DelegateUtl_NoArgsEvent_o *)0x0) {
              (*(code *)(pDVar5->fields).super.super.invoke_impl)
                        ((pDVar5->fields).super.super.method_code,
                         (pDVar5->fields).super.super.method);
            }
            return false;
          }
        }
      }
    }
    else if (__this_00 != (GridMgr_o *)0x0) {
      iVar9 = GridMgr__GetTacticsState(__this_00,(MethodInfo *)0x0);
      if (iVar9 == 0) {
        pTVar4 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18040e09b;
        (__this->fields)._startTime_5__3 =
             (pTVar4->fields)._gameDeltaTime + (__this->fields)._startTime_5__3;
      }
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_18040e09b:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridMgr.<_RunTimeFreeze>d__77 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40E0B0 | VA 0x18040E0B0 | Ghidra 函数: GridMgr.<_RunTimeFreeze>d__77$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_RunTimeFreeze>d__77__System_Collections_IEnumerator_Reset
               (GridMgr___RunTimeFreeze_d__77_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_RunTimeFreeze>d__77_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_RunTwitchEvent>d__169 :: private bool MoveNext() { } | RVA 0x40E0F0 | VA 0x18040E0F0 | Ghidra 函数: GridMgr.<_RunTwitchEvent>d__169$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_RunTwitchEvent>d__169__MoveNext
               (GridMgr___RunTwitchEvent_d__169_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  uint uVar3;
  GridMgr_o *__this_00;
  FastPool_T__o *pFVar4;
  AudioMgr_o *__this_01;
  PickupMgr_o *pPVar5;
  CharBattleInst_o *__this_02;
  BallMgr_o *__this_03;
  Player_o *pPVar6;
  System_Collections_Generic_List_HeroInst__o *pSVar7;
  InGameUI_o *pIVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  BattleSaveData_o *pBVar10;
  LevelMgr_o *pLVar11;
  LevelInfo_o *pLVar12;
  GameMgr_o *pGVar13;
  UpgradeMgr_o *pUVar14;
  code *pcVar15;
  bool bVar16;
  undefined uVar17;
  int32_t iVar18;
  int32_t amt;
  PoolMgr_o *pPVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  LevelWave_o *pLVar22;
  Il2CppObject *pIVar23;
  System_Collections_Generic_IEnumerator_float__o *pSVar24;
  UnityEngine_GameObject_o *pUVar25;
  int iVar26;
  int32_t iVar27;
  float fVar28;
  UnityEngine_Vector2_o aimDir;
  float fVar29;
  float fVar30;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [2];
  
  if (DAT_183441edc == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_FastPool<BallObj>_get_Item__);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&LevelWave_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<GridPieceInfo>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12658);
    FUN_1802b54c0(&StringLiteral_10585);
    DAT_183441edc = '\x01';
  }
  uVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (uVar3 < 0xb) {
    iVar27 = 0;
    switch(uVar3) {
    case 0:
      (__this->fields).__1__state = -1;
      if ((BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) ||
         (__this_00 == (GridMgr_o *)0x0)) goto code_r0x00018040ee9c;
      (__this_00->fields).CurTwitchEvent = (__this->fields).evType;
      pIVar8 = InGameUI_TypeInfo->static_fields->I;
      if (pIVar8 == (InGameUI_o *)0x0) goto code_r0x00018040ee9c;
      InGameUI__CloseTwitchPoll(pIVar8,(__this->fields).evType,(MethodInfo *)0x0);
      switch((__this->fields).evType) {
      case 0:
        pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar14 == (UpgradeMgr_o *)0x0) ||
           (pBVar10 = BattleSaveData_TypeInfo->static_fields->I, pBVar10 == (BattleSaveData_o *)0x0)
           ) break;
        iVar26 = (int)((float)(pUVar14->fields).MaxHealth - (pBVar10->fields).CurHealth) / 10;
        if (iVar26 < 1) {
          iVar26 = 1;
        }
        (__this->fields)._numPotions_5__2 = iVar26;
        fVar28 = (float)(iVar26 * 2) * 0.5;
        if (3.0 <= fVar28) {
          fVar28 = 3.0;
        }
        (__this->fields)._len_5__3 = fVar28;
        (__this->fields)._i_5__8 = 0;
        goto code_r0x00018040e604;
      case 1:
        pPVar5 = PickupMgr_TypeInfo->static_fields->I;
        if (pPVar5 == (PickupMgr_o *)0x0) break;
        iVar27 = PickupMgr__GetClearBonus(pPVar5,(MethodInfo *)0x0);
        (__this->fields)._bonusGold_5__4 = iVar27;
        (__this->fields)._numGoldDrops_5__5 = 3;
        (__this->fields)._i_5__8 = 0;
        goto code_r0x00018040e747;
      case 2:
        (__this->fields)._numBabyBursts_5__6 = 10;
        (__this->fields)._i_5__8 = 0;
        goto code_r0x00018040e812;
      case 3:
        goto code_r0x00018040e980;
      case 4:
        pLVar22 = (LevelWave_o *)thunk_FUN_1802f0450(LevelWave_TypeInfo);
        LevelWave___ctor(pLVar22,1,(MethodInfo *)0x0);
        (__this->fields)._wave_5__7 = pLVar22;
        thunk_FUN_180331db0(&(__this->fields)._wave_5__7);
        pLVar22 = (__this->fields)._wave_5__7;
        if (pLVar22 != (LevelWave_o *)0x0) {
          (pLVar22->fields).OverlapWithPrevWaves = true;
          pLVar22 = (__this->fields)._wave_5__7;
          if (pLVar22 != (LevelWave_o *)0x0) {
            LevelWave__AddPieces(pLVar22,0,0x33,2,(MethodInfo *)0x0);
            pSVar24 = GridMgr___SpawnWave(__this_00,(__this->fields)._wave_5__7,0,(MethodInfo *)0x0)
            ;
            pUVar25 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            pSVar24 = MECExtensionMethods__CancelWith(pSVar24,pUVar25,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine(pSVar24,(MethodInfo *)0x0);
            fVar28 = GridMgr__WaitForTurns(__this_00,1.0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar28;
            (__this->fields).__1__state = 5;
            return true;
          }
        }
        break;
      case 5:
        (__this->fields)._i_5__8 = 0;
        goto code_r0x00018040ec0f;
      case 6:
        pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar14 != (UpgradeMgr_o *)0x0) {
          (pUVar14->fields).BaseSpeed = (pUVar14->fields).BaseSpeed * 0.25;
          pPVar19 = PoolMgr_TypeInfo->static_fields->I;
          if (pPVar19 != (PoolMgr_o *)0x0) {
            while (pFVar4 = (FastPool_T__o *)(pPVar19->fields).BallPool,
                  pFVar4 != (FastPool_T__o *)0x0) {
              iVar18 = FastPool<object>__get_Count__ICF9
                                 (pFVar4,(MethodInfo_AEC120 *)Method_FastPool<BallObj>_get_Count__);
              if (iVar18 <= iVar27) {
                pGVar13 = GameMgr_TypeInfo->static_fields->I;
                if (pGVar13 != (GameMgr_o *)0x0) {
                  fVar28 = GameMgr__WaitForBattleSeconds(pGVar13,10.0,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar28;
                  (__this->fields).__1__state = 8;
                  return true;
                }
                break;
              }
              pPVar19 = PoolMgr_TypeInfo->static_fields->I;
              if (((pPVar19 == (PoolMgr_o *)0x0) ||
                  (pFVar4 = (FastPool_T__o *)(pPVar19->fields).BallPool,
                  pFVar4 == (FastPool_T__o *)0x0)) ||
                 (pIVar23 = FastPool<object>__get_Item__ICF3
                                      (pFVar4,iVar27,
                                       (MethodInfo_AEC140 *)Method_FastPool<BallObj>_get_Item__),
                 pIVar23 == (Il2CppObject *)0x0)) break;
              iVar27 = iVar27 + 1;
              *(float *)&pIVar23[4].monitor = *(float *)&pIVar23[4].monitor * 0.25;
              pPVar19 = PoolMgr_TypeInfo->static_fields->I;
              if (pPVar19 == (PoolMgr_o *)0x0) break;
            }
          }
        }
        break;
      case 7:
        pGVar13 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar13 != (GameMgr_o *)0x0) {
          fVar28 = GameMgr__WaitForBattleSeconds(pGVar13,10.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar28;
          (__this->fields).__1__state = 9;
          return true;
        }
        break;
      default:
        goto code_r0x00018040ee2e;
      }
code_r0x00018040ee9c:
      FUN_1802b5710();
      pcVar15 = (code *)swi(3);
      uVar17 = (*pcVar15)();
      return (bool)uVar17;
    case 1:
      piVar1 = &(__this->fields)._i_5__8;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
code_r0x00018040e604:
      if ((__this->fields)._i_5__8 < (__this->fields)._numPotions_5__2) {
        pPVar5 = PickupMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar6 = Player_TypeInfo->static_fields->I;
        if ((pPVar6 != (Player_o *)0x0) &&
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
           pUVar20 != (UnityEngine_Transform_o *)0x0)) {
          pUVar21 = UnityEngine_Transform__get_position(aUStack_38,pUVar20,(MethodInfo *)0x0);
          UStack_48.fields.x = (pUVar21->fields).x;
          UStack_48.fields.y = (pUVar21->fields).y;
          fVar28 = (pUVar21->fields).z;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar21 = Mathk__UnseededRandomOnUnitCircle3(aUStack_38,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar21->fields).x;
          uVar2._4_4_ = (pUVar21->fields).y;
          fVar29 = UStack_48.fields.x + (float)uVar2;
          fVar30 = UStack_48.fields.y + SUB84(uVar2,4);
          UStack_48.fields._0_8_ = uVar2;
          if (pPVar5 != (PickupMgr_o *)0x0) {
            UStack_48.fields.y = fVar30;
            UStack_48.fields.x = fVar29;
            UStack_48.fields.z = fVar28 + (pUVar21->fields).z;
            PickupMgr__DropPickup(pPVar5,&UStack_48,1,(MethodInfo *)0x0);
            pGVar13 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar13 != (GameMgr_o *)0x0) {
              fVar28 = GameMgr__WaitForBattleSeconds
                                 (pGVar13,(__this->fields)._len_5__3 /
                                          (float)(__this->fields)._numPotions_5__2,(MethodInfo *)0x0
                                 );
              (__this->fields).__2__current = fVar28;
              (__this->fields).__1__state = 1;
              return true;
            }
          }
        }
        goto code_r0x00018040ee9c;
      }
      break;
    case 2:
      piVar1 = &(__this->fields)._i_5__8;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
code_r0x00018040e747:
      if ((__this->fields)._i_5__8 < (__this->fields)._numGoldDrops_5__5) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        __this_01 = AudioMgr_TypeInfo->static_fields->I;
        if (__this_01 != (AudioMgr_o *)0x0) {
          AudioMgr__PlayEvent(__this_01,StringLiteral_10585,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
          pPVar5 = PickupMgr_TypeInfo->static_fields->I;
          if (pPVar5 != (PickupMgr_o *)0x0) {
            PickupMgr__DropGoldAnywhere
                      (pPVar5,(__this->fields)._bonusGold_5__4 / (__this->fields)._numGoldDrops_5__5
                       ,(MethodInfo *)0x0);
            pGVar13 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar13 != (GameMgr_o *)0x0) {
              fVar28 = GameMgr__WaitForBattleSeconds(pGVar13,1.0,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar28;
              (__this->fields).__1__state = 2;
              return true;
            }
          }
        }
        goto code_r0x00018040ee9c;
      }
      break;
    case 3:
      piVar1 = &(__this->fields)._i_5__8;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
code_r0x00018040e812:
      if ((__this->fields)._i_5__8 < (__this->fields)._numBabyBursts_5__6) {
        __this_02 = CharBattleInst_TypeInfo->static_fields->I;
        if (DAT_183441c9c == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441c9c = '\x01';
        }
        if (__this_02 != (CharBattleInst_o *)0x0) {
          aimDir.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
          aimDir.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
          CharBattleInst__PlayShootSFX(__this_02,aimDir,(MethodInfo *)0x0);
          __this_03 = BallMgr_TypeInfo->static_fields->I;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar6 = Player_TypeInfo->static_fields->I;
          if (((pPVar6 != (Player_o *)0x0) &&
              (pUVar20 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
              pUVar20 != (UnityEngine_Transform_o *)0x0)) &&
             (pUVar21 = UnityEngine_Transform__get_position(aUStack_38,pUVar20,(MethodInfo *)0x0),
             __this_03 != (BallMgr_o *)0x0)) {
            UStack_48.fields.x = (pUVar21->fields).x;
            UStack_48.fields.y = (pUVar21->fields).y;
            UStack_48.fields.z = (pUVar21->fields).z;
            BallMgr__LaunchRandomBabies
                      (__this_03,&UStack_48,3,7,4,(HeroInst_o *)0x0,9999.0,9999.0,(MethodInfo *)0x0)
            ;
            pGVar13 = GameMgr_TypeInfo->static_fields->I;
            if (pGVar13 != (GameMgr_o *)0x0) {
              fVar28 = GameMgr__WaitForBattleSeconds(pGVar13,0.25,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar28;
              (__this->fields).__1__state = 3;
              return true;
            }
          }
        }
        goto code_r0x00018040ee9c;
      }
      break;
    case 4:
      (__this->fields).__1__state = -1;
code_r0x00018040e980:
      pGVar13 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar13 == (GameMgr_o *)0x0) goto code_r0x00018040ee9c;
      if ((pGVar13->fields).CurState != 0) {
        (__this->fields).__1__state = 4;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar10 == (BattleSaveData_o *)0x0) ||
         (pSVar7 = (pBVar10->fields).Heroes,
         pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto code_r0x00018040ee9c;
      if ((pSVar7->fields)._size < 2) {
        pIVar8 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar8 == (InGameUI_o *)0x0) goto code_r0x00018040ee9c;
        InGameUI__CloseTwitchPoll(pIVar8,StringLiteral_12658,(MethodInfo *)0x0);
      }
      else {
        pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar10 == (BattleSaveData_o *)0x0) ||
           (pSVar7 = (pBVar10->fields).Heroes,
           pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto code_r0x00018040ee9c;
        iVar27 = UnityEngine_Random__Range__ICF2(0,(pSVar7->fields)._size,(MethodInfo *)0x0);
        pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar10 == (BattleSaveData_o *)0x0) ||
           (pSVar7 = (pBVar10->fields).Heroes,
           pSVar7 == (System_Collections_Generic_List_HeroInst__o *)0x0)) goto code_r0x00018040ee9c;
        System_Collections_Generic_List<object>__RemoveAt
                  ((System_Collections_Generic_List_object__o *)pSVar7,iVar27,
                   (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<HeroInst>_RemoveAt__
                  );
        pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar14 == (UpgradeMgr_o *)0x0) goto code_r0x00018040ee9c;
        pDVar9 = (pUVar14->fields).OnHeroesChanged;
        if (pDVar9 != (DelegateUtl_NoArgsEvent_o *)0x0) {
          (*(code *)(pDVar9->fields).super.super.invoke_impl)
                    ((pDVar9->fields).super.super.method_code,(pDVar9->fields).super.super.method);
        }
      }
      break;
    case 5:
      pLVar22 = (__this->fields)._wave_5__7;
      (__this->fields).__1__state = -1;
      if (pLVar22 != (LevelWave_o *)0x0) {
        LevelWave__Clear(pLVar22,(MethodInfo *)0x0);
        pLVar22 = (__this->fields)._wave_5__7;
        if ((pLVar22 != (LevelWave_o *)0x0) &&
           (LevelWave__AddPieces(pLVar22,0,0x34,2,(MethodInfo *)0x0), __this_00 != (GridMgr_o *)0x0)
           ) {
          pSVar24 = GridMgr___SpawnWave(__this_00,(__this->fields)._wave_5__7,0,(MethodInfo *)0x0);
          pUVar25 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pSVar24 = MECExtensionMethods__CancelWith(pSVar24,pUVar25,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine(pSVar24,(MethodInfo *)0x0);
          fVar28 = GridMgr__WaitForTurns(__this_00,1.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar28;
          (__this->fields).__1__state = 6;
          return true;
        }
      }
      goto code_r0x00018040ee9c;
    case 6:
      pLVar22 = (__this->fields)._wave_5__7;
      (__this->fields).__1__state = -1;
      if (pLVar22 == (LevelWave_o *)0x0) goto code_r0x00018040ee9c;
      LevelWave__Clear(pLVar22,(MethodInfo *)0x0);
      pLVar22 = (__this->fields)._wave_5__7;
      if ((pLVar22 == (LevelWave_o *)0x0) ||
         (LevelWave__AddPieces(pLVar22,0,0x32,2,(MethodInfo *)0x0), __this_00 == (GridMgr_o *)0x0))
      goto code_r0x00018040ee9c;
      pSVar24 = GridMgr___SpawnWave(__this_00,(__this->fields)._wave_5__7,0,(MethodInfo *)0x0);
      pUVar25 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pSVar24 = MECExtensionMethods__CancelWith(pSVar24,pUVar25,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(pSVar24,(MethodInfo *)0x0);
      break;
    case 7:
      piVar1 = &(__this->fields)._i_5__8;
      *piVar1 = *piVar1 + 1;
      (__this->fields).__1__state = -1;
code_r0x00018040ec0f:
      if ((__this->fields)._i_5__8 < 3) {
        pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar10 != (BattleSaveData_o *)0x0) {
          iVar26 = (pBVar10->fields).NumRows;
          pLVar22 = (LevelWave_o *)thunk_FUN_1802f0450(LevelWave_TypeInfo);
          LevelWave___ctor(pLVar22,iVar26 + -4,(MethodInfo *)0x0);
          if (pLVar22 != (LevelWave_o *)0x0) {
            (pLVar22->fields).OverlapWithPrevWaves = true;
            (pLVar22->fields).SpawnTurnLength = 1.0;
            for (; iVar27 < (pLVar22->fields).Length; iVar27 = iVar27 + 1) {
              do {
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar11 = LevelMgr_TypeInfo->static_fields->I;
                if (((pLVar11 == (LevelMgr_o *)0x0) ||
                    (pLVar12 = (pLVar11->fields).CurLevelInfo, pLVar12 == (LevelInfo_o *)0x0)) ||
                   (pIVar23 = ListUtl__PickRandomItem<object>
                                        ((System_Object_array *)(pLVar12->fields).EnemyList,
                                         (System_Random_o *)0x0,
                                         (MethodInfo_949C70 *)
                                         Method_ListUtl_PickRandomItem<GridPieceInfo>__),
                   pIVar23 == (Il2CppObject *)0x0)) goto code_r0x00018040ee9c;
                iVar18 = *(int32_t *)&pIVar23[5].monitor;
                if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar16 = StatUtl__IsBoss(iVar18,(MethodInfo *)0x0);
              } while (bVar16);
              iVar18 = *(int32_t *)&pIVar23[5].monitor;
              amt = UnityEngine_Random__Range__ICF2(2,5,(MethodInfo *)0x0);
              LevelWave__AddPieces(pLVar22,iVar27,iVar18,amt,(MethodInfo *)0x0);
            }
            pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
            if ((pBVar10 != (BattleSaveData_o *)0x0) && (__this_00 != (GridMgr_o *)0x0)) {
              pSVar24 = GridMgr___SpawnWave(__this_00,pLVar22,(pBVar10->fields).NumRows + -1,
                                            (MethodInfo *)0x0);
              pUVar25 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              pSVar24 = MECExtensionMethods__CancelWith(pSVar24,pUVar25,(MethodInfo *)0x0);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__RunCoroutine(pSVar24,(MethodInfo *)0x0);
              pGVar13 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar13 != (GameMgr_o *)0x0) {
                fVar28 = GameMgr__WaitForBattleSeconds(pGVar13,1.5,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar28;
                (__this->fields).__1__state = 7;
                return true;
              }
            }
          }
        }
        goto code_r0x00018040ee9c;
      }
      break;
    case 8:
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridMgr_o *)0x0) goto code_r0x00018040ee9c;
      (__this_00->fields).CurTwitchEvent = 8;
      pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar14 == (UpgradeMgr_o *)0x0) goto code_r0x00018040ee9c;
      UpgradeMgr__CalculateStats(pUVar14,(MethodInfo *)0x0);
      break;
    case 9:
      (__this->fields).__1__state = -1;
      break;
    case 10:
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridMgr_o *)0x0) goto code_r0x00018040ee9c;
      (__this_00->fields).CurTwitchEvent = 8;
      goto LAB_18040ee62;
    }
code_r0x00018040ee2e:
    (__this->fields)._wave_5__7 = (LevelWave_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._wave_5__7,0);
    bVar16 = true;
    (__this->fields).__1__state = 10;
    (__this->fields).__2__current = 0.0;
  }
  else {
LAB_18040ee62:
    bVar16 = false;
  }
  return bVar16;
}

/* ==================== GridMgr.<_RunTwitchEvent>d__169 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x40EEF0 | VA 0x18040EEF0 | Ghidra 函数: GridMgr.<_RunTwitchEvent>d__169$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_RunTwitchEvent>d__169__System_Collections_IEnumerator_Reset
               (GridMgr___RunTwitchEvent_d__169_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_RunTwitchEvent>d__169_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_SpawnWave>d__120 :: private bool MoveNext() { } | RVA 0x40EF30 | VA 0x18040EF30 | Ghidra 函数: GridMgr.<_SpawnWave>d__120$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_SpawnWave>d__120__MoveNext(GridMgr___SpawnWave_d__120_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  int32_t numTurns;
  GridMgr_o *__this_00;
  LevelWave_o *pLVar3;
  GameCheatMgr_o *pGVar4;
  InfoDB_o *pIVar5;
  GridPieceInfo_array *pGVar6;
  GridPieceInfo_o *pGVar7;
  LevelMgr_o *pLVar8;
  System_Random_o *pSVar9;
  ThreadSafeRandom_o *__this_01;
  UnityEngine_Behaviour_o *pUVar10;
  UpgradeMgr_o *__this_02;
  System_Collections_Generic_List_List_EnemyPlacement___o *pSVar11;
  BattleSaveData_o *pBVar12;
  System_Collections_Generic_List_GridPieceInst__o *pSVar13;
  UnityEngine_Object_o *x;
  CharBattleInst_o *pCVar14;
  code *pcVar15;
  uint type;
  bool bVar16;
  undefined uVar17;
  int32_t iVar18;
  System_Collections_Generic_List_GridPieceType__o *pSVar19;
  System_Collections_Generic_List_T__o *__this_03;
  GridPieceInst_o *pGVar20;
  GridPieceInst_o *pGVar21;
  GridPieceInst_o *pGVar22;
  GridPieceObj_o *pGVar23;
  PassiveInst_o *pPVar24;
  int64_t iVar25;
  System_Collections_Generic_List_Guid__o *__this_04;
  int iVar26;
  int iVar27;
  int iVar28;
  int32_t iVar29;
  int iVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 extraout_XMM0_Qb;
  undefined4 uVar35;
  float fVar36;
  undefined auVar37 [16];
  undefined auVar38 [16];
  uint uStackX_8;
  int iStackX_18;
  int iStack_f8;
  System_Guid_o aSStack_e8 [8];
  
  if (DAT_183441edd == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<GridPieceType>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_Contains__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyPlacement>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyPlacement>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_891);
    DAT_183441edd = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  iVar28 = (__this->fields).__1__state;
  if (iVar28 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridMgr_o *)0x0) goto LAB_180410475;
    (__this_00->fields)._isSpawningWave = true;
    pLVar3 = (__this->fields).wave;
    if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
    if (((pLVar3->fields).OverlapWithPrevWaves == false) && (1 < (pLVar3->fields).Length)) {
      pCVar14 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar14 == (CharBattleInst_o *)0x0) goto LAB_180410475;
      iVar29 = CharBattleInst__GetTimeMode(pCVar14,(MethodInfo *)0x0);
      if (iVar29 != 1) {
        pLVar3 = (__this->fields).wave;
        if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
        iVar28 = (pLVar3->fields).Length;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar8 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_180410475;
        fVar33 = LevelMgr__GetTurnLen(pLVar8,(MethodInfo *)0x0);
        (__this->fields)._waitLen_5__3 = fVar33 * (float)(iVar28 + -1);
        pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
        (__this->fields)._startTime_5__4 = (pBVar12->fields).ElapsedTime;
        goto LAB_18040f232;
      }
    }
  }
  else {
    if (iVar28 != 1) {
      if (iVar28 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      goto LAB_18041021f;
    }
    (__this->fields).__1__state = -1;
LAB_18040f232:
    pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
    if ((pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__4 <
        (__this->fields)._waitLen_5__3) {
      pSVar13 = (pBVar12->fields).Pieces;
      if (pSVar13 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) goto LAB_180410475;
      if ((pSVar13->fields)._size != 0) {
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    if (__this_00 == (GridMgr_o *)0x0) goto LAB_180410475;
  }
  pSVar13 = (__this_00->fields)._justSpawned;
  if (pSVar13 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    (__this->fields)._justSpawnedStartIdx_5__2 = (pSVar13->fields)._size;
    (__this->fields)._i_5__5 = 0;
    while( true ) {
      iVar28 = 0;
      pLVar3 = (__this->fields).wave;
      if (pLVar3 == (LevelWave_o *)0x0) break;
      if ((pLVar3->fields).Length <= (__this->fields)._i_5__5) {
        iVar29 = (__this->fields)._justSpawnedStartIdx_5__2;
        goto LAB_1804102b0;
      }
      if ((((__this->fields).wave)->fields).PlacementType == 1) {
        iVar27 = (__this->fields).y;
        while( true ) {
          pLVar3 = (__this->fields).wave;
          if (((pLVar3 == (LevelWave_o *)0x0) ||
              (pSVar11 = (pLVar3->fields).EnemyPlacements,
              pSVar11 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0)) ||
             (iVar25 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar11,
                                  (__this->fields)._i_5__5,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__
                                 ), iVar25 == 0)) goto LAB_180410475;
          if (*(int *)(iVar25 + 0x18) <= iVar28) break;
          pLVar3 = (__this->fields).wave;
          if (((pLVar3 == (LevelWave_o *)0x0) ||
              (pSVar11 = (pLVar3->fields).EnemyPlacements,
              pSVar11 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0)) ||
             (__this_04 = (System_Collections_Generic_List_Guid__o *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar11,
                                     (__this->fields)._i_5__5,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__
                                    ), __this_04 == (System_Collections_Generic_List_Guid__o *)0x0))
          goto LAB_180410475;
          System_Collections_Generic_List<Guid>__get_Item
                    (aSStack_e8,__this_04,iVar28,
                     (MethodInfo_1351840 *)
                     Method_System_Collections_Generic_List<EnemyPlacement>_get_Item__);
          iVar26 = aSStack_e8[0].fields._4_4_;
          type = aSStack_e8[0].fields._a;
          pIVar5 = InfoDB_TypeInfo->static_fields->I;
          if ((pIVar5 == (InfoDB_o *)0x0) ||
             (pGVar6 = (pIVar5->fields).GridPieces, pGVar6 == (GridPieceInfo_array *)0x0))
          goto LAB_180410475;
          if (*(uint *)&pGVar6->max_length <= (uint)aSStack_e8[0].fields._a) {
LAB_18041047b:
            FUN_1802b5700();
            pcVar15 = (code *)swi(3);
            uVar17 = (*pcVar15)();
            return (bool)uVar17;
          }
          pGVar7 = pGVar6->m_Items[aSStack_e8[0].fields._a];
          if (pGVar7 == (GridPieceInfo_o *)0x0) goto LAB_180410475;
          fVar33 = (pGVar7->fields).GridWidth;
          fVar36 = (pGVar7->fields).GridHeight;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          bVar16 = GridMgr__HasObjAtGridPos
                             (__this_00,(float)iVar26,(float)iVar27,fVar33,fVar36,
                              ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement,
                              (MethodInfo *)0x0);
          if (!bVar16) {
            pLVar3 = (__this->fields).wave;
            if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
            iVar29 = (pLVar3->fields).CurTurn;
            fVar33 = GridMgr__GetDefaultMoveSpeed(__this_00,(MethodInfo *)0x0);
            pGVar20 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
            GridPieceInst___ctor
                      (pGVar20,type,(float)aSStack_e8[0].fields._4_4_,(float)iVar27,iVar29,fVar33,
                       (MethodInfo *)0x0);
            if (pGVar20 == (GridPieceInst_o *)0x0) goto LAB_180410475;
            (pGVar20->fields).IsFlippedX = (bool)aSStack_e8[0].fields._d;
            (pGVar20->fields).IsFlippedY = (bool)aSStack_e8[0].fields._e;
            pLVar3 = (__this->fields).wave;
            if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
            GridPieceInst__SetHealthMult(pGVar20,(pLVar3->fields).HealthMult,(MethodInfo *)0x0);
            pGVar23 = GridMgr__CreatePiece(__this_00,pGVar20,false,(MethodInfo *)0x0);
            if ((pGVar23 == (GridPieceObj_o *)0x0) ||
               (pUVar10 = (UnityEngine_Behaviour_o *)(pGVar23->fields).Col,
               pUVar10 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180410475;
            UnityEngine_Behaviour__set_enabled(pUVar10,false,(MethodInfo *)0x0);
            pSVar13 = (__this_00->fields)._justSpawned;
            if (pSVar13 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)
            goto LAB_180410475;
            FUN_180001f30(pSVar13,pGVar20,
                          Method_System_Collections_Generic_List<GridPieceInst>_Add__);
          }
          iVar28 = iVar28 + 1;
        }
      }
      else {
        iStackX_18 = 0;
        iStack_f8 = -1;
        while( true ) {
          pLVar3 = (__this->fields).wave;
          if ((pLVar3 == (LevelWave_o *)0x0) ||
             (pSVar19 = LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,(MethodInfo *)0x0),
             pSVar19 == (System_Collections_Generic_List_GridPieceType__o *)0x0))
          goto LAB_180410475;
          if ((pSVar19->fields)._size <= iVar28) break;
          pLVar3 = (__this->fields).wave;
          if ((pLVar3 == (LevelWave_o *)0x0) ||
             (pSVar19 = LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,(MethodInfo *)0x0),
             pSVar19 == (System_Collections_Generic_List_GridPieceType__o *)0x0))
          goto LAB_180410475;
          uStackX_8 = System_Collections_Generic_List<int>__get_Item
                                ((System_Collections_Generic_List_int__o *)pSVar19,iVar28,
                                 (MethodInfo_1382E30 *)
                                 Method_System_Collections_Generic_List<GridPieceType>_get_Item__);
          if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pGVar4 = GameCheatMgr_TypeInfo->static_fields->I;
          if (pGVar4 == (GameCheatMgr_o *)0x0) goto LAB_180410475;
          if ((pGVar4->fields).AllowEditorGridPiece != false) {
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar16 = StatUtl__IsPassivePiece(uStackX_8,(MethodInfo *)0x0);
            if (!bVar16) {
              if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
              }
              pGVar4 = GameCheatMgr_TypeInfo->static_fields->I;
              if (pGVar4 == (GameCheatMgr_o *)0x0) goto LAB_180410475;
              uStackX_8 = ListUtl__PickRandomItem<Int32Enum>
                                    ((System_Collections_Generic_List_T__o *)
                                     (pGVar4->fields).EditorGridPieces,(__this_00->fields).LvlRnd,
                                     (MethodInfo_949BD0 *)
                                     Method_ListUtl_PickRandomItem<GridPieceType>__);
              pGVar4 = GameCheatMgr_TypeInfo->static_fields->I;
              if (pGVar4 == (GameCheatMgr_o *)0x0) goto LAB_180410475;
              if (((pGVar4->fields).LimitEditorGridPiece != false) && (0 < iVar28)) break;
            }
          }
          pIVar5 = InfoDB_TypeInfo->static_fields->I;
          if ((pIVar5 == (InfoDB_o *)0x0) ||
             (pGVar6 = (pIVar5->fields).GridPieces, pGVar6 == (GridPieceInfo_array *)0x0))
          goto LAB_180410475;
          if (*(uint *)&pGVar6->max_length <= uStackX_8) goto LAB_18041047b;
          pGVar7 = pGVar6->m_Items[(int)uStackX_8];
          if (pGVar7 == (GridPieceInfo_o *)0x0) goto LAB_180410475;
          fVar33 = (pGVar7->fields).GridWidth;
          fVar36 = (pGVar7->fields).GridHeight;
          iVar29 = (__this->fields).y;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar16 = StatUtl__IsAlly(uStackX_8,(MethodInfo *)0x0);
          if (bVar16) {
            iVar29 = (__this_00->fields).BotGridRow + -1;
          }
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar3 = (__this->fields).wave;
          if ((pLVar3 == (LevelWave_o *)0x0) ||
             (pLVar8 = LevelMgr_TypeInfo->static_fields->I, pLVar8 == (LevelMgr_o *)0x0))
          goto LAB_180410475;
          bVar16 = LevelMgr__IsBossTurn(pLVar8,(pLVar3->fields).CurTurn,(MethodInfo *)0x0);
          if (!bVar16) {
            pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar12 != (BattleSaveData_o *)0x0) {
              if ((pBVar12->fields).IsEndless != false) {
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar3 = (__this->fields).wave;
                if ((pLVar3 == (LevelWave_o *)0x0) ||
                   (pLVar8 = LevelMgr_TypeInfo->static_fields->I, pLVar8 == (LevelMgr_o *)0x0))
                goto LAB_180410475;
                bVar16 = LevelMgr__ShouldSpawnFuser
                                   (pLVar8,(pLVar3->fields).CurTurn,(MethodInfo *)0x0);
                if (bVar16) {
                  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                  }
                  pLVar3 = (__this->fields).wave;
                  if ((pLVar3 == (LevelWave_o *)0x0) ||
                     (pLVar8 = LevelMgr_TypeInfo->static_fields->I, pLVar8 == (LevelMgr_o *)0x0))
                  goto LAB_180410475;
                  bVar16 = LevelMgr__IsEndlessBossTurn
                                     (pLVar8,(pLVar3->fields).CurTurn,(MethodInfo *)0x0);
                  if (bVar16) goto LAB_18040f833;
                }
              }
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar16 = StatUtl__IsAlly(uStackX_8,(MethodInfo *)0x0);
              pSVar9 = (__this_00->fields).LvlRnd;
              pBVar12 = (__this_00->fields)._bSave;
              if (bVar16) {
                iVar27 = iVar28;
                if (-1 < iStack_f8) {
                  iVar27 = iStack_f8;
                }
                if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
                iVar26 = (pBVar12->fields).NumCols;
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                iVar26 = (iVar27 - iVar28) + iVar26;
                iStack_f8 = iVar27;
              }
              else {
                if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
                iVar26 = (pBVar12->fields).NumCols;
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                iVar26 = iVar26 - iVar28;
              }
              Mathk__RandomRange(pSVar9,0.0,((float)iVar26 - fVar33) + 1.0,(MethodInfo *)0x0);
              uVar34 = FUN_18034bf80();
              pfVar2 = &(pGVar7->fields).GridWidth;
              uVar35 = (undefined4)((ulonglong)extraout_XMM0_Qb >> 0x20);
              auVar37._8_4_ = (int)extraout_XMM0_Qb;
              auVar37._0_8_ = uVar34;
              auVar37._12_4_ = uVar35;
              if (*pfVar2 <= 1.0 && *pfVar2 != 1.0) {
                pSVar9 = (__this_00->fields).LvlRnd;
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                fVar31 = Mathk__RandomValue(pSVar9,(MethodInfo *)0x0);
                if (fVar31 < 0.5) {
                  auVar37._0_4_ = (float)uVar34 + 0.5;
                }
              }
              do {
                pBVar12 = (__this_00->fields)._bSave;
                if (pBVar12 == (BattleSaveData_o *)0x0) break;
                fVar31 = auVar37._0_4_;
                if (((float)(pBVar12->fields).NumCols - fVar33 < fVar31) ||
                   (bVar16 = GridMgr__IsPieceInJustSpawned
                                       (__this_00,fVar31,(float)iVar29,fVar33,fVar36,
                                        (MethodInfo *)0x0), !bVar16)) {
                  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(ColMgr_TypeInfo);
                  }
                  bVar16 = GridMgr__HasObjAtGridPos
                                     (__this_00,fVar31,(float)iVar29 + 0.15,fVar33,fVar36,
                                      ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement,
                                      (MethodInfo *)0x0);
                  if (!bVar16) goto LAB_18040f9d0;
                }
                fVar32 = (pGVar7->fields).GridWidth;
                if (1.0 < fVar32) {
                  fVar32 = 1.0;
                }
                auVar37._0_4_ = fVar31 + fVar32;
              } while( true );
            }
            goto LAB_180410475;
          }
LAB_18040f833:
          pLVar3 = (__this->fields).wave;
          if ((pLVar3 == (LevelWave_o *)0x0) ||
             (pSVar19 = LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,(MethodInfo *)0x0),
             pSVar19 == (System_Collections_Generic_List_GridPieceType__o *)0x0))
          goto LAB_180410475;
          if ((pSVar19->fields)._size == 1) {
            pBVar12 = (__this_00->fields)._bSave;
            if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
            auVar37 = ZEXT416((uint)(((float)(pBVar12->fields).NumCols - (pGVar7->fields).GridWidth)
                                    * 0.5));
          }
          else {
            pLVar3 = (__this->fields).wave;
            if ((pLVar3 == (LevelWave_o *)0x0) ||
               (pSVar19 = LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,(MethodInfo *)0x0),
               pSVar19 == (System_Collections_Generic_List_GridPieceType__o *)0x0))
            goto LAB_180410475;
            fVar31 = 0.15;
            auVar38._0_12_ = ZEXT812(0x3f59999a);
            auVar38._12_4_ = 0;
            fVar36 = (float)iVar28 / (float)((pSVar19->fields)._size + -1);
            pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
            if ((pBVar12->fields).IsEndless != false) {
              pLVar3 = (__this->fields).wave;
              if ((pLVar3 == (LevelWave_o *)0x0) ||
                 (pSVar19 = LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,(MethodInfo *)0x0),
                 pSVar19 == (System_Collections_Generic_List_GridPieceType__o *)0x0))
              goto LAB_180410475;
              if ((pSVar19->fields)._size < 3) {
                pLVar3 = (__this->fields).wave;
                if ((pLVar3 == (LevelWave_o *)0x0) ||
                   (__this_03 = (System_Collections_Generic_List_T__o *)
                                LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,
                                                    (MethodInfo *)0x0),
                   __this_03 == (System_Collections_Generic_List_T__o *)0x0)) goto LAB_180410475;
                bVar16 = System_Collections_Generic_List<Int32Enum>__Contains
                                   (__this_03,0x1f,
                                    (MethodInfo_13B16A0 *)
                                    Method_System_Collections_Generic_List<GridPieceType>_Contains__
                                   );
                if (!bVar16) goto LAB_18040f932;
              }
              fVar31 = 0.1;
              auVar38._0_12_ = ZEXT812(0x3f666666);
              auVar38._12_4_ = 0;
            }
LAB_18040f932:
            pBVar12 = (__this_00->fields)._bSave;
            if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
            auVar37._4_12_ = auVar38._4_12_;
            if (fVar36 < 0.0) {
              fVar36 = 0.0;
            }
            else if (1.0 < fVar36) {
              fVar36 = 1.0;
            }
            auVar37._0_4_ =
                 (((auVar38._0_4_ - (pGVar7->fields).GridWidth / (float)(pBVar12->fields).NumCols) -
                  fVar31) * fVar36 + fVar31) * (float)((pBVar12->fields).NumCols + -1) * 1.125;
          }
LAB_18040f9d0:
          pLVar3 = (__this->fields).wave;
          if ((pLVar3 == (LevelWave_o *)0x0) ||
             (pSVar19 = LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,(MethodInfo *)0x0),
             pSVar19 == (System_Collections_Generic_List_GridPieceType__o *)0x0))
          goto LAB_180410475;
          iVar27 = (pSVar19->fields)._size;
          pLVar3 = (__this->fields).wave;
          pSVar9 = (__this_00->fields).LvlRnd;
          if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
          iVar18 = (pLVar3->fields).MinStackSize;
          iVar26 = (pLVar3->fields).MaxStackSize;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar26 = Mathk__RandomRange(pSVar9,iVar18,iVar26 + 1,(MethodInfo *)0x0);
          if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
          }
          pGVar4 = GameCheatMgr_TypeInfo->static_fields->I;
          if (pGVar4 == (GameCheatMgr_o *)0x0) goto LAB_180410475;
          if (0 < (pGVar4->fields).EditorStackSize) {
            if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
            }
            pGVar4 = GameCheatMgr_TypeInfo->static_fields->I;
            if (pGVar4 == (GameCheatMgr_o *)0x0) goto LAB_180410475;
            iVar26 = (pGVar4->fields).EditorStackSize;
          }
          fVar36 = auVar37._0_4_;
          if (0.0 <= fVar36) {
            pBVar12 = (__this_00->fields)._bSave;
            if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
            if ((float)(pBVar12->fields).NumCols - fVar33 < fVar36) goto LAB_18040fe1e;
            pLVar3 = (__this->fields).wave;
            if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
            iVar18 = (pLVar3->fields).CurTurn;
            fVar33 = GridMgr__GetDefaultMoveSpeed(__this_00,(MethodInfo *)0x0);
            pGVar20 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
            GridPieceInst___ctor
                      (pGVar20,uStackX_8,fVar36,(float)iVar29,iVar18,fVar33,(MethodInfo *)0x0);
            pLVar3 = (__this->fields).wave;
            if ((pLVar3 == (LevelWave_o *)0x0) || (pGVar20 == (GridPieceInst_o *)0x0))
            goto LAB_180410475;
            GridPieceInst__SetHealthMult(pGVar20,(pLVar3->fields).HealthMult,(MethodInfo *)0x0);
            iVar18 = (pGVar20->fields).Type;
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar18 = StatUtl__GetRiderType(iVar18,(MethodInfo *)0x0);
            pLVar3 = (__this->fields).wave;
            if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
            if (iVar18 == 0x77) {
              iVar30 = (pLVar3->fields).NumStacks;
              iVar18 = (pGVar20->fields).Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar16 = StatUtl__CanBeStacked(iVar18,(MethodInfo *)0x0);
              if (bVar16) {
                if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
                }
                pGVar4 = GameCheatMgr_TypeInfo->static_fields->I;
                if (pGVar4 == (GameCheatMgr_o *)0x0) goto LAB_180410475;
                if ((pGVar4->fields).EditorStackSize < 1) {
                  __this_01 = (__this_00->fields).MiscRndThreadSafe;
                  if (__this_01 == (ThreadSafeRandom_o *)0x0) goto LAB_180410475;
                  fVar33 = ThreadSafeRandom__RandomValue(__this_01,(MethodInfo *)0x0);
                  if ((float)(iVar30 - iStackX_18) / (float)(iVar27 - iVar28) <= fVar33)
                  goto LAB_18040fdc6;
                }
                iVar27 = 0;
                if (0 < iVar26) {
                  pGVar22 = pGVar20;
                  iVar30 = iVar26;
                  do {
                    if (pGVar22 == (GridPieceInst_o *)0x0) goto LAB_180410475;
                    (pGVar22->fields).StackSize = iVar30;
                    pLVar3 = (__this->fields).wave;
                    if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
                    iVar18 = (pLVar3->fields).CurTurn;
                    fVar33 = GridMgr__GetDefaultMoveSpeed(__this_00,(MethodInfo *)0x0);
                    pGVar21 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
                    GridPieceInst___ctor
                              (pGVar21,uStackX_8,fVar36,(float)iVar29,iVar18,fVar33,
                               (MethodInfo *)0x0);
                    (pGVar22->fields).AbovePiece = pGVar21;
                    thunk_FUN_180331db0(&(pGVar22->fields).AbovePiece,pGVar21);
                    pLVar3 = (__this->fields).wave;
                    if ((pLVar3 == (LevelWave_o *)0x0) ||
                       (pGVar21 = (pGVar22->fields).AbovePiece, pGVar21 == (GridPieceInst_o *)0x0))
                    goto LAB_180410475;
                    GridPieceInst__SetHealthMult
                              (pGVar21,(pLVar3->fields).HealthMult,(MethodInfo *)0x0);
                    pGVar21 = (pGVar22->fields).AbovePiece;
                    if (pGVar21 == (GridPieceInst_o *)0x0) goto LAB_180410475;
                    (pGVar21->fields).StackPos = iVar27 + 1;
                    pGVar21 = (pGVar22->fields).AbovePiece;
                    if (pGVar21 == (GridPieceInst_o *)0x0) goto LAB_180410475;
                    (pGVar21->fields).BelowPiece = pGVar22;
                    thunk_FUN_180331db0(&(pGVar21->fields).BelowPiece);
                    pGVar22 = (pGVar22->fields).AbovePiece;
                    iVar27 = iVar27 + 1;
                    iVar30 = iVar30 + -1;
                  } while (iVar27 < iVar26);
                }
                iStackX_18 = iStackX_18 + 1;
              }
            }
            else {
              numTurns = (pLVar3->fields).CurTurn;
              fVar33 = (pGVar20->fields).MaxSpeed;
              pGVar22 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
              GridPieceInst___ctor
                        (pGVar22,iVar18,fVar36,(float)iVar29,numTurns,fVar33,(MethodInfo *)0x0);
              (pGVar20->fields).AbovePiece = pGVar22;
              thunk_FUN_180331db0(&(pGVar20->fields).AbovePiece,pGVar22);
              pGVar22 = (pGVar20->fields).AbovePiece;
              if (pGVar22 == (GridPieceInst_o *)0x0) goto LAB_180410475;
              (pGVar22->fields).BelowPiece = pGVar20;
              thunk_FUN_180331db0(&(pGVar22->fields).BelowPiece,pGVar20);
              pGVar22 = (pGVar20->fields).AbovePiece;
              if (pGVar22 == (GridPieceInst_o *)0x0) goto LAB_180410475;
              (pGVar22->fields).StackPos = 1;
            }
LAB_18040fdc6:
            pGVar23 = GridMgr__CreatePiece(__this_00,pGVar20,false,(MethodInfo *)0x0);
            if (((pGVar23 == (GridPieceObj_o *)0x0) ||
                (pUVar10 = (UnityEngine_Behaviour_o *)(pGVar23->fields).Col,
                pUVar10 == (UnityEngine_Behaviour_o *)0x0)) ||
               (UnityEngine_Behaviour__set_enabled(pUVar10,false,(MethodInfo *)0x0),
               (__this_00->fields)._justSpawned ==
               (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_180410475;
            FUN_180001f30();
          }
          else {
LAB_18040fe1e:
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar16 = StatUtl__IsPassivePiece(uStackX_8,(MethodInfo *)0x0);
            if (bVar16) {
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar29 = StatUtl__GetPassiveSource(uStackX_8,(MethodInfo *)0x0);
              if (iVar29 != 0x75) {
                __this_02 = UpgradeMgr_TypeInfo->static_fields->I;
                if (__this_02 == (UpgradeMgr_o *)0x0) goto LAB_180410475;
                pPVar24 = UpgradeMgr__GetPassive(__this_02,iVar29,(MethodInfo *)0x0);
                pLVar3 = (__this->fields).wave;
                if ((pLVar3 == (LevelWave_o *)0x0) || (pPVar24 == (PassiveInst_o *)0x0))
                goto LAB_180410475;
                (pPVar24->fields).NextActiveTurn = (pLVar3->fields).CurTurn + 1;
              }
            }
          }
          pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar12 == (BattleSaveData_o *)0x0) goto LAB_180410475;
          bVar16 = BattleSaveData__IsGameplayOver(pBVar12,(MethodInfo *)0x0);
          if (bVar16) break;
          iVar28 = iVar28 + 1;
        }
      }
      pSVar13 = (__this_00->fields)._justSpawned;
      if (pSVar13 == (System_Collections_Generic_List_GridPieceInst__o *)0x0) break;
      if ((pSVar13->fields)._size == 0) {
        pLVar3 = (__this->fields).wave;
        if ((pLVar3 == (LevelWave_o *)0x0) ||
           (pSVar19 = LevelWave__get_Item(pLVar3,(__this->fields)._i_5__5,(MethodInfo *)0x0),
           pSVar19 == (System_Collections_Generic_List_GridPieceType__o *)0x0)) break;
        if ((pSVar19->fields)._size < 1) goto LAB_18041028e;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar3 = (__this->fields).wave;
        if ((pLVar3 == (LevelWave_o *)0x0) ||
           (pLVar8 = LevelMgr_TypeInfo->static_fields->I, pLVar8 == (LevelMgr_o *)0x0)) break;
        bVar16 = LevelMgr__IsBossTurn(pLVar8,(pLVar3->fields).CurTurn,(MethodInfo *)0x0);
        if (!bVar16) goto LAB_18041028e;
        piVar1 = &(__this->fields)._i_5__5;
        *piVar1 = *piVar1 + -1;
        pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar12 == (BattleSaveData_o *)0x0) break;
        (__this->fields)._startTime_5__4 = (pBVar12->fields).ElapsedTime;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar8 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar8 == (LevelMgr_o *)0x0) break;
        fVar33 = LevelMgr__GetTurnLen(pLVar8,(MethodInfo *)0x0);
        (__this->fields)._waitLen_5__3 = fVar33;
LAB_18041021f:
        if (((__this_00 == (GridMgr_o *)0x0) ||
            (pBVar12 = (__this_00->fields)._bSave, pBVar12 == (BattleSaveData_o *)0x0)) ||
           (pSVar13 = (pBVar12->fields).Pieces,
           pSVar13 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) break;
        if (0 < (pSVar13->fields)._size) {
          pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar12 == (BattleSaveData_o *)0x0) break;
          if ((pBVar12->fields).ElapsedTime - (__this->fields)._startTime_5__4 <
              (__this->fields)._waitLen_5__3) {
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            return (bool)1;
          }
        }
      }
      else {
LAB_18041028e:
        piVar1 = &(__this->fields).y;
        *piVar1 = *piVar1 + -1;
      }
      piVar1 = &(__this->fields)._i_5__5;
      *piVar1 = *piVar1 + 1;
    }
  }
LAB_180410475:
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  uVar17 = (*pcVar15)();
  return (bool)uVar17;
LAB_1804102b0:
  pSVar13 = (__this_00->fields)._justSpawned;
  if (pSVar13 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
    if ((pSVar13->fields)._size <= iVar29) {
      return (bool)0;
    }
    iVar25 = System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar13,iVar29,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    if (iVar25 == 0) goto LAB_180410475;
    x = *(UnityEngine_Object_o **)(iVar25 + 0x80);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar16 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar16) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_891,(MethodInfo *)0x0);
LAB_18041046e:
      iVar29 = iVar29 + 1;
    }
    else {
      if ((*(longlong *)(iVar25 + 0x80) == 0) ||
         (pUVar10 = *(UnityEngine_Behaviour_o **)(*(longlong *)(iVar25 + 0x80) + 0x88),
         pUVar10 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180410475;
      UnityEngine_Behaviour__set_enabled(pUVar10,true,(MethodInfo *)0x0);
      pLVar3 = (__this->fields).wave;
      fVar33 = 0.0;
      if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
      if (0.0 < (pLVar3->fields).SpawnTurnLength) {
        pCVar14 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar14 == (CharBattleInst_o *)0x0) goto LAB_180410475;
        iVar18 = CharBattleInst__GetTimeMode(pCVar14,(MethodInfo *)0x0);
        if (iVar18 != 1) {
          pSVar13 = (__this_00->fields)._justSpawned;
          if (pSVar13 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)
          goto LAB_180410475;
          iVar28 = (pSVar13->fields)._size;
          pLVar3 = (__this->fields).wave;
          if (pLVar3 == (LevelWave_o *)0x0) goto LAB_180410475;
          fVar36 = (pLVar3->fields).SpawnTurnLength;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar8 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_180410475;
          fVar33 = LevelMgr__GetTurnLen(pLVar8,(MethodInfo *)0x0);
          fVar33 = fVar33 * ((float)iVar29 / (float)iVar28) * fVar36;
        }
      }
      iVar18 = *(int32_t *)(iVar25 + 0x10);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar16 = StatUtl__IsAlly(iVar18,(MethodInfo *)0x0);
      if ((bVar16) || (*(int *)(iVar25 + 0x48) == 4)) goto LAB_18041046e;
      if (*(GridPieceObj_o **)(iVar25 + 0x80) == (GridPieceObj_o *)0x0) goto LAB_180410475;
      GridPieceObj__AnimateEntry(*(GridPieceObj_o **)(iVar25 + 0x80),fVar33,(MethodInfo *)0x0);
      iVar29 = iVar29 + 1;
    }
    goto LAB_1804102b0;
  }
  goto LAB_180410475;
}

/* ==================== GridMgr.<_SpawnWave>d__120 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x410490 | VA 0x180410490 | Ghidra 函数: GridMgr.<_SpawnWave>d__120$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_SpawnWave>d__120__System_Collections_IEnumerator_Reset
               (GridMgr___SpawnWave_d__120_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_SpawnWave>d__120_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_SpawnWaves>d__119 :: private bool MoveNext() { } | RVA 0x4104D0 | VA 0x1804104D0 | Ghidra 函数: GridMgr.<_SpawnWaves>d__119$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_SpawnWaves>d__119__MoveNext(GridMgr___SpawnWaves_d__119_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  GridMgr_o *__this_00;
  System_Collections_Generic_List_LevelWave__o *pSVar4;
  MEC_CoroutineHandle_array *pMVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  undefined uVar9;
  MEC_CoroutineHandle_o MVar10;
  System_Collections_Generic_List_CoroutineHandle__o *pSVar11;
  LevelWave_o *wave;
  System_Collections_Generic_IEnumerator_float__o *pSVar12;
  UnityEngine_GameObject_o *gameObject;
  int64_t iVar13;
  int iVar14;
  float fVar15;
  int32_t aiStackX_8 [2];
  
  if (DAT_183441ede == '\0') {
    FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Pool_GenericPool<List<CoroutineHandle>>_Get__);
    FUN_1802b54c0(&Method_UnityEngine_Pool_GenericPool<List<CoroutineHandle>>_Release__);
    FUN_1802b54c0(&UnityEngine_Pool_GenericPool<List<CoroutineHandle>>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoroutineHandle>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoroutineHandle>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoroutineHandle>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelWave>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CoroutineHandle>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ede = '\x01';
  }
  iVar14 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  aiStackX_8[0] = 0;
  if (iVar14 != 0) {
    if (iVar14 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    goto LAB_180410709;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 != (GridMgr_o *)0x0) {
    (__this_00->fields)._isSpawningWaves = true;
    if (*(int *)&(UnityEngine_Pool_GenericPool<List<CoroutineHandle>>_TypeInfo->_2).field_0x1c == 0)
    {
      il2cpp_runtime_class_init();
    }
    pSVar11 = (System_Collections_Generic_List_CoroutineHandle__o *)
              UnityEngine_Pool_GenericPool<object>__Get
                        ((MethodInfo_12626C0 *)
                         Method_UnityEngine_Pool_GenericPool<List<CoroutineHandle>>_Get__);
    (__this->fields)._coroutines_5__2 = pSVar11;
    thunk_FUN_180331db0(&(__this->fields)._coroutines_5__2,pSVar11);
    pSVar11 = (__this->fields)._coroutines_5__2;
    if (pSVar11 != (System_Collections_Generic_List_CoroutineHandle__o *)0x0) {
      piVar1 = &(pSVar11->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar11->fields)._size = 0;
      iVar14 = 0;
      if (0 < (__this->fields).numWaves) {
        do {
          pSVar4 = (__this->fields).waves;
          pSVar11 = (__this->fields)._coroutines_5__2;
          if (pSVar4 == (System_Collections_Generic_List_LevelWave__o *)0x0) goto LAB_1804107f9;
          wave = (LevelWave_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar4,iVar14,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<LevelWave>_get_Item__);
          pSVar12 = GridMgr___SpawnWave(__this_00,wave,(__this->fields).y,(MethodInfo *)0x0);
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          pSVar12 = MECExtensionMethods__CancelWith(pSVar12,gameObject,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar10 = MEC_Timing__RunCoroutine(pSVar12,(MethodInfo *)0x0);
          pMVar7 = Method_System_Collections_Generic_List<CoroutineHandle>_Add__;
          if (pSVar11 == (System_Collections_Generic_List_CoroutineHandle__o *)0x0)
          goto LAB_1804107f9;
          piVar1 = &(pSVar11->fields)._version;
          *piVar1 = *piVar1 + 1;
          pMVar5 = (pSVar11->fields)._items;
          if (pMVar5 == (MEC_CoroutineHandle_array *)0x0) goto LAB_1804107f9;
          uVar2 = (pSVar11->fields)._size;
          if (uVar2 < *(uint *)&pMVar5->max_length) {
            (pSVar11->fields)._size = uVar2 + 1;
            if (*(uint *)&pMVar5->max_length <= uVar2) {
              FUN_1802b5700();
              pcVar6 = (code *)swi(3);
              uVar9 = (*pcVar6)();
              return (bool)uVar9;
            }
            pMVar5->m_Items[(int)uVar2].fields._id = (int32_t)MVar10.fields._id;
          }
          else {
            System_Collections_Generic_List<EasingFunction>__AddWithResize
                      ((System_Collections_Generic_List_EasingFunction__o *)pSVar11,
                       (UnityEngine_UIElements_EasingFunction_o)MVar10.fields._id,
                       (MethodInfo_1384D40 *)pMVar7->klass->rgctx_data[0xe].method);
          }
          pSVar4 = (__this->fields).waves;
          iVar3 = (__this->fields).y;
          if ((pSVar4 == (System_Collections_Generic_List_LevelWave__o *)0x0) ||
             (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar4,iVar14,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<LevelWave>_get_Item__),
             iVar13 == 0)) goto LAB_1804107f9;
          iVar14 = iVar14 + 1;
          (__this->fields).y = iVar3 - *(int *)(iVar13 + 0x14);
        } while (iVar14 < (__this->fields).numWaves);
      }
      (__this->fields)._i_5__3 = 0;
      while (pSVar11 = (__this->fields)._coroutines_5__2,
            pSVar11 != (System_Collections_Generic_List_CoroutineHandle__o *)0x0) {
        if ((pSVar11->fields)._size <= (__this->fields)._i_5__3) {
          if (*(int *)&(UnityEngine_Pool_GenericPool<List<CoroutineHandle>>_TypeInfo->_2).field_0x1c
              == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Pool_GenericPool<object>__Release
                    ((Il2CppObject *)pSVar11,
                     (MethodInfo_1262840 *)
                     Method_UnityEngine_Pool_GenericPool<List<CoroutineHandle>>_Release__);
          if (__this_00 != (GridMgr_o *)0x0) {
            (__this_00->fields)._isSpawningWave = false;
            return false;
          }
          break;
        }
        aiStackX_8[0] =
             System_Collections_Generic_List<int>__get_Item
                       ((System_Collections_Generic_List_int__o *)pSVar11,(__this->fields)._i_5__3,
                        (MethodInfo_1382E30 *)
                        Method_System_Collections_Generic_List<CoroutineHandle>_get_Item__);
        if (*(int *)&(MEC_CoroutineHandle_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar8 = MEC_CoroutineHandle__get_IsValid
                          ((MEC_CoroutineHandle_Fields)(int32_t)aiStackX_8,(MethodInfo *)0x0);
        if (bVar8) {
          pSVar11 = (__this->fields)._coroutines_5__2;
          if (pSVar11 != (System_Collections_Generic_List_CoroutineHandle__o *)0x0) {
            MVar10.fields._id =
                 (MEC_CoroutineHandle_Fields)
                 System_Collections_Generic_List<int>__get_Item
                           ((System_Collections_Generic_List_int__o *)pSVar11,
                            (__this->fields)._i_5__3,
                            (MethodInfo_1382E30 *)
                            Method_System_Collections_Generic_List<CoroutineHandle>_get_Item__);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar15 = MEC_Timing__WaitUntilDone(MVar10,false,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar15;
            (__this->fields).__1__state = 1;
            return true;
          }
          break;
        }
LAB_180410709:
        piVar1 = &(__this->fields)._i_5__3;
        *piVar1 = *piVar1 + 1;
      }
    }
  }
LAB_1804107f9:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar9 = (*pcVar6)();
  return (bool)uVar9;
}

/* ==================== GridMgr.<_SpawnWaves>d__119 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x410810 | VA 0x180410810 | Ghidra 函数: GridMgr.<_SpawnWaves>d__119$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_SpawnWaves>d__119__System_Collections_IEnumerator_Reset
               (GridMgr___SpawnWaves_d__119_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_SpawnWaves>d__119_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridMgr.<_WaitForBattleSeconds>d__130 :: private bool MoveNext() { } | RVA 0x410850 | VA 0x180410850 | Ghidra 函数: GridMgr.<_WaitForBattleSeconds>d__130$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridMgr_<_WaitForBattleSeconds>d__130__MoveNext
               (GridMgr___WaitForBattleSeconds_d__130_o *__this,MethodInfo *method)

{
  int iVar1;
  BattleSaveData_o *pBVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (DAT_183441edf == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_183441edf = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804108f5;
    (__this->fields)._startTime_5__2 = (pBVar2->fields).ElapsedTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    if ((__this->fields).secs <= (pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
      return false;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_1804108f5:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridMgr.<_WaitForBattleSeconds>d__130 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x410900 | VA 0x180410900 | Ghidra 函数: GridMgr.<_WaitForBattleSeconds>d__130$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridMgr_<_WaitForBattleSeconds>d__130__System_Collections_IEnumerator_Reset
               (GridMgr___WaitForBattleSeconds_d__130_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridMgr_<_WaitForBattleSeconds>d__130_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
