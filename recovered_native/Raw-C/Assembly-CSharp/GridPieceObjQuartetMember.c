/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjQuartetMember :: public override void Init(GridPieceInst inst) { } | RVA 0x43AF30 | VA 0x18043AF30 | Ghidra 函数: GridPieceObjQuartetMember$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__Init
               (GridPieceObjQuartetMember_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  GridPieceObjQuartetMember__SetInvisible(__this,false,(MethodInfo *)0x0);
  if (DAT_183441d85 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d85 = '\x01';
  }
  GridPieceObjQuartetMember__LookInDir
            (__this,(UnityEngine_Vector2_o)
                    (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,
             (MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjQuartetMember :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjQuartetMember :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x43ACF0 | VA 0x18043ACF0 | Ghidra 函数: GridPieceObjQuartetMember$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember__CanApplyStatusEffect
               (GridPieceObjQuartetMember_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344208e == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344208e = '\x01';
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
  if (!bVar2) {
    bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}

/* ==================== GridPieceObjQuartetMember :: public bool IsStealthy() { } | RVA 0x43AFA0 | VA 0x18043AFA0 | Ghidra 函数: GridPieceObjQuartetMember$$IsStealthy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember__IsStealthy(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  if ((__this->fields).Idx == 0) {
    return true;
  }
  return (__this->fields).Idx == 1;
}

/* ==================== GridPieceObjQuartetMember :: public void SetInvisible(bool inviz) { } | RVA 0x43B3A0 | VA 0x18043B3A0 | Ghidra 函数: GridPieceObjQuartetMember$$SetInvisible ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__SetInvisible
               (GridPieceObjQuartetMember_o *__this,bool inviz,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344208f == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344208f = '\x01';
  }
  if (((__this->fields).Idx == 0) || ((__this->fields).Idx == 1)) {
    MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._invizAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
    if (DAT_183442092 == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
      DAT_183442092 = '\x01';
    }
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg + 2);
    *(bool *)&msg[1].monitor = inviz;
    MVar1 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._invizAnim.fields._id = (int32_t)MVar1.fields._id;
  }
  return;
}

/* ==================== GridPieceObjQuartetMember :: public void SetWalking(bool isWalking) { } | RVA 0x43B770 | VA 0x18043B770 | Ghidra 函数: GridPieceObjQuartetMember$$SetWalking ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__SetWalking
               (GridPieceObjQuartetMember_o *__this,bool isWalking,MethodInfo *method)

{
  EnemyMeshController_o *pEVar1;
  UnityEngine_Animator_o *__this_00;
  code *pcVar2;
  
  if (DAT_183442090 == '\0') {
    FUN_1802b54c0(&StringLiteral_10941);
    DAT_183442090 = '\x01';
  }
  pEVar1 = (__this->fields).super.super.MeshController;
  if ((pEVar1 != (EnemyMeshController_o *)0x0) &&
     (__this_00 = (pEVar1->fields).AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
    UnityEngine_Animator__SetBool(__this_00,StringLiteral_10941,isWalking,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: private void SetInvizPct(float pct) { } | RVA 0x43B480 | VA 0x18043B480 | Ghidra 函数: GridPieceObjQuartetMember$$SetInvizPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__SetInvizPct
               (GridPieceObjQuartetMember_o *__this,float pct,MethodInfo *method)

{
  UnityEngine_MaterialPropertyBlock_o *__this_00;
  EnemyMeshController_o *__this_01;
  GridPieceShadow_o *pGVar1;
  UnityEngine_SpriteRenderer_o *__this_02;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442091 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14340);
    DAT_183442091 = '\x01';
  }
  __this_00 = (__this->fields).super.super._matBlock;
  if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,StringLiteral_14340,pct,(MethodInfo *)0x0)
    ;
    __this_01 = (__this->fields).super.super.MeshController;
    if (__this_01 != (EnemyMeshController_o *)0x0) {
      EnemyMeshController__ApplyMatBlock
                (__this_01,(__this->fields).super.super._matBlock,(MethodInfo *)0x0);
    }
    pGVar1 = (__this->fields).super.super.Shadow;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pGVar1 = (__this->fields).super.super.Shadow;
    if (pGVar1 != (GridPieceShadow_o *)0x0) {
      __this_02 = (pGVar1->fields).Rend;
      aUStack_28[0].fields.a = (1.0 - pct) * 0.175;
      if (__this_02 != (UnityEngine_SpriteRenderer_o *)0x0) {
        aUStack_28[0].fields.r = 0.0;
        aUStack_28[0].fields.g = 0.0;
        aUStack_28[0].fields.b = 0.0;
        UnityEngine_SpriteRenderer__set_color(__this_02,aUStack_28,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: private IEnumerator<float> _RunInvisibility(bool isInviz) { } | RVA 0x43BA10 | VA 0x18043BA10 | Ghidra 函数: GridPieceObjQuartetMember$$_RunInvisibility ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartetMember___RunInvisibility
          (GridPieceObjQuartetMember_o *__this,bool isInviz,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442092 == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
    DAT_183442092 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunInvisibility>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(bool *)&msg[1].monitor = isInviz;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartetMember :: public override void Reset() { } | RVA 0x43B2B0 | VA 0x18043B2B0 | Ghidra 函数: GridPieceObjQuartetMember$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__Reset(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442093 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442093 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjQuartetMember :: public override void Die(bool runDeathAnim) { } | RVA 0x43AD80 | VA 0x18043AD80 | Ghidra 函数: GridPieceObjQuartetMember$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__Die
               (GridPieceObjQuartetMember_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  AudioMgr_o *__this_00;
  BoxRangeViz_o *pBVar1;
  code *pcVar2;
  System_String_o *evName;
  bool bVar3;
  UnityEngine_Transform_o *tgtXfm;
  
  if (DAT_183442094 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10025);
    FUN_1802b54c0(&StringLiteral_10032);
    DAT_183442094 = '\x01';
  }
  SubGridPieceObj__Die__ICF3((SubGridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  if ((__this->fields).Idx == 1) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    tgtXfm = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    evName = StringLiteral_10025;
  }
  else {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    tgtXfm = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    evName = StringLiteral_10032;
  }
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,evName,tgtXfm,1.0,(MethodInfo *)0x0);
    pBVar1 = (__this->fields)._punchMarker;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pBVar1 = (__this->fields)._punchMarker;
      if (pBVar1 == (BoxRangeViz_o *)0x0) goto LAB_18043af1b;
      BoxRangeViz__FadeOutAndRemove(pBVar1,(MethodInfo *)0x0);
      (__this->fields)._punchMarker = (BoxRangeViz_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._punchMarker,0);
    }
    return;
  }
LAB_18043af1b:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: private void LookAtPlayer() { } | RVA 0x43B000 | VA 0x18043B000 | Ghidra 函数: GridPieceObjQuartetMember$$LookAtPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__LookAtPlayer(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Player_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector2_o dir;
  undefined8 uStackX_18;
  float fStack_28;
  float fStack_24;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442095 == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183442095 = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 != (Player_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4,(MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar5->fields).x;
      uVar1._4_4_ = (pUVar5->fields).y;
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar5->fields).x;
        uVar2._4_4_ = (pUVar5->fields).y;
        fStack_28 = (float)uVar1;
        fStack_24 = (float)((ulonglong)uVar1 >> 0x20);
        uStackX_18 = CONCAT44(fStack_24 - (float)((ulonglong)uVar2 >> 0x20),fStack_28 - (float)uVar2
                             );
        dir = UnityEngine_Vector2__get_normalized
                        ((UnityEngine_Vector2_o)&uStackX_18,(MethodInfo *)0x0);
        GridPieceObjQuartetMember__LookInDir(__this,dir,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: private void LookAtPos(Vector3 pos) { } | RVA 0x43B0F0 | VA 0x18043B0F0 | Ghidra 函数: GridPieceObjQuartetMember$$LookAtPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__LookAtPos
               (GridPieceObjQuartetMember_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector2_o dir;
  undefined8 uStackX_10;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    uVar2._0_4_ = (pos->fields).x;
    uVar2._4_4_ = (pos->fields).y;
    uStackX_10 = CONCAT44((pos->fields).y - (float)((ulonglong)uVar1 >> 0x20),
                          (float)uVar2 - (float)uVar1);
    dir = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_10,(MethodInfo *)0x0);
    GridPieceObjQuartetMember__LookInDir(__this,dir,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: private void LookInDir(Vector2 dir) { } | RVA 0x43B170 | VA 0x18043B170 | Ghidra 函数: GridPieceObjQuartetMember$$LookInDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__LookInDir
               (GridPieceObjQuartetMember_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  EnemyMeshController_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  float fVar2;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = (__this->fields).super.super.MeshController;
  if (__this_00 != (EnemyMeshController_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (DAT_183441d86 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d86 = '\x01';
    }
    fVar2 = UnityEngine_Vector2__SignedAngle
                      ((UnityEngine_Vector2_o)
                       (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,dir,
                       (MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.y = -90.0;
      aUStack_28[0].fields.x = fVar2;
      aUStack_28[0].fields.z = 90.0;
      UnityEngine_Transform__set_localEulerAngles(__this_01,aUStack_28,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: public void SetPhase(QuartetPhase ph) { } | RVA 0x43B590 | VA 0x18043B590 | Ghidra 函数: GridPieceObjQuartetMember$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__SetPhase
               (GridPieceObjQuartetMember_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  GridPieceObjQuartetMember___RunCharge_d__30_c *pGVar2;
  
  if (DAT_183442096 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442096 = '\x01';
  }
  if (ph != 0) {
    (__this->fields)._prevPhase = ph;
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  (__this->fields).CurPhase = ph;
  switch(ph) {
  case 0:
    pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
             GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo;
    if (DAT_183442097 == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
      DAT_183442097 = '\x01';
      pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
               GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo;
    }
    break;
  case 1:
    pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
             GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo;
    if (DAT_183442098 == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo);
      DAT_183442098 = '\x01';
      pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
               GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo;
    }
    break;
  case 2:
    pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
             GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo;
    if (DAT_183442099 == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo);
      DAT_183442099 = '\x01';
      pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
               GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo;
    }
    break;
  case 3:
    pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
             GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo;
    if (DAT_18344209a == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo);
      DAT_18344209a = '\x01';
      pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
               GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo;
    }
    break;
  case 4:
    pGVar2 = GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo;
    if (DAT_18344209b == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo);
      DAT_18344209b = '\x01';
      pGVar2 = GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo;
    }
    break;
  case 5:
    pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
             GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo;
    if (DAT_18344209c == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo);
      DAT_18344209c = '\x01';
      pGVar2 = (GridPieceObjQuartetMember___RunCharge_d__30_c *)
               GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo;
    }
    break;
  default:
    goto LAB_18043b741;
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._phaseAnim.fields._id = (int32_t)MVar1.fields._id;
LAB_18043b741:
  return;
}

/* ==================== GridPieceObjQuartetMember :: private IEnumerator<float> _RunIdle() { } | RVA 0x43B9A0 | VA 0x18043B9A0 | Ghidra 函数: GridPieceObjQuartetMember$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartetMember___RunIdle(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442097 == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
    DAT_183442097 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartetMember :: public bool IsValidPhase(QuartetPhase ph) { } | RVA 0x43AFC0 | VA 0x18043AFC0 | Ghidra 函数: GridPieceObjQuartetMember$$IsValidPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember__IsValidPhase
               (GridPieceObjQuartetMember_o *__this,int32_t ph,MethodInfo *method)

{
  if (ph == 3) {
    if ((__this->fields).Idx != 0) {
      return (__this->fields).Idx == 1;
    }
  }
  else if (ph - 4U < 2) {
    if ((__this->fields).Idx == 0) {
      return false;
    }
    return (__this->fields).Idx != 1;
  }
  return true;
}

/* ==================== GridPieceObjQuartetMember :: private IEnumerator<float> _RunArrowWave() { } | RVA 0x43B850 | VA 0x18043B850 | Ghidra 函数: GridPieceObjQuartetMember$$_RunArrowWave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartetMember___RunArrowWave(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442098 == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo);
    DAT_183442098 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunArrowWave>d__26_TypeInfo)
  ;
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartetMember :: private IEnumerator<float> _RunArrowArc() { } | RVA 0x43B7E0 | VA 0x18043B7E0 | Ghidra 函数: GridPieceObjQuartetMember$$_RunArrowArc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartetMember___RunArrowArc(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442099 == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo);
    DAT_183442099 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunArrowArc>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartetMember :: private IEnumerator<float> _RunCannon() { } | RVA 0x43B8C0 | VA 0x18043B8C0 | Ghidra 函数: GridPieceObjQuartetMember$$_RunCannon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartetMember___RunCannon(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344209a == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo);
    DAT_18344209a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunCannon>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartetMember :: private IEnumerator<float> _RunCharge() { } | RVA 0x43B930 | VA 0x18043B930 | Ghidra 函数: GridPieceObjQuartetMember$$_RunCharge ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartetMember___RunCharge(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344209b == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo);
    DAT_18344209b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunCharge>d__30_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartetMember :: private IEnumerator<float> _RunJump() { } | RVA 0x43BA90 | VA 0x18043BA90 | Ghidra 函数: GridPieceObjQuartetMember$$_RunJump ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjQuartetMember___RunJump(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344209c == '\0') {
    FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo);
    DAT_18344209c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunJump>d__33_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjQuartetMember :: public void ResetColSize() { } | RVA 0x43B240 | VA 0x18043B240 | Ghidra 函数: GridPieceObjQuartetMember$$ResetColSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__ResetColSize(GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  UnityEngine_CapsuleCollider2D_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  
  __this_00 = (__this->fields).CapsuleCol;
  if (__this_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
    UnityEngine_CapsuleCollider2D__set_size
              (__this_00,(UnityEngine_Vector2_o)0x3fb333333fb33333,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_Collider2D_o *)(__this->fields).CapsuleCol;
    if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
      UnityEngine_Collider2D__set_offset
                (__this_01,(UnityEngine_Vector2_o)0x3e4ccccc00000000,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: public void SetColSize(float size, float mult = 1) { } | RVA 0x43B310 | VA 0x18043B310 | Ghidra 函数: GridPieceObjQuartetMember$$SetColSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__SetColSize
               (GridPieceObjQuartetMember_o *__this,float size,float mult,MethodInfo *method)

{
  UnityEngine_CapsuleCollider2D_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  __this_00 = (__this->fields).CapsuleCol;
  if (__this_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
    value.fields.y = size;
    value.fields.x = 1.4;
    UnityEngine_CapsuleCollider2D__set_size(__this_00,value,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_Collider2D_o *)(__this->fields).CapsuleCol;
    if (__this_01 != (UnityEngine_Collider2D_o *)0x0) {
      UnityEngine_Collider2D__set_offset
                (__this_01,
                 (UnityEngine_Vector2_o)((ulonglong)(uint)((size - 1.0) * mult * 0.5) << 0x20),
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember :: public override void OnTouchPlayer() { } | RVA 0x43B230 | VA 0x18043B230 | Ghidra 函数: GridPieceObjQuartetMember$$OnTouchPlayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember__OnTouchPlayer
               (GridPieceObjQuartetMember_o *__this,MethodInfo *method)

{
  GridPieceObjQuartetMember__SetInvisible(__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjQuartetMember :: public void .ctor() { } | RVA 0x415B10 | VA 0x180415B10 | Ghidra 函数: GridPieceObjMoonBaby$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby___ctor__ICF6(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunArrowArc>d__28 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunArrowArc>d__28 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunArrowArc>d__28 :: private bool MoveNext() { } | RVA 0x43F5A0 | VA 0x18043F5A0 | Ghidra 函数: GridPieceObjQuartetMember.<_RunArrowArc>d__28$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember_<_RunArrowArc>d__28__MoveNext
               (GridPieceObjQuartetMember___RunArrowArc_d__28_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields v;
  float fVar4;
  int iVar5;
  GridPieceObjQuartetMember_o *__this_00;
  GridPieceObjQuartet_o *pGVar6;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  AudioMgr_o *__this_03;
  EnemyMeshController_o *pEVar7;
  UnityEngine_Animator_o *__this_04;
  GameMgr_o *__this_05;
  code *pcVar8;
  undefined uVar9;
  int32_t iVar10;
  MEC_CoroutineHandle_o MVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  int iVar15;
  int iVar16;
  float fVar17;
  float fStack_d8;
  float fStack_d4;
  undefined8 uStack_c8;
  float fStack_c0;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  undefined auStack_88 [112];
  
  if (DAT_18344209d == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2186);
    FUN_1802b54c0(&StringLiteral_9752);
    DAT_18344209d = '\x01';
  }
  iVar16 = (__this->fields).__1__state;
  iVar15 = 0;
  __this_00 = (__this->fields).__4__this;
  if (iVar16 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18043fad7;
    GridPieceObjQuartetMember__SetInvisible(__this_00,false,(MethodInfo *)0x0);
    (__this->fields)._nBursts_5__2 = 6;
    (__this->fields)._waitLen_5__3 = 2.5;
    (__this->fields)._arrowsPerArc_5__4 = 5;
    pGVar6 = GridPieceObjQuartet_TypeInfo->static_fields->I;
    if (pGVar6 == (GridPieceObjQuartet_o *)0x0) goto LAB_18043fad7;
    if ((pGVar6->fields).NumAlive < 3) {
      (__this->fields)._nBursts_5__2 = 9;
      (__this->fields)._waitLen_5__3 = 1.0;
      (__this->fields)._arrowsPerArc_5__4 = 10;
    }
    (__this->fields)._i_5__5 = 0;
  }
  else {
    if (iVar16 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._i_5__5 < (__this->fields)._nBursts_5__2) {
    fVar17 = UnityEngine_Random__Range(-1.0,1.0,(MethodInfo *)0x0);
    iVar16 = (__this->fields)._arrowsPerArc_5__4;
    iVar10 = UnityEngine_Random__Range__ICF2(-2,2,(MethodInfo *)0x0);
    iVar16 = iVar16 + iVar10;
    if (0 < iVar16) {
      do {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        __this_01 = Player_TypeInfo->static_fields->I;
        if ((__this_01 == (Player_o *)0x0) ||
           (pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fad7;
        pUVar13 = UnityEngine_Transform__get_position(&UStack_a8,pUVar12,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar13->fields).x;
        uVar2._4_4_ = (pUVar13->fields).y;
        fVar4 = (pUVar13->fields).z;
        if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
           (pUVar12 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18043fad7;
        pUVar13 = UnityEngine_Transform__get_position(&UStack_98,pUVar12,(MethodInfo *)0x0);
        fStack_d8 = (float)uVar2;
        fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
        uVar3._0_4_ = (pUVar13->fields).x;
        uVar3._4_4_ = (pUVar13->fields).y;
        fStack_c0 = fVar4 - (pUVar13->fields).z;
        uStack_c8 = CONCAT44(fStack_d4 - (float)((ulonglong)uVar3 >> 0x20),fStack_d8 - (float)uVar3)
        ;
        pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(auStack_88,&uStack_c8);
        v = *pUVar14;
        iVar5 = (__this->fields)._arrowsPerArc_5__4;
        shooter = (__this_00->fields).super.super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(v,((float)iVar15 - (float)iVar5 * 0.5) * 7.0 + fVar17 * 10.0,
                            (MethodInfo *)0x0);
        if (__this_02 == (PoolMgr_o *)0x0) goto LAB_18043fad7;
        PoolMgr__CreateArrow(__this_02,0x11,shooter,dir,(MethodInfo *)0x0);
        iVar15 = iVar15 + 1;
      } while (iVar15 < iVar16);
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_03 = AudioMgr_TypeInfo->static_fields->I;
    if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       __this_03 != (AudioMgr_o *)0x0)) {
      AudioMgr__PlayEvent(__this_03,StringLiteral_9752,pUVar12,1.0,(MethodInfo *)0x0);
      pEVar7 = (__this_00->fields).super.super.MeshController;
      if ((pEVar7 != (EnemyMeshController_o *)0x0) &&
         (__this_04 = (pEVar7->fields).AnimController, __this_04 != (UnityEngine_Animator_o *)0x0))
      {
        UnityEngine_Animator__SetTrigger(__this_04,StringLiteral_2186,(MethodInfo *)0x0);
        GridPieceObjQuartetMember__LookAtPlayer(__this_00,(MethodInfo *)0x0);
        __this_05 = GameMgr_TypeInfo->static_fields->I;
        if (__this_05 != (GameMgr_o *)0x0) {
          fVar17 = GameMgr__WaitForBattleSeconds
                             (__this_05,(__this->fields)._waitLen_5__3,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar17;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
  else if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
    if (DAT_183442096 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442096 = '\x01';
    }
    MVar11.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar11,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    if (DAT_183442097 == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
      DAT_183442097 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar11 = MEC_Timing__RunCoroutine
                       ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar11.fields._id;
    return false;
  }
LAB_18043fad7:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjQuartetMember.<_RunArrowArc>d__28 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjQuartetMember.<_RunArrowArc>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43FAE0 | VA 0x18043FAE0 | Ghidra 函数: GridPieceObjQuartetMember.<_RunArrowArc>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember_<_RunArrowArc>d__28__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartetMember___RunArrowArc_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartetMember_<_RunArrowArc>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunArrowArc>d__28 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjQuartetMember.<_RunArrowWave>d__26 :: private bool MoveNext() { } | RVA 0x440180 | VA 0x180440180 | Ghidra 函数: GridPieceObjQuartetMember.<_RunArrowWave>d__26$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember_<_RunArrowWave>d__26__MoveNext
               (GridPieceObjQuartetMember___RunArrowWave_d__26_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields v;
  int iVar3;
  GridPieceObjQuartetMember_o *__this_00;
  GridPieceObjQuartet_o *pGVar4;
  Player_o *__this_01;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_02;
  AudioMgr_o *__this_03;
  EnemyMeshController_o *pEVar5;
  UnityEngine_Animator_o *__this_04;
  GameMgr_o *__this_05;
  code *pcVar6;
  undefined uVar7;
  int iVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_Fields *pUVar12;
  UnityEngine_Vector2_o dir;
  Il2CppObject *msg;
  int iVar13;
  float fVar14;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_18344209e == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2186);
    FUN_1802b54c0(&StringLiteral_9752);
    DAT_18344209e = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_1804405fd;
    GridPieceObjQuartetMember__SetInvisible(__this_00,false,(MethodInfo *)0x0);
    (__this->fields)._nArrows_5__2 = 5;
    (__this->fields)._waitLen_5__3 = 0.8;
    pGVar4 = GridPieceObjQuartet_TypeInfo->static_fields->I;
    if (pGVar4 == (GridPieceObjQuartet_o *)0x0) goto LAB_1804405fd;
    if ((pGVar4->fields).NumAlive < 3) {
      (__this->fields)._nArrows_5__2 = 0xf;
      (__this->fields)._waitLen_5__3 = 0.3;
    }
    (__this->fields)._i_5__4 = 0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__4;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._i_5__4 < (__this->fields)._nArrows_5__2) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_01 = Player_TypeInfo->static_fields->I;
    if ((__this_01 != (Player_o *)0x0) &&
       (pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_Transform_o *)0x0)) {
      pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
      uStack_58._0_4_ = (pUVar11->fields).x;
      uStack_58._4_4_ = (pUVar11->fields).y;
      fVar14 = (pUVar11->fields).z;
      if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) &&
         (pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar10 != (UnityEngine_Transform_o *)0x0)) {
        pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar11->fields).x;
        uVar2._4_4_ = (pUVar11->fields).y;
        fStack_50 = fVar14 - (pUVar11->fields).z;
        uStack_58 = CONCAT44(uStack_58._4_4_ - (float)((ulonglong)uVar2 >> 0x20),
                             (float)uStack_58 - (float)uVar2);
        pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_48,&uStack_58);
        v = *pUVar12;
        iVar3 = (__this->fields)._nArrows_5__2;
        iVar13 = (__this->fields)._i_5__4 % (__this->fields)._nArrows_5__2;
        iVar8 = iVar13 * 2;
        if ((__this->fields)._nArrows_5__2 <= iVar8) {
          iVar8 = (__this->fields)._nArrows_5__2 * 2 + iVar13 * -2;
        }
        shooter = (__this_00->fields).super.super.Inst;
        __this_02 = PoolMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dir = Mathk__Rotate(v,((float)iVar8 - (float)iVar3 * 0.5) * 4.0,(MethodInfo *)0x0);
        if (__this_02 != (PoolMgr_o *)0x0) {
          PoolMgr__CreateArrow(__this_02,0x11,shooter,dir,(MethodInfo *)0x0);
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          __this_03 = AudioMgr_TypeInfo->static_fields->I;
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (__this_03 != (AudioMgr_o *)0x0) {
            AudioMgr__PlayEvent(__this_03,StringLiteral_9752,pUVar10,1.0,(MethodInfo *)0x0);
            pEVar5 = (__this_00->fields).super.super.MeshController;
            if ((pEVar5 != (EnemyMeshController_o *)0x0) &&
               (__this_04 = (pEVar5->fields).AnimController,
               __this_04 != (UnityEngine_Animator_o *)0x0)) {
              UnityEngine_Animator__SetTrigger(__this_04,StringLiteral_2186,(MethodInfo *)0x0);
              GridPieceObjQuartetMember__LookAtPlayer(__this_00,(MethodInfo *)0x0);
              __this_05 = GameMgr_TypeInfo->static_fields->I;
              if (__this_05 != (GameMgr_o *)0x0) {
                fVar14 = GameMgr__WaitForBattleSeconds
                                   (__this_05,(__this->fields)._waitLen_5__3,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar14;
                (__this->fields).__1__state = 1;
                return true;
              }
            }
          }
        }
      }
    }
  }
  else if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
    if (DAT_183442096 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442096 = '\x01';
    }
    MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    if (DAT_183442097 == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
      DAT_183442097 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar9 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar9.fields._id;
    return false;
  }
LAB_1804405fd:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjQuartetMember.<_RunArrowWave>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x440610 | VA 0x180440610 | Ghidra 函数: GridPieceObjQuartetMember.<_RunArrowWave>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember_<_RunArrowWave>d__26__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartetMember___RunArrowWave_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartetMember_<_RunArrowWave>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunCannon>d__29 :: private bool MoveNext() { } | RVA 0x441B90 | VA 0x180441B90 | Ghidra 函数: GridPieceObjQuartetMember.<_RunCannon>d__29$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember_<_RunCannon>d__29__MoveNext
               (GridPieceObjQuartetMember___RunCannon_d__29_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  GridPieceObjQuartetMember_o *__this_00;
  GameMgr_o *pGVar6;
  GridPieceObjQuartet_o *pGVar7;
  GridMgr_o *pGVar8;
  GridPieceInst_o *pGVar9;
  Player_o *__this_01;
  AudioMgr_o *__this_02;
  EnemyMeshController_o *pEVar10;
  UnityEngine_Animator_o *__this_03;
  code *pcVar11;
  undefined uVar12;
  MEC_CoroutineHandle_o MVar13;
  int32_t dmg;
  Il2CppObject *msg;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  FXMgr_o *__this_04;
  float fVar16;
  UnityEngine_Vector3_o *srcPos;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_18344209f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2186);
    FUN_1802b54c0(&StringLiteral_9367);
    DAT_18344209f = '\x01';
  }
  iVar5 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar5 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180442156;
    GridPieceObjQuartetMember__SetInvisible(__this_00,false,(MethodInfo *)0x0);
    (__this->fields)._numCannon_5__2 = 3;
    (__this->fields)._waitLen_5__3 = 0.5;
    pGVar7 = GridPieceObjQuartet_TypeInfo->static_fields->I;
    if (pGVar7 == (GridPieceObjQuartet_o *)0x0) goto LAB_180442156;
    if ((pGVar7->fields).NumAlive < 3) {
      (__this->fields)._numCannon_5__2 = 5;
      (__this->fields)._waitLen_5__3 = 0.4;
    }
    (__this->fields)._targetedPlayer_5__4 = false;
LAB_180441e2d:
    if (0 < (__this->fields)._numCannon_5__2) {
      if ((__this->fields)._targetedPlayer_5__4 == false) {
        (__this->fields)._targetedPlayer_5__4 = true;
        __this_04 = FXMgr_TypeInfo->static_fields->I;
        if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
           (pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_180442156;
        pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar15->fields).x;
        uVar3._4_4_ = (pUVar15->fields).y;
        fVar17 = (pUVar15->fields).z;
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        __this_01 = Player_TypeInfo->static_fields->I;
        if ((__this_01 == (Player_o *)0x0) ||
           (pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
           pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_180442156;
        pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14,(MethodInfo *)0x0);
        pGVar9 = (__this_00->fields).super.super.Inst;
        uVar4._0_4_ = (pUVar15->fields).x;
        uVar4._4_4_ = (pUVar15->fields).y;
        fVar16 = (pUVar15->fields).z;
        if ((pGVar9 == (GridPieceInst_o *)0x0) ||
           (dmg = GridPieceInst__GetArrowDamage(pGVar9,(MethodInfo *)0x0),
           __this_04 == (FXMgr_o *)0x0)) goto LAB_180442156;
        pUVar15 = aUStack_68;
        srcPos = &UStack_78;
        UStack_78.fields._0_8_ = uVar3;
        UStack_78.fields.z = fVar17;
        aUStack_68[0].fields._0_8_ = uVar4;
      }
      else {
        __this_04 = FXMgr_TypeInfo->static_fields->I;
        if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
           (pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_180442156;
        pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar15->fields).x;
        uVar2._4_4_ = (pUVar15->fields).y;
        fVar16 = (pUVar15->fields).z;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar8 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180442156;
        fVar17 = UnityEngine_Random__Range
                           ((pGVar8->fields).LeftBorderX + 1.0,(pGVar8->fields).RightBorderX - 1.0,
                            (MethodInfo *)0x0);
        pGVar8 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180442156;
        fVar18 = (pGVar8->fields).BottomBorderY;
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_180442156;
        pUVar15 = UnityEngine_Transform__get_position(aUStack_68,pUVar14,(MethodInfo *)0x0);
        fVar18 = UnityEngine_Random__Range(fVar18 + 1.0,(pUVar15->fields).y - 3.0,(MethodInfo *)0x0)
        ;
        pGVar9 = (__this_00->fields).super.super.Inst;
        if ((pGVar9 == (GridPieceInst_o *)0x0) ||
           (dmg = GridPieceInst__GetArrowDamage(pGVar9,(MethodInfo *)0x0),
           __this_04 == (FXMgr_o *)0x0)) goto LAB_180442156;
        pUVar15 = &UStack_78;
        UStack_78.fields.y = fVar18;
        UStack_78.fields.x = fVar17;
        srcPos = aUStack_68;
        UStack_78.fields.z = 0.0;
        aUStack_68[0].fields._0_8_ = uVar2;
      }
      aUStack_68[0].fields.z = fVar16;
      FXMgr__CreateCannonball(__this_04,2,srcPos,pUVar15,2.0,1.0,dmg,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_02 = AudioMgr_TypeInfo->static_fields->I;
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_02 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayEvent(__this_02,StringLiteral_9367,pUVar14,1.0,(MethodInfo *)0x0);
        piVar1 = &(__this->fields)._numCannon_5__2;
        *piVar1 = *piVar1 + -1;
        pEVar10 = (__this_00->fields).super.super.MeshController;
        if ((pEVar10 != (EnemyMeshController_o *)0x0) &&
           (__this_03 = (pEVar10->fields).AnimController, __this_03 != (UnityEngine_Animator_o *)0x0
           )) {
          UnityEngine_Animator__SetTrigger(__this_03,StringLiteral_2186,(MethodInfo *)0x0);
          GridPieceObjQuartetMember__LookAtPlayer(__this_00,(MethodInfo *)0x0);
          pGVar6 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar6 != (GameMgr_o *)0x0) {
            fVar17 = GameMgr__WaitForBattleSeconds
                               (pGVar6,(__this->fields)._waitLen_5__3,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar17;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
      goto LAB_180442156;
    }
  }
  else {
    if (iVar5 != 1) {
      if (iVar5 == 2) {
        (__this->fields).__1__state = -1;
        if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180442156;
        if (DAT_183442096 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442096 = '\x01';
        }
        MVar13.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar13,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_183442097 == '\0') {
          FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
          DAT_183442097 = '\x01';
        }
        msg = (Il2CppObject *)
              thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar13 = MEC_Timing__RunCoroutine
                           ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0
                           );
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar13.fields._id;
      }
      return false;
    }
    (__this->fields).__1__state = -1;
    if (0 < (__this->fields)._numCannon_5__2) goto LAB_180441e2d;
  }
  pGVar6 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar6 != (GameMgr_o *)0x0) {
    fVar17 = GameMgr__WaitForBattleSeconds(pGVar6,1.0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar17;
    (__this->fields).__1__state = 2;
    return true;
  }
LAB_180442156:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjQuartetMember.<_RunCannon>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x442160 | VA 0x180442160 | Ghidra 函数: GridPieceObjQuartetMember.<_RunCannon>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember_<_RunCannon>d__29__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartetMember___RunCannon_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartetMember_<_RunCannon>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunCharge>d__30 :: private bool MoveNext() { } | RVA 0x4421A0 | VA 0x1804421A0 | Ghidra 函数: GridPieceObjQuartetMember.<_RunCharge>d__30$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember_<_RunCharge>d__30__MoveNext
               (GridPieceObjQuartetMember___RunCharge_d__30_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjQuartetMember_o *__this_00;
  FXMgr_o *__this_01;
  GridPieceObjQuartet_o *pGVar3;
  CamMgr_o *pCVar4;
  AudioMgr_o *pAVar5;
  UnityEngine_Collider2D_o *pUVar6;
  Player_o *pPVar7;
  GridPieceInst_o *pGVar8;
  EnemyMeshController_o *pEVar9;
  UnityEngine_Animator_o *pUVar10;
  UnityEngine_CapsuleCollider2D_o *__this_02;
  BattleSaveData_o *pBVar11;
  code *pcVar12;
  undefined8 uVar13;
  UnityEngine_Vector2_Fields from;
  bool bVar14;
  undefined uVar15;
  int32_t iVar16;
  MEC_CoroutineHandle_o MVar17;
  UnityEngine_Vector3_o *pUVar18;
  UnityEngine_Vector2_o to;
  BoxRangeViz_o *pBVar19;
  UnityEngine_Vector2_Fields *pUVar20;
  UnityEngine_Transform_o *pUVar21;
  Il2CppObject *msg;
  float fVar22;
  float fVar23;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  if (DAT_1834420a0 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9381);
    FUN_1802b54c0(&StringLiteral_10255);
    FUN_1802b54c0(&StringLiteral_9374);
    FUN_1802b54c0(&StringLiteral_9388);
    DAT_1834420a0 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar7 = Player_TypeInfo->static_fields->I;
    uVar13 = UStack_88.fields._0_8_;
    if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21,(MethodInfo *)0x0);
    UStack_98.fields.x = (pUVar18->fields).x;
    UStack_98.fields.y = (pUVar18->fields).y;
    UStack_98.fields.z = (pUVar18->fields).z;
    uVar13 = UStack_88.fields._0_8_;
    if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21,(MethodInfo *)0x0);
    UStack_88.fields.x = (pUVar18->fields).x;
    UStack_88.fields.y = (pUVar18->fields).y;
    UStack_88.fields.z = (pUVar18->fields).z;
    uStackX_8 = CONCAT44(UStack_98.fields.y - SUB84(UStack_88.fields._0_8_,4),
                         UStack_98.fields.x - (float)UStack_88.fields._0_8_);
    if (DAT_183441d85 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d85 = '\x01';
    }
    from = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields;
    to = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8,(MethodInfo *)0x0);
    fVar22 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,to,(MethodInfo *)0x0);
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    pUVar18 = UnityEngine_Transform__get_localEulerAngles(&UStack_88,pUVar21,(MethodInfo *)0x0);
    fVar1 = (pUVar18->fields).y;
    fVar23 = (pUVar18->fields).z;
    (__this->fields)._startEulerAngles_5__2.fields.x = (pUVar18->fields).x;
    (__this->fields)._startEulerAngles_5__2.fields.y = fVar1;
    (__this->fields)._startEulerAngles_5__2.fields.z = fVar23;
    (__this->fields)._tgtEulerAngles_5__3.fields.x = 0.0;
    (__this->fields)._tgtEulerAngles_5__3.fields.y = 0.0;
    (__this->fields)._tgtEulerAngles_5__3.fields.z = fVar22;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    UStack_98.fields.z = (__this->fields)._tgtEulerAngles_5__3.fields.z;
    UStack_98.fields.x = (__this->fields)._tgtEulerAngles_5__3.fields.x;
    UStack_98.fields.y = (__this->fields)._tgtEulerAngles_5__3.fields.y;
    UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_98,(MethodInfo *)0x0);
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21,(MethodInfo *)0x0);
    fVar22 = (pUVar18->fields).z;
    fVar23 = (pUVar18->fields).y;
    (__this->fields)._startPunchPos_5__4.fields.x = (pUVar18->fields).x;
    (__this->fields)._startPunchPos_5__4.fields.y = fVar23;
    (__this->fields)._startPunchPos_5__4.fields.z = fVar22;
    (__this->fields)._punchDist_5__5 = 30.0;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    pUVar18 = UnityEngine_Transform__get_position(&UStack_88,pUVar21,(MethodInfo *)0x0);
    UStack_98.fields.x = (pUVar18->fields).x;
    UStack_98.fields.y = (pUVar18->fields).y;
    fVar22 = (pUVar18->fields).z;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    pUVar18 = UnityEngine_Transform__get_up(&UStack_88,pUVar21,(MethodInfo *)0x0);
    fVar23 = (__this->fields)._punchDist_5__5;
    aUStack_78[0].fields.x = (pUVar18->fields).x;
    aUStack_78[0].fields.y = (pUVar18->fields).y;
    fVar1 = (pUVar18->fields).z;
    uVar13 = CONCAT44(UStack_98.fields.y - fVar23 * SUB84(aUStack_78[0].fields._0_8_,4),
                      UStack_98.fields.x - fVar23 * (float)aUStack_78[0].fields._0_8_);
    (__this->fields)._tgtPunchPos_5__6.fields.x = (float)(int)uVar13;
    (__this->fields)._tgtPunchPos_5__6.fields.y = (float)(int)((ulonglong)uVar13 >> 0x20);
    (__this->fields)._tgtPunchPos_5__6.fields.z = fVar22 - fVar23 * fVar1;
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    pUVar18 = UnityEngine_Transform__get_position(aUStack_78,pUVar21,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (__this_01 == (FXMgr_o *)0x0) goto LAB_18044303e;
    UStack_98.fields.x = (__this->fields)._tgtPunchPos_5__6.fields.x;
    UStack_98.fields.y = (__this->fields)._tgtPunchPos_5__6.fields.y;
    UStack_98.fields.z = (__this->fields)._tgtPunchPos_5__6.fields.z;
    UStack_88.fields.x = (pUVar18->fields).x;
    UStack_88.fields.y = (pUVar18->fields).y;
    UStack_88.fields.z = (pUVar18->fields).z;
    pBVar19 = FXMgr__CreateBoxRangeViz(__this_01,&UStack_88,&UStack_98,1.0,(MethodInfo *)0x0);
    (__this_00->fields)._punchMarker = pBVar19;
    thunk_FUN_180331db0(&(__this_00->fields)._punchMarker);
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    UStack_88.fields.z = (__this->fields)._startEulerAngles_5__2.fields.z;
    UStack_88.fields.x = (__this->fields)._startEulerAngles_5__2.fields.x;
    UStack_88.fields.y = (__this->fields)._startEulerAngles_5__2.fields.y;
    UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88,(MethodInfo *)0x0);
    pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
    uVar13 = UStack_88.fields._0_8_;
    if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
    (__this->fields)._startTime_5__7 = (pBVar11->fields).ElapsedTime;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar5 = AudioMgr_TypeInfo->static_fields->I;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18044303e;
    AudioMgr__PlayEvent(pAVar5,StringLiteral_9381,pUVar21,1.0,(MethodInfo *)0x0);
    (__this->fields)._warnLen_5__8 = 1.0;
    pGVar3 = GridPieceObjQuartet_TypeInfo->static_fields->I;
    uVar13 = UStack_88.fields._0_8_;
    if (pGVar3 == (GridPieceObjQuartet_o *)0x0) goto LAB_18044303e;
    if ((pGVar3->fields).NumAlive < 3) {
      (__this->fields)._warnLen_5__8 = 0.7;
    }
LAB_18044269c:
    pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
    uVar13 = UStack_88.fields._0_8_;
    if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
    if ((__this->fields)._warnLen_5__8 <=
        (pBVar11->fields).ElapsedTime - (__this->fields)._startTime_5__7) {
      pCVar4 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar4 == (CamMgr_o *)0x0) goto LAB_18044303e;
      (*(pCVar4->klass->vtable)._10_ShakeScreen.methodPtr)();
      pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
      uVar13 = UStack_88.fields._0_8_;
      if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
      (__this->fields)._startTime_5__7 = (pBVar11->fields).ElapsedTime;
      (__this->fields)._lastPct_5__9 = 0.0;
      (__this->fields)._didHitLaunch_5__10 = false;
      (__this->fields)._didHitRetract_5__11 = false;
      (__this->fields)._didStartRetract_5__12 = false;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar5 = AudioMgr_TypeInfo->static_fields->I;
      uVar13 = UStack_88.fields._0_8_;
      if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar13 = UStack_88.fields._0_8_;
      if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18044303e;
      AudioMgr__PlayEvent(pAVar5,StringLiteral_9374,pUVar21,1.0,(MethodInfo *)0x0);
      pEVar9 = (__this_00->fields).super.super.MeshController;
      uVar13 = UStack_88.fields._0_8_;
      if ((pEVar9 == (EnemyMeshController_o *)0x0) ||
         (pUVar10 = (pEVar9->fields).AnimController, pUVar10 == (UnityEngine_Animator_o *)0x0))
      goto LAB_18044303e;
      UnityEngine_Animator__SetBool(pUVar10,StringLiteral_10255,true,(MethodInfo *)0x0);
      goto LAB_180442878;
    }
    fVar22 = (pBVar11->fields).ElapsedTime;
    fVar23 = (__this->fields)._startTime_5__7;
    if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
    pUVar21 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    fVar22 = UnityEngine_Mathf__LerpAngle
                       ((__this->fields)._startEulerAngles_5__2.fields.z,
                        (__this->fields)._tgtEulerAngles_5__3.fields.z,(fVar22 - fVar23) * 4.0,
                        (MethodInfo *)0x0);
    uVar13 = UStack_88.fields._0_8_;
    if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
    UStack_88.fields.x = 0.0;
    UStack_88.fields.y = 0.0;
    UStack_88.fields.z = fVar22;
    UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18044273f:
    bVar14 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18044269c;
    }
    if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
LAB_180442878:
      pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
      uVar13 = UStack_88.fields._0_8_;
      if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
      if ((pBVar11->fields).ElapsedTime - (__this->fields)._startTime_5__7 < 4.0) {
        fVar22 = ((pBVar11->fields).ElapsedTime - (__this->fields)._startTime_5__7) * 0.25;
        if (fVar22 < 0.25) {
          if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
          pUVar21 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar13._0_4_ = (__this->fields)._tgtPunchPos_5__6.fields.x;
          uVar13._4_4_ = (__this->fields)._tgtPunchPos_5__6.fields.y;
          fVar23 = fVar22 * 4.0;
          UStack_98.fields.x = (__this->fields)._startPunchPos_5__4.fields.x;
          UStack_98.fields.y = (__this->fields)._startPunchPos_5__4.fields.y;
          if (fVar23 < 0.0) {
            fVar23 = 0.0;
          }
          else if (1.0 < fVar23) {
            fVar23 = 1.0;
          }
          UStack_88.fields.x = (float)uVar13;
          UStack_88.fields.y = SUB84(uVar13,4);
          UStack_88.fields.x =
               (UStack_88.fields.x - UStack_98.fields.x) * fVar23 + UStack_98.fields.x;
          if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
          UStack_88.fields.y =
               (UStack_88.fields.y - UStack_98.fields.y) * fVar23 + UStack_98.fields.y;
          UStack_88.fields.z =
               ((__this->fields)._tgtPunchPos_5__6.fields.z -
               (__this->fields)._startPunchPos_5__4.fields.z) * fVar23 +
               (__this->fields)._startPunchPos_5__4.fields.z;
          UnityEngine_Transform__set_position(pUVar21,&UStack_88,(MethodInfo *)0x0);
          GridPieceObjQuartetMember__SetColSize
                    (__this_00,
                     (fVar22 - (__this->fields)._lastPct_5__9) * 4.0 *
                     (__this->fields)._punchDist_5__5 + 1.0,1.0,(MethodInfo *)0x0);
          pUVar6 = (__this_00->fields).super.super.Col;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar7 = Player_TypeInfo->static_fields->I;
          uVar13 = UStack_88.fields._0_8_;
          if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
          pUVar21 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
          uVar13 = UStack_88.fields._0_8_;
          if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
          pUVar20 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_78,pUVar21,(MethodInfo *)0x0);
          uVar13 = UStack_88.fields._0_8_;
          if (pUVar6 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18044303e;
          bVar14 = UnityEngine_Collider2D__OverlapPoint
                             (pUVar6,(UnityEngine_Vector2_o)*pUVar20,(MethodInfo *)0x0);
          if ((bVar14) && ((__this->fields)._didHitLaunch_5__10 == false)) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pGVar8 = (__this_00->fields).super.super.Inst;
            pPVar7 = Player_TypeInfo->static_fields->I;
            uVar13 = UStack_88.fields._0_8_;
            if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18044303e;
            iVar16 = GridPieceInst__GetMeleeDamage(pGVar8,(MethodInfo *)0x0);
            uVar13 = UStack_88.fields._0_8_;
            if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
            Player__Damage(pPVar7,(float)iVar16,1,(MethodInfo *)0x0);
            (__this->fields)._didHitLaunch_5__10 = true;
          }
LAB_180442d48:
          (__this->fields)._lastPct_5__9 = fVar22;
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
        }
        else if (fVar22 < 0.75) {
          if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
          pUVar21 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar13 = UStack_88.fields._0_8_;
          if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
          UStack_88.fields.z = (__this->fields)._tgtPunchPos_5__6.fields.z;
          UStack_88.fields.x = (__this->fields)._tgtPunchPos_5__6.fields.x;
          UStack_88.fields.y = (__this->fields)._tgtPunchPos_5__6.fields.y;
          UnityEngine_Transform__set_position(pUVar21,&UStack_88,(MethodInfo *)0x0);
          (__this->fields)._lastPct_5__9 = fVar22;
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
        }
        else {
          if ((__this->fields)._didStartRetract_5__12 == false) {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar5 = AudioMgr_TypeInfo->static_fields->I;
            uVar13 = UStack_88.fields._0_8_;
            if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
            pUVar21 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            uVar13 = UStack_88.fields._0_8_;
            if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18044303e;
            AudioMgr__PlayEvent(pAVar5,StringLiteral_9388,pUVar21,1.0,(MethodInfo *)0x0);
            UStack_88.fields.x = (__this->fields)._startPunchPos_5__4.fields.x;
            UStack_88.fields.y = (__this->fields)._startPunchPos_5__4.fields.y;
            UStack_88.fields.z = (__this->fields)._startPunchPos_5__4.fields.z;
            GridPieceObjQuartetMember__LookAtPos(__this_00,&UStack_88,(MethodInfo *)0x0);
            (__this->fields)._didStartRetract_5__12 = true;
          }
          else if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
          pUVar21 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar13._0_4_ = (__this->fields)._tgtPunchPos_5__6.fields.x;
          uVar13._4_4_ = (__this->fields)._tgtPunchPos_5__6.fields.y;
          UStack_98.fields.x = (__this->fields)._startPunchPos_5__4.fields.x;
          UStack_98.fields.y = (__this->fields)._startPunchPos_5__4.fields.y;
          fVar23 = 1.0 - (fVar22 - 0.75) * 4.0;
          if (fVar23 < 0.0) {
            fVar23 = 0.0;
          }
          else if (1.0 < fVar23) {
            fVar23 = 1.0;
          }
          UStack_88.fields.x = (float)uVar13;
          UStack_88.fields.y = SUB84(uVar13,4);
          UStack_88.fields.x =
               (UStack_88.fields.x - UStack_98.fields.x) * fVar23 + UStack_98.fields.x;
          if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
          UStack_88.fields.y =
               (UStack_88.fields.y - UStack_98.fields.y) * fVar23 + UStack_98.fields.y;
          UStack_88.fields.z =
               ((__this->fields)._tgtPunchPos_5__6.fields.z -
               (__this->fields)._startPunchPos_5__4.fields.z) * fVar23 +
               (__this->fields)._startPunchPos_5__4.fields.z;
          UnityEngine_Transform__set_position(pUVar21,&UStack_88,(MethodInfo *)0x0);
          GridPieceObjQuartetMember__SetColSize
                    (__this_00,
                     (fVar22 - (__this->fields)._lastPct_5__9) * 4.0 *
                     (__this->fields)._punchDist_5__5 + 1.0,-1.0,(MethodInfo *)0x0);
          pUVar6 = (__this_00->fields).super.super.Col;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar7 = Player_TypeInfo->static_fields->I;
          uVar13 = UStack_88.fields._0_8_;
          if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
          pUVar21 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
          uVar13 = UStack_88.fields._0_8_;
          if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
          pUVar20 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_78,pUVar21,(MethodInfo *)0x0);
          uVar13 = UStack_88.fields._0_8_;
          if (pUVar6 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18044303e;
          bVar14 = UnityEngine_Collider2D__OverlapPoint
                             (pUVar6,(UnityEngine_Vector2_o)*pUVar20,(MethodInfo *)0x0);
          if ((!bVar14) || ((__this->fields)._didHitRetract_5__11 != false)) goto LAB_180442d48;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pGVar8 = (__this_00->fields).super.super.Inst;
          pPVar7 = Player_TypeInfo->static_fields->I;
          uVar13 = UStack_88.fields._0_8_;
          if (pGVar8 == (GridPieceInst_o *)0x0) goto LAB_18044303e;
          iVar16 = GridPieceInst__GetMeleeDamage(pGVar8,(MethodInfo *)0x0);
          uVar13 = UStack_88.fields._0_8_;
          if (pPVar7 == (Player_o *)0x0) goto LAB_18044303e;
          Player__Damage(pPVar7,(float)iVar16,1,(MethodInfo *)0x0);
          (__this->fields)._lastPct_5__9 = fVar22;
          (__this->fields)._didHitRetract_5__11 = true;
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
        }
        goto LAB_18044273f;
      }
      if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
      pBVar19 = (__this_00->fields)._punchMarker;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar14 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pBVar19,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar14) {
        pBVar19 = (__this_00->fields)._punchMarker;
        uVar13 = UStack_88.fields._0_8_;
        if (pBVar19 == (BoxRangeViz_o *)0x0) goto LAB_18044303e;
        BoxRangeViz__FadeOutAndRemove(pBVar19,(MethodInfo *)0x0);
        (__this_00->fields)._punchMarker = (BoxRangeViz_o *)0x0;
        thunk_FUN_180331db0(&(__this_00->fields)._punchMarker,0);
      }
      pEVar9 = (__this_00->fields).super.super.MeshController;
      uVar13 = UStack_88.fields._0_8_;
      if ((pEVar9 == (EnemyMeshController_o *)0x0) ||
         (pUVar10 = (pEVar9->fields).AnimController, pUVar10 == (UnityEngine_Animator_o *)0x0))
      goto LAB_18044303e;
      UnityEngine_Animator__SetBool(pUVar10,StringLiteral_10255,false,(MethodInfo *)0x0);
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar13 = UStack_88.fields._0_8_;
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
      UStack_88.fields.z = (__this->fields)._startPunchPos_5__4.fields.z;
      UStack_88.fields.x = (__this->fields)._startPunchPos_5__4.fields.x;
      UStack_88.fields.y = (__this->fields)._startPunchPos_5__4.fields.y;
      UnityEngine_Transform__set_position(pUVar21,&UStack_88,(MethodInfo *)0x0);
      GridPieceObjQuartetMember__LookAtPlayer(__this_00,(MethodInfo *)0x0);
      __this_02 = (__this_00->fields).CapsuleCol;
      uVar13 = UStack_88.fields._0_8_;
      if (__this_02 == (UnityEngine_CapsuleCollider2D_o *)0x0) goto LAB_18044303e;
      UnityEngine_CapsuleCollider2D__set_size
                (__this_02,(UnityEngine_Vector2_o)0x3fb333333fb33333,(MethodInfo *)0x0);
      pUVar6 = (UnityEngine_Collider2D_o *)(__this_00->fields).CapsuleCol;
      uVar13 = UStack_88.fields._0_8_;
      if (pUVar6 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18044303e;
      UnityEngine_Collider2D__set_offset
                (pUVar6,(UnityEngine_Vector2_o)0x3e4ccccc00000000,(MethodInfo *)0x0);
      pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
      uVar13 = UStack_88.fields._0_8_;
      if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
      (__this->fields)._startTime_5__7 = (pBVar11->fields).ElapsedTime;
LAB_180442ea0:
      pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
      uVar13 = UStack_88.fields._0_8_;
      if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18044303e;
      if ((pBVar11->fields).ElapsedTime - (__this->fields)._startTime_5__7 < 0.25) {
        fVar22 = (pBVar11->fields).ElapsedTime;
        fVar23 = (__this->fields)._startTime_5__7;
        if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) {
LAB_18044303e:
          UStack_88.fields._0_8_ = uVar13;
          FUN_1802b5710();
          pcVar12 = (code *)swi(3);
          uVar15 = (*pcVar12)();
          return (bool)uVar15;
        }
        pUVar21 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        fVar22 = UnityEngine_Mathf__LerpAngle
                           ((__this->fields)._tgtEulerAngles_5__3.fields.z,
                            (__this->fields)._startEulerAngles_5__2.fields.z,(fVar22 - fVar23) * 4.0
                            ,(MethodInfo *)0x0);
        uVar13 = UStack_88.fields._0_8_;
        if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
        UStack_88.fields.x = 0.0;
        UStack_88.fields.y = 0.0;
        UStack_88.fields.z = fVar22;
        UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88,(MethodInfo *)0x0);
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        goto LAB_18044273f;
      }
      if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_18044303e;
      pUVar21 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar13 = UStack_88.fields._0_8_;
      if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_18044303e;
      UStack_88.fields.z = (__this->fields)._startEulerAngles_5__2.fields.z;
      UStack_88.fields.x = (__this->fields)._startEulerAngles_5__2.fields.x;
      UStack_88.fields.y = (__this->fields)._startEulerAngles_5__2.fields.y;
      UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_88,(MethodInfo *)0x0);
      if (DAT_183442096 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183442096 = '\x01';
      }
      MVar17.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar17,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      if (DAT_183442097 == '\0') {
        FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
        DAT_183442097 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this_00;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar17 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar17.fields._id;
    }
    else if (iVar2 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_180442ea0;
    }
    bVar14 = false;
  }
  return bVar14;
}

/* ==================== GridPieceObjQuartetMember.<_RunCharge>d__30 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x443050 | VA 0x180443050 | Ghidra 函数: GridPieceObjQuartetMember.<_RunCharge>d__30$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember_<_RunCharge>d__30__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartetMember___RunCharge_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartetMember_<_RunCharge>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunIdle>d__23 :: private bool MoveNext() { } | RVA 0x4454F0 | VA 0x1804454F0 | Ghidra 函数: GridPieceObjQuartetMember.<_RunIdle>d__23$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember_<_RunIdle>d__23__MoveNext
               (GridPieceObjQuartetMember___RunIdle_d__23_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  int32_t iVar3;
  GridPieceObjQuartetMember_o *__this_00;
  GridMgr_o *pGVar4;
  ThreadSafeRandom_o *pTVar5;
  TimeMgr_o *pTVar6;
  EnemyMeshController_o *pEVar7;
  UnityEngine_Animator_o *__this_01;
  PoolMgr_o *pPVar8;
  GameMgr_o *pGVar9;
  GridPieceObjQuartet_o *pGVar10;
  code *pcVar11;
  UnityEngine_Vector2_o point;
  undefined uVar12;
  int iVar13;
  UnityEngine_Object_o *pUVar14;
  GridPieceObj_o *pGVar15;
  GridPieceMarker_o *pGVar16;
  UnityEngine_Vector2_o UVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  bool bVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  if (DAT_1834420a1 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834420a1 = '\x01';
  }
  iVar13 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar13 == 0) {
    (__this->fields).__1__state = -1;
    pGVar10 = GridPieceObjQuartet_TypeInfo->static_fields->I;
    if (pGVar10 != (GridPieceObjQuartet_o *)0x0) {
      iVar13 = (*(pGVar10->klass->vtable)._16_GetNumActiveChildren.methodPtr)
                         (pGVar10,(pGVar10->klass->vtable)._16_GetNumActiveChildren.method);
      fVar22 = UnityEngine_Random__Range(0.0,(float)iVar13 * 0.5,(MethodInfo *)0x0);
      fVar22 = fVar22 + 1.0;
      if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
        if (((__this_00->fields).Idx != 0) && ((__this_00->fields).Idx != 1)) {
          fVar22 = 0.05;
        }
        GridPieceObjQuartetMember__SetInvisible(__this_00,true,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar4 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar4 != (GridMgr_o *)0x0) {
          fVar22 = GridMgr__WaitForTurns(pGVar4,fVar22,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar22;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
  else if (iVar13 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
      GridPieceObjQuartetMember__SetWalking(__this_00,true,(MethodInfo *)0x0);
      pGVar9 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar9 != (GameMgr_o *)0x0) {
        fVar22 = GameMgr__WaitForBattleSeconds(pGVar9,0.1,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar22;
        (__this->fields).__1__state = 2;
        return true;
      }
    }
  }
  else {
    if (iVar13 == 2) {
      (__this->fields).__1__state = -1;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar4 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
      fVar22 = UnityEngine_Random__Range
                         ((pGVar4->fields).LeftBorderX,(pGVar4->fields).RightBorderX,
                          (MethodInfo *)0x0);
      pGVar4 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
      fVar21 = UnityEngine_Random__Range
                         ((pGVar4->fields).AttackY + 5.0,(pGVar4->fields).TopBorderY,
                          (MethodInfo *)0x0);
      (__this->fields)._randomSpot_5__2.fields.x = fVar22;
      (__this->fields)._randomSpot_5__2.fields.y = fVar21;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar3 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UVar17.fields.y = fVar21;
      UVar17.fields.x = fVar22;
      pUVar14 = (UnityEngine_Object_o *)
                UnityEngine_Physics2D__OverlapCircle(UVar17,1.0,iVar3,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar20 = UnityEngine_Object__op_Inequality
                         (pUVar14,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar20) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar4 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
        pGVar15 = GridMgr__GetPieceFromCol
                            (pGVar4,(UnityEngine_Collider2D_o *)pUVar14,(MethodInfo *)0x0);
        if ((pGVar15 != (GridPieceObj_o *)0x0) && (iVar13 = 0, (pGVar15->fields).Type == 0x62)) {
          while (iVar13 < 10) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pGVar4 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
            fVar22 = UnityEngine_Random__Range
                               ((pGVar4->fields).LeftBorderX,(pGVar4->fields).RightBorderX,
                                (MethodInfo *)0x0);
            pGVar4 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
            fVar21 = UnityEngine_Random__Range
                               ((pGVar4->fields).AttackY + 5.0,(pGVar4->fields).TopBorderY,
                                (MethodInfo *)0x0);
            (__this->fields)._randomSpot_5__2.fields.x = fVar22;
            (__this->fields)._randomSpot_5__2.fields.y = fVar21;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            iVar3 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            point.fields.y = fVar21;
            point.fields.x = fVar22;
            pUVar14 = (UnityEngine_Object_o *)
                      UnityEngine_Physics2D__OverlapCircle(point,1.0,iVar3,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar20 = UnityEngine_Object__op_Inequality
                               (pUVar14,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (!bVar20) break;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar4 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180445ec0;
            pGVar15 = GridMgr__GetPieceFromCol
                                (pGVar4,(UnityEngine_Collider2D_o *)pUVar14,(MethodInfo *)0x0);
            if ((pGVar15 == (GridPieceObj_o *)0x0) ||
               (iVar13 = iVar13 + 1, (pGVar15->fields).Type != 0x62)) break;
          }
        }
      }
      pPVar8 = PoolMgr_TypeInfo->static_fields->I;
      if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_180445ec0;
      UStack_88.fields.y = (__this->fields)._randomSpot_5__2.fields.y;
      UStack_88.fields.x = (__this->fields)._randomSpot_5__2.fields.x;
      UStack_88.fields.z = 0.0;
      pGVar16 = PoolMgr__CreateMarker
                          (pPVar8,(GridPieceObj_o *)__this_00,&UStack_88,false,(MethodInfo *)0x0);
      if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180445ec0;
      (__this_00->fields).super.super._curMarker = pGVar16;
      thunk_FUN_180331db0(&(__this_00->fields).super.super._curMarker);
      fVar22 = (__this->fields)._randomSpot_5__2.fields.x;
      fVar21 = (__this->fields)._randomSpot_5__2.fields.y;
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180445ec0;
      pUVar19 = UnityEngine_Transform__get_position(&UStack_88,pUVar18,(MethodInfo *)0x0);
      UStack_88.fields.x = (pUVar19->fields).x;
      UStack_88.fields.y = (pUVar19->fields).y;
      UStack_88.fields.z = (pUVar19->fields).z;
      UStackX_8.y = fVar21 - SUB84(UStack_88.fields._0_8_,4);
      UStackX_8.x = fVar22 - (float)UStack_88.fields._0_8_;
      UVar17 = UnityEngine_Vector2__get_normalized
                         ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
      GridPieceObjQuartetMember__LookInDir(__this_00,UVar17,(MethodInfo *)0x0);
      (__this->fields)._sqrDist_5__3 = 1.0;
    }
    else {
      if (iVar13 != 3) {
        if (iVar13 != 4) {
          return false;
        }
        (__this->fields).__1__state = -1;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar4 = GridMgr_TypeInfo->static_fields->I;
        if (((pGVar4 != (GridMgr_o *)0x0) &&
            (pTVar5 = (pGVar4->fields).MiscRndThreadSafe, pTVar5 != (ThreadSafeRandom_o *)0x0)) &&
           (iVar13 = ThreadSafeRandom__RandomRange(pTVar5,1,6,(MethodInfo *)0x0),
           __this_00 != (GridPieceObjQuartetMember_o *)0x0)) {
          do {
            if (iVar13 == 3) {
              if ((__this_00->fields).Idx == 0) {
                bVar20 = true;
              }
              else {
                bVar20 = (__this_00->fields).Idx == 1;
              }
            }
            else {
              if (1 < iVar13 - 4U) goto LAB_1804456e0;
              if ((__this_00->fields).Idx == 0) {
                bVar20 = false;
              }
              else {
                bVar20 = (__this_00->fields).Idx != 1;
              }
            }
            if (bVar20) {
LAB_1804456e0:
              GridPieceObjQuartetMember__SetPhase(__this_00,iVar13,(MethodInfo *)0x0);
              return false;
            }
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar4 = GridMgr_TypeInfo->static_fields->I;
            if ((pGVar4 == (GridMgr_o *)0x0) ||
               (pTVar5 = (pGVar4->fields).MiscRndThreadSafe, pTVar5 == (ThreadSafeRandom_o *)0x0))
            break;
            iVar13 = ThreadSafeRandom__RandomRange(pTVar5,1,6,(MethodInfo *)0x0);
          } while( true );
        }
        goto LAB_180445ec0;
      }
      (__this->fields).__1__state = -1;
    }
    if ((__this->fields)._sqrDist_5__3 < 0.1) {
      if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto LAB_180445ec0;
    }
    else {
      fVar22 = (__this->fields)._randomSpot_5__2.fields.x;
      fVar21 = (__this->fields)._randomSpot_5__2.fields.y;
      if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
         (pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180445ec0;
      pUVar19 = UnityEngine_Transform__get_position(&UStack_88,pUVar18,(MethodInfo *)0x0);
      UStack_88.fields.x = (pUVar19->fields).x;
      UStack_88.fields.y = (pUVar19->fields).y;
      UStack_88.fields.z = (pUVar19->fields).z;
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  CONCAT44(fVar21 - SUB84(UStack_88.fields._0_8_,4),
                           fVar22 - (float)UStack_88.fields._0_8_);
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Vector2__get_normalized
                            ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
      pTVar6 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180445ec0;
      fVar22 = (pTVar6->fields)._gameDeltaTime * 6.0;
      pfVar1 = &(__this->fields)._sqrDist_5__3;
      if (fVar22 * fVar22 < *pfVar1 || fVar22 * fVar22 == *pfVar1) {
        pUVar18 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
          pUVar19 = UnityEngine_Transform__get_position(&UStack_88,pUVar18,(MethodInfo *)0x0);
          aUStack_78[0].fields.x = (pUVar19->fields).x;
          aUStack_78[0].fields.y = (pUVar19->fields).y;
          UStack_88.fields.z = fVar22 * 0.0 + (pUVar19->fields).z;
          UStack_88.fields.y = UStackX_8.y * fVar22 + SUB84(aUStack_78[0].fields._0_8_,4);
          UStack_88.fields.x = UStackX_8.x * fVar22 + (float)aUStack_78[0].fields._0_8_;
          UnityEngine_Transform__set_position(pUVar18,&UStack_88,(MethodInfo *)0x0);
          pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
            pUVar19 = UnityEngine_Transform__get_position(aUStack_78,pUVar18,(MethodInfo *)0x0);
            uVar2._0_4_ = (pUVar19->fields).x;
            uVar2._4_4_ = (pUVar19->fields).y;
            fVar21 = (float)uVar2 - (__this->fields)._randomSpot_5__2.fields.x;
            fVar22 = (pUVar19->fields).y - (__this->fields)._randomSpot_5__2.fields.y;
            (__this->fields).__1__state = 3;
            (__this->fields).__2__current = 0.0;
            (__this->fields)._sqrDist_5__3 = fVar22 * fVar22 + fVar21 * fVar21;
            return true;
          }
        }
        goto LAB_180445ec0;
      }
    }
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
      UStack_88.fields.y = (__this->fields)._randomSpot_5__2.fields.y;
      UStack_88.fields.x = (__this->fields)._randomSpot_5__2.fields.x;
      UStack_88.fields.z = 0.0;
      UnityEngine_Transform__set_position(pUVar18,&UStack_88,(MethodInfo *)0x0);
      if (DAT_183442090 == '\0') {
        FUN_1802b54c0(&StringLiteral_10941);
        DAT_183442090 = '\x01';
      }
      pEVar7 = (__this_00->fields).super.super.MeshController;
      if ((pEVar7 != (EnemyMeshController_o *)0x0) &&
         (__this_01 = (pEVar7->fields).AnimController, __this_01 != (UnityEngine_Animator_o *)0x0))
      {
        UnityEngine_Animator__SetBool(__this_01,StringLiteral_10941,false,(MethodInfo *)0x0);
        pGVar16 = (__this_00->fields).super.super._curMarker;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar20 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pGVar16,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar20) {
          pPVar8 = PoolMgr_TypeInfo->static_fields->I;
          if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_180445ec0;
          PoolMgr__RemoveMarker(pPVar8,(__this_00->fields).super.super._curMarker,(MethodInfo *)0x0)
          ;
        }
        GridPieceObjQuartetMember__LookAtPlayer(__this_00,(MethodInfo *)0x0);
        pGVar9 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar9 != (GameMgr_o *)0x0) {
          fVar22 = GameMgr__WaitForBattleSeconds(pGVar9,0.1,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar22;
          (__this->fields).__1__state = 4;
          return true;
        }
      }
    }
  }
LAB_180445ec0:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar12 = (*pcVar11)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjQuartetMember.<_RunIdle>d__23 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x445ED0 | VA 0x180445ED0 | Ghidra 函数: GridPieceObjQuartetMember.<_RunIdle>d__23$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember_<_RunIdle>d__23__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartetMember___RunIdle_d__23_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartetMember_<_RunIdle>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunInvisibility>d__16 :: private bool MoveNext() { } | RVA 0x4465B0 | VA 0x1804465B0 | Ghidra 函数: GridPieceObjQuartetMember.<_RunInvisibility>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember_<_RunInvisibility>d__16__MoveNext
               (GridPieceObjQuartetMember___RunInvisibility_d__16_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjQuartetMember_o *__this_00;
  BattleSaveData_o *pBVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *pUVar4;
  EnemyMeshController_o *pEVar5;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_GameObject_o *pUVar8;
  float fVar9;
  
  if (DAT_1834420a2 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_1834420a2 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this->fields).isInviz != false) {
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar2 == (BattleSaveData_o *)0x0) ||
         ((__this->fields)._startTime_5__2 = (pBVar2->fields).ElapsedTime,
         __this_00 == (GridPieceObjQuartetMember_o *)0x0)) goto LAB_18044686f;
      GridPieceObjQuartetMember__SetInvizPct(__this_00,0.0,(MethodInfo *)0x0);
      (__this->fields)._entryLen_5__3 = 1.0;
      goto LAB_180446799;
    }
    if (((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
        (pEVar5 = (__this_00->fields).super.super.MeshController,
        pEVar5 == (EnemyMeshController_o *)0x0)) ||
       (pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pEVar5,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18044686f;
    UnityEngine_GameObject__SetActive(pUVar8,true,(MethodInfo *)0x0);
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18044686f;
    (__this->fields)._entryLen_5__3 = (pBVar2->fields).ElapsedTime;
    (__this->fields)._startTime_5__2 = 0.5;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
LAB_180446799:
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar2 != (BattleSaveData_o *)0x0) {
        fVar9 = (__this->fields)._entryLen_5__3;
        if (fVar9 <= (pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__2) {
          if (((__this_00 != (GridPieceObjQuartetMember_o *)0x0) &&
              (pEVar5 = (__this_00->fields).super.super.MeshController,
              pEVar5 != (EnemyMeshController_o *)0x0)) &&
             (pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pEVar5,(MethodInfo *)0x0),
             pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar8,false,(MethodInfo *)0x0);
            return false;
          }
        }
        else {
          pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
          if (pAVar3 != (AnimCurveMgr_o *)0x0) {
            pUVar4 = (pAVar3->fields).CrvEaseOut;
            if ((pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) &&
               (fVar9 = UnityEngine_AnimationCurve__Evaluate
                                  (pUVar4,((BattleSaveData_TypeInfo->static_fields->I->fields).
                                           ElapsedTime - (__this->fields)._startTime_5__2) / fVar9,
                                   (MethodInfo *)0x0),
               __this_00 != (GridPieceObjQuartetMember_o *)0x0)) {
              GridPieceObjQuartetMember__SetInvizPct(__this_00,fVar9,(MethodInfo *)0x0);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
      goto LAB_18044686f;
    }
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    fVar9 = (__this->fields)._startTime_5__2;
    if (fVar9 <= (pBVar2->fields).ElapsedTime - (__this->fields)._entryLen_5__3) {
      if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
        GridPieceObjQuartetMember__SetInvizPct(__this_00,0.0,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar3 != (AnimCurveMgr_o *)0x0) {
        pUVar4 = (pAVar3->fields).CrvEaseOut;
        if ((pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar9 = UnityEngine_AnimationCurve__Evaluate
                              (pUVar4,((BattleSaveData_TypeInfo->static_fields->I->fields).
                                       ElapsedTime - (__this->fields)._entryLen_5__3) / fVar9,
                               (MethodInfo *)0x0), __this_00 != (GridPieceObjQuartetMember_o *)0x0))
        {
          GridPieceObjQuartetMember__SetInvizPct(__this_00,1.0 - fVar9,(MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_18044686f:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjQuartetMember.<_RunInvisibility>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x446880 | VA 0x180446880 | Ghidra 函数: GridPieceObjQuartetMember.<_RunInvisibility>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember_<_RunInvisibility>d__16__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartetMember___RunInvisibility_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartetMember_<_RunInvisibility>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjQuartetMember.<_RunJump>d__33 :: private bool MoveNext() { } | RVA 0x4468C0 | VA 0x1804468C0 | Ghidra 函数: GridPieceObjQuartetMember.<_RunJump>d__33$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjQuartetMember_<_RunJump>d__33__MoveNext
               (GridPieceObjQuartetMember___RunJump_d__33_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GridPieceObjQuartetMember_o *__this_00;
  GridPieceObjQuartet_o *pGVar4;
  FXMgr_o *__this_01;
  CamMgr_o *__this_02;
  TimeMgr_o *pTVar5;
  CharBattleInst_o *__this_03;
  LevelMgr_o *__this_04;
  BattleSaveData_o *pBVar6;
  AudioMgr_o *pAVar7;
  EnemyMeshController_o *pEVar8;
  UnityEngine_Animator_o *pUVar9;
  PartSys_o *pPVar10;
  Player_o *pPVar11;
  GridPieceInst_o *__this_05;
  UnityEngine_Behaviour_o *pUVar12;
  GameMgr_o *__this_06;
  code *pcVar13;
  undefined8 uVar14;
  bool bVar15;
  undefined uVar16;
  int32_t iVar17;
  MEC_CoroutineHandle_o MVar18;
  RangeViz_o *pRVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  Il2CppObject *msg;
  float fVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834420a3 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjQuartet_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10479);
    FUN_1802b54c0(&StringLiteral_12514);
    FUN_1802b54c0(&StringLiteral_9360);
    FUN_1802b54c0(&StringLiteral_9353);
    FUN_1802b54c0(&StringLiteral_9346);
    DAT_1834420a3 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar11 = Player_TypeInfo->static_fields->I;
    uVar14 = aUStack_48[0].fields._0_8_;
    if ((pPVar11 == (Player_o *)0x0) ||
       (pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0),
       uVar14 = aUStack_48[0].fields._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0))
    goto code_r0x000180447470;
    pUVar21 = UnityEngine_Transform__get_position(aUStack_48,pUVar20,(MethodInfo *)0x0);
    fVar22 = (pUVar21->fields).y;
    fVar24 = (pUVar21->fields).z;
    (__this->fields)._tgtPos_5__2.fields.x = (pUVar21->fields).x;
    (__this->fields)._tgtPos_5__2.fields.y = fVar22;
    (__this->fields)._tgtPos_5__2.fields.z = fVar24;
    uVar14 = aUStack_48[0].fields._0_8_;
    if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
       (pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       uVar14 = aUStack_48[0].fields._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0))
    goto code_r0x000180447470;
    pUVar21 = UnityEngine_Transform__get_position(aUStack_48,pUVar20,(MethodInfo *)0x0);
    fVar24 = (pUVar21->fields).z;
    fVar22 = (pUVar21->fields).y;
    (__this->fields)._startPos_5__3.fields.x = (pUVar21->fields).x;
    (__this->fields)._startPos_5__3.fields.y = fVar22;
    (__this->fields)._startPos_5__3.fields.z = fVar24;
    (__this->fields)._previewLen_5__4 = 2.0;
    (__this->fields)._radius_5__5 = 3.0;
    pGVar4 = GridPieceObjQuartet_TypeInfo->static_fields->I;
    uVar14 = aUStack_48[0].fields._0_8_;
    if (pGVar4 == (GridPieceObjQuartet_o *)0x0) goto code_r0x000180447470;
    if ((pGVar4->fields).NumAlive < 3) {
      (__this->fields)._previewLen_5__4 = 1.6;
      (__this->fields)._radius_5__5 = 3.5;
    }
    __this_01 = FXMgr_TypeInfo->static_fields->I;
    if (__this_01 == (FXMgr_o *)0x0) goto code_r0x000180447470;
    UStack_58.fields.x = (__this->fields)._tgtPos_5__2.fields.x;
    UStack_58.fields.y = (__this->fields)._tgtPos_5__2.fields.y;
    UStack_58.fields.z = (__this->fields)._tgtPos_5__2.fields.z;
    pRVar19 = FXMgr__CreateDangerRangeViz
                        (__this_01,&UStack_58,(__this->fields)._radius_5__5,(MethodInfo *)0x0);
    (__this->fields)._rViz_5__6 = pRVar19;
    thunk_FUN_180331db0(&(__this->fields)._rViz_5__6,pRVar19);
    pEVar8 = (__this_00->fields).super.super.MeshController;
    uVar14 = aUStack_48[0].fields._0_8_;
    if ((pEVar8 == (EnemyMeshController_o *)0x0) ||
       (pUVar9 = (pEVar8->fields).AnimController, pUVar9 == (UnityEngine_Animator_o *)0x0))
    goto code_r0x000180447470;
    UnityEngine_Animator__SetBool(pUVar9,StringLiteral_10479,true,(MethodInfo *)0x0);
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    uVar14 = aUStack_48[0].fields._0_8_;
    if (pTVar5 == (TimeMgr_o *)0x0) goto code_r0x000180447470;
    (__this->fields)._startTime_5__7 = (pTVar5->fields)._gameTime;
    (__this->fields)._playedWhoosh_5__8 = false;
    break;
  case 1:
    (__this->fields).__1__state = -1;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    goto code_r0x000180446ceb;
  case 3:
    (__this->fields).__1__state = -1;
    goto code_r0x000180446eb5;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x000180446fa7;
  case 5:
    (__this->fields).__1__state = -1;
    uVar14 = aUStack_48[0].fields._0_8_;
    if (__this_00 == (GridPieceObjQuartetMember_o *)0x0) goto code_r0x000180447470;
    if (DAT_183442096 == '\0') {
      FUN_1802b54c0(&MEC_Timing_TypeInfo);
      DAT_183442096 = '\x01';
    }
    MVar18.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar18,(MethodInfo *)0x0);
    (__this_00->fields).CurPhase = 0;
    if (DAT_183442097 == '\0') {
      FUN_1802b54c0(&GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
      DAT_183442097 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjQuartetMember_<_RunIdle>d__23_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this_00;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar18 = MEC_Timing__RunCoroutine
                       ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar18.fields._id;
  default:
    return false;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  uVar14 = aUStack_48[0].fields._0_8_;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__7 < 2.0) {
      if (((__this->fields)._playedWhoosh_5__8 == false) &&
         (0.32 <= (pTVar5->fields)._gameTime - (__this->fields)._startTime_5__7)) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar7 = AudioMgr_TypeInfo->static_fields->I;
        uVar14 = aUStack_48[0].fields._0_8_;
        if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           uVar14 = aUStack_48[0].fields._0_8_, pAVar7 == (AudioMgr_o *)0x0))
        goto code_r0x000180447470;
        AudioMgr__PlayEvent(pAVar7,StringLiteral_9346,pUVar20,1.0,(MethodInfo *)0x0);
        (__this->fields)._playedWhoosh_5__8 = true;
      }
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) &&
       (pUVar12 = (UnityEngine_Behaviour_o *)(__this_00->fields).super.super.Col,
       pUVar12 != (UnityEngine_Behaviour_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled(pUVar12,false,(MethodInfo *)0x0);
      fVar24 = (__this->fields)._startPos_5__3.fields.z;
      fVar22 = (__this->fields)._startPos_5__3.fields.y;
      (__this->fields)._risePos_5__9.fields.x = (__this->fields)._startPos_5__3.fields.x;
      (__this->fields)._risePos_5__9.fields.y = fVar22;
      (__this->fields)._risePos_5__9.fields.z = fVar24;
      __this_02 = CamMgr_TypeInfo->static_fields->I;
      uVar14 = aUStack_48[0].fields._0_8_;
      if ((__this_02 != (CamMgr_o *)0x0) &&
         (pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
         uVar14 = aUStack_48[0].fields._0_8_, pUVar20 != (UnityEngine_Transform_o *)0x0)) {
        pUVar21 = UnityEngine_Transform__get_position(aUStack_48,pUVar20,(MethodInfo *)0x0);
        (__this->fields)._risePos_5__9.fields.z = (pUVar21->fields).z - 2.0;
        pTVar5 = TimeMgr_TypeInfo->static_fields->I;
        uVar14 = aUStack_48[0].fields._0_8_;
        if (pTVar5 != (TimeMgr_o *)0x0) {
          (__this->fields)._startTime_5__7 = (pTVar5->fields)._gameTime;
code_r0x000180446ceb:
          pTVar5 = TimeMgr_TypeInfo->static_fields->I;
          uVar14 = aUStack_48[0].fields._0_8_;
          if (pTVar5 != (TimeMgr_o *)0x0) {
            if (0.75 <= (pTVar5->fields)._gameTime - (__this->fields)._startTime_5__7) {
              if (((__this_00 != (GridPieceObjQuartetMember_o *)0x0) &&
                  (pEVar8 = (__this_00->fields).super.super.MeshController,
                  pEVar8 != (EnemyMeshController_o *)0x0)) &&
                 (pUVar9 = (pEVar8->fields).AnimController, pUVar9 != (UnityEngine_Animator_o *)0x0)
                 ) {
                UnityEngine_Animator__SetBool(pUVar9,StringLiteral_10479,false,(MethodInfo *)0x0);
                __this_03 = CharBattleInst_TypeInfo->static_fields->I;
                uVar14 = aUStack_48[0].fields._0_8_;
                if (__this_03 != (CharBattleInst_o *)0x0) {
                  iVar17 = CharBattleInst__GetTimeMode(__this_03,(MethodInfo *)0x0);
                  if (iVar17 == 1) {
                    fVar24 = (__this->fields)._previewLen_5__4;
                    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                    }
                    __this_04 = LevelMgr_TypeInfo->static_fields->I;
                    uVar14 = aUStack_48[0].fields._0_8_;
                    if (__this_04 == (LevelMgr_o *)0x0) goto code_r0x000180447470;
                    fVar22 = LevelMgr__GetTurnLen(__this_04,(MethodInfo *)0x0);
                    (__this->fields)._previewLen_5__4 = fVar22 + fVar24;
                  }
                  pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                  uVar14 = aUStack_48[0].fields._0_8_;
                  if (pBVar6 != (BattleSaveData_o *)0x0) {
                    (__this->fields)._hitTime_5__10 =
                         ((pBVar6->fields).ElapsedTime + (__this->fields)._previewLen_5__4) - 0.5;
code_r0x000180446eb5:
                    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                    uVar14 = aUStack_48[0].fields._0_8_;
                    if (pBVar6 != (BattleSaveData_o *)0x0) {
                      fVar24 = (__this->fields)._hitTime_5__10;
                      pfVar1 = &(pBVar6->fields).ElapsedTime;
                      if (*pfVar1 <= fVar24 && fVar24 != *pfVar1) {
                        (__this->fields).__1__state = 3;
                        (__this->fields).__2__current = 0.0;
                        return true;
                      }
                      if (pBVar6 != (BattleSaveData_o *)0x0) {
                        (__this->fields)._startTime_5__7 = (pBVar6->fields).ElapsedTime;
                        (__this->fields)._risePos_5__9.fields.x =
                             (__this->fields)._tgtPos_5__2.fields.x;
                        (__this->fields)._risePos_5__9.fields.y =
                             (__this->fields)._tgtPos_5__2.fields.y;
                        if ((__this_00 != (GridPieceObjQuartetMember_o *)0x0) &&
                           (pUVar20 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this_00,
                                                 (MethodInfo *)0x0),
                           uVar14 = aUStack_48[0].fields._0_8_,
                           pUVar20 != (UnityEngine_Transform_o *)0x0)) {
                          aUStack_48[0].fields.z = (__this->fields)._risePos_5__9.fields.z;
                          aUStack_48[0].fields.x = (__this->fields)._risePos_5__9.fields.x;
                          aUStack_48[0].fields.y = (__this->fields)._risePos_5__9.fields.y;
                          UnityEngine_Transform__set_position(pUVar20,aUStack_48,(MethodInfo *)0x0);
                          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                          }
                          pAVar7 = AudioMgr_TypeInfo->static_fields->I;
                          pUVar20 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)__this_00,
                                               (MethodInfo *)0x0);
                          uVar14 = aUStack_48[0].fields._0_8_;
                          if (pAVar7 != (AudioMgr_o *)0x0) {
                            AudioMgr__PlayEvent(pAVar7,StringLiteral_9360,pUVar20,1.0,
                                                (MethodInfo *)0x0);
                            (__this->fields)._playedLand_5__11 = false;
code_r0x000180446fa7:
                            pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
                            uVar14 = aUStack_48[0].fields._0_8_;
                            if (pBVar6 != (BattleSaveData_o *)0x0) {
                              if (0.5 <= (pBVar6->fields).ElapsedTime -
                                         (__this->fields)._startTime_5__7) {
                                if ((__this->fields)._playedLand_5__11 == false) {
                                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                  }
                                  pAVar7 = AudioMgr_TypeInfo->static_fields->I;
                                  uVar14 = aUStack_48[0].fields._0_8_;
                                  if ((__this_00 == (GridPieceObjQuartetMember_o *)0x0) ||
                                     (pUVar20 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)__this_00,
                                                           (MethodInfo *)0x0),
                                     uVar14 = aUStack_48[0].fields._0_8_,
                                     pAVar7 == (AudioMgr_o *)0x0)) goto code_r0x000180447470;
                                  AudioMgr__PlayEvent(pAVar7,StringLiteral_9353,pUVar20,1.0,
                                                      (MethodInfo *)0x0);
                                }
                                else if (__this_00 == (GridPieceObjQuartetMember_o *)0x0)
                                goto code_r0x000180447470;
                                pEVar8 = (__this_00->fields).super.super.MeshController;
                                uVar14 = aUStack_48[0].fields._0_8_;
                                if ((pEVar8 != (EnemyMeshController_o *)0x0) &&
                                   (pUVar9 = (pEVar8->fields).AnimController,
                                   pUVar9 != (UnityEngine_Animator_o *)0x0)) {
                                  UnityEngine_Animator__SetTrigger
                                            (pUVar9,StringLiteral_12514,(MethodInfo *)0x0);
                                  pUVar20 = UnityEngine_Component__get_transform
                                                      ((UnityEngine_Component_o *)__this_00,
                                                       (MethodInfo *)0x0);
                                  uVar14 = aUStack_48[0].fields._0_8_;
                                  if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                                    aUStack_48[0].fields.z = (__this->fields)._tgtPos_5__2.fields.z;
                                    aUStack_48[0].fields.x = (__this->fields)._tgtPos_5__2.fields.x;
                                    aUStack_48[0].fields.y = (__this->fields)._tgtPos_5__2.fields.y;
                                    UnityEngine_Transform__set_position
                                              (pUVar20,aUStack_48,(MethodInfo *)0x0);
                                    pPVar10 = (__this_00->fields).JumpLandParts;
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      il2cpp_runtime_class_init();
                                    }
                                    bVar15 = UnityEngine_Object__op_Inequality
                                                       ((UnityEngine_Object_o *)pPVar10,
                                                        (UnityEngine_Object_o *)0x0,
                                                        (MethodInfo *)0x0);
                                    if (bVar15) {
                                      pPVar10 = (__this_00->fields).JumpLandParts;
                                      uVar14 = aUStack_48[0].fields._0_8_;
                                      if (pPVar10 == (PartSys_o *)0x0) goto code_r0x000180447470;
                                      (*(pPVar10->klass->vtable)._7_Run.methodPtr)();
                                    }
                                    pRVar19 = (__this->fields)._rViz_5__6;
                                    uVar14 = aUStack_48[0].fields._0_8_;
                                    if (pRVar19 != (RangeViz_o *)0x0) {
                                      RangeViz__FadeOutAndRemove(pRVar19,(MethodInfo *)0x0);
                                      (__this->fields)._tgtPos_5__2.fields.z = -0.05;
                                      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(Player_TypeInfo);
                                      }
                                      pPVar11 = Player_TypeInfo->static_fields->I;
                                      uVar14 = aUStack_48[0].fields._0_8_;
                                      if ((pPVar11 != (Player_o *)0x0) &&
                                         (pUVar20 = UnityEngine_Component__get_transform
                                                              ((UnityEngine_Component_o *)pPVar11,
                                                               (MethodInfo *)0x0),
                                         uVar14 = aUStack_48[0].fields._0_8_,
                                         pUVar20 != (UnityEngine_Transform_o *)0x0)) {
                                        pUVar21 = UnityEngine_Transform__get_position
                                                            (aUStack_48,pUVar20,(MethodInfo *)0x0);
                                        uVar2._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
                                        uVar2._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
                                        uVar3._0_4_ = (pUVar21->fields).x;
                                        uVar3._4_4_ = (pUVar21->fields).y;
                                        fVar22 = (float)uVar3 - (float)uVar2;
                                        fVar23 = (pUVar21->fields).y -
                                                 (float)((ulonglong)uVar2 >> 0x20);
                                        fVar24 = (pUVar21->fields).z -
                                                 (__this->fields)._tgtPos_5__2.fields.z;
                                        if (fVar23 * fVar23 + fVar22 * fVar22 + fVar24 * fVar24 <=
                                            (__this->fields)._radius_5__5) {
                                          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init(Player_TypeInfo);
                                          }
                                          __this_05 = (__this_00->fields).super.super.Inst;
                                          pPVar11 = Player_TypeInfo->static_fields->I;
                                          uVar14 = aUStack_48[0].fields._0_8_;
                                          if ((__this_05 == (GridPieceInst_o *)0x0) ||
                                             (iVar17 = GridPieceInst__GetMeleeDamage
                                                                 (__this_05,(MethodInfo *)0x0),
                                             uVar14 = aUStack_48[0].fields._0_8_,
                                             pPVar11 == (Player_o *)0x0)) goto code_r0x000180447470;
                                          Player__Damage(pPVar11,(float)iVar17,2,(MethodInfo *)0x0);
                                        }
                                        pUVar12 = (UnityEngine_Behaviour_o *)
                                                  (__this_00->fields).super.super.Col;
                                        uVar14 = aUStack_48[0].fields._0_8_;
                                        if (pUVar12 != (UnityEngine_Behaviour_o *)0x0) {
                                          UnityEngine_Behaviour__set_enabled
                                                    (pUVar12,true,(MethodInfo *)0x0);
                                          __this_06 = GameMgr_TypeInfo->static_fields->I;
                                          uVar14 = aUStack_48[0].fields._0_8_;
                                          if (__this_06 != (GameMgr_o *)0x0) {
                                            fVar24 = GameMgr__WaitForBattleSeconds
                                                               (__this_06,1.0,(MethodInfo *)0x0);
                                            (__this->fields).__2__current = fVar24;
                                            (__this->fields).__1__state = 5;
                                            return true;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              else {
                                fVar24 = (pBVar6->fields).ElapsedTime -
                                         (__this->fields)._startTime_5__7;
                                fVar24 = fVar24 + fVar24;
                                if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
                                  pUVar20 = UnityEngine_Component__get_transform
                                                      ((UnityEngine_Component_o *)__this_00,
                                                       (MethodInfo *)0x0);
                                  uVar14._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
                                  uVar14._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
                                  UStack_58.fields.x = (__this->fields)._risePos_5__9.fields.x;
                                  UStack_58.fields.y = (__this->fields)._risePos_5__9.fields.y;
                                  fVar22 = 0.0;
                                  if ((0.0 <= fVar24) && (fVar22 = fVar24, 1.0 < fVar24)) {
                                    fVar22 = 1.0;
                                  }
                                  aUStack_48[0].fields.x = (float)uVar14;
                                  aUStack_48[0].fields.y = SUB84(uVar14,4);
                                  aUStack_48[0].fields.x =
                                       (aUStack_48[0].fields.x - UStack_58.fields.x) * fVar22 +
                                       UStack_58.fields.x;
                                  if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                                    aUStack_48[0].fields.y =
                                         (aUStack_48[0].fields.y - UStack_58.fields.y) * fVar22 +
                                         UStack_58.fields.y;
                                    aUStack_48[0].fields.z =
                                         ((__this->fields)._tgtPos_5__2.fields.z -
                                         (__this->fields)._risePos_5__9.fields.z) * fVar22 +
                                         (__this->fields)._risePos_5__9.fields.z;
                                    UnityEngine_Transform__set_position
                                              (pUVar20,aUStack_48,(MethodInfo *)0x0);
                                    if ((0.55 <= fVar24) &&
                                       ((__this->fields)._playedLand_5__11 == false)) {
                                      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                                        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                                      }
                                      pAVar7 = AudioMgr_TypeInfo->static_fields->I;
                                      pUVar20 = UnityEngine_Component__get_transform
                                                          ((UnityEngine_Component_o *)__this_00,
                                                           (MethodInfo *)0x0);
                                      uVar14 = aUStack_48[0].fields._0_8_;
                                      if (pAVar7 == (AudioMgr_o *)0x0) goto code_r0x000180447470;
                                      AudioMgr__PlayEvent(pAVar7,StringLiteral_9353,pUVar20,1.0,
                                                          (MethodInfo *)0x0);
                                      (__this->fields)._playedLand_5__11 = true;
                                    }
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
            }
            else {
              fVar24 = ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__7) / 0.75;
              if (__this_00 != (GridPieceObjQuartetMember_o *)0x0) {
                pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                UStack_58.fields.x = (__this->fields)._risePos_5__9.fields.x;
                UStack_58.fields.y = (__this->fields)._risePos_5__9.fields.y;
                uVar14._0_4_ = (__this->fields)._startPos_5__3.fields.x;
                uVar14._4_4_ = (__this->fields)._startPos_5__3.fields.y;
                if (fVar24 < 0.0) {
                  fVar24 = 0.0;
                }
                else if (1.0 < fVar24) {
                  fVar24 = 1.0;
                }
                aUStack_48[0].fields.x = (float)uVar14;
                aUStack_48[0].fields.y = SUB84(uVar14,4);
                aUStack_48[0].fields.x =
                     (UStack_58.fields.x - aUStack_48[0].fields.x) * fVar24 + aUStack_48[0].fields.x
                ;
                if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_48[0].fields.y =
                       (UStack_58.fields.y - aUStack_48[0].fields.y) * fVar24 +
                       aUStack_48[0].fields.y;
                  aUStack_48[0].fields.z =
                       ((__this->fields)._risePos_5__9.fields.z -
                       (__this->fields)._startPos_5__3.fields.z) * fVar24 +
                       (__this->fields)._startPos_5__3.fields.z;
                  UnityEngine_Transform__set_position(pUVar20,aUStack_48,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 2;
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
code_r0x000180447470:
  aUStack_48[0].fields._0_8_ = uVar14;
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  uVar16 = (*pcVar13)();
  return (bool)uVar16;
}

/* ==================== GridPieceObjQuartetMember.<_RunJump>d__33 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x447490 | VA 0x180447490 | Ghidra 函数: GridPieceObjQuartetMember.<_RunJump>d__33$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjQuartetMember_<_RunJump>d__33__System_Collections_IEnumerator_Reset
               (GridPieceObjQuartetMember___RunJump_d__33_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjQuartetMember_<_RunJump>d__33_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
