/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TurretObj :: private void MyUpdate() { } | RVA 0x3F16E0 | VA 0x1803F16E0 | Ghidra 函数: TurretObj$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TurretObj__MyUpdate(TurretObj_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t type;
  TimeMgr_o *pTVar4;
  Player_o *__this_00;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  UpgradeMgr_o *pUVar6;
  BattleSaveData_o *pBVar7;
  InfoDB_o *pIVar8;
  BallMgr_o *pBVar9;
  code *pcVar10;
  undefined auVar11 [16];
  UnityEngine_Vector2_Fields from;
  bool bVar12;
  char cVar13;
  int iVar14;
  MEC_CoroutineHandle_o MVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_Vector2_o UVar18;
  HeroInfo_o *__this_02;
  HeroInst_o *__this_03;
  BallObj_o *pBVar19;
  PassiveInst_o *pPVar20;
  Il2CppObject *msg;
  float fVar21;
  double dVar22;
  UnityEngine_Vector2_o aimDir;
  undefined extraout_var [12];
  undefined auVar23 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fStackX_18;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o aUStack_a8 [13];
  
  if (DAT_183441e54 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<HeroInfo>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183441e54 = '\x01';
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803f2086;
  if ((pTVar4->fields)._gameSpeed != 0.0) {
    pBVar19 = (__this->fields)._attachedBall;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar12 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pBVar19,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar12) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      __this_00 = Player_TypeInfo->static_fields->I;
      if ((__this_00 != (Player_o *)0x0) &&
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_Transform_o *)0x0)) {
        pUVar17 = UnityEngine_Transform__get_position(&UStack_b8,pUVar16,(MethodInfo *)0x0);
        aUStack_a8[0].fields.x = (pUVar17->fields).x;
        aUStack_a8[0].fields.y = (pUVar17->fields).y;
        fVar29 = (pUVar17->fields).z;
        fVar28 = SUB84(aUStack_a8[0].fields._0_8_,4) + 0.4;
        fVar30 = (float)aUStack_a8[0].fields._0_8_ + 0.0;
        pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (pAVar5 != (AnimCurveMgr_o *)0x0) {
          __this_01 = (pAVar5->fields).CrvApproxSin;
          fVar21 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
            auVar23._0_4_ = fVar21 * 0.5;
            auVar23._4_12_ = extraout_var;
            fVar21 = (float)FUN_18034c010(auVar23._0_8_,0x3f800000);
            fVar21 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar21,(MethodInfo *)0x0);
            fVar29 = fVar21 * 0.25 + (fVar29 - 1.5);
            pUVar16 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
              pUVar17 = UnityEngine_Transform__get_position(aUStack_a8,pUVar16,(MethodInfo *)0x0);
              UStack_b8.fields.x = (pUVar17->fields).x;
              UStack_b8.fields.y = (pUVar17->fields).y;
              fVar25 = fVar29 - (pUVar17->fields).z;
              fVar21 = fVar30 - (float)UStack_b8.fields._0_8_;
              fVar24 = fVar28 - SUB84(UStack_b8.fields._0_8_,4);
              if (DAT_183441c9b == '\0') {
                FUN_1802b54c0(&System_Math_TypeInfo);
                DAT_183441c9b = '\x01';
              }
              if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              dVar22 = (double)(fVar24 * fVar24 + fVar21 * fVar21 + fVar25 * fVar25);
              if (dVar22 < 0.0) {
                dVar22 = (double)FUN_18034a160();
              }
              else {
                auVar11._8_8_ = 0;
                auVar11._0_8_ = dVar22;
                auVar23 = sqrtpd(ZEXT816(0),auVar11);
                dVar22 = auVar23._0_8_;
              }
              fVar27 = (float)dVar22;
              pTVar4 = TimeMgr_TypeInfo->static_fields->I;
              if ((pTVar4 != (TimeMgr_o *)0x0) &&
                 (pUVar6 = UpgradeMgr_TypeInfo->static_fields->I, pUVar6 != (UpgradeMgr_o *)0x0)) {
                if (1.0 <= fVar27) {
                  pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2086;
                  pUVar17 = UnityEngine_Transform__get_position
                                      (aUStack_a8,pUVar16,(MethodInfo *)0x0);
                  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
                  if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803f2086;
                  fVar29 = (pTVar4->fields)._gameDeltaTime;
                  pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
                  if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_1803f2086;
                  fVar28 = (pUVar6->fields).MoveSpeed;
                  uVar2._0_4_ = (pUVar17->fields).x;
                  uVar2._4_4_ = (pUVar17->fields).y;
                  UStack_b8.fields.z = fVar28 * fVar29 * (fVar25 / fVar27) + (pUVar17->fields).z;
                  UStack_b8.fields.y =
                       fVar28 * fVar29 * (fVar24 / fVar27) + (float)((ulonglong)uVar2 >> 0x20);
                  UStack_b8.fields.x = fVar28 * fVar29 * (fVar21 / fVar27) + (float)uVar2;
                }
                else {
                  fVar26 = (pUVar6->fields).MoveSpeed * (pTVar4->fields)._gameDeltaTime * 0.9;
                  pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (fVar26 <= fVar27) {
                    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2086;
                    pUVar17 = UnityEngine_Transform__get_position
                                        (aUStack_a8,pUVar16,(MethodInfo *)0x0);
                    uVar1._0_4_ = (pUVar17->fields).x;
                    uVar1._4_4_ = (pUVar17->fields).y;
                    UStack_b8.fields.z = (fVar25 / fVar27) * fVar26 + (pUVar17->fields).z;
                    UStack_b8.fields.y =
                         (fVar24 / fVar27) * fVar26 + (float)((ulonglong)uVar1 >> 0x20);
                    UStack_b8.fields.x = (fVar21 / fVar27) * fVar26 + (float)uVar1;
                  }
                  else {
                    if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f2086;
                    UStack_b8.fields.y = fVar28;
                    UStack_b8.fields.x = fVar30;
                    UStack_b8.fields.z = fVar29;
                  }
                }
                UnityEngine_Transform__set_position(pUVar16,&UStack_b8,(MethodInfo *)0x0);
                pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
                if ((pBVar7 != (BattleSaveData_o *)0x0) &&
                   (pPVar20 = (__this->fields)._pInst, pPVar20 != (PassiveInst_o *)0x0)) {
                  fVar29 = (pBVar7->fields).ElapsedTime;
                  fVar28 = (__this->fields)._lastShootTime;
                  iVar14 = (*(pPVar20->klass->vtable)._5_GetProperty.methodPtr)();
                  if (fVar29 - fVar28 < (float)iVar14 * 0.1) {
                    return;
                  }
                  pUVar16 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                    pUVar17 = UnityEngine_Transform__get_position
                                        (aUStack_a8,pUVar16,(MethodInfo *)0x0);
                    uVar3._0_4_ = (pUVar17->fields).x;
                    uVar3._4_4_ = (pUVar17->fields).y;
                    fVar29 = (pUVar17->fields).z;
                    UVar18.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
                    UStack_b8.fields._0_8_ = uVar3;
                    UStack_b8.fields.z = fVar29;
                    UVar18 = BallUtl__PickBestAimDir(&UStack_b8,UVar18,1.570796,(MethodInfo *)0x0);
                    fStackX_18 = UVar18.fields.x;
                    fStackX_1c = UVar18.fields.y;
                    (__this->fields).AimDir.fields.x = fStackX_18;
                    (__this->fields).AimDir.fields.y = fStackX_1c;
                    pUVar16 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    from = (__this->fields).AimDir.fields;
                    if (DAT_183441d84 == '\0') {
                      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                      DAT_183441d84 = '\x01';
                    }
                    fVar29 = UnityEngine_Vector2__SignedAngle
                                       ((UnityEngine_Vector2_o)from,
                                        (UnityEngine_Vector2_o)
                                        (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).
                                        fields,(MethodInfo *)0x0);
                    if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                      UStack_b8.fields.x = 0.0;
                      UStack_b8.fields.y = 0.0;
                      UStack_b8.fields.z = (float)((uint)fVar29 ^ 0x80000000) - 90.0;
                      UnityEngine_Transform__set_localEulerAngles
                                (pUVar16,&UStack_b8,(MethodInfo *)0x0);
                      pPVar20 = (__this->fields)._pInst;
                      if (pPVar20 != (PassiveInst_o *)0x0) {
                        if ((pPVar20->fields).Type == 6) {
                          pBVar9 = BallMgr_TypeInfo->static_fields->I;
                          pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
                          if (pUVar6 != (UpgradeMgr_o *)0x0) {
                            pPVar20 = UpgradeMgr__GetPassive(pUVar6,6,(MethodInfo *)0x0);
                            pUVar16 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0
                                                );
                            if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                              pUVar17 = UnityEngine_Transform__get_position
                                                  (aUStack_a8,pUVar16,(MethodInfo *)0x0);
                              if (pBVar9 != (BallMgr_o *)0x0) {
                                UStack_b8.fields.x = (pUVar17->fields).x;
                                UStack_b8.fields.y = (pUVar17->fields).y;
                                UStack_b8.fields.z = (pUVar17->fields).z;
                                UVar18.fields.y = (__this->fields).AimDir.fields.y;
                                UVar18.fields.x = (__this->fields).AimDir.fields.x;
                                BallMgr__CreatePassiveSideBall
                                          (pBVar9,pPVar20,&UStack_b8,UVar18,(MethodInfo *)0x0);
LAB_1803f1f83:
                                MVar15.fields._id =
                                     (MEC_CoroutineHandle_Fields)
                                     (__this->fields)._pulseAnim.fields._id;
                                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                MEC_Timing__KillCoroutines(MVar15,(MethodInfo *)0x0);
                                if (DAT_183441e55 == '\0') {
                                  FUN_1802b54c0(&TurretObj_<_Pulse>d__7_TypeInfo);
                                  DAT_183441e55 = '\x01';
                                }
                                msg = (Il2CppObject *)
                                      thunk_FUN_1802f0450(TurretObj_<_Pulse>d__7_TypeInfo);
                                Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                                *(undefined4 *)&msg[1].klass = 0;
                                msg[1].monitor = __this;
                                thunk_FUN_180331db0(&msg[1].monitor);
                                MVar15 = MEC_Timing__RunCoroutine
                                                   ((System_Collections_Generic_IEnumerator_float__o
                                                     *)msg,(MethodInfo *)0x0);
                                (__this->fields)._pulseAnim.fields._id = (int32_t)MVar15.fields._id;
                                pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
                                if (pBVar7 != (BattleSaveData_o *)0x0) {
                                  (__this->fields)._lastShootTime = (pBVar7->fields).ElapsedTime;
                                  return;
                                }
                              }
                            }
                          }
                        }
                        else {
                          pIVar8 = InfoDB_TypeInfo->static_fields->I;
                          if ((pIVar8 != (InfoDB_o *)0x0) &&
                             (__this_02 = (HeroInfo_o *)
                                          ListUtl__PickRandomItem<object>
                                                    ((System_Object_array *)
                                                     (pIVar8->fields).BaseHeroes,
                                                     (System_Random_o *)0x0,
                                                     (MethodInfo_949C70 *)
                                                     Method_ListUtl_PickRandomItem<HeroInfo>__),
                             __this_02 != (HeroInfo_o *)0x0)) {
                            while ((cVar13 = (*(__this_02->klass->vtable)._19_IncludeInGame.
                                               methodPtr)(__this_02), cVar13 == '\0' ||
                                   (bVar12 = HeroInfo__CanBeUsed(__this_02,(MethodInfo *)0x0),
                                   !bVar12))) {
                              pIVar8 = InfoDB_TypeInfo->static_fields->I;
                              if ((pIVar8 == (InfoDB_o *)0x0) ||
                                 (__this_02 = (HeroInfo_o *)
                                              ListUtl__PickRandomItem<object>
                                                        ((System_Object_array *)
                                                         (pIVar8->fields).BaseHeroes,
                                                         (System_Random_o *)0x0,
                                                         (MethodInfo_949C70 *)
                                                         Method_ListUtl_PickRandomItem<HeroInfo>__),
                                 __this_02 == (HeroInfo_o *)0x0)) goto LAB_1803f2086;
                            }
                            type = (__this_02->fields).Type;
                            __this_03 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
                            HeroInst___ctor(__this_03,type,(MethodInfo *)0x0);
                            pPVar20 = (__this->fields)._pInst;
                            if ((pPVar20 != (PassiveInst_o *)0x0) &&
                               (iVar14 = (*(pPVar20->klass->vtable)._5_GetProperty.methodPtr)(),
                               __this_03 != (HeroInst_o *)0x0)) {
                              (__this_03->fields).super.Lvl = iVar14 + -1;
                              pBVar9 = BallMgr_TypeInfo->static_fields->I;
                              pUVar16 = UnityEngine_Component__get_transform
                                                  ((UnityEngine_Component_o *)__this,
                                                   (MethodInfo *)0x0);
                              if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                                pUVar17 = UnityEngine_Transform__get_position
                                                    (aUStack_a8,pUVar16,(MethodInfo *)0x0);
                                if (pBVar9 != (BallMgr_o *)0x0) {
                                  UStack_b8.fields.x = (pUVar17->fields).x;
                                  UStack_b8.fields.y = (pUVar17->fields).y;
                                  UStack_b8.fields.z = (pUVar17->fields).z;
                                  aimDir.fields.y = (__this->fields).AimDir.fields.y;
                                  aimDir.fields.x = (__this->fields).AimDir.fields.x;
                                  pBVar19 = BallMgr__CreateAdultSideBall
                                                      (pBVar9,(HeroInst_o *)0x0,__this_03,&UStack_b8
                                                       ,aimDir,2,(MethodInfo *)0x0);
                                  if (pBVar19 != (BallObj_o *)0x0) {
                                    (pBVar19->fields).PassiveSrc = (__this->fields)._pInst;
                                    thunk_FUN_180331db0(&(pBVar19->fields).PassiveSrc);
                                    goto LAB_1803f1f83;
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
LAB_1803f2086:
      FUN_1802b5710();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
  }
  return;
}

/* ==================== TurretObj :: private IEnumerator<float> _Pulse() { } | RVA 0x3F2090 | VA 0x1803F2090 | Ghidra 函数: TurretObj$$_Pulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
TurretObj___Pulse(TurretObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e55 == '\0') {
    FUN_1802b54c0(&TurretObj_<_Pulse>d__7_TypeInfo);
    DAT_183441e55 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(TurretObj_<_Pulse>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== TurretObj :: public void AttachToPlayer(PassiveInst p) { } | RVA 0x3F1510 | VA 0x1803F1510 | Ghidra 函数: TurretObj$$AttachToPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TurretObj__AttachToPlayer(TurretObj_o *__this,PassiveInst_o *p,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  Player_o *__this_00;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar5;
  System_Action_o *__this_03;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e56 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&Method_TurretObj_MyUpdate__);
    DAT_183441e56 = '\x01';
  }
  (__this->fields)._attachedBall = (BallObj_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields)._attachedBall,0);
  (__this->fields)._lastShootTime = -100.0;
  (__this->fields)._pInst = p;
  thunk_FUN_180331db0(&(__this->fields)._pInst);
  if (DAT_183441c9c == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441c9c = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  (__this->fields).AimDir.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
  (__this->fields).AimDir.fields.y = fVar1;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 != (Player_o *)0x0) {
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(aUStack_28,__this_02,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar5->fields).x;
      uVar2._4_4_ = (pUVar5->fields).y;
      aUStack_28[0].fields.x = (float)uVar2 + 0.0;
      aUStack_28[0].fields.z = (pUVar5->fields).z - 1.5;
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.y = (pUVar5->fields).y + 0.25;
        UnityEngine_Transform__set_position(__this_01,aUStack_28,(MethodInfo *)0x0);
        __this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
        System_Action___ctor__ICF34
                  (__this_03,(Il2CppObject *)__this,(intptr_t)Method_TurretObj_MyUpdate__,
                   (MethodInfo *)0x0);
        MVar4 = MECUtl__RunEmulateUpdate
                          (__this_03,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
        (__this->fields)._updateAnim.fields._id = (int32_t)MVar4.fields._id;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== TurretObj :: public void .ctor() { } | RVA 0x3F2100 | VA 0x1803F2100 | Ghidra 函数: TurretObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TurretObj___ctor(TurretObj_o *__this,MethodInfo *method)

{
  (__this->fields)._lastShootTime = -500.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== TurretObj.<_Pulse>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== TurretObj.<_Pulse>d__7 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== TurretObj.<_Pulse>d__7 :: private bool MoveNext() { } | RVA 0x3F2C40 | VA 0x1803F2C40 | Ghidra 函数: TurretObj.<_Pulse>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TurretObj_<_Pulse>d__7__MoveNext(TurretObj___Pulse_d__7_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  TurretObj_o *__this_00;
  TimeMgr_o *pTVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar8;
  undefined uVar9;
  UnityEngine_Transform_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441e57 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e57 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1803f2e6f;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.2) {
      fVar11 = (pTVar5->fields)._gameTime;
      fVar1 = (__this->fields)._startTime_5__2;
      if (__this_00 != (TurretObj_o *)0x0) {
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
        pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar7 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar7->fields).CrvPulse, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)
           ) {
          uVar2._0_4_ = (pUVar6->oneVector).fields.x;
          uVar2._4_4_ = (pUVar6->oneVector).fields.y;
          fVar4 = (pUVar6->oneVector).fields.z;
          fVar11 = UnityEngine_AnimationCurve__Evaluate
                             (__this_01,(fVar11 - fVar1) / 0.2,(MethodInfo *)0x0);
          fVar11 = fVar11 * 0.25 + 1.0;
          aUStack_38[0].fields.z = fVar11 * fVar4;
          aUStack_38[0].fields._0_8_ = uVar2;
          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.y = fVar11 * SUB84(uVar2,4);
            aUStack_38[0].fields.x = fVar11 * (float)uVar2;
            UnityEngine_Transform__set_localScale(pUVar10,aUStack_38,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (TurretObj_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.x = (pUVar6->oneVector).fields.x;
        aUStack_38[0].fields.y = (pUVar6->oneVector).fields.y;
        aUStack_38[0].fields.z = (pUVar6->oneVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar10,aUStack_38,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1803f2e6f:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== TurretObj.<_Pulse>d__7 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== TurretObj.<_Pulse>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F2E80 | VA 0x1803F2E80 | Ghidra 函数: TurretObj.<_Pulse>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TurretObj_<_Pulse>d__7__System_Collections_IEnumerator_Reset
               (TurretObj___Pulse_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_TurretObj_<_Pulse>d__7_System_Collections_IEnumerator_Reset__)
  ;
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TurretObj.<_Pulse>d__7 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
