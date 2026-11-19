/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSkeletonKingCrown :: public override void Init(GridPieceInst inst) { } | RVA 0x44D510 | VA 0x18044D510 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown__Init
               (GridPieceObjSkeletonKingCrown_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).super.super.Col;
  (__this->fields)._numHitsSinceCrownMove = 0;
  (__this->fields)._isAlwaysMoving = false;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,true,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override void Reset() { } | RVA 0x44D700 | VA 0x18044D700 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown__Reset
               (GridPieceObjSkeletonKingCrown_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442130 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442130 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._moveAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override void ResetScale() { } | RVA 0x44D5F0 | VA 0x18044D5F0 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$ResetScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown__ResetScale
               (GridPieceObjSkeletonKingCrown_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  float fVar3;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_18.fields.x = (pUVar1->oneVector).fields.x;
  UStack_18.fields.y = (pUVar1->oneVector).fields.y;
  fVar3 = (float)UStack_18.fields._0_8_;
  UStack_18.fields.z = (pUVar1->oneVector).fields.z * 0.01;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.y = SUB84(UStack_18.fields._0_8_,4) * 0.01;
    UStack_18.fields.x = fVar3 * 0.01;
    UnityEngine_Transform__set_localScale(__this_00,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override void ResetRot() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x44D270 | VA 0x18044D270 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKingCrown__CanApplyStatusEffect
               (GridPieceObjSkeletonKingCrown_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442131 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442131 = '\x01';
  }
  if (ef == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  ef_00 = (ef->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
  if ((((!bVar2) && ((ef->fields).Type != 7)) && ((ef->fields).Type != 2)) &&
     ((((ef->fields).Type != 3 && ((ef->fields).Type != 5)) &&
      (((ef->fields).Type != 10 && ((ef->fields).Type != 0x11)))))) {
    return (ef->fields).Type != 6;
  }
  return false;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override void ResetSprite() { } | RVA 0x44D690 | VA 0x18044D690 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$ResetSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown__ResetSprite
               (GridPieceObjSkeletonKingCrown_o *__this,MethodInfo *method)

{
  code *pcVar1;
  
  if ((__this->fields).super.super.Inst == (GridPieceInst_o *)0x0) {
    return;
  }
  if ((__this->fields).DamagedSprites != (UnityEngine_Sprite_array *)0x0) {
    if (DAT_183441c97 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c97 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if ((__this->fields).DamagedSprites != (UnityEngine_Sprite_array *)0x0) {
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override bool Damage(int amt, DamageType dt, HitType hitType) { } | RVA 0x44D310 | VA 0x18044D310 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$Damage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKingCrown__Damage
               (GridPieceObjSkeletonKingCrown_o *__this,int32_t amt,int32_t dt,int32_t hitType,
               MethodInfo *method)

{
  float fVar1;
  UpgradeMgr_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  double dVar6;
  double dVar7;
  double adStack_28 [4];
  
  if (DAT_183442132 == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442132 = '\x01';
  }
  if (hitType == 0) {
    hitType = 1;
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar2 == (UpgradeMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    fVar1 = (pUVar2->fields).CritMultiplier;
    if (DAT_183441c9f == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9f = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar7 = (double)((float)amt * fVar1);
    if (dVar7 < 0.0) {
      dVar6 = (double)FUN_18034a220(dVar7,adStack_28);
      if (dVar6 == -0.5) {
        if (((longlong)adStack_28[0] & 1U) != 0) {
          adStack_28[0] = adStack_28[0] - 1.0;
        }
      }
      else {
        adStack_28[0] = (double)FUN_18034a5b0(dVar7 - 0.5);
      }
    }
    else {
      dVar6 = (double)FUN_18034a220(dVar7,adStack_28);
      if (dVar6 == 0.5) {
        if (((longlong)adStack_28[0] & 1U) != 0) {
          adStack_28[0] = adStack_28[0] + 1.0;
        }
      }
      else {
        adStack_28[0] = (double)FUN_18034a680(dVar7 + 0.5);
      }
    }
    amt = (int32_t)adStack_28[0];
  }
  bVar4 = GridPieceObj__Damage((GridPieceObj_o *)__this,amt,dt,hitType,(MethodInfo *)0x0);
  return bVar4;
}

/* ==================== GridPieceObjSkeletonKingCrown :: protected override IEnumerator<float> _RunDeath() { } | RVA 0x44D8C0 | VA 0x18044D8C0 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$_RunDeath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKingCrown___RunDeath(GridPieceObjSkeletonKingCrown_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183442133 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_RunDeath>d__14_TypeInfo);
    DAT_183442133 = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_RunDeath>d__14_TypeInfo);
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

/* ==================== GridPieceObjSkeletonKingCrown :: protected override IEnumerator<float> _HitFlash(DamageType dmgType) { } | RVA 0x44D7D0 | VA 0x18044D7D0 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$_HitFlash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKingCrown___HitFlash
          (GridPieceObjSkeletonKingCrown_o *__this,int32_t dmgType,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183442134 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_HitFlash>d__15_TypeInfo);
    DAT_183442134 = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_HitFlash>d__15_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = dmgType;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjSkeletonKingCrown :: private IEnumerator<float> _MoveCrown() { } | RVA 0x44D850 | VA 0x18044D850 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$_MoveCrown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKingCrown___MoveCrown
          (GridPieceObjSkeletonKingCrown_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183442135 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17_TypeInfo);
    DAT_183442135 = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17_TypeInfo);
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

/* ==================== GridPieceObjSkeletonKingCrown :: private IEnumerator<float> _AlwaysMoveCrown() { } | RVA 0x44D760 | VA 0x18044D760 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$_AlwaysMoveCrown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSkeletonKingCrown___AlwaysMoveCrown
          (GridPieceObjSkeletonKingCrown_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442136 == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18_TypeInfo);
    DAT_183442136 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override void PlayHitSFX(Vector3 hitPos) { } | RVA 0x44D560 | VA 0x18044D560 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$PlayHitSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown__PlayHitSFX
               (GridPieceObjSkeletonKingCrown_o *__this,UnityEngine_Vector3_o *hitPos,
               MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442137 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9514);
    DAT_183442137 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    UStack_18.fields.x = (hitPos->fields).x;
    UStack_18.fields.y = (hitPos->fields).y;
    UStack_18.fields.z = (hitPos->fields).z;
    AudioMgr__PlayEvent(__this_00,StringLiteral_9514,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public override Vector3 GetDmgNumPos(HitType ht) { } | RVA 0x44D490 | VA 0x18044D490 | Ghidra 函数: GridPieceObjSkeletonKingCrown$$GetDmgNumPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridPieceObjSkeletonKingCrown__GetDmgNumPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridPieceObjSkeletonKingCrown_o *__this,
          int32_t ht,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  pUVar3 = GridPieceObj__GetDmgNumPos(aUStack_28,(GridPieceObj_o *)__this,ht,(MethodInfo *)0x0);
  uVar2._0_4_ = (pUVar3->fields).x;
  uVar2._4_4_ = (pUVar3->fields).y;
  fVar1 = (pUVar3->fields).z;
  (__return_storage_ptr__->fields).x = (float)(int)uVar2;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar2 >> 0x20);
  (__return_storage_ptr__->fields).z = fVar1;
  if (ht != 3) {
    fVar1 = (pUVar3->fields).z;
    uVar2 = CONCAT44((float)((ulonglong)uVar2 >> 0x20) + 0.0,(float)uVar2 + 0.0);
    (__return_storage_ptr__->fields).x = (float)(int)uVar2;
    (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar2 >> 0x20);
    (__return_storage_ptr__->fields).z = fVar1 + 0.5;
  }
  return __return_storage_ptr__;
}

/* ==================== GridPieceObjSkeletonKingCrown :: public void .ctor() { } | RVA 0x415B10 | VA 0x180415B10 | Ghidra 函数: GridPieceObjMoonBaby$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby___ctor__ICF6(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18 :: private bool MoveNext() { } | RVA 0x44F870 | VA 0x18044F870 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18__MoveNext
               (GridPieceObjSkeletonKingCrown___AlwaysMoveCrown_d__18_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjSkeletonKingCrown_o *__this_00;
  GameMgr_o *pGVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442138 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_183442138 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields)._dir_5__2 = 1;
    (__this->fields)._moveSpeed_5__3 = 3.0;
  }
  else if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this_00 == (GridPieceObjSkeletonKingCrown_o *)0x0) ||
     (__this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18044f9ea;
  bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
  if (!bVar4) {
    return false;
  }
  pUVar6 = UnityEngine_Component__get_transform
                     ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18044f9ea;
  pUVar7 = UnityEngine_Transform__get_localPosition(&UStack_18,pUVar6,(MethodInfo *)0x0);
  UStack_28.fields.x = (pUVar7->fields).x;
  UStack_28.fields.y = (pUVar7->fields).y;
  UStack_28.fields.z = (pUVar7->fields).z;
  pGVar2 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar2 == (GameMgr_o *)0x0) goto LAB_18044f9ea;
  fVar8 = (float)(__this->fields)._dir_5__2 * (pGVar2->fields)._battleDeltaTime *
          (__this->fields)._moveSpeed_5__3 + UStack_28.fields.x;
  UStack_28.fields.x = fVar8;
  if (1.18 <= fVar8) {
    UStack_28.fields.x = 1.18;
LAB_18044f987:
    (__this->fields)._dir_5__2 = -(__this->fields)._dir_5__2;
  }
  else if (fVar8 <= -1.18) {
    UStack_28.fields.x = -1.18;
    goto LAB_18044f987;
  }
  pUVar6 = UnityEngine_Component__get_transform
                     ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__set_localPosition(pUVar6,&UStack_28,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_18044f9ea:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x44F9F0 | VA 0x18044F9F0 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKingCrown___AlwaysMoveCrown_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKingCrown_<_AlwaysMoveCrown>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_AlwaysMoveCrown>d__18 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjSkeletonKingCrown.<_HitFlash>d__15 :: private bool MoveNext() { } | RVA 0x466F20 | VA 0x180466F20 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_HitFlash>d__15$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKingCrown_<_HitFlash>d__15__MoveNext
               (GridPieceObjSkeletonKingCrown___HitFlash_d__15_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjSkeletonKingCrown_o *__this_00;
  GridPieceObjSkeletonKing_o *pGVar2;
  UnityEngine_Renderer_o *pUVar3;
  UnityEngine_Material_o *pUVar4;
  ColorMgr_o *__this_01;
  TimeMgr_o *__this_02;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  UnityEngine_Material_array *pUVar8;
  UnityEngine_Color_o *pUVar9;
  longlong lVar10;
  System_Collections_Generic_IEnumerator_float__o *routine;
  undefined8 uVar11;
  float fVar12;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442139 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjSkeletonKing_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14809);
    FUN_1802b54c0(&StringLiteral_14263);
    FUN_1802b54c0(&StringLiteral_14802);
    DAT_183442139 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) {
      (__this_00->fields).super.super._isHitFlashing = true;
      pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar6) {
LAB_1804672ed:
        (__this_00->fields).super.super._isHitFlashing = false;
        return false;
      }
      pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
      if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) &&
         (pUVar3 = (UnityEngine_Renderer_o *)(pGVar2->fields).MainMesh,
         pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
        pUVar8 = UnityEngine_Renderer__get_materials__ICF2(pUVar3,(MethodInfo *)0x0);
        (__this->fields)._mArr_5__2 = pUVar8;
        thunk_FUN_180331db0(&(__this->fields)._mArr_5__2,pUVar8);
        pUVar8 = (__this->fields)._mArr_5__2;
        if (pUVar8 != (UnityEngine_Material_array *)0x0) {
          if (*(uint *)&pUVar8->max_length < 2) {
LAB_180467331:
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            uVar7 = (*pcVar5)();
            return (bool)uVar7;
          }
          (__this->fields)._crownMat_5__3 = pUVar8->m_Items[1];
          thunk_FUN_180331db0(&(__this->fields)._crownMat_5__3);
          pUVar4 = (__this->fields)._crownMat_5__3;
          if (pUVar4 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetFloat(pUVar4,StringLiteral_14802,1.0,(MethodInfo *)0x0);
            pUVar4 = (__this->fields)._crownMat_5__3;
            __this_01 = ColorMgr_TypeInfo->static_fields->I;
            if (__this_01 != (ColorMgr_o *)0x0) {
              pUVar9 = ColorMgr__GetColor(&UStack_18,__this_01,(__this->fields).dmgType,
                                          (MethodInfo *)0x0);
              UStack_18.fields.r = (pUVar9->fields).r * 1.5;
              UStack_18.fields.g = (pUVar9->fields).g * 1.5;
              UStack_18.fields.a = (pUVar9->fields).a * 1.5;
              UStack_18.fields.b = (pUVar9->fields).b * 1.5;
              if (pUVar4 != (UnityEngine_Material_o *)0x0) {
                UnityEngine_Material__SetColor
                          (pUVar4,StringLiteral_14809,&UStack_18,(MethodInfo *)0x0);
                pUVar8 = (__this->fields)._mArr_5__2;
                pUVar4 = (__this->fields)._crownMat_5__3;
                if (pUVar8 != (UnityEngine_Material_array *)0x0) {
                  if ((pUVar4 != (UnityEngine_Material_o *)0x0) &&
                     (lVar10 = thunk_FUN_1802ef2d0(pUVar4,(((pUVar8->obj).klass)->_1).element_class)
                     , lVar10 == 0)) {
                    uVar11 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar11,0);
                    pcVar5 = (code *)swi(3);
                    uVar7 = (*pcVar5)();
                    return (bool)uVar7;
                  }
                  if (*(uint *)&pUVar8->max_length < 2) goto LAB_180467331;
                  pUVar8->m_Items[1] = pUVar4;
                  thunk_FUN_180331db0(pUVar8->m_Items + 1,pUVar4);
                  pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
                  if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) &&
                     (pUVar3 = (UnityEngine_Renderer_o *)(pGVar2->fields).MainMesh,
                     pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
                    UnityEngine_Renderer__set_materials__ICF2
                              (pUVar3,(__this->fields)._mArr_5__2,(MethodInfo *)0x0);
                    __this_02 = TimeMgr_TypeInfo->static_fields->I;
                    if (__this_02 != (TimeMgr_o *)0x0) {
                      routine = TimeMgr___WaitForGameSeconds(__this_02,0.075,(MethodInfo *)0x0);
                      fVar12 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
                      (__this->fields).__2__current = fVar12;
                      (__this->fields).__1__state = 1;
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
  else {
    if (iVar1 != 1) {
      return false;
    }
    pUVar4 = (__this->fields)._crownMat_5__3;
    (__this->fields).__1__state = -1;
    if (pUVar4 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(pUVar4,StringLiteral_14802,0.0,(MethodInfo *)0x0);
      pUVar4 = (__this->fields)._crownMat_5__3;
      if ((__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) &&
         (fVar12 = GridPieceObj__GetMeshCrackPct((GridPieceObj_o *)__this_00,(MethodInfo *)0x0),
         pUVar4 != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__SetFloat(pUVar4,StringLiteral_14263,fVar12,(MethodInfo *)0x0);
        pUVar8 = (__this->fields)._mArr_5__2;
        pUVar4 = (__this->fields)._crownMat_5__3;
        if (pUVar8 != (UnityEngine_Material_array *)0x0) {
          if ((pUVar4 != (UnityEngine_Material_o *)0x0) &&
             (lVar10 = thunk_FUN_1802ef2d0(pUVar4,(((pUVar8->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar11 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar11,0);
            pcVar5 = (code *)swi(3);
            uVar7 = (*pcVar5)();
            return (bool)uVar7;
          }
          if (*(uint *)&pUVar8->max_length < 2) goto LAB_180467331;
          pUVar8->m_Items[1] = pUVar4;
          thunk_FUN_180331db0(pUVar8->m_Items + 1,pUVar4);
          pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
          if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) &&
             (pUVar3 = (UnityEngine_Renderer_o *)(pGVar2->fields).MainMesh,
             pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
            UnityEngine_Renderer__set_materials__ICF2
                      (pUVar3,(__this->fields)._mArr_5__2,(MethodInfo *)0x0);
            (__this->fields)._mArr_5__2 = (UnityEngine_Material_array *)0x0;
            thunk_FUN_180331db0(&(__this->fields)._mArr_5__2,0);
            (__this->fields)._crownMat_5__3 = (UnityEngine_Material_o *)0x0;
            thunk_FUN_180331db0(&(__this->fields)._crownMat_5__3,0);
            goto LAB_1804672ed;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_HitFlash>d__15 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x467340 | VA 0x180467340 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_HitFlash>d__15$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown_<_HitFlash>d__15__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKingCrown___HitFlash_d__15_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKingCrown_<_HitFlash>d__15_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_MoveCrown>d__17 :: private bool MoveNext() { } | RVA 0x467380 | VA 0x180467380 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_MoveCrown>d__17$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17__MoveNext
               (GridPieceObjSkeletonKingCrown___MoveCrown_d__17_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  GridPieceObjSkeletonKingCrown_o *__this_00;
  BattleSaveData_o *pBVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar9;
  undefined uVar10;
  int32_t iVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  float fVar14;
  float fStack_48;
  float fStack_44;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344213a == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_18344213a = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (((pBVar7 == (BattleSaveData_o *)0x0) ||
        ((__this->fields)._startTime_5__2 = (pBVar7->fields).ElapsedTime,
        __this_00 == (GridPieceObjSkeletonKingCrown_o *)0x0)) ||
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_180467665;
    pUVar13 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar12,(MethodInfo *)0x0);
    fVar14 = (pUVar13->fields).z;
    uVar2._0_4_ = (pUVar13->fields).x;
    uVar2._4_4_ = (pUVar13->fields).y;
    (__this->fields)._startPos_5__3.fields.x = (float)(int)uVar2;
    (__this->fields)._startPos_5__3.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
    (__this->fields)._tgtPos_5__4.fields.x = (float)(int)uVar2;
    (__this->fields)._tgtPos_5__4.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
    (__this->fields)._startPos_5__3.fields.z = fVar14;
    (__this->fields)._tgtPos_5__4.fields.z = fVar14;
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180467665;
    pUVar13 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar12,(MethodInfo *)0x0);
    if ((pUVar13->fields).x == 0.0) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar11 = Mathk__RandomSign((MethodInfo *)0x0);
      (__this->fields)._tgtPos_5__4.fields.x = (float)iVar11 * 1.18;
    }
    else {
      (__this->fields)._tgtPos_5__4.fields.x = 0.0;
    }
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar7 != (BattleSaveData_o *)0x0) {
    if ((pBVar7->fields).ElapsedTime - (__this->fields)._startTime_5__2 < 0.25) {
      fVar14 = (pBVar7->fields).ElapsedTime;
      fVar1 = (__this->fields)._startTime_5__2;
      if (__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) {
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar8 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar8->fields).CrvEaseInOut,
           __this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
          uVar3._0_4_ = (__this->fields)._tgtPos_5__4.fields.x;
          uVar3._4_4_ = (__this->fields)._tgtPos_5__4.fields.y;
          aUStack_38[0].fields.x = (__this->fields)._startPos_5__3.fields.x;
          aUStack_38[0].fields.y = (__this->fields)._startPos_5__3.fields.y;
          fVar5 = (__this->fields)._startPos_5__3.fields.z;
          fVar6 = (__this->fields)._tgtPos_5__4.fields.z;
          fVar14 = UnityEngine_AnimationCurve__Evaluate
                             (__this_01,(fVar14 - fVar1) * 4.0,(MethodInfo *)0x0);
          if (fVar14 < 0.0) {
            fVar14 = 0.0;
          }
          else if (1.0 < fVar14) {
            fVar14 = 1.0;
          }
          fStack_48 = (float)uVar3;
          fStack_44 = (float)((ulonglong)uVar3 >> 0x20);
          aUStack_38[0].fields.z = (fVar6 - fVar5) * fVar14 + fVar5;
          if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.y =
                 (fStack_44 - aUStack_38[0].fields.y) * fVar14 + aUStack_38[0].fields.y;
            aUStack_38[0].fields.x =
                 (fStack_48 - aUStack_38[0].fields.x) * fVar14 + aUStack_38[0].fields.x;
            UnityEngine_Transform__set_localPosition(pUVar12,aUStack_38,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if ((__this_00 != (GridPieceObjSkeletonKingCrown_o *)0x0) &&
            (pUVar12 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
            pUVar12 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_38[0].fields.z = (__this->fields)._tgtPos_5__4.fields.z;
      aUStack_38[0].fields.x = (__this->fields)._tgtPos_5__4.fields.x;
      aUStack_38[0].fields.y = (__this->fields)._tgtPos_5__4.fields.y;
      UnityEngine_Transform__set_localPosition(pUVar12,aUStack_38,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_180467665:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_MoveCrown>d__17 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x467670 | VA 0x180467670 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_MoveCrown>d__17$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKingCrown___MoveCrown_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKingCrown_<_MoveCrown>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_RunDeath>d__14 :: private bool MoveNext() { } | RVA 0x46AD30 | VA 0x18046AD30 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_RunDeath>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSkeletonKingCrown_<_RunDeath>d__14__MoveNext
               (GridPieceObjSkeletonKingCrown___RunDeath_d__14_o *__this,MethodInfo *method)

{
  GridPieceObjSkeletonKingCrown_o *pGVar1;
  GridPieceObjSkeletonKing_o *pGVar2;
  UnityEngine_Renderer_o *pUVar3;
  UnityEngine_Material_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_Material_array *value;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_18344213b == '\0') {
    FUN_1802b54c0(&GridPieceObjSkeletonKing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14802);
    DAT_18344213b = '\x01';
  }
  pGVar1 = (__this->fields).__4__this;
  if ((__this->fields).__1__state != 0) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
  if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) &&
     (pUVar3 = (UnityEngine_Renderer_o *)(pGVar2->fields).MainMesh,
     pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
    value = UnityEngine_Renderer__get_materials__ICF2(pUVar3,(MethodInfo *)0x0);
    if (value != (UnityEngine_Material_array *)0x0) {
      if (*(uint *)&value->max_length < 2) {
LAB_18046ae91:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        uVar5 = (*pcVar4)();
        return (bool)uVar5;
      }
      __this_00 = value->m_Items[1];
      if (__this_00 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat(__this_00,StringLiteral_14802,0.0,(MethodInfo *)0x0);
        lVar6 = thunk_FUN_1802ef2d0(__this_00,(((value->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar7,0);
          pcVar4 = (code *)swi(3);
          uVar5 = (*pcVar4)();
          return (bool)uVar5;
        }
        if (*(uint *)&value->max_length < 2) goto LAB_18046ae91;
        value->m_Items[1] = __this_00;
        thunk_FUN_180331db0(value->m_Items + 1,__this_00);
        pGVar2 = GridPieceObjSkeletonKing_TypeInfo->static_fields->I;
        if ((pGVar2 != (GridPieceObjSkeletonKing_o *)0x0) &&
           (pUVar3 = (UnityEngine_Renderer_o *)(pGVar2->fields).MainMesh,
           pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
          UnityEngine_Renderer__set_materials__ICF2(pUVar3,value,(MethodInfo *)0x0);
          if (pGVar1 != (GridPieceObjSkeletonKingCrown_o *)0x0) {
            (*(pGVar1->klass->vtable)._61_OnDeathComplete.methodPtr)
                      (pGVar1,(pGVar1->klass->vtable)._61_OnDeathComplete.method);
            return false;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjSkeletonKingCrown.<_RunDeath>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46AEA0 | VA 0x18046AEA0 | Ghidra 函数: GridPieceObjSkeletonKingCrown.<_RunDeath>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSkeletonKingCrown_<_RunDeath>d__14__System_Collections_IEnumerator_Reset
               (GridPieceObjSkeletonKingCrown___RunDeath_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSkeletonKingCrown_<_RunDeath>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
