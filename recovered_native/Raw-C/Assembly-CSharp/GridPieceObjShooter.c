/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjShooter :: public override void Init(GridPieceInst inst) { } | RVA 0x44B840 | VA 0x18044B840 | Ghidra 函数: GridPieceObjShooter$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooter__Init
               (GridPieceObjShooter_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834420ea == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420ea = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_1834420ec == '\0') {
    FUN_1802b54c0(&GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
    DAT_1834420ec = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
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
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._update.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjShooter :: public override void Reset() { } | RVA 0x44B940 | VA 0x18044B940 | Ghidra 函数: GridPieceObjShooter$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooter__Reset(GridPieceObjShooter_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834420eb == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834420eb = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShooter :: private float PickRandomCycle() { } | RVA 0x44B920 | VA 0x18044B920 | Ghidra 函数: GridPieceObjShooter$$PickRandomCycle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjShooter__PickRandomCycle(GridPieceObjShooter_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinShootCycle,(__this->fields).MaxShootCycle,(MethodInfo *)0x0
                    );
  return fVar1;
}

/* ==================== GridPieceObjShooter :: private IEnumerator<float> _MyUpdate() { } | RVA 0x44B9A0 | VA 0x18044B9A0 | Ghidra 函数: GridPieceObjShooter$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjShooter___MyUpdate(GridPieceObjShooter_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834420ec == '\0') {
    FUN_1802b54c0(&GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
    DAT_1834420ec = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjShooter :: protected virtual void OnShoot() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjShooter :: public void .ctor() { } | RVA 0x44B810 | VA 0x18044B810 | Ghidra 函数: GridPieceObjShooter$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooter___ctor__ICF2(GridPieceObjShooter_o *__this,MethodInfo *method)

{
  (__this->fields).MinShootCycle = 0.5;
  (__this->fields).MaxShootCycle = 1.0;
  (__this->fields).NumArrowsPerShot = 1;
  (__this->fields).ArrowArc = 90.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjShooter.<_MyUpdate>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjShooter.<_MyUpdate>d__10 :: private bool MoveNext() { } | RVA 0x4517A0 | VA 0x1804517A0 | Ghidra 函数: GridPieceObjShooter.<_MyUpdate>d__10$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjShooter_<_MyUpdate>d__10__MoveNext
               (GridPieceObjShooter___MyUpdate_d__10_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields v;
  GridPieceObjShooter_o *__this_00;
  BattleSaveData_o *pBVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  Player_o *__this_01;
  AudioMgr_o *pAVar5;
  CharBattleInst_o *pCVar6;
  LevelMgr_o *pLVar7;
  code *pcVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  char cVar12;
  bool bVar13;
  undefined uVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Vector2_Fields *pUVar17;
  UnityEngine_Vector2_o dir;
  int iVar18;
  PoolMgr_o *pPVar19;
  GridPieceInst_o *pGVar20;
  int32_t iVar21;
  float fVar22;
  float fVar23;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar24;
  undefined8 uStack_c8;
  float fStack_c0;
  FMODUnity_EventReference_o aFStack_b8 [9];
  
  uVar24 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  if (DAT_1834420ed == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10011);
    FUN_1802b54c0(&StringLiteral_9745);
    DAT_1834420ed = '\x01';
  }
  iVar18 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar18 == 0) {
    (__this->fields).__1__state = -1;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180451fee;
    fVar1 = (pBVar3->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar7 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar7 == (LevelMgr_o *)0x0) ||
       (fVar22 = LevelMgr__GetTurnLen(pLVar7,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjShooter_o *)0x0)) goto LAB_180451fee;
    fVar23 = UnityEngine_Random__Range
                       ((__this_00->fields).MinShootCycle,(__this_00->fields).MaxShootCycle,
                        (MethodInfo *)0x0);
    (__this->fields)._nextShootTime_5__2 = fVar23 * fVar22 + fVar1;
  }
  else {
    if ((iVar18 != 1) && (iVar18 != 2)) {
      return (bool)0;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjShooter_o *)0x0) goto LAB_180451fee;
  }
  pGVar20 = (__this_00->fields).super.Inst;
  if (pGVar20 != (GridPieceInst_o *)0x0) {
    if ((pGVar20->fields).CurState == 1) {
      return false;
    }
    if (((pGVar20->fields).CurState != 0) ||
       (cVar12 = (*(__this_00->klass->vtable)._22_IsTopOfStack.methodPtr)(__this_00), cVar12 == '\0'
       )) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return (bool)1;
    }
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 != (BattleSaveData_o *)0x0) {
      bVar13 = BattleSaveData__IsGameplayOver(pBVar3,(MethodInfo *)0x0);
      if (bVar13) {
        return (bool)0;
      }
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar3 != (BattleSaveData_o *)0x0) {
        fVar1 = (pBVar3->fields).ElapsedTime;
        iVar18 = 0;
        if (fVar1 < (__this->fields)._nextShootTime_5__2) {
LAB_180451f66:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        pGVar20 = (__this_00->fields).super.Inst;
        if (pGVar20 != (GridPieceInst_o *)0x0) {
          bVar13 = GridPieceInst__IsFrozen(pGVar20,(MethodInfo *)0x0);
          if (bVar13) goto LAB_180451f66;
          if (DAT_183441fc1 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441fc1 = '\x01';
          }
          pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
          uStack_c8._0_4_ = (pUVar4->upVector).fields.x;
          uStack_c8._4_4_ = (pUVar4->upVector).fields.y;
          fStack_c0 = (pUVar4->upVector).fields.z;
          (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                    (__this_00,0xbf80000000000000,&uStack_c8,0x3f800000,CONCAT44(uVar24,0x3e4ccccd),
                     (__this_00->klass->vtable)._38_RunHitTilt.method);
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          __this_01 = Player_TypeInfo->static_fields->I;
          if ((__this_01 != (Player_o *)0x0) &&
             (pUVar15 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
             pUVar15 != (UnityEngine_Transform_o *)0x0)) {
            pUVar16 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aFStack_b8,pUVar15,(MethodInfo *)0x0);
            uStack_c8._0_4_ = (pUVar16->fields).x;
            uStack_c8._4_4_ = (pUVar16->fields).y;
            fVar22 = (pUVar16->fields).z;
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
              pUVar16 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)aFStack_b8,pUVar15,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar16->fields).x;
              uVar2._4_4_ = (pUVar16->fields).y;
              fStack_c0 = fVar22 - (pUVar16->fields).z;
              uStack_c8 = CONCAT44(uStack_c8._4_4_ - (float)((ulonglong)uVar2 >> 0x20),
                                   (float)uStack_c8 - (float)uVar2);
              pUVar17 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aFStack_b8,&uStack_c8,0);
              v = *pUVar17;
              bVar13 = FMODUnity_EventReference__get_IsNull
                                 (&(__this_00->fields).SFXOnShoot,(MethodInfo *)0x0);
              if (bVar13) {
                if ((__this_00->fields).TgtArrow == 5) {
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  pAVar5 = AudioMgr_TypeInfo->static_fields->I;
                  pUVar15 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                  if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180451fee;
                  AudioMgr__PlayEvent(pAVar5,StringLiteral_10011,pUVar15,1.0,(MethodInfo *)0x0);
                }
                else {
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  pAVar5 = AudioMgr_TypeInfo->static_fields->I;
                  pUVar15 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                  if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180451fee;
                  AudioMgr__PlayEvent(pAVar5,StringLiteral_9745,pUVar15,1.0,(MethodInfo *)0x0);
                }
              }
              else {
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                iVar21 = (__this_00->fields).SFXOnShoot.fields.Guid.fields.Data1;
                iVar9 = (__this_00->fields).SFXOnShoot.fields.Guid.fields.Data2;
                iVar10 = (__this_00->fields).SFXOnShoot.fields.Guid.fields.Data3;
                iVar11 = (__this_00->fields).SFXOnShoot.fields.Guid.fields.Data4;
                pAVar5 = AudioMgr_TypeInfo->static_fields->I;
                pUVar15 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180451fee;
                aFStack_b8[0].fields.Guid.fields.Data1 = iVar21;
                aFStack_b8[0].fields.Guid.fields.Data2 = iVar9;
                aFStack_b8[0].fields.Guid.fields.Data3 = iVar10;
                aFStack_b8[0].fields.Guid.fields.Data4 = iVar11;
                AudioMgr__PlayEvent(pAVar5,aFStack_b8,pUVar15,1.0,(MethodInfo *)0x0);
              }
              while (iVar18 < (__this_00->fields).NumArrowsPerShot) {
                pGVar20 = (__this_00->fields).super.Inst;
                if ((__this_00->fields).NumArrowsPerShot < 2) {
                  if (pGVar20 == (GridPieceInst_o *)0x0) goto LAB_180451fee;
                  bVar13 = GridPieceInst__HasStatusEffect(pGVar20,10,(MethodInfo *)0x0);
                  if (bVar13) {
LAB_180451d71:
                    iVar21 = (__this_00->fields).TgtArrow;
                    pGVar20 = (__this_00->fields).super.Inst;
                    pPVar19 = PoolMgr_TypeInfo->static_fields->I;
                    fVar22 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    fVar22 = fVar22 * 45.0 - 22.5;
                    goto LAB_180451eb9;
                  }
                  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180451fee;
                  bVar13 = CharBattleInst__HasProp(pCVar6,0x13,(MethodInfo *)0x0);
                  if (bVar13) goto LAB_180451d71;
                  pPVar19 = PoolMgr_TypeInfo->static_fields->I;
                  if (pPVar19 == (PoolMgr_o *)0x0) goto LAB_180451fee;
                  PoolMgr__CreateArrow
                            (pPVar19,(__this_00->fields).TgtArrow,(__this_00->fields).super.Inst,
                             (UnityEngine_Vector2_o)v,(MethodInfo *)0x0);
                  iVar18 = iVar18 + 1;
                }
                else {
                  fVar22 = ((float)iVar18 / (float)((__this_00->fields).NumArrowsPerShot + -1)) *
                           (__this_00->fields).ArrowArc +
                           (float)((uint)(__this_00->fields).ArrowArc ^ 0x80000000) * 0.5;
                  if (pGVar20 == (GridPieceInst_o *)0x0) goto LAB_180451fee;
                  bVar13 = GridPieceInst__HasStatusEffect(pGVar20,10,(MethodInfo *)0x0);
                  if (bVar13) {
LAB_180451e6e:
                    iVar21 = (__this_00->fields).TgtArrow;
                    pGVar20 = (__this_00->fields).super.Inst;
                    pPVar19 = PoolMgr_TypeInfo->static_fields->I;
                    fVar23 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    fVar22 = (fVar23 * 45.0 + fVar22) - 22.5;
                  }
                  else {
                    pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                    if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180451fee;
                    bVar13 = CharBattleInst__HasProp(pCVar6,0x13,(MethodInfo *)0x0);
                    if (bVar13) goto LAB_180451e6e;
                    iVar21 = (__this_00->fields).TgtArrow;
                    pGVar20 = (__this_00->fields).super.Inst;
                    pPVar19 = PoolMgr_TypeInfo->static_fields->I;
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                  }
LAB_180451eb9:
                  dir = Mathk__Rotate(v,fVar22,(MethodInfo *)0x0);
                  if (pPVar19 == (PoolMgr_o *)0x0) goto LAB_180451fee;
                  PoolMgr__CreateArrow(pPVar19,iVar21,pGVar20,dir,(MethodInfo *)0x0);
                  iVar18 = iVar18 + 1;
                }
              }
              if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(LevelMgr_TypeInfo);
              }
              pLVar7 = LevelMgr_TypeInfo->static_fields->I;
              if (pLVar7 != (LevelMgr_o *)0x0) {
                fVar22 = LevelMgr__GetTurnLen(pLVar7,(MethodInfo *)0x0);
                fVar23 = UnityEngine_Random__Range
                                   ((__this_00->fields).MinShootCycle,
                                    (__this_00->fields).MaxShootCycle,(MethodInfo *)0x0);
                (__this->fields)._nextShootTime_5__2 = fVar23 * fVar22 + fVar1;
                (*(__this_00->klass->vtable)._91_OnShoot.methodPtr)
                          (__this_00,(__this_00->klass->vtable)._91_OnShoot.method);
                goto LAB_180451f66;
              }
            }
          }
        }
      }
    }
  }
LAB_180451fee:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar14 = (*pcVar8)();
  return (bool)uVar14;
}

/* ==================== GridPieceObjShooter.<_MyUpdate>d__10 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjShooter.<_MyUpdate>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x452000 | VA 0x180452000 | Ghidra 函数: GridPieceObjShooter.<_MyUpdate>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjShooter_<_MyUpdate>d__10__System_Collections_IEnumerator_Reset
               (GridPieceObjShooter___MyUpdate_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjShooter_<_MyUpdate>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjShooter.<_MyUpdate>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
