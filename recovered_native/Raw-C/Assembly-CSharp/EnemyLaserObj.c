/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EnemyLaserObj :: public void RefreshPlacement() { } | RVA 0x704120 | VA 0x180704120 | Ghidra 函数: EnemyLaserObj$$RefreshPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyLaserObj__RefreshPlacement(EnemyLaserObj_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  LaserWarnFX_o *pLVar7;
  PartSys_o *pPVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Transform_o *__this_00;
  float fVar13;
  float fVar15;
  undefined8 uVar14;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_1834434ad == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434ad = '\x01';
  }
  pUVar12 = (__this->fields)._shootXfm;
  if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
    pUVar11 = UnityEngine_Transform__get_position(&UStack_68,pUVar12,(MethodInfo *)0x0);
    uVar4._0_4_ = (__this->fields).AimDir.fields.x;
    uVar4._4_4_ = (__this->fields).AimDir.fields.y;
    fVar1 = (__this->fields).Length;
    aUStack_58[0].fields.x = (pUVar11->fields).x;
    aUStack_58[0].fields.y = (pUVar11->fields).y;
    fVar2 = (__this->fields).AimDir.fields.z;
    fVar13 = (float)aUStack_58[0].fields._0_8_;
    fVar15 = SUB84(aUStack_58[0].fields._0_8_,4);
    fVar3 = (pUVar11->fields).z;
    pUVar12 = (__this->fields)._shootXfm;
    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
      pUVar11 = UnityEngine_Transform__get_position(aUStack_58,pUVar12,(MethodInfo *)0x0);
      uVar5._0_4_ = (pUVar11->fields).x;
      uVar5._4_4_ = (pUVar11->fields).y;
      fVar6 = (pUVar11->fields).z;
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      uVar14._0_4_ = ((float)uVar5 + fVar1 * (float)uVar4 + fVar13) * 0.5;
      aUStack_58[0].fields._0_8_ = uVar5;
      if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
        uVar14._4_4_ = (SUB84(uVar5,4) + fVar1 * (float)((ulonglong)uVar4 >> 0x20) + fVar15) * 0.5;
        UStack_68.fields._0_8_ = uVar14;
        UStack_68.fields.z = (fVar6 + fVar1 * fVar2 + fVar3) * 0.5;
        UnityEngine_Transform__set_position(pUVar12,&UStack_68,(MethodInfo *)0x0);
        pLVar7 = (__this->fields).DangerViz;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar10 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pLVar7,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar10) {
          pLVar7 = (__this->fields).DangerViz;
          if (pLVar7 == (LaserWarnFX_o *)0x0) goto LAB_180704339;
          LaserWarnFX__RefreshPlacement(pLVar7,__this,(MethodInfo *)0x0);
        }
        pPVar8 = (__this->fields).LoadParticles;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar10 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (!bVar10) {
          return;
        }
        pPVar8 = (__this->fields).LoadParticles;
        if (pPVar8 != (PartSys_o *)0x0) {
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
          pUVar12 = (__this->fields)._shootXfm;
          if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar11 = UnityEngine_Transform__get_position(aUStack_58,pUVar12,(MethodInfo *)0x0),
             __this_00 != (UnityEngine_Transform_o *)0x0)) {
            UStack_68.fields.x = (pUVar11->fields).x;
            UStack_68.fields.y = (pUVar11->fields).y;
            UStack_68.fields.z = (pUVar11->fields).z;
            UnityEngine_Transform__set_position(__this_00,&UStack_68,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180704339:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== EnemyLaserObj :: public void SetAimDir(Vector3 aimDir) { } | RVA 0x704340 | VA 0x180704340 | Ghidra 函数: EnemyLaserObj$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyLaserObj__SetAimDir
               (EnemyLaserObj_o *__this,UnityEngine_Vector3_o *aimDir,MethodInfo *method)

{
  UnityEngine_Vector2_Fields from;
  code *pcVar1;
  float fVar2;
  UnityEngine_Transform_o *__this_00;
  float fVar3;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  
  fVar2 = (aimDir->fields).y;
  fVar3 = (aimDir->fields).z;
  (__this->fields).AimDir.fields.x = (aimDir->fields).x;
  (__this->fields).AimDir.fields.y = fVar2;
  (__this->fields).AimDir.fields.z = fVar3;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  from.x = (__this->fields).AimDir.fields.x;
  from.y = (__this->fields).AimDir.fields.y;
  fStack_40 = (__this->fields).AimDir.fields.z;
  UStack_48 = from;
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar3 = UnityEngine_Vector2__SignedAngle
                    ((UnityEngine_Vector2_o)from,
                     (UnityEngine_Vector2_o)
                     (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                     (MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_48.x = 0.0;
    UStack_48.y = 0.0;
    fStack_40 = (float)((uint)fVar3 ^ 0x80000000);
    UnityEngine_Transform__set_localEulerAngles
              (__this_00,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
    EnemyLaserObj__RefreshPlacement(__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EnemyLaserObj :: public void Init(LineFXType laserType, GridPieceObj shooter, Transform startXfm, Vector3 aimDir, float previewLen, float width, int dmg) { } | RVA 0x703EB0 | VA 0x180703EB0 | Ghidra 函数: EnemyLaserObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyLaserObj__Init(EnemyLaserObj_o *__this,int32_t laserType,GridPieceObj_o *shooter,
                        UnityEngine_Transform_o *startXfm,UnityEngine_Vector3_o *aimDir,
                        float previewLen,float width,int32_t dmg,MethodInfo *method)

{
  UnityEngine_Vector2_Fields from;
  float fVar1;
  CamMgr_o *pCVar2;
  code *pcVar3;
  float fVar4;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_Transform_o *__this_00;
  Il2CppObject *msg;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  
  if (DAT_1834434ae == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434ae = '\x01';
  }
  (__this->fields)._shooter = shooter;
  thunk_FUN_180331db0(&(__this->fields)._shooter,shooter);
  (__this->fields)._shootXfm = startXfm;
  thunk_FUN_180331db0(&(__this->fields)._shootXfm);
  (__this->fields).LaserType = laserType;
  pCVar2 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar2 != (CamMgr_o *)0x0) {
    fVar6 = CamMgr__GetMaxY(pCVar2,(MethodInfo *)0x0);
    pCVar2 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar2 != (CamMgr_o *)0x0) {
      fVar7 = CamMgr__GetMinY(pCVar2,(MethodInfo *)0x0);
      (__this->fields).Width = width;
      fVar4 = (aimDir->fields).y;
      fVar1 = (aimDir->fields).z;
      (__this->fields).AimDir.fields.x = (aimDir->fields).x;
      (__this->fields).AimDir.fields.y = fVar4;
      (__this->fields).AimDir.fields.z = fVar1;
      (__this->fields).Length = fVar6 - fVar7;
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      from.x = (__this->fields).AimDir.fields.x;
      from.y = (__this->fields).AimDir.fields.y;
      fStack_40 = (__this->fields).AimDir.fields.z;
      UStack_48 = from;
      if (DAT_183441d84 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d84 = '\x01';
      }
      fVar6 = UnityEngine_Vector2__SignedAngle
                        ((UnityEngine_Vector2_o)from,
                         (UnityEngine_Vector2_o)
                         (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                         (MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UStack_48.x = 0.0;
        UStack_48.y = 0.0;
        fStack_40 = (float)((uint)fVar6 ^ 0x80000000);
        UnityEngine_Transform__set_localEulerAngles
                  (__this_00,(UnityEngine_Vector3_o *)&UStack_48,(MethodInfo *)0x0);
        EnemyLaserObj__RefreshPlacement(__this,(MethodInfo *)0x0);
        if (DAT_1834434af == '\0') {
          FUN_1802b54c0(&EnemyLaserObj_<_Run>d__13_TypeInfo);
          DAT_1834434af = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(EnemyLaserObj_<_Run>d__13_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor,__this);
        *(float *)((longlong)&msg[2].klass + 4) = previewLen;
        msg[2].monitor = startXfm;
        thunk_FUN_180331db0(&msg[2].monitor);
        *(int32_t *)&msg[2].klass = dmg;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar5 = MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
        ;
        (__this->fields)._curAnim.fields._id = (int32_t)MVar5.fields._id;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== EnemyLaserObj :: private IEnumerator<float> _Run(float previewLen, Transform startXfm, int dmg) { } | RVA 0x704440 | VA 0x180704440 | Ghidra 函数: EnemyLaserObj$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
EnemyLaserObj___Run(EnemyLaserObj_o *__this,float previewLen,UnityEngine_Transform_o *startXfm,
                   int32_t dmg,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434af == '\0') {
    FUN_1802b54c0(&EnemyLaserObj_<_Run>d__13_TypeInfo);
    DAT_1834434af = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(EnemyLaserObj_<_Run>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = previewLen;
  msg[2].monitor = startXfm;
  thunk_FUN_180331db0(&msg[2].monitor,startXfm);
  *(int32_t *)&msg[2].klass = dmg;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== EnemyLaserObj :: public void CancelAndRemove() { } | RVA 0x703D00 | VA 0x180703D00 | Ghidra 函数: EnemyLaserObj$$CancelAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyLaserObj__CancelAndRemove(EnemyLaserObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  uint uVar1;
  PartSys_o *x;
  FXMgr_o *pFVar2;
  LaserWarnFX_o *pLVar3;
  SerializedObjectPool_LineFX__array *pSVar4;
  code *pcVar5;
  bool bVar6;
  
  if (DAT_1834434b0 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434b0 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  x = (__this->fields).LoadParticles;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pFVar2 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar2 == (FXMgr_o *)0x0) goto LAB_180703ea1;
    FXMgr__RemovePartSys(pFVar2,(__this->fields).LoadParticles,(MethodInfo *)0x0);
    (__this->fields).LoadParticles = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).LoadParticles);
  }
  pLVar3 = (__this->fields).DangerViz;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pLVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pLVar3 = (__this->fields).DangerViz;
    pFVar2 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar2 == (FXMgr_o *)0x0) goto LAB_180703ea1;
    if (DAT_1834434d8 == '\0') {
      FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
      DAT_1834434d8 = '\x01';
    }
    if ((pLVar3 == (LaserWarnFX_o *)0x0) ||
       (pSVar4 = (pFVar2->fields).LineFXPool, pSVar4 == (SerializedObjectPool_LineFX__array *)0x0))
    goto LAB_180703ea1;
    uVar1 = (pLVar3->fields).super.super.Type;
    if (*(uint *)&pSVar4->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1] == (SerializedObjectPool_T__o *)0x0
       ) goto LAB_180703ea1;
    SerializedObjectPool<object>__DisableObj
              ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1],(Il2CppObject *)pLVar3,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
    (__this->fields).DangerViz = (LaserWarnFX_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).DangerViz,0);
  }
  pFVar2 = FXMgr_TypeInfo->static_fields->I;
  if (pFVar2 != (FXMgr_o *)0x0) {
    FXMgr__RemoveEnemyLaser(pFVar2,__this,(MethodInfo *)0x0);
    return;
  }
LAB_180703ea1:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== EnemyLaserObj :: public Transform GetShootXfm() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== EnemyLaserObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== EnemyLaserObj.<_Run>d__13 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== EnemyLaserObj.<_Run>d__13 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== EnemyLaserObj.<_Run>d__13 :: private bool MoveNext() { } | RVA 0x710CC0 | VA 0x180710CC0 | Ghidra 函数: EnemyLaserObj.<_Run>d__13$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EnemyLaserObj_<_Run>d__13__MoveNext(EnemyLaserObj___Run_d__13_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  EnemyLaserObj_o *b;
  FXMgr_o *pFVar12;
  SerializedObjectPool_PartSys__array *pSVar13;
  SerializedObjectPool_LineFX__array *pSVar14;
  BattleSaveData_o *pBVar15;
  GridMgr_o *pGVar16;
  AudioMgr_o *pAVar17;
  UnityEngine_Vector3_StaticFields *pUVar18;
  GridPieceObj_o *pGVar19;
  GridPieceInst_o *__this_00;
  GameMgr_o *pGVar20;
  code *pcVar21;
  System_String_o *pSVar22;
  bool bVar23;
  undefined uVar24;
  int32_t iVar25;
  UnityEngine_GameObject_o *pUVar26;
  UnityEngine_Transform_o *pUVar27;
  UnityEngine_Transform_o *p;
  LaserWarnFX_o *pLVar28;
  LaserWarnFX_o *pLVar29;
  PartSys_o *pPVar30;
  UnityEngine_Vector3_o *pUVar31;
  UnityEngine_Component_o *pUVar32;
  ulonglong uVar33;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  if (DAT_1834434b1 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LaserWarnFX_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9962);
    FUN_1802b54c0(&StringLiteral_9955);
    FUN_1802b54c0(&StringLiteral_9934);
    FUN_1802b54c0(&StringLiteral_9941);
    DAT_1834434b1 = '\x01';
  }
  iVar9 = (__this->fields).__1__state;
  b = (__this->fields).__4__this;
  if (iVar9 == 0) {
    (__this->fields).__1__state = -1;
    if (b == (EnemyLaserObj_o *)0x0) goto LAB_180711909;
    (b->fields).Dmg = (__this->fields).dmg;
    if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) goto LAB_180711909;
    (__this->fields)._hitTime_5__2 =
         (BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime +
         (__this->fields).previewLen;
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar12 == (FXMgr_o *)0x0) goto LAB_180711909;
    if (DAT_1834434d7 == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
      DAT_1834434d7 = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
    pSVar14 = (pFVar12->fields).LineFXPool;
    if (pSVar14 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180711909;
    if (*(uint *)&pSVar14->max_length < 10) goto LAB_18071190f;
    if (((SerializedObjectPool_T__o *)pSVar14->m_Items[9] == (SerializedObjectPool_T__o *)0x0) ||
       (pLVar28 = (LaserWarnFX_o *)
                  SerializedObjectPool<object>__Get
                            ((SerializedObjectPool_T__o *)pSVar14->m_Items[9],
                             (UnityEngine_Transform_o *)0x0,
                             (MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__),
       pLVar28 == (LaserWarnFX_o *)0x0)) goto LAB_180711909;
    (*(pLVar28->klass->vtable)._8_Run.methodPtr)(pLVar28,b,(pLVar28->klass->vtable)._8_Run.method);
    bVar8 = (LaserWarnFX_TypeInfo->_2).naturalAligment;
    if (((pLVar28->klass->_2).naturalAligment < bVar8) ||
       (bVar23 = true,
       (pLVar28->klass->_2).typeHierarchy[(ulonglong)bVar8 - 1] !=
       (Il2CppClass *)LaserWarnFX_TypeInfo)) {
      bVar23 = false;
    }
    pLVar29 = (LaserWarnFX_o *)0x0;
    if (bVar23) {
      pLVar29 = pLVar28;
    }
    (b->fields).DangerViz = pLVar29;
    bVar8 = (LaserWarnFX_TypeInfo->_2).naturalAligment;
    if (((pLVar28->klass->_2).naturalAligment < bVar8) ||
       (bVar23 = true,
       (pLVar28->klass->_2).typeHierarchy[(ulonglong)bVar8 - 1] !=
       (Il2CppClass *)LaserWarnFX_TypeInfo)) {
      bVar23 = false;
    }
    pLVar29 = (LaserWarnFX_o *)0x0;
    if (bVar23) {
      pLVar29 = pLVar28;
    }
    thunk_FUN_180331db0(&(b->fields).DangerViz,pLVar29);
    pUVar27 = (__this->fields).startXfm;
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    if ((pUVar27 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar31 = UnityEngine_Transform__get_position(aUStack_78,pUVar27,(MethodInfo *)0x0),
       pFVar12 == (FXMgr_o *)0x0)) goto LAB_180711909;
    UStack_88.fields.x = (pUVar31->fields).x;
    UStack_88.fields.y = (pUVar31->fields).y;
    UStack_88.fields.z = (pUVar31->fields).z;
    pPVar30 = FXMgr__CreatePartSys(pFVar12,0xe,&UStack_88,(MethodInfo *)0x0);
    (b->fields).LoadParticles = pPVar30;
    thunk_FUN_180331db0(&(b->fields).LoadParticles);
    pPVar30 = (b->fields).LoadParticles;
    if ((pPVar30 == (PartSys_o *)0x0) ||
       (pUVar27 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar30,(MethodInfo *)0x0),
       pUVar27 == (UnityEngine_Transform_o *)0x0)) goto LAB_180711909;
    UStack_88.fields.x = 200.0;
    UStack_88.fields.y = 0.0;
    UStack_88.fields.z = 0.0;
    UnityEngine_Transform__set_localEulerAngles(pUVar27,&UStack_88,(MethodInfo *)0x0);
    if ((b->fields).LaserType == 4) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar17 = AudioMgr_TypeInfo->static_fields->I;
      pSVar22 = StringLiteral_9941;
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar17 = AudioMgr_TypeInfo->static_fields->I;
      pSVar22 = StringLiteral_9934;
    }
    if (pAVar17 == (AudioMgr_o *)0x0) goto LAB_180711909;
    AudioMgr__PlayEvent(pAVar17,pSVar22,(__this->fields).startXfm,1.0,(MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar16 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar16 == (GridMgr_o *)0x0) goto LAB_180711909;
    iVar25 = GridMgr__GetTacticsState(pGVar16,(MethodInfo *)0x0);
    (__this->fields)._startingState_5__3 = iVar25;
  }
  else {
    if ((iVar9 != 1) && (iVar9 != 2)) {
      if (iVar9 == 3) {
        (__this->fields).__1__state = 4;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (iVar9 != 4) {
        return (bool)0;
      }
      (__this->fields).__1__state = -1;
      if (((b == (EnemyLaserObj_o *)0x0) ||
          (pLVar28 = (b->fields).DangerViz, pLVar28 == (LaserWarnFX_o *)0x0)) ||
         (pUVar26 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pLVar28,(MethodInfo *)0x0),
         pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180711909;
      UnityEngine_GameObject__SetActive(pUVar26,false,(MethodInfo *)0x0);
      pPVar30 = (b->fields).LoadParticles;
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar12 == (FXMgr_o *)0x0) goto LAB_180711909;
      if (DAT_1834434d2 == '\0') {
        FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_DisableObj__);
        DAT_1834434d2 = '\x01';
      }
      if (pPVar30 == (PartSys_o *)0x0) goto LAB_180711909;
      pUVar27 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar30,(MethodInfo *)0x0);
      p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pFVar12,(MethodInfo *)0x0)
      ;
      if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180711909;
      UnityEngine_Transform__SetParent__ICF2(pUVar27,p,(MethodInfo *)0x0);
      pSVar13 = (pFVar12->fields).PartSysPool;
      if (pSVar13 == (SerializedObjectPool_PartSys__array *)0x0) goto LAB_180711909;
      uVar10 = (pPVar30->fields).Type;
      if (uVar10 < *(uint *)&pSVar13->max_length) {
        if ((SerializedObjectPool_T__o *)pSVar13->m_Items[(int)uVar10] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar13->m_Items[(int)uVar10],
                     (Il2CppObject *)pPVar30,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PartSys>_DisableObj__);
          (b->fields).LoadParticles = (PartSys_o *)0x0;
          thunk_FUN_180331db0(&(b->fields).LoadParticles,0);
          pLVar28 = (b->fields).DangerViz;
          pFVar12 = FXMgr_TypeInfo->static_fields->I;
          if (pFVar12 != (FXMgr_o *)0x0) {
            if (DAT_1834434d8 == '\0') {
              FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
              DAT_1834434d8 = '\x01';
            }
            if ((pLVar28 != (LaserWarnFX_o *)0x0) &&
               (pSVar14 = (pFVar12->fields).LineFXPool,
               pSVar14 != (SerializedObjectPool_LineFX__array *)0x0)) {
              uVar10 = (pLVar28->fields).super.super.Type;
              if (*(uint *)&pSVar14->max_length <= uVar10) goto LAB_18071190f;
              if ((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10] !=
                  (SerializedObjectPool_T__o *)0x0) {
                SerializedObjectPool<object>__DisableObj
                          ((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10],
                           (Il2CppObject *)pLVar28,
                           (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
                (b->fields).DangerViz = (LaserWarnFX_o *)0x0;
                thunk_FUN_180331db0(&(b->fields).DangerViz,0);
                pFVar12 = FXMgr_TypeInfo->static_fields->I;
                if (pFVar12 != (FXMgr_o *)0x0) {
                  FXMgr__RemoveEnemyLaser(pFVar12,b,(MethodInfo *)0x0);
                  return (bool)0;
                }
              }
            }
          }
        }
        goto LAB_180711909;
      }
      goto LAB_18071190f;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_180711909;
  fVar2 = (__this->fields)._hitTime_5__2;
  pfVar1 = &(pBVar15->fields).ElapsedTime;
  if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
    if ((__this->fields)._startingState_5__3 == 1) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar16 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar16 == (GridMgr_o *)0x0) goto LAB_180711909;
      iVar25 = GridMgr__GetTacticsState(pGVar16,(MethodInfo *)0x0);
      if (iVar25 == 1) goto LAB_180711681;
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar16 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar16 == (GridMgr_o *)0x0) goto LAB_180711909;
    iVar25 = GridMgr__GetTacticsState(pGVar16,(MethodInfo *)0x0);
    if (iVar25 != 0) {
      if (b != (EnemyLaserObj_o *)0x0) {
        if ((b->fields).LaserType == 4) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar17 = AudioMgr_TypeInfo->static_fields->I;
          pSVar22 = StringLiteral_9962;
        }
        else {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar17 = AudioMgr_TypeInfo->static_fields->I;
          pSVar22 = StringLiteral_9955;
        }
        if (pAVar17 == (AudioMgr_o *)0x0) goto LAB_180711909;
        uVar33 = 0;
        AudioMgr__PlayEvent(pAVar17,pSVar22,(__this->fields).startXfm,1.0,(MethodInfo *)0x0);
        pUVar27 = (__this->fields).startXfm;
        if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180711909;
        pUVar31 = UnityEngine_Transform__get_position(aUStack_78,pUVar27,(MethodInfo *)0x0);
        uVar10 = (b->fields).LaserType;
        fVar2 = (b->fields).Length;
        uVar6._0_4_ = (b->fields).AimDir.fields.x;
        uVar6._4_4_ = (b->fields).AimDir.fields.y;
        pFVar12 = FXMgr_TypeInfo->static_fields->I;
        uVar7._0_4_ = (pUVar31->fields).x;
        uVar7._4_4_ = (pUVar31->fields).y;
        fVar3 = (b->fields).AimDir.fields.z;
        fVar4 = (pUVar31->fields).z;
        UStack_88.fields._0_8_ = uVar7;
        if (pFVar12 == (FXMgr_o *)0x0) goto LAB_180711909;
        fVar5 = (b->fields).Width;
        fVar11 = (pUVar31->fields).z;
        if (DAT_1834434d5 == '\0') {
          FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
          FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
          FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_get_Count__);
          DAT_1834434d5 = '\x01';
        }
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar23 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
        if ((!bVar23) || (uVar10 == 9)) {
          pSVar14 = (pFVar12->fields).LineFXPool;
          if (pSVar14 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180711909;
          if (*(uint *)&pSVar14->max_length <= uVar10) goto LAB_18071190f;
          if (pSVar14->m_Items[(int)uVar10] == (SerializedObjectPool_LineFX__o *)0x0)
          goto LAB_180711909;
          iVar25 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)pSVar14->m_Items[(int)uVar10],
                              (MethodInfo_AEC120 *)Method_SerializedObjectPool<LineFX>_get_Count__);
          if (iVar25 < 0x1a) {
            pSVar14 = (pFVar12->fields).LineFXPool;
            if (pSVar14 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180711909;
            if (*(uint *)&pSVar14->max_length <= uVar10) goto LAB_18071190f;
            if (((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10] ==
                 (SerializedObjectPool_T__o *)0x0) ||
               (pUVar32 = (UnityEngine_Component_o *)
                          SerializedObjectPool<object>__Get
                                    ((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10],
                                     (UnityEngine_Transform_o *)0x0,
                                     (MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__)
               , pUVar32 == (UnityEngine_Component_o *)0x0)) goto LAB_180711909;
            pUVar27 = UnityEngine_Component__get_transform(pUVar32,(MethodInfo *)0x0);
            if (DAT_183441b81 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441b81 = '\x01';
            }
            pUVar18 = UnityEngine_Vector3_TypeInfo->static_fields;
            if (pUVar27 == (UnityEngine_Transform_o *)0x0) goto LAB_180711909;
            UStack_88.fields.x = (pUVar18->zeroVector).fields.x;
            UStack_88.fields.y = (pUVar18->zeroVector).fields.y;
            UStack_88.fields.z = (pUVar18->zeroVector).fields.z;
            UnityEngine_Transform__set_position(pUVar27,&UStack_88,(MethodInfo *)0x0);
            UStack_88.fields.y = fVar2 * (float)((ulonglong)uVar6 >> 0x20) + SUB84(uVar7,4);
            UStack_88.fields.x = fVar2 * (float)uVar6 + (float)uVar7;
            UStack_88.fields.z = fVar2 * fVar3 + fVar4;
            aUStack_78[0].fields._0_8_ = uVar7;
            aUStack_78[0].fields.z = fVar11;
            (*(code *)pUVar32->klass[1]._1.image)
                      (pUVar32,3,aUStack_78,&UStack_88,uVar33 & 0xffffffffffffff00,fVar5 * 0.5,
                       pUVar32->klass[1]._1.gc_desc);
          }
        }
        pLVar28 = (b->fields).DangerViz;
        if (((pLVar28 != (LaserWarnFX_o *)0x0) &&
            (pUVar32 = (UnityEngine_Component_o *)(pLVar28->fields).PlayerCol,
            pUVar32 != (UnityEngine_Component_o *)0x0)) &&
           (pUVar26 = UnityEngine_Component__get_gameObject(pUVar32,(MethodInfo *)0x0),
           pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar26,true,(MethodInfo *)0x0);
          (__this->fields).__1__state = 3;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
      goto LAB_180711909;
    }
  }
LAB_180711681:
  if (((b == (EnemyLaserObj_o *)0x0) ||
      (pGVar19 = (b->fields)._shooter, pGVar19 == (GridPieceObj_o *)0x0)) ||
     (pUVar26 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pGVar19,(MethodInfo *)0x0),
     pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180711909;
  bVar23 = UnityEngine_GameObject__get_activeSelf(pUVar26,(MethodInfo *)0x0);
  if (bVar23) {
    pGVar19 = (b->fields)._shooter;
    if (pGVar19 == (GridPieceObj_o *)0x0) goto LAB_180711909;
    if (((pGVar19->fields).Inst != (GridPieceInst_o *)0x0) &&
       ((((pGVar19->fields).Inst)->fields).CurState != 1)) {
      EnemyLaserObj__RefreshPlacement(b,(MethodInfo *)0x0);
      pLVar28 = (b->fields).DangerViz;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar23 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pLVar28,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar23) {
        pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar15 == (BattleSaveData_o *)0x0) ||
           (pLVar28 = (b->fields).DangerViz, pLVar28 == (LaserWarnFX_o *)0x0)) goto LAB_180711909;
        LaserWarnFX__SetDangerPct
                  (pLVar28,1.0 - ((__this->fields)._hitTime_5__2 - (pBVar15->fields).ElapsedTime) /
                                 (__this->fields).previewLen,(MethodInfo *)0x0);
      }
      pGVar19 = (b->fields)._shooter;
      if ((pGVar19 != (GridPieceObj_o *)0x0) &&
         (__this_00 = (pGVar19->fields).Inst, __this_00 != (GridPieceInst_o *)0x0)) {
        bVar23 = GridPieceInst__IsFrozen(__this_00,(MethodInfo *)0x0);
        if (bVar23) {
          pGVar20 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar20 != (GameMgr_o *)0x0) {
            fVar2 = (pGVar20->fields)._battleDeltaTime;
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            (__this->fields)._hitTime_5__2 = fVar2 + (__this->fields)._hitTime_5__2;
            return true;
          }
        }
        else {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar16 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar16 != (GridMgr_o *)0x0) {
            iVar25 = GridMgr__GetTacticsState(pGVar16,(MethodInfo *)0x0);
            if (iVar25 == 0) {
              (__this->fields)._startingState_5__3 = 0;
            }
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
      goto LAB_180711909;
    }
  }
  pFVar12 = FXMgr_TypeInfo->static_fields->I;
  if (pFVar12 != (FXMgr_o *)0x0) {
    FXMgr__RemoveEnemyLaser(pFVar12,b,(MethodInfo *)0x0);
    pFVar12 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar12 != (FXMgr_o *)0x0) {
      FXMgr__RemovePartSys(pFVar12,(b->fields).LoadParticles,(MethodInfo *)0x0);
      (b->fields).LoadParticles = (PartSys_o *)0x0;
      thunk_FUN_180331db0(&(b->fields).LoadParticles);
      pLVar28 = (b->fields).DangerViz;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar23 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pLVar28,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (!bVar23) {
        return false;
      }
      pLVar28 = (b->fields).DangerViz;
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar12 != (FXMgr_o *)0x0) {
        if (DAT_1834434d8 == '\0') {
          FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
          DAT_1834434d8 = '\x01';
        }
        if ((pLVar28 != (LaserWarnFX_o *)0x0) &&
           (pSVar14 = (pFVar12->fields).LineFXPool,
           pSVar14 != (SerializedObjectPool_LineFX__array *)0x0)) {
          uVar10 = (pLVar28->fields).super.super.Type;
          if (*(uint *)&pSVar14->max_length <= uVar10) {
LAB_18071190f:
            FUN_1802b5700();
            pcVar21 = (code *)swi(3);
            uVar24 = (*pcVar21)();
            return (bool)uVar24;
          }
          if ((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10] !=
              (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableObj
                      ((SerializedObjectPool_T__o *)pSVar14->m_Items[(int)uVar10],
                       (Il2CppObject *)pLVar28,
                       (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
            (b->fields).DangerViz = (LaserWarnFX_o *)0x0;
            thunk_FUN_180331db0(&(b->fields).DangerViz,0);
            return (bool)0;
          }
        }
      }
    }
  }
LAB_180711909:
  FUN_1802b5710();
  pcVar21 = (code *)swi(3);
  uVar24 = (*pcVar21)();
  return (bool)uVar24;
}

/* ==================== EnemyLaserObj.<_Run>d__13 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== EnemyLaserObj.<_Run>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x711920 | VA 0x180711920 | Ghidra 函数: EnemyLaserObj.<_Run>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnemyLaserObj_<_Run>d__13__System_Collections_IEnumerator_Reset
               (EnemyLaserObj___Run_d__13_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_EnemyLaserObj_<_Run>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EnemyLaserObj.<_Run>d__13 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
