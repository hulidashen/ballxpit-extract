/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CannonballObj :: public void Run(CannonballType type, Vector3 srcPos, Vector3 tgtPos, float previewLen, float radius, int dmg) { } | RVA 0x6FE9C0 | VA 0x1806FE9C0 | Ghidra 函数: CannonballObj$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CannonballObj__Run(CannonballObj_o *__this,int32_t type,UnityEngine_Vector3_o *srcPos,
                       UnityEngine_Vector3_o *tgtPos,float previewLen,float radius,int32_t dmg,
                       MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Transform_array *pUVar3;
  UnityEngine_Component_o *__this_00;
  code *pcVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_Transform_array *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  uint uVar8;
  longlong lVar9;
  
  if (DAT_18344347b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344347b = '\x01';
  }
  pUVar6 = (__this->fields).CannonballWrappers;
  (__this->fields).Type = type;
  uVar8 = 0;
  if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
    lVar9 = 0x20;
    while (pUVar3 = (__this->fields).CannonballWrappers, (int)uVar8 < *(int *)&pUVar6->max_length) {
      if (pUVar3 == (UnityEngine_Transform_array *)0x0) goto LAB_1806feb9f;
      if (*(uint *)&pUVar3->max_length <= uVar8) goto LAB_1806feba5;
      __this_00 = *(UnityEngine_Component_o **)((longlong)pUVar3->m_Items + lVar9 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (pUVar7 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
         pUVar7 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806feb9f;
      UnityEngine_GameObject__SetActive(pUVar7,false,(MethodInfo *)0x0);
      pUVar6 = (__this->fields).CannonballWrappers;
      uVar8 = uVar8 + 1;
      lVar9 = lVar9 + 8;
      if (pUVar6 == (UnityEngine_Transform_array *)0x0) goto LAB_1806feb9f;
    }
    if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
      uVar8 = (__this->fields).Type;
      if (*(uint *)&pUVar3->max_length <= uVar8) {
LAB_1806feba5:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if ((pUVar3->m_Items[(int)uVar8] != (UnityEngine_Transform_o *)0x0) &&
         (pUVar7 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar3->m_Items[(int)uVar8],
                              (MethodInfo *)0x0), pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar7,true,(MethodInfo *)0x0);
        if (DAT_18344347c == '\0') {
          FUN_1802b54c0(&CannonballObj_<_RunCannonball>d__8_TypeInfo);
          DAT_18344347c = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(CannonballObj_<_RunCannonball>d__8_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        fVar1 = (tgtPos->fields).z;
        fVar2 = (srcPos->fields).z;
        msg[3].klass = *(Il2CppClass **)&srcPos->fields;
        msg[2].klass = *(Il2CppClass **)&tgtPos->fields;
        *(float *)&msg[2].monitor = fVar1;
        *(float *)&msg[3].monitor = fVar2;
        *(float *)((longlong)&msg[3].monitor + 4) = previewLen;
        *(int32_t *)&msg[4].klass = dmg;
        *(float *)((longlong)&msg[2].monitor + 4) = radius;
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar7,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._curAnim.fields._id = (int32_t)MVar5.fields._id;
        return;
      }
    }
  }
LAB_1806feb9f:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== CannonballObj :: private IEnumerator<float> _RunCannonball(Vector3 srcPos, Vector3 tgtPos, float previewLen, float radius, int dmg) { } | RVA 0x6FEBB0 | VA 0x1806FEBB0 | Ghidra 函数: CannonballObj$$_RunCannonball ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
CannonballObj___RunCannonball
          (CannonballObj_o *__this,UnityEngine_Vector3_o *srcPos,UnityEngine_Vector3_o *tgtPos,
          float previewLen,float radius,int32_t dmg,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  Il2CppObject *msg;
  
  if (DAT_18344347c == '\0') {
    FUN_1802b54c0(&CannonballObj_<_RunCannonball>d__8_TypeInfo);
    DAT_18344347c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(CannonballObj_<_RunCannonball>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (tgtPos->fields).z;
  fVar2 = (srcPos->fields).z;
  msg[3].klass = *(Il2CppClass **)&srcPos->fields;
  msg[2].klass = *(Il2CppClass **)&tgtPos->fields;
  *(float *)&msg[2].monitor = fVar1;
  *(int32_t *)&msg[4].klass = dmg;
  *(float *)((longlong)&msg[3].monitor + 4) = previewLen;
  *(float *)((longlong)&msg[2].monitor + 4) = radius;
  *(float *)&msg[3].monitor = fVar2;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== CannonballObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CannonballObj.<_RunCannonball>d__8 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== CannonballObj.<_RunCannonball>d__8 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== CannonballObj.<_RunCannonball>d__8 :: private bool MoveNext() { } | RVA 0x70EB90 | VA 0x18070EB90 | Ghidra 函数: CannonballObj.<_RunCannonball>d__8$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CannonballObj_<_RunCannonball>d__8__MoveNext
               (CannonballObj___RunCannonball_d__8_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  CannonballObj_o *__this_00;
  CamMgr_o *__this_01;
  BabyParticleEmitter_o *pBVar7;
  TimeMgr_o *pTVar8;
  CharBattleInst_o *__this_02;
  LevelMgr_o *__this_03;
  UnityEngine_Transform_array *pUVar9;
  BattleSaveData_o *pBVar10;
  UnityEngine_GameObject_o *pUVar11;
  FXMgr_o *pFVar12;
  Il2CppMethodPointer pIVar13;
  AudioMgr_o *pAVar14;
  SerializedObjectPool_RadialVFX__array *pSVar15;
  Player_o *pPVar16;
  SerializedObjectPool_T__o *pSVar17;
  code *pcVar18;
  System_String_o *evName;
  undefined8 uVar19;
  undefined uVar20;
  int32_t iVar21;
  RangeViz_o *pRVar22;
  UnityEngine_Transform_o *pUVar23;
  PartSys_o *pPVar24;
  RadialVFX_o *__this_04;
  UnityEngine_Vector3_o *pUVar25;
  UnityEngine_Transform_o *p;
  float fVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_18344347d == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10004);
    FUN_1802b54c0(&StringLiteral_9829);
    FUN_1802b54c0(&StringLiteral_9836);
    FUN_1802b54c0(&StringLiteral_9990);
    DAT_18344347d = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    uVar19 = aUStack_68[0].fields._0_8_;
    if ((__this_00 == (CannonballObj_o *)0x0) ||
       (pUVar11 = (__this_00->fields).BallObj, pUVar11 == (UnityEngine_GameObject_o *)0x0))
    goto LAB_18070f710;
    UnityEngine_GameObject__SetActive(pUVar11,true,(MethodInfo *)0x0);
    fVar28 = (__this->fields).radius;
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
    uVar2._0_4_ = (__this->fields).tgtPos.fields.x;
    uVar2._4_4_ = (__this->fields).tgtPos.fields.y;
    fVar26 = (__this->fields).tgtPos.fields.z;
    if (DAT_1834434f1 == '\0') {
      FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_Get__);
      DAT_1834434f1 = '\x01';
    }
    pSVar17 = (SerializedObjectPool_T__o *)(pFVar12->fields).RangeVizPool;
    uVar19 = aUStack_68[0].fields._0_8_;
    if ((pSVar17 == (SerializedObjectPool_T__o *)0x0) ||
       (pRVar22 = (RangeViz_o *)
                  SerializedObjectPool<object>__Get
                            (pSVar17,(UnityEngine_Transform_o *)0x0,
                             (MethodInfo_BEB120 *)Method_SerializedObjectPool<RangeViz>_Get__),
       uVar19 = aUStack_68[0].fields._0_8_, pRVar22 == (RangeViz_o *)0x0)) goto LAB_18070f710;
    UStack_78.fields._0_8_ = uVar2;
    UStack_78.fields.z = fVar26;
    RangeViz__InitDangerMarker(pRVar22,&UStack_78,fVar28,(MethodInfo *)0x0);
    (__this->fields)._rViz_5__2 = pRVar22;
    thunk_FUN_180331db0(&(__this->fields)._rViz_5__2);
    fVar28 = (__this->fields).srcPos.fields.z;
    fVar26 = (__this->fields).srcPos.fields.y;
    (__this->fields)._risePos_5__3.fields.x = (__this->fields).srcPos.fields.x;
    (__this->fields)._risePos_5__3.fields.y = fVar26;
    (__this->fields)._risePos_5__3.fields.z = fVar28;
    __this_01 = CamMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if ((__this_01 == (CamMgr_o *)0x0) ||
       (pUVar23 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       uVar19 = aUStack_68[0].fields._0_8_, pUVar23 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18070f710;
    pUVar25 = UnityEngine_Transform__get_position(aUStack_68,pUVar23,(MethodInfo *)0x0);
    (__this->fields)._risePos_5__3.fields.z = (pUVar25->fields).z - 2.0;
    pTVar8 = TimeMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_18070f710;
    (__this->fields)._startTime_5__4 = (pTVar8->fields)._gameTime;
    if (((__this_00->fields).Type == 3) || ((__this_00->fields).Type == 4)) {
      pUVar9 = (__this_00->fields).CannonballWrappers;
      if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_18070f710;
      uVar6 = (__this_00->fields).Type;
      if (*(uint *)&pUVar9->max_length <= uVar6) goto LAB_18070f716;
      if ((pUVar9->m_Items[(int)uVar6] == (UnityEngine_Transform_o *)0x0) ||
         (pUVar23 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar9->m_Items[(int)uVar6],
                               (MethodInfo *)0x0), uVar19 = aUStack_68[0].fields._0_8_,
         pUVar23 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070f710;
      UStack_78.fields.x = -90.0;
      UStack_78.fields.y = 0.0;
      UStack_78.fields.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar23,&UStack_78,(MethodInfo *)0x0);
      pUVar11 = (__this_00->fields).BallObj;
      uVar19 = aUStack_68[0].fields._0_8_;
      if ((pUVar11 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar23 = UnityEngine_GameObject__get_transform(pUVar11,(MethodInfo *)0x0),
         uVar19 = aUStack_68[0].fields._0_8_, pUVar23 == (UnityEngine_Transform_o *)0x0))
      goto LAB_18070f710;
      UStack_78.fields.z = (__this->fields).srcPos.fields.z;
      UStack_78.fields.x = (__this->fields).srcPos.fields.x;
      UStack_78.fields.y = (__this->fields).srcPos.fields.y;
      UnityEngine_Transform__set_position(pUVar23,&UStack_78,(MethodInfo *)0x0);
      pBVar7 = (__this_00->fields).PartEmitter;
      uVar19 = aUStack_68[0].fields._0_8_;
      if (pBVar7 == (BabyParticleEmitter_o *)0x0) goto LAB_18070f710;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pBVar7,true,(MethodInfo *)0x0);
      pBVar7 = (__this_00->fields).PartEmitter;
      uVar19 = aUStack_68[0].fields._0_8_;
      if (pBVar7 == (BabyParticleEmitter_o *)0x0) goto LAB_18070f710;
      BabyParticleEmitter__Start__ICF2(pBVar7,(MethodInfo *)0x0);
    }
    else {
      pBVar7 = (__this_00->fields).PartEmitter;
      if (pBVar7 == (BabyParticleEmitter_o *)0x0) goto LAB_18070f710;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pBVar7,false,(MethodInfo *)0x0);
    }
LAB_18070eef9:
    pTVar8 = TimeMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_18070f710;
    if ((pTVar8->fields)._gameTime - (__this->fields)._startTime_5__4 < 0.75) {
      fVar28 = ((pTVar8->fields)._gameTime - (__this->fields)._startTime_5__4) / 0.75;
      if ((__this_00 != (CannonballObj_o *)0x0) &&
         (pUVar11 = (__this_00->fields).BallObj, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
        pUVar23 = UnityEngine_GameObject__get_transform(pUVar11,(MethodInfo *)0x0);
        UStack_78.fields.x = (__this->fields)._risePos_5__3.fields.x;
        UStack_78.fields.y = (__this->fields)._risePos_5__3.fields.y;
        uVar19._0_4_ = (__this->fields).srcPos.fields.x;
        uVar19._4_4_ = (__this->fields).srcPos.fields.y;
        if (fVar28 < 0.0) {
          fVar28 = 0.0;
        }
        else if (1.0 < fVar28) {
          fVar28 = 1.0;
        }
        aUStack_68[0].fields.x = (float)uVar19;
        aUStack_68[0].fields.y = SUB84(uVar19,4);
        aUStack_68[0].fields.x =
             (UStack_78.fields.x - aUStack_68[0].fields.x) * fVar28 + aUStack_68[0].fields.x;
        if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
          aUStack_68[0].fields.y =
               (UStack_78.fields.y - aUStack_68[0].fields.y) * fVar28 + aUStack_68[0].fields.y;
          aUStack_68[0].fields.z =
               ((__this->fields)._risePos_5__3.fields.z - (__this->fields).srcPos.fields.z) * fVar28
               + (__this->fields).srcPos.fields.z;
          UnityEngine_Transform__set_position(pUVar23,aUStack_68,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto LAB_18070f710;
    }
    __this_02 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_02 == (CharBattleInst_o *)0x0) goto LAB_18070f710;
    iVar21 = CharBattleInst__GetTimeMode(__this_02,(MethodInfo *)0x0);
    if (iVar21 == 1) {
      fVar28 = (__this->fields).previewLen;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      __this_03 = LevelMgr_TypeInfo->static_fields->I;
      uVar19 = aUStack_68[0].fields._0_8_;
      if (__this_03 == (LevelMgr_o *)0x0) goto LAB_18070f710;
      fVar26 = LevelMgr__GetTurnLen(__this_03,(MethodInfo *)0x0);
      (__this->fields).previewLen = fVar26 + fVar28;
    }
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
    (__this->fields)._hitTime_5__5 =
         ((pBVar10->fields).ElapsedTime + (__this->fields).previewLen) - 0.5;
LAB_18070f0c9:
    pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
    fVar28 = (__this->fields)._hitTime_5__5;
    pfVar1 = &(pBVar10->fields).ElapsedTime;
    if (*pfVar1 <= fVar28 && fVar28 != *pfVar1) {
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
    (__this->fields)._startTime_5__4 = (pBVar10->fields).ElapsedTime;
    (__this->fields)._risePos_5__3.fields.x = (__this->fields).tgtPos.fields.x;
    (__this->fields)._risePos_5__3.fields.y = (__this->fields).tgtPos.fields.y;
    if (__this_00 == (CannonballObj_o *)0x0) goto LAB_18070f710;
    if (((__this_00->fields).Type == 3) || ((__this_00->fields).Type == 4)) {
      pUVar9 = (__this_00->fields).CannonballWrappers;
      if (pUVar9 == (UnityEngine_Transform_array *)0x0) goto LAB_18070f710;
      uVar6 = (__this_00->fields).Type;
      if (*(uint *)&pUVar9->max_length <= uVar6) goto LAB_18070f716;
      if ((pUVar9->m_Items[(int)uVar6] == (UnityEngine_Transform_o *)0x0) ||
         (pUVar23 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar9->m_Items[(int)uVar6],
                               (MethodInfo *)0x0), uVar19 = aUStack_68[0].fields._0_8_,
         pUVar23 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070f710;
      aUStack_68[0].fields.x = 90.0;
      aUStack_68[0].fields.y = 0.0;
      aUStack_68[0].fields.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar23,aUStack_68,(MethodInfo *)0x0);
    }
  }
  else {
    if (iVar5 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18070eef9;
    }
    if (iVar5 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_18070f0c9;
    }
    if (iVar5 != 3) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
  uVar19 = aUStack_68[0].fields._0_8_;
  if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_18070f710;
  if ((pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__4 < 0.5) {
    fVar28 = (pBVar10->fields).ElapsedTime - (__this->fields)._startTime_5__4;
    fVar28 = fVar28 + fVar28;
    if ((__this_00 != (CannonballObj_o *)0x0) &&
       (pUVar11 = (__this_00->fields).BallObj, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      pUVar23 = UnityEngine_GameObject__get_transform(pUVar11,(MethodInfo *)0x0);
      uVar19._0_4_ = (__this->fields).tgtPos.fields.x;
      uVar19._4_4_ = (__this->fields).tgtPos.fields.y;
      UStack_78.fields.x = (__this->fields)._risePos_5__3.fields.x;
      UStack_78.fields.y = (__this->fields)._risePos_5__3.fields.y;
      if (fVar28 < 0.0) {
        fVar28 = 0.0;
      }
      else if (1.0 < fVar28) {
        fVar28 = 1.0;
      }
      aUStack_68[0].fields.x = (float)uVar19;
      aUStack_68[0].fields.y = SUB84(uVar19,4);
      aUStack_68[0].fields.x =
           (aUStack_68[0].fields.x - UStack_78.fields.x) * fVar28 + UStack_78.fields.x;
      if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
        aUStack_68[0].fields.y =
             (aUStack_68[0].fields.y - UStack_78.fields.y) * fVar28 + UStack_78.fields.y;
        aUStack_68[0].fields.z =
             ((__this->fields).tgtPos.fields.z - (__this->fields)._risePos_5__3.fields.z) * fVar28 +
             (__this->fields)._risePos_5__3.fields.z;
        UnityEngine_Transform__set_position(pUVar23,aUStack_68,(MethodInfo *)0x0);
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    goto LAB_18070f710;
  }
  pRVar22 = (__this->fields)._rViz_5__2;
  if (pRVar22 == (RangeViz_o *)0x0) goto LAB_18070f710;
  RangeViz__FadeOutAndRemove(pRVar22,(MethodInfo *)0x0);
  (__this->fields).tgtPos.fields.z = -0.05;
  uVar19 = aUStack_68[0].fields._0_8_;
  if (__this_00 == (CannonballObj_o *)0x0) goto LAB_18070f710;
  if (((__this_00->fields).Type == 0) || ((__this_00->fields).Type == 1)) {
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
    aUStack_68[0].fields.x = (__this->fields).tgtPos.fields.x;
    aUStack_68[0].fields.y = (__this->fields).tgtPos.fields.y;
    aUStack_68[0].fields.z = (__this->fields).tgtPos.fields.z;
    pPVar24 = FXMgr__CreatePartSys(pFVar12,0x1e,aUStack_68,(MethodInfo *)0x0);
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pPVar24 == (PartSys_o *)0x0) goto LAB_18070f710;
    (*(pPVar24->klass->vtable)._13_SetScale.methodPtr)
              (pPVar24,(ulonglong)(uint)((__this->fields).radius * 1.5),
               (pPVar24->klass->vtable)._13_SetScale.method);
    if (1.5 < (__this->fields).radius) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar14 = AudioMgr_TypeInfo->static_fields->I;
      evName = StringLiteral_9836;
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar14 = AudioMgr_TypeInfo->static_fields->I;
      evName = StringLiteral_9829;
    }
joined_r0x00018070f58b:
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pAVar14 == (AudioMgr_o *)0x0) goto LAB_18070f710;
    aUStack_68[0].fields.x = (__this->fields).tgtPos.fields.x;
    aUStack_68[0].fields.y = (__this->fields).tgtPos.fields.y;
    aUStack_68[0].fields.z = (__this->fields).tgtPos.fields.z;
    AudioMgr__PlayEvent(pAVar14,evName,aUStack_68,(MethodInfo *)0x0);
  }
  else if ((__this_00->fields).Type == 2) {
    aUStack_68[0].fields.x = (__this->fields).tgtPos.fields.x;
    aUStack_68[0].fields.y = (__this->fields).tgtPos.fields.y;
    fVar28 = (__this->fields).tgtPos.fields.z;
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
    if (DAT_183443501 == '\0') {
      FUN_1802b54c0(&LevelMgr_TypeInfo);
      FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
      DAT_183443501 = '\x01';
    }
    pSVar15 = (pFVar12->fields).RadialVFXPool;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pSVar15 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070f710;
    if (*(uint *)&pSVar15->max_length < 0xf) {
LAB_18070f716:
      FUN_1802b5700();
      pcVar18 = (code *)swi(3);
      uVar20 = (*pcVar18)();
      return (bool)uVar20;
    }
    if ((((SerializedObjectPool_T__o *)pSVar15->m_Items[0xe] == (SerializedObjectPool_T__o *)0x0) ||
        (__this_04 = (RadialVFX_o *)
                     SerializedObjectPool<object>__Get
                               ((SerializedObjectPool_T__o *)pSVar15->m_Items[0xe],
                                (UnityEngine_Transform_o *)0x0,
                                (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),
        uVar19 = aUStack_68[0].fields._0_8_, __this_04 == (RadialVFX_o *)0x0)) ||
       (pUVar23 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0),
       uVar19 = aUStack_68[0].fields._0_8_, pUVar23 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18070f710;
    aUStack_68[0].fields.z = fVar28;
    UnityEngine_Transform__set_position(pUVar23,aUStack_68,(MethodInfo *)0x0);
    RadialVFX__Init(__this_04,3.0,0,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar14 = AudioMgr_TypeInfo->static_fields->I;
    pUVar23 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pAVar14 == (AudioMgr_o *)0x0) goto LAB_18070f710;
    AudioMgr__PlayEvent(pAVar14,StringLiteral_9990,pUVar23,1.0,(MethodInfo *)0x0);
  }
  else if (((__this_00->fields).Type == 3) || ((__this_00->fields).Type == 4)) {
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar12 == (FXMgr_o *)0x0) goto LAB_18070f710;
    aUStack_68[0].fields.x = (__this->fields).tgtPos.fields.x;
    aUStack_68[0].fields.y = (__this->fields).tgtPos.fields.y;
    aUStack_68[0].fields.z = (__this->fields).tgtPos.fields.z;
    pPVar24 = FXMgr__CreatePartSys(pFVar12,0x40,aUStack_68,(MethodInfo *)0x0);
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pPVar24 == (PartSys_o *)0x0) goto LAB_18070f710;
    pIVar13 = (pPVar24->klass->vtable)._13_SetScale.methodPtr;
    (*pIVar13)(pPVar24,pIVar13,(pPVar24->klass->vtable)._13_SetScale.method);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar14 = AudioMgr_TypeInfo->static_fields->I;
    evName = StringLiteral_10004;
    goto joined_r0x00018070f58b;
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar16 = Player_TypeInfo->static_fields->I;
  uVar19 = aUStack_68[0].fields._0_8_;
  if ((pPVar16 != (Player_o *)0x0) &&
     (pUVar23 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar16,(MethodInfo *)0x0),
     uVar19 = aUStack_68[0].fields._0_8_, pUVar23 != (UnityEngine_Transform_o *)0x0)) {
    pUVar25 = UnityEngine_Transform__get_position(aUStack_68,pUVar23,(MethodInfo *)0x0);
    uVar3._0_4_ = (__this->fields).tgtPos.fields.x;
    uVar3._4_4_ = (__this->fields).tgtPos.fields.y;
    uVar4._0_4_ = (pUVar25->fields).x;
    uVar4._4_4_ = (pUVar25->fields).y;
    fVar26 = (float)uVar4 - (float)uVar3;
    fVar27 = (pUVar25->fields).y - (float)((ulonglong)uVar3 >> 0x20);
    fVar28 = (pUVar25->fields).z - (__this->fields).tgtPos.fields.z;
    if (fVar27 * fVar27 + fVar26 * fVar26 + fVar28 * fVar28 <= (__this->fields).radius) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar16 = Player_TypeInfo->static_fields->I;
      uVar19 = aUStack_68[0].fields._0_8_;
      if (pPVar16 == (Player_o *)0x0) goto LAB_18070f710;
      Player__Damage(pPVar16,(float)(__this->fields).dmg,2,(MethodInfo *)0x0);
    }
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    uVar19 = aUStack_68[0].fields._0_8_;
    if (pFVar12 != (FXMgr_o *)0x0) {
      if (DAT_1834434f7 == '\0') {
        FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_DisableObj__);
        DAT_1834434f7 = '\x01';
      }
      pUVar23 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar12,(MethodInfo *)0x0)
      ;
      uVar19 = aUStack_68[0].fields._0_8_;
      if (pUVar23 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetParent__ICF2(pUVar23,p,(MethodInfo *)0x0);
        pSVar17 = (SerializedObjectPool_T__o *)(pFVar12->fields).CannonballPool;
        uVar19 = aUStack_68[0].fields._0_8_;
        if (pSVar17 != (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    (pSVar17,(Il2CppObject *)__this_00,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<CannonballObj>_DisableObj__);
          return false;
        }
      }
    }
  }
LAB_18070f710:
  aUStack_68[0].fields._0_8_ = uVar19;
  FUN_1802b5710();
  pcVar18 = (code *)swi(3);
  uVar20 = (*pcVar18)();
  return (bool)uVar20;
}

/* ==================== CannonballObj.<_RunCannonball>d__8 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== CannonballObj.<_RunCannonball>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70F720 | VA 0x18070F720 | Ghidra 函数: CannonballObj.<_RunCannonball>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CannonballObj_<_RunCannonball>d__8__System_Collections_IEnumerator_Reset
               (CannonballObj___RunCannonball_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_CannonballObj_<_RunCannonball>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== CannonballObj.<_RunCannonball>d__8 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
