/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ChantMgr :: private void Awake() { } | RVA 0x6FEC80 | VA 0x1806FEC80 | Ghidra 函数: ChantMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChantMgr__Awake(ChantMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_18344347e == '\0') {
    FUN_1802b54c0(&ChantMgr_TypeInfo);
    DAT_18344347e = '\x01';
  }
  ChantMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)ChantMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== ChantMgr :: private void Start() { } | RVA 0x6FFBD0 | VA 0x1806FFBD0 | Ghidra 函数: ChantMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChantMgr__Start(ChantMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  AudioMgr_o *pAVar2;
  LevelMgr_o *pLVar3;
  LevelInfo_o *pLVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  
  if (DAT_18344347f == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_ChantMgr_MyUpdate__);
    FUN_1802b54c0(&Method_ChantMgr_OnBeat__);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344347f = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar2 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar2 != (AudioMgr_o *)0x0) {
    pDVar7 = (pAVar2->fields).OnMusicBeat;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_ChantMgr_OnBeat__,(MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar7,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pAVar2->fields).OnMusicBeat = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pAVar2->fields).OnMusicBeat = pDVar8;
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    thunk_FUN_180331db0(&(pAVar2->fields).OnMusicBeat);
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar3 != (LevelMgr_o *)0x0) &&
       (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) {
      iVar1 = (pLVar4->fields).ChantBeat;
      (__this->fields)._beatLength = iVar1;
      if (iVar1 != 1) {
        pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_ChantMgr_MyUpdate__,
                   (MethodInfo *)0x0);
        MECUtl__RunEmulateUpdate(pSVar6,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== ChantMgr :: private void MyUpdate() { } | RVA 0x6FECE0 | VA 0x1806FECE0 | Ghidra 函数: ChantMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChantMgr__MyUpdate(ChantMgr_o *__this,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  TimelineInfo_o *pTVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_183443480 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183443480 = '\x01';
  }
  if ((__this->fields)._beatLength != 0) {
    return;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if ((pAVar1 != (AudioMgr_o *)0x0) &&
     (pTVar2 = (pAVar1->fields).MusicTimeline, pTVar2 != (TimelineInfo_o *)0x0)) {
    fVar5 = (pTVar2->fields).LastBeatTime;
    fVar4 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar4 = fVar4 - fVar5;
    fVar5 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if ((pAVar1 != (AudioMgr_o *)0x0) &&
       (pTVar2 = (pAVar1->fields).MusicTimeline, pTVar2 != (TimelineInfo_o *)0x0)) {
      fVar6 = (1.0 / ((pTVar2->fields).CurrentTempo / 60.0)) * 0.5;
      if ((fVar4 - fVar5 < fVar6) && (fVar6 <= fVar4)) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pAVar1 = AudioMgr_TypeInfo->static_fields->I;
        if ((pAVar1 == (AudioMgr_o *)0x0) ||
           (pTVar2 = (pAVar1->fields).MusicTimeline, pTVar2 == (TimelineInfo_o *)0x0))
        goto LAB_1806fee20;
        ChantMgr__RunChantBeat(__this,(pTVar2->fields).CurrentBeat * 2,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1806fee20:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ChantMgr :: private void OnDestroy() { } | RVA 0x6FEEF0 | VA 0x1806FEEF0 | Ghidra 函数: ChantMgr$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChantMgr__OnDestroy(ChantMgr_o *__this,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  
  if (DAT_183443481 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_ChantMgr_OnBeat__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443481 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pAVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 == (AudioMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pDVar4 = (pAVar1->fields).OnMusicBeat;
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)Method_ChantMgr_OnBeat__,(MethodInfo *)0x0
              );
    pDVar4 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Remove
                       ((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00,(MethodInfo *)0x0
                       );
    if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pAVar1->fields).OnMusicBeat = (DelegateUtl_NoArgsEvent_o *)0x0;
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
      (pAVar1->fields).OnMusicBeat = pDVar5;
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
    thunk_FUN_180331db0(&(pAVar1->fields).OnMusicBeat);
  }
  return;
}

/* ==================== ChantMgr :: private void OnBeat() { } | RVA 0x6FEE30 | VA 0x1806FEE30 | Ghidra 函数: ChantMgr$$OnBeat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChantMgr__OnBeat(ChantMgr_o *__this,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  TimelineInfo_o *pTVar2;
  code *pcVar3;
  int curBeat;
  
  if (DAT_183443482 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    DAT_183443482 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar1 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar1 != (AudioMgr_o *)0x0) {
    pTVar2 = (pAVar1->fields).MusicTimeline;
    if (pTVar2 != (TimelineInfo_o *)0x0) {
      curBeat = (pTVar2->fields).CurrentBeat;
      if ((__this->fields)._beatLength == 0) {
        curBeat = curBeat * 2 + -1;
      }
      ChantMgr__RunChantBeat(__this,curBeat,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== ChantMgr :: private void RunChantBeat(int curBeat) { } | RVA 0x6FF090 | VA 0x1806FF090 | Ghidra 函数: ChantMgr$$RunChantBeat ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChantMgr__RunChantBeat(ChantMgr_o *__this,int32_t curBeat,MethodInfo *method)

{
  int32_t *piVar1;
  int *piVar2;
  float *pfVar3;
  bool bVar4;
  AudioMgr_o *pAVar5;
  SceneMgr_o *__this_00;
  GameMgr_o *pGVar6;
  GridMgr_o *pGVar7;
  LevelMgr_o *pLVar8;
  LevelInfo_o *pLVar9;
  TimelineInfo_o *pTVar10;
  longlong lVar11;
  System_Collections_Generic_Dictionary_int__int__o *pSVar12;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar13;
  System_Collections_Generic_List_GridPieceInst__o *pSVar14;
  GridPieceInst_o *__this_01;
  GridPieceObj_o *pGVar15;
  code *pcVar16;
  int32_t iVar17;
  int32_t iVar18;
  bool bVar19;
  char cVar20;
  int32_t iVar21;
  int32_t iVar22;
  int32_t iVar23;
  System_Collections_Generic_Dictionary_KeyCollection_TKey__TValue__o *pSVar24;
  System_Collections_Generic_List_Guid__o *pSVar25;
  Il2CppObject *pIVar26;
  int64_t iVar27;
  System_Collections_Generic_List_GridPieceObj__o *pSVar28;
  GridPieceInfo_o *__this_02;
  GridPieceViz_o *pGVar29;
  System_Collections_Generic_List_int__o *__this_03;
  System_Collections_Generic_List_long__o *__this_04;
  longlong *plVar30;
  int iVar31;
  BattleSaveData_o *pBVar32;
  int iVar33;
  int iVar34;
  System_Boolean_array *__this_05;
  float fVar35;
  double dVar36;
  System_Guid_o SStack_78;
  System_Guid_o aSStack_68 [3];
  
  if (DAT_183443483 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_ContainsKey__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_get_Item__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_get_Keys__
                 );
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomIdx<GridPieceObj>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EventReference>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EventReference>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EventReference>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<EventReference>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceObj>_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183443483 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  pAVar5 = AudioMgr_TypeInfo->static_fields->I;
  if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_1806ffbc6;
  bVar19 = FMOD_Studio_EventInstance__isValid
                     ((FMOD_Studio_EventInstance_o)&(pAVar5->fields).MusicEvInst,(MethodInfo *)0x0);
  if (!bVar19) {
    return;
  }
  __this_00 = SceneMgr_TypeInfo->static_fields->I;
  if (__this_00 == (SceneMgr_o *)0x0) goto LAB_1806ffbc6;
  bVar19 = SceneMgr__IsLoading(__this_00,(MethodInfo *)0x0);
  if (bVar19) {
    return;
  }
  pGVar6 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar6 == (GameMgr_o *)0x0) goto LAB_1806ffbc6;
  if ((pGVar6->fields).CurState != 0) {
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableChanting != false) {
    return;
  }
  if (CharBattleInst_TypeInfo->static_fields->I == (CharBattleInst_o *)0x0) {
    return;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar7 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar7 == (GridMgr_o *)0x0) goto LAB_1806ffbc6;
  bVar19 = GridMgr__ShouldTimeMoveForward(pGVar7,(MethodInfo *)0x0);
  if (!bVar19) {
    return;
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar8 = LevelMgr_TypeInfo->static_fields->I;
  if ((pLVar8 == (LevelMgr_o *)0x0) ||
     (pLVar9 = (pLVar8->fields).CurLevelInfo, pLVar9 == (LevelInfo_o *)0x0)) goto LAB_1806ffbc6;
  __this_05 = (pLVar9->fields).ChantPatterns;
  pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar32 == (BattleSaveData_o *)0x0) goto LAB_1806ffbc6;
  iVar33 = (pBVar32->fields).NumTimesExpanded;
  if (iVar33 == 1) {
    if ((pLVar9->fields).ChantPatterns2 == (System_Boolean_array *)0x0) goto LAB_1806ff3f6;
    __this_05 = (pLVar9->fields).ChantPatterns2;
  }
  else if (iVar33 == 2) {
    if ((pLVar9->fields).ChantPatterns3 == (System_Boolean_array *)0x0) goto LAB_1806ff3f6;
    __this_05 = (pLVar9->fields).ChantPatterns3;
  }
  else if ((iVar33 == 3) && ((pLVar9->fields).ChantPatternsBoss != (System_Boolean_array *)0x0)) {
    __this_05 = (pLVar9->fields).ChantPatternsBoss;
  }
  else {
LAB_1806ff3f6:
    if (__this_05 == (System_Boolean_array *)0x0) {
      return;
    }
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar7 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar7 != (GridMgr_o *)0x0) {
    fVar35 = (pGVar7->fields).AttackY + 4.0;
    pfVar3 = &(pGVar7->fields).FrontEnemyY;
    if (*pfVar3 <= fVar35 && fVar35 != *pfVar3) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar7 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar7 == (GridMgr_o *)0x0) goto LAB_1806ffbc6;
      bVar19 = (pGVar7->fields).IsExpanding == false;
    }
    else {
      bVar19 = false;
    }
    iVar33 = 0;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar5 = AudioMgr_TypeInfo->static_fields->I;
    if ((pAVar5 != (AudioMgr_o *)0x0) &&
       (pTVar10 = (pAVar5->fields).MusicTimeline, pTVar10 != (TimelineInfo_o *)0x0)) {
      iVar34 = (pTVar10->fields).CurrentBar;
      iVar31 = 4;
      if ((__this->fields)._beatLength == 0) {
        iVar31 = 8;
      }
      iVar21 = System_Array__GetLength((System_Array_o *)__this_05,0,(MethodInfo *)0x0);
      iVar22 = System_Array__GetLength((System_Array_o *)__this_05,1,(MethodInfo *)0x0);
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar21 = Mathk__ModX(curBeat + -1 + iVar31 * (iVar34 % ((iVar22 * iVar21) / iVar31)),
                           iVar22 * iVar21,(MethodInfo *)0x0);
      iVar22 = System_Array__GetLength((System_Array_o *)__this_05,0,(MethodInfo *)0x0);
      iVar23 = System_Array__GetLength((System_Array_o *)__this_05,0,(MethodInfo *)0x0);
      if ((*(uint *)&__this_05->bounds->length <= (uint)(iVar21 % iVar23)) ||
         (lVar11 = __this_05->bounds[1].length, (uint)lVar11 <= (uint)(iVar21 / iVar22))) {
        FUN_1802b5700();
        pcVar16 = (code *)swi(3);
        (*pcVar16)();
        return;
      }
      bVar4 = __this_05->m_Items[(iVar21 % iVar23) * lVar11 + (longlong)(iVar21 / iVar22)];
      if ((__this->fields)._isChanting == false) {
        if (bVar19) {
          if (iVar21 != 0) {
            return;
          }
          (__this->fields)._isChanting = true;
          (__this->fields)._curChantLoops = 0;
          (__this->fields)._numInvalidChantBeats = 0;
        }
      }
      else if (bVar19) {
        (__this->fields)._numInvalidChantBeats = 0;
        if (iVar21 == 1) {
          piVar1 = &(__this->fields)._curChantLoops;
          *piVar1 = *piVar1 + 1;
        }
      }
      else {
        if (iVar21 == 1) {
          piVar1 = &(__this->fields)._curChantLoops;
          *piVar1 = *piVar1 + 1;
        }
        else if ((iVar21 == 2) && (1 < (__this->fields)._curChantLoops)) {
LAB_1806ffb7d:
          (__this->fields)._isChanting = false;
          return;
        }
        piVar1 = &(__this->fields)._numInvalidChantBeats;
        *piVar1 = *piVar1 + 1;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar7 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar7 == (GridMgr_o *)0x0) goto LAB_1806ffbc6;
        if ((pGVar7->fields).IsExpanding != false) {
          piVar1 = &(__this->fields)._numInvalidChantBeats;
          *piVar1 = *piVar1 + 1;
        }
      }
      if (((__this->fields)._isChanting == false) || (bVar4 == false)) {
        return;
      }
      pSVar12 = (System_Collections_Generic_Dictionary_int__int__o *)(__this->fields)._chantersBySfx
      ;
      iVar34 = 0;
      if (pSVar12 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        pSVar24 = System_Collections_Generic_Dictionary<int,_int>__get_Keys__ICF3
                            (pSVar12,(MethodInfo_F681F0 *)
                                     Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_get_Keys__
                            );
        pSVar25 = (System_Collections_Generic_List_Guid__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<EventReference>_TypeInfo);
        System_Collections_Generic_List<EventReference>___ctor
                  ((System_Collections_Generic_List_EventReference__o *)pSVar25,
                   (System_Collections_Generic_IEnumerable_T__o *)pSVar24,
                   (MethodInfo_13AC460 *)
                   Method_System_Collections_Generic_List<EventReference>__ctor__);
        if (pSVar25 != (System_Collections_Generic_List_Guid__o *)0x0) {
          for (; iVar33 < (pSVar25->fields)._size; iVar33 = iVar33 + 1) {
            pSVar13 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                      (__this->fields)._chantersBySfx;
            System_Collections_Generic_List<Guid>__get_Item
                      (&SStack_78,pSVar25,iVar33,
                       (MethodInfo_1351840 *)
                       Method_System_Collections_Generic_List<EventReference>_get_Item__);
            if (pSVar13 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
            goto LAB_1806ffbc6;
            aSStack_68[0].fields._a = SStack_78.fields._a;
            aSStack_68[0].fields._4_4_ = SStack_78.fields._4_4_;
            aSStack_68[0].fields._8_4_ = SStack_78.fields._8_4_;
            aSStack_68[0].fields._12_4_ = SStack_78.fields._12_4_;
            pIVar26 = System_Collections_Generic_Dictionary<EventReference,_object>__get_Item
                                (pSVar13,(FMODUnity_EventReference_o *)aSStack_68,
                                 (MethodInfo_F96010 *)
                                 Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_get_Item__
                                );
            if (pIVar26 == (Il2CppObject *)0x0) goto LAB_1806ffbc6;
            iVar21 = *(int32_t *)&pIVar26[1].monitor;
            piVar2 = (int *)((longlong)&pIVar26[1].monitor + 4);
            *piVar2 = *piVar2 + 1;
            *(undefined4 *)&pIVar26[1].monitor = 0;
            if (0 < iVar21) {
              System_Array__Clear((System_Array_o *)pIVar26[1].klass,0,iVar21,(MethodInfo *)0x0);
            }
          }
          pSVar28 = (__this->fields)._allChanters;
          if (pSVar28 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
            iVar21 = (pSVar28->fields)._size;
            piVar1 = &(pSVar28->fields)._version;
            *piVar1 = *piVar1 + 1;
            (pSVar28->fields)._size = 0;
            if (0 < iVar21) {
              System_Array__Clear((System_Array_o *)(pSVar28->fields)._items,0,iVar21,
                                  (MethodInfo *)0x0);
            }
            iVar33 = 0;
            pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar32 != (BattleSaveData_o *)0x0) {
              while (pSVar14 = (pBVar32->fields).Pieces,
                    pSVar14 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
                if ((pSVar14->fields)._size <= iVar33) {
                  if ((__this->fields)._numInvalidChantBeats < 1) goto LAB_1806ff898;
                  pSVar28 = (__this->fields)._allChanters;
                  if (pSVar28 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
                    iVar33 = (((__this->fields)._allChanters)->fields)._size;
                    iVar33 = (int)(iVar33 + (iVar33 >> 0x1f & 7U)) >> 3;
                    if (iVar33 < 1) {
                      iVar33 = 1;
                    }
                    iVar31 = (pSVar28->fields)._size -
                             iVar33 * (__this->fields)._numInvalidChantBeats;
                    pSVar28 = (__this->fields)._allChanters;
                    iVar33 = 1;
                    if (0 < iVar31) {
                      iVar33 = iVar31;
                    }
                    goto LAB_1806ff855;
                  }
                  break;
                }
                pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
                if (((pBVar32 == (BattleSaveData_o *)0x0) ||
                    (pSVar14 = (pBVar32->fields).Pieces,
                    pSVar14 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
                   ((iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar14,iVar33,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<GridPieceInst>_get_Item__
                                        ), iVar27 == 0 ||
                    (*(GridPieceObj_o **)(iVar27 + 0x80) == (GridPieceObj_o *)0x0)))) break;
                bVar19 = GridPieceObj__CanChant
                                   (*(GridPieceObj_o **)(iVar27 + 0x80),(MethodInfo *)0x0);
                if (bVar19) {
                  pSVar28 = (__this->fields)._allChanters;
                  if (pSVar28 == (System_Collections_Generic_List_GridPieceObj__o *)0x0) break;
                  FUN_180001f30(pSVar28,*(undefined8 *)(iVar27 + 0x80),
                                Method_System_Collections_Generic_List<GridPieceObj>_Add__);
                }
                iVar33 = iVar33 + 1;
                pBVar32 = BattleSaveData_TypeInfo->static_fields->I;
                if (pBVar32 == (BattleSaveData_o *)0x0) break;
              }
            }
          }
        }
      }
    }
  }
  goto LAB_1806ffbc6;
  while( true ) {
    System_Collections_Generic_List<object>__RemoveAt
              ((System_Collections_Generic_List_object__o *)pSVar28,iVar21,
               (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<GridPieceObj>_RemoveAt__
              );
    pSVar28 = (__this->fields)._allChanters;
    if (pSVar28 == (System_Collections_Generic_List_GridPieceObj__o *)0x0) break;
LAB_1806ff855:
    if ((pSVar28->fields)._size <= iVar33) goto LAB_1806ff898;
    pSVar28 = (__this->fields)._allChanters;
    iVar21 = ListUtl__PickRandomIdx<object>
                       ((System_Collections_Generic_List_T__o *)pSVar28,(System_Random_o *)0x0,
                        (MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<GridPieceObj>__);
    if (pSVar28 == (System_Collections_Generic_List_GridPieceObj__o *)0x0) break;
  }
  goto LAB_1806ffbc6;
LAB_1806ffa82:
  if ((pSVar25->fields)._size <= iVar33) {
    return;
  }
  pSVar13 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields)._chantersBySfx
  ;
  System_Collections_Generic_List<Guid>__get_Item
            (aSStack_68,pSVar25,iVar33,
             (MethodInfo_1351840 *)Method_System_Collections_Generic_List<EventReference>_get_Item__
            );
  if (pSVar13 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806ffbc6;
  SStack_78.fields._a = aSStack_68[0].fields._a;
  SStack_78.fields._4_4_ = aSStack_68[0].fields._4_4_;
  SStack_78.fields._8_4_ = aSStack_68[0].fields._8_4_;
  SStack_78.fields._12_4_ = aSStack_68[0].fields._12_4_;
  __this_04 = (System_Collections_Generic_List_long__o *)
              System_Collections_Generic_Dictionary<EventReference,_object>__get_Item
                        (pSVar13,(FMODUnity_EventReference_o *)&SStack_78,
                         (MethodInfo_F96010 *)
                         Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_get_Item__
                        );
  if (__this_04 == (System_Collections_Generic_List_long__o *)0x0) goto LAB_1806ffbc6;
  iVar31 = (__this_04->fields)._size;
  if (DAT_183441d8d == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441d8d = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar36 = (double)FUN_18034a5b0((double)(((float)iVar31 / (float)iVar34) * 10.0));
  iVar31 = 0;
  if (0 < (int)dVar36) {
    do {
      if ((__this_04->fields)._size <= iVar31) break;
      plVar30 = (longlong *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          (__this_04,iVar31,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<GridPieceObj>_get_Item__);
      if (plVar30 == (longlong *)0x0) goto LAB_1806ffbc6;
      (**(code **)(*plVar30 + 0x698))(plVar30,1,*(undefined8 *)(*plVar30 + 0x6a0));
      iVar31 = iVar31 + 1;
    } while (iVar31 < (int)dVar36);
  }
  iVar33 = iVar33 + 1;
  goto LAB_1806ffa82;
LAB_1806ff898:
  pSVar28 = (__this->fields)._allChanters;
  iVar21 = 0;
  if (pSVar28 != (System_Collections_Generic_List_GridPieceObj__o *)0x0) {
    while (iVar21 < (pSVar28->fields)._size) {
      pSVar28 = (__this->fields)._allChanters;
      if ((((pSVar28 == (System_Collections_Generic_List_GridPieceObj__o *)0x0) ||
           (iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar28,iVar21,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<GridPieceObj>_get_Item__),
           iVar27 == 0)) ||
          (__this_01 = *(GridPieceInst_o **)(iVar27 + 0x68), __this_01 == (GridPieceInst_o *)0x0))
         || (__this_02 = GridPieceInst__GetInfo(__this_01,(MethodInfo *)0x0),
            __this_02 == (GridPieceInfo_o *)0x0)) goto LAB_1806ffbc6;
      pGVar29 = GridPieceInfo__GetCurViz(__this_02,(MethodInfo *)0x0);
      if ((pGVar29 != (GridPieceViz_o *)0x0) &&
         (bVar19 = FMODUnity_EventReference__get_IsNull
                             (&(pGVar29->fields).SFXChantVox,(MethodInfo *)0x0), !bVar19)) {
        pSVar13 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  (__this->fields)._chantersBySfx;
        if (pSVar13 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
        goto LAB_1806ffbc6;
        aSStack_68[0].fields._a = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data1;
        aSStack_68[0].fields._4_4_ = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data2;
        aSStack_68[0].fields._8_4_ = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data3;
        aSStack_68[0].fields._12_4_ = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data4;
        bVar19 = System_Collections_Generic_Dictionary<EventReference,_object>__ContainsKey
                           (pSVar13,(FMODUnity_EventReference_o *)aSStack_68,
                            (MethodInfo_F839C0 *)
                            Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_ContainsKey__
                           );
        if (!bVar19) {
          pSVar13 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                    (__this->fields)._chantersBySfx;
          iVar22 = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data1;
          iVar23 = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data2;
          iVar17 = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data3;
          iVar18 = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data4;
          __this_03 = (System_Collections_Generic_List_int__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceObj>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    (__this_03,
                     (MethodInfo_1351510 *)
                     Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
          if (pSVar13 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
          goto LAB_1806ffbc6;
          aSStack_68[0].fields._a = iVar22;
          aSStack_68[0].fields._4_4_ = iVar23;
          aSStack_68[0].fields._8_4_ = iVar17;
          aSStack_68[0].fields._12_4_ = iVar18;
          System_Collections_Generic_Dictionary<EventReference,_object>__Add
                    (pSVar13,(FMODUnity_EventReference_o *)aSStack_68,(Il2CppObject *)__this_03,
                     (MethodInfo_F83890 *)
                     Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_Add__
                    );
        }
        pGVar15 = (__this_01->fields).Obj;
        if (pGVar15 == (GridPieceObj_o *)0x0) goto LAB_1806ffbc6;
        cVar20 = (*(pGVar15->klass->vtable)._86_PlayChantFX.methodPtr)
                           (pGVar15,0,(pGVar15->klass->vtable)._86_PlayChantFX.method);
        if (cVar20 != '\0') {
          pSVar13 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                    (__this->fields)._chantersBySfx;
          if (pSVar13 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)
          goto LAB_1806ffbc6;
          aSStack_68[0].fields._a = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data1;
          aSStack_68[0].fields._4_4_ = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data2;
          aSStack_68[0].fields._8_4_ = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data3;
          aSStack_68[0].fields._12_4_ = (pGVar29->fields).SFXChantVox.fields.Guid.fields.Data4;
          pIVar26 = System_Collections_Generic_Dictionary<EventReference,_object>__get_Item
                              (pSVar13,(FMODUnity_EventReference_o *)aSStack_68,
                               (MethodInfo_F96010 *)
                               Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_get_Item__
                              );
          if (pIVar26 == (Il2CppObject *)0x0) goto LAB_1806ffbc6;
          FUN_180001f30(pIVar26,(__this_01->fields).Obj,
                        Method_System_Collections_Generic_List<GridPieceObj>_Add__);
          iVar34 = iVar34 + 1;
        }
      }
      pSVar28 = (__this->fields)._allChanters;
      iVar21 = iVar21 + 1;
      if (pSVar28 == (System_Collections_Generic_List_GridPieceObj__o *)0x0) goto LAB_1806ffbc6;
    }
    if (iVar34 == 0) goto LAB_1806ffb7d;
    pSVar12 = (System_Collections_Generic_Dictionary_int__int__o *)(__this->fields)._chantersBySfx;
    if (pSVar12 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      pSVar24 = System_Collections_Generic_Dictionary<int,_int>__get_Keys__ICF3
                          (pSVar12,(MethodInfo_F681F0 *)
                                   Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_get_Keys__
                          );
      pSVar25 = (System_Collections_Generic_List_Guid__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<EventReference>_TypeInfo);
      System_Collections_Generic_List<EventReference>___ctor
                ((System_Collections_Generic_List_EventReference__o *)pSVar25,
                 (System_Collections_Generic_IEnumerable_T__o *)pSVar24,
                 (MethodInfo_13AC460 *)
                 Method_System_Collections_Generic_List<EventReference>__ctor__);
      iVar33 = 0;
      if (pSVar25 != (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1806ffa82;
    }
  }
LAB_1806ffbc6:
  FUN_1802b5710();
  pcVar16 = (code *)swi(3);
  (*pcVar16)();
  return;
}

/* ==================== ChantMgr :: public void .ctor() { } | RVA 0x6FFDB0 | VA 0x1806FFDB0 | Ghidra 函数: ChantMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChantMgr___ctor(ChantMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Collections_Generic_List_GridPieceObj__o *__this_01;
  
  if (DAT_183443484 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>__ctor__
                 );
    FUN_1802b54c0(&
                  System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_TypeInfo
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceObj>_TypeInfo);
    DAT_183443484 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<EventReference,_object>___ctor
            (__this_00,
             (MethodInfo_F94050 *)
             Method_System_Collections_Generic_Dictionary<EventReference,_List<GridPieceObj>>__ctor__
            );
  (__this->fields)._chantersBySfx =
       (System_Collections_Generic_Dictionary_EventReference__List_GridPieceObj___o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._chantersBySfx,__this_00);
  __this_01 = (System_Collections_Generic_List_GridPieceObj__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GridPieceObj>__ctor__);
  (__this->fields)._allChanters = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._allChanters);
  (__this->fields)._beatLength = 1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
