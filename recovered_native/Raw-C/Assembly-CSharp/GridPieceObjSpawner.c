/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSpawner :: public override void Init(GridPieceInst inst) { } | RVA 0x45C400 | VA 0x18045C400 | Ghidra 函数: GridPieceObjSpawner$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpawner__Init
               (GridPieceObjSpawner_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  char cVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344213d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344213d = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  cVar1 = (*(__this->klass->vtable)._22_IsTopOfStack.methodPtr)(__this);
  if (cVar1 != '\0') {
    if (DAT_18344213f == '\0') {
      FUN_1802b54c0(&GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
      DAT_18344213f = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._update.fields._id = (int32_t)MVar2.fields._id;
  }
  return;
}

/* ==================== GridPieceObjSpawner :: public override void Reset() { } | RVA 0x45C4F0 | VA 0x18045C4F0 | Ghidra 函数: GridPieceObjSpawner$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpawner__Reset(GridPieceObjSpawner_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344213e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344213e = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSpawner :: private float PickRandomCycle() { } | RVA 0x411D10 | VA 0x180411D10 | Ghidra 函数: GridPieceObjLaser$$PickRandomCycle__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinShootCycle,(__this->fields).MaxShootCycle,(MethodInfo *)0x0
                    );
  return fVar1;
}

/* ==================== GridPieceObjSpawner :: private IEnumerator<float> _MyUpdate() { } | RVA 0x45C550 | VA 0x18045C550 | Ghidra 函数: GridPieceObjSpawner$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSpawner___MyUpdate(GridPieceObjSpawner_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344213f == '\0') {
    FUN_1802b54c0(&GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
    DAT_18344213f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpawner_<_MyUpdate>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSpawner :: public void .ctor() { } | RVA 0x45C5C0 | VA 0x18045C5C0 | Ghidra 函数: GridPieceObjSpawner$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpawner___ctor(GridPieceObjSpawner_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183442140 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442140 = '\x01';
  }
  (__this->fields).MinSpawnCycle = 2.0;
  (__this->fields).MaxSpawnCycle = 3.0;
  (__this->fields).SpawnedType = 2;
  (__this->fields).MinSpawned = 1;
  (__this->fields).MaxSpawned = 1;
  (__this->fields).SpawnRange = 1.0;
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._spawnPos = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._spawnPos);
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSpawner.<_MyUpdate>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjSpawner.<_MyUpdate>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjSpawner.<_MyUpdate>d__11 :: private bool MoveNext() { } | RVA 0x467A00 | VA 0x180467A00 | Ghidra 函数: GridPieceObjSpawner.<_MyUpdate>d__11$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSpawner_<_MyUpdate>d__11__MoveNext
               (GridPieceObjSpawner___MyUpdate_d__11_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  GridPieceObjSpawner_o *src;
  GridPieceInst_o *pGVar5;
  BattleSaveData_o *pBVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  AudioMgr_o *__this_00;
  System_Collections_Generic_List_Vector3__o *pSVar8;
  GridMgr_o *pGVar9;
  ThreadSafeRandom_o *__this_01;
  InfoDB_o *pIVar10;
  GridPieceInfo_array *pGVar11;
  LevelMgr_o *pLVar12;
  code *pcVar13;
  bool bVar14;
  undefined uVar15;
  int32_t nToSpawn;
  UnityEngine_Transform_o *tgtXfm;
  float fVar16;
  float fVar17;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar18;
  undefined8 uStack_38;
  float fStack_30;
  
  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  if (DAT_183442141 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
    FUN_1802b54c0(&StringLiteral_9997);
    DAT_183442141 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  src = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180467e20;
    fVar2 = (pBVar6->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar12 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar12 == (LevelMgr_o *)0x0) ||
       (fVar16 = LevelMgr__GetTurnLen(pLVar12,(MethodInfo *)0x0),
       src == (GridPieceObjSpawner_o *)0x0)) goto LAB_180467e20;
    fVar17 = UnityEngine_Random__Range
                       ((src->fields).MinSpawnCycle,(src->fields).MaxSpawnCycle,(MethodInfo *)0x0);
    (__this->fields)._nextShootTime_5__2 = fVar17 * fVar16 + fVar2;
  }
  else {
    if ((iVar3 != 1) && (iVar3 != 2)) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (src == (GridPieceObjSpawner_o *)0x0) goto LAB_180467e20;
  }
  pGVar5 = (src->fields).super.Inst;
  if (pGVar5 == (GridPieceInst_o *)0x0) goto LAB_180467e20;
  if ((pGVar5->fields).CurState == 1) {
    return false;
  }
  if ((pGVar5->fields).CurState == 0) {
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180467e20;
    fVar2 = (pBVar6->fields).ElapsedTime;
    if (((__this->fields)._nextShootTime_5__2 <= fVar2) &&
       (bVar14 = GridPieceInst__IsFrozen((src->fields).super.Inst,(MethodInfo *)0x0), !bVar14)) {
      if (DAT_183441fc1 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441fc1 = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      uStack_38._0_4_ = (pUVar7->upVector).fields.x;
      uStack_38._4_4_ = (pUVar7->upVector).fields.y;
      fStack_30 = (pUVar7->upVector).fields.z;
      (*(((GridPieceObj_c *)src->klass)->vtable)._38_RunHitTilt.methodPtr)
                (src,0xbf80000000000000,&uStack_38,0x3f800000,CONCAT44(uVar18,0x3e4ccccd),
                 (((GridPieceObj_c *)src->klass)->vtable)._38_RunHitTilt.method);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_00 = AudioMgr_TypeInfo->static_fields->I;
      tgtXfm = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)src,(MethodInfo *)0x0);
      if (__this_00 == (AudioMgr_o *)0x0) {
LAB_180467e20:
        FUN_1802b5710();
        pcVar13 = (code *)swi(3);
        uVar15 = (*pcVar13)();
        return (bool)uVar15;
      }
      AudioMgr__PlayEvent(__this_00,StringLiteral_9997,tgtXfm,1.0,(MethodInfo *)0x0);
      pSVar8 = (src->fields)._spawnPos;
      if (pSVar8 == (System_Collections_Generic_List_Vector3__o *)0x0) goto LAB_180467e20;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar8->fields)._size = 0;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar9 == (GridMgr_o *)0x0) ||
         (__this_01 = (pGVar9->fields).MiscRndThreadSafe, __this_01 == (ThreadSafeRandom_o *)0x0))
      goto LAB_180467e20;
      nToSpawn = ThreadSafeRandom__RandomRange
                           (__this_01,(src->fields).MinSpawned,(src->fields).MaxSpawned + 1,
                            (MethodInfo *)0x0);
      pIVar10 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar10 == (InfoDB_o *)0x0) ||
         (pGVar11 = (pIVar10->fields).GridPieces, pGVar11 == (GridPieceInfo_array *)0x0))
      goto LAB_180467e20;
      uVar4 = (src->fields).SpawnedType;
      if (*(uint *)&pGVar11->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar13 = (code *)swi(3);
        uVar15 = (*pcVar13)();
        return (bool)uVar15;
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180467e20;
      GridMgr__SpawnFromPiece
                (pGVar9,(GridPieceObj_o *)src,nToSpawn,pGVar11->m_Items[(int)uVar4],
                 (src->fields).SpawnRange,(src->fields)._spawnPos,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar12 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar12 == (LevelMgr_o *)0x0) goto LAB_180467e20;
      fVar16 = LevelMgr__GetTurnLen(pLVar12,(MethodInfo *)0x0);
      fVar17 = UnityEngine_Random__Range
                         ((src->fields).MinSpawnCycle,(src->fields).MaxSpawnCycle,(MethodInfo *)0x0)
      ;
      (__this->fields)._nextShootTime_5__2 = fVar17 * fVar16 + fVar2;
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
  }
  else {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
  }
  return true;
}

/* ==================== GridPieceObjSpawner.<_MyUpdate>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjSpawner.<_MyUpdate>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x467E30 | VA 0x180467E30 | Ghidra 函数: GridPieceObjSpawner.<_MyUpdate>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpawner_<_MyUpdate>d__11__System_Collections_IEnumerator_Reset
               (GridPieceObjSpawner___MyUpdate_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSpawner_<_MyUpdate>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSpawner.<_MyUpdate>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
