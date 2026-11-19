/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjEightBaby :: public override void Init(GridPieceInst inst) { } | RVA 0x415200 | VA 0x180415200 | Ghidra 函数: GridPieceObjEightBaby$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__Init
               (GridPieceObjEightBaby_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_01;
  System_Action_o *__this_02;
  
  if (DAT_183441fb2 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjEightBaby_MyUpdate__);
    DAT_183441fb2 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  __this_00 = (__this->fields).BabyShadow;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
      __this_02 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (__this_02,(Il2CppObject *)__this,(intptr_t)Method_GridPieceObjEightBaby_MyUpdate__,
                 (MethodInfo *)0x0);
      MECUtl__RunEmulateUpdate
                (__this_02,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEightBaby :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x4159D0 | VA 0x1804159D0 | Ghidra 函数: GridPieceObjEightBaby$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjEightBaby___AnimateEntry(GridPieceObjEightBaby_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441fb3 == '\0') {
    FUN_1802b54c0(&GridPieceObjEightBaby_<_AnimateEntry>d__8_TypeInfo);
    DAT_183441fb3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_AnimateEntry>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjEightBaby :: public override void InitShadow() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjEightBaby :: public override bool CanBeDamaged() { } | RVA 0x4150B0 | VA 0x1804150B0 | Ghidra 函数: GridPieceObjEightBaby$$CanBeDamaged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEightBaby__CanBeDamaged(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  GridPieceObjEightGreats_o *pGVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_183441fb4 == '\0') {
    FUN_1802b54c0(&GridPieceObjEightGreats_TypeInfo);
    DAT_183441fb4 = '\x01';
  }
  pGVar1 = GridPieceObjEightGreats_TypeInfo->static_fields->I;
  if (pGVar1 != (GridPieceObjEightGreats_o *)0x0) {
    return (pGVar1->fields).KilledBody;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== GridPieceObjEightBaby :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x415010 | VA 0x180415010 | Ghidra 函数: GridPieceObjEightBaby$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEightBaby__CanApplyStatusEffect
               (GridPieceObjEightBaby_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183441fb5 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441fb5 = '\x01';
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
  if (((!bVar2) && ((ef->fields).Type != 10)) && ((ef->fields).Type != 8)) {
    bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}

/* ==================== GridPieceObjEightBaby :: public override void Reset() { } | RVA 0x4156C0 | VA 0x1804156C0 | Ghidra 函数: GridPieceObjEightBaby$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__Reset(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441fb6 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fb6 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._curMove.fields._id,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEightBaby :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjEightBaby :: private void MyUpdate() { } | RVA 0x4152C0 | VA 0x1804152C0 | Ghidra 函数: GridPieceObjEightBaby$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__MyUpdate(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  PlayerCharController_o *pPVar1;
  UnityEngine_Component_o *__this_00;
  AnimCurveMgr_o *pAVar2;
  TimeMgr_o *pTVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  GridPieceObjEightGreats_o *pGVar4;
  code *pcVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector2_o to;
  float fVar8;
  longlong lStackX_8;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441fb7 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjEightGreats_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441fb7 = '\x01';
  }
  pPVar1 = (__this->fields).PController;
  if ((pPVar1 != (PlayerCharController_o *)0x0) &&
     (__this_00 = (UnityEngine_Component_o *)(pPVar1->fields).AnimController,
     __this_00 != (UnityEngine_Component_o *)0x0)) {
    pUVar6 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
    pAVar2 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar2 != (AnimCurveMgr_o *)0x0) &&
       ((pTVar3 = TimeMgr_TypeInfo->static_fields->I, pTVar3 != (TimeMgr_o *)0x0 &&
        (__this_01 = (pAVar2->fields).CrvApproxSin, __this_01 != (UnityEngine_AnimationCurve_o *)0x0
        )))) {
      fVar8 = (float)FUN_18034c010((float)(__this->fields).Idx * 0.125 +
                                   (pTVar3->fields)._gameTime * 0.3,0x3f800000);
      fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.z = 0.0;
        aUStack_38[0].fields._0_8_ = (ulonglong)(uint)(fVar8 * 0.25 - 0.35) << 0x20;
        UnityEngine_Transform__set_localPosition(pUVar6,aUStack_38,(MethodInfo *)0x0);
        pGVar4 = GridPieceObjEightGreats_TypeInfo->static_fields->I;
        if (pGVar4 != (GridPieceObjEightGreats_o *)0x0) {
          if ((pGVar4->fields).KilledBody != false) {
            return;
          }
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar6,(MethodInfo *)0x0);
            lStackX_8._0_4_ = (pUVar7->fields).x;
            lStackX_8._4_4_ = (pUVar7->fields).y;
            aUStack_38[0].fields.z = (pUVar7->fields).z;
            aUStack_38[0].fields._0_8_ = lStackX_8;
            to = UnityEngine_Vector2__get_normalized
                           ((UnityEngine_Vector2_o)&lStackX_8,(MethodInfo *)0x0);
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (DAT_183441d85 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
              DAT_183441d85 = '\x01';
            }
            fVar8 = UnityEngine_Vector2__SignedAngle
                              ((UnityEngine_Vector2_o)
                               (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,to,
                               (MethodInfo *)0x0);
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              aUStack_38[0].fields.x = 0.0;
              aUStack_38[0].fields.y = 0.0;
              aUStack_38[0].fields.z = fVar8;
              UnityEngine_Transform__set_localEulerAngles(pUVar6,aUStack_38,(MethodInfo *)0x0);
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

/* ==================== GridPieceObjEightBaby :: public override void CreateDeathParts() { } | RVA 0x415150 | VA 0x180415150 | Ghidra 函数: GridPieceObjEightBaby$$CreateDeathParts ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__CreateDeathParts(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  FXMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  PartSys_o *pPVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441fb8 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183441fb8 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    if (__this_00 != (FXMgr_o *)0x0) {
      UStack_28.fields.x = (pUVar2->fields).x;
      UStack_28.fields.y = (pUVar2->fields).y;
      UStack_28.fields.z = (pUVar2->fields).z;
      pPVar3 = FXMgr__CreatePartSys(__this_00,0x10,&UStack_28,(MethodInfo *)0x0);
      if (pPVar3 != (PartSys_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804151f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pPVar3->klass->vtable)._13_SetScale.methodPtr)
                  (pPVar3,0x3fc00000,(pPVar3->klass->vtable)._13_SetScale.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEightBaby :: protected override void OnDeathComplete() { } | RVA 0x415520 | VA 0x180415520 | Ghidra 函数: GridPieceObjEightBaby$$OnDeathComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__OnDeathComplete(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  GameCompleteObjDLC_o *pGVar3;
  Player_o *__this_00;
  PoolMgr_o *__this_01;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183441fb9 == '\0') {
    FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183441fb9 = '\x01';
  }
  pGVar3 = GameCompleteObjDLC_TypeInfo->static_fields->I;
  if (pGVar3 != (GameCompleteObjDLC_o *)0x0) {
    if ((pGVar3->fields)._isRunning != false) {
LAB_18041569a:
      SubGridPieceObj__OnDeathComplete((SubGridPieceObj_o *)__this,(MethodInfo *)0x0);
      return;
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if (__this_00 != (Player_o *)0x0) {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5,(MethodInfo *)0x0);
        uStack_28._0_4_ = (pUVar6->fields).x;
        uStack_28._4_4_ = (pUVar6->fields).y;
        fVar2 = (pUVar6->fields).z;
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar6->fields).x;
          uVar1._4_4_ = (pUVar6->fields).y;
          fStack_20 = fVar2 - (pUVar6->fields).z;
          uStack_28 = CONCAT44(uStack_28._4_4_ - (float)((ulonglong)uVar1 >> 0x20),
                               (float)uStack_28 - (float)uVar1);
          pUVar7 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_18,&uStack_28,0);
          __this_01 = PoolMgr_TypeInfo->static_fields->I;
          if (__this_01 != (PoolMgr_o *)0x0) {
            PoolMgr__CreateArrow
                      (__this_01,0x14,(__this->fields).super.super.Inst,
                       (UnityEngine_Vector2_o)*pUVar7,(MethodInfo *)0x0);
            goto LAB_18041569a;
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

/* ==================== GridPieceObjEightBaby :: public void RunPulse() { } | RVA 0x415810 | VA 0x180415810 | Ghidra 函数: GridPieceObjEightBaby$$RunPulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__RunPulse(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_183441fba == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fba = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._pulseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183441fbb == '\0') {
    FUN_1802b54c0(&GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
    DAT_183441fbb = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._pulseAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEightBaby :: private IEnumerator<float> _RunPulse() { } | RVA 0x415AA0 | VA 0x180415AA0 | Ghidra 函数: GridPieceObjEightBaby$$_RunPulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjEightBaby___RunPulse(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183441fbb == '\0') {
    FUN_1802b54c0(&GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
    DAT_183441fbb = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunPulse>d__18_TypeInfo);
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

/* ==================== GridPieceObjEightBaby :: public void CancelCurMove() { } | RVA 0x415100 | VA 0x180415100 | Ghidra 函数: GridPieceObjEightBaby$$CancelCurMove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__CancelCurMove(GridPieceObjEightBaby_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441fbc == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fbc = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curMove.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEightBaby :: public void RunBouncing(bool isInitial) { } | RVA 0x415730 | VA 0x180415730 | Ghidra 函数: GridPieceObjEightBaby$$RunBouncing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__RunBouncing
               (GridPieceObjEightBaby_o *__this,bool isInitial,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441fbd == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fbd = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curMove.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183441fbe == '\0') {
    FUN_1802b54c0(&GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
    DAT_183441fbe = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(bool *)&msg[1].monitor = isInitial;
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curMove.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjEightBaby :: private IEnumerator<float> _RunBouncing(bool isInitial) { } | RVA 0x415A20 | VA 0x180415A20 | Ghidra 函数: GridPieceObjEightBaby$$_RunBouncing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjEightBaby___RunBouncing
          (GridPieceObjEightBaby_o *__this,bool isInitial,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441fbe == '\0') {
    FUN_1802b54c0(&GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
    DAT_183441fbe = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBaby_<_RunBouncing>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(bool *)&msg[1].monitor = isInitial;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjEightBaby :: public void SetMoveDir(Vector2 dir) { } | RVA 0x4158D0 | VA 0x1804158D0 | Ghidra 函数: GridPieceObjEightBaby$$SetMoveDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby__SetMoveDir
               (GridPieceObjEightBaby_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  PlayerCharController_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  float fVar2;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  (__this->fields).MoveDir.fields.x = dir.fields.x;
  (__this->fields).MoveDir.fields.y = dir.fields.y;
  (__this->fields).MoveDir.fields.z = 0.0;
  if (DAT_183441d86 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d86 = '\x01';
  }
  fVar2 = UnityEngine_Vector2__SignedAngle
                    (dir,(UnityEngine_Vector2_o)
                         (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,
                     (MethodInfo *)0x0);
  __this_00 = (__this->fields).PController;
  if (__this_00 != (PlayerCharController_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      aUStack_38[0].fields.y = -90.0;
      aUStack_38[0].fields.x = (float)((uint)fVar2 ^ 0x80000000);
      aUStack_38[0].fields.z = 90.0;
      UnityEngine_Transform__set_localEulerAngles(__this_01,aUStack_38,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEightBaby :: public void .ctor() { } | RVA 0x415B10 | VA 0x180415B10 | Ghidra 函数: GridPieceObjMoonBaby$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby___ctor__ICF6(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEightBaby.<_AnimateEntry>d__8 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjEightBaby.<_AnimateEntry>d__8 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjEightBaby.<_AnimateEntry>d__8 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjEightBaby.<_AnimateEntry>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x416D10 | VA 0x180416D10 | Ghidra 函数: GridPieceObjEightBaby.<_AnimateEntry>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby_<_AnimateEntry>d__8__System_Collections_IEnumerator_Reset
               (GridPieceObjEightBaby___AnimateEntry_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjEightBaby_<_AnimateEntry>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEightBaby.<_AnimateEntry>d__8 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjEightBaby.<_RunBouncing>d__21 :: private bool MoveNext() { } | RVA 0x41BFE0 | VA 0x18041BFE0 | Ghidra 函数: GridPieceObjEightBaby.<_RunBouncing>d__21$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEightBaby_<_RunBouncing>d__21__MoveNext
               (GridPieceObjEightBaby___RunBouncing_d__21_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_o dir;
  int iVar4;
  GridPieceObjEightBaby_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar5;
  GridSpriteObj_o *__this_01;
  GridPieceObjEightGreats_o *__this_02;
  GridPieceInst_o *pGVar6;
  GridMgr_o *pGVar7;
  TimeMgr_o *pTVar8;
  CamMgr_o *pCVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Vector2_Fields dir_00;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector2_Fields *pUVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uStackX_8;
  UnityEngine_Vector2_Fields UStack_68;
  float fStack_60;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183441fbf == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjEightGreats_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441fbf = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjEightBaby_o *)0x0) goto LAB_18041c667;
    if ((__this->fields).isInitial == false) {
      dir_00.x = (__this_00->fields).MoveDir.fields.x;
      dir_00.y = (__this_00->fields).MoveDir.fields.y;
      fStack_60 = (__this_00->fields).MoveDir.fields.z;
      UStack_68 = dir_00;
    }
    else {
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_18041c667;
      UStack_68.x = (pUVar5->zeroVector).fields.x;
      UStack_68.y = (pUVar5->zeroVector).fields.y;
      fStack_60 = (pUVar5->zeroVector).fields.z;
      UnityEngine_Transform__set_localEulerAngles
                (pUVar14,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
      __this_01 = (__this_00->fields).super.super.SpriteObj;
      if (__this_01 == (GridSpriteObj_o *)0x0) goto LAB_18041c667;
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_18041c667;
      UStack_68.x = (pUVar5->zeroVector).fields.x;
      UStack_68.y = (pUVar5->zeroVector).fields.y;
      fStack_60 = (pUVar5->zeroVector).fields.z;
      UnityEngine_Transform__set_localEulerAngles
                (pUVar14,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_18041c667;
      pUVar15 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_58,pUVar14,(MethodInfo *)0x0);
      UStack_68 = *pUVar15;
      fStack_60 = pUVar15[1].x;
      __this_02 = GridPieceObjEightGreats_TypeInfo->static_fields->I;
      if ((__this_02 == (GridPieceObjEightGreats_o *)0x0) ||
         (pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
         pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_18041c667;
      pUVar13 = UnityEngine_Transform__get_position(aUStack_58,pUVar14,(MethodInfo *)0x0);
      aUStack_58[0].fields.x = (pUVar13->fields).x;
      aUStack_58[0].fields.y = (pUVar13->fields).y;
      aUStack_58[0].fields.z = (pUVar13->fields).z;
      uStackX_8 = CONCAT44(UStack_68.y - SUB84(aUStack_58[0].fields._0_8_,4),
                           UStack_68.x - (float)aUStack_58[0].fields._0_8_);
      dir_00 = (UnityEngine_Vector2_Fields)
               UnityEngine_Vector2__get_normalized
                         ((UnityEngine_Vector2_o)&uStackX_8,(MethodInfo *)0x0);
    }
    GridPieceObjEightBaby__SetMoveDir(__this_00,(UnityEngine_Vector2_o)dir_00,(MethodInfo *)0x0);
    (__this->fields)._r_5__2 = 0.5;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar7 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
    fVar19 = GridMgr__GetDefaultMoveSpeed(pGVar7,(MethodInfo *)0x0);
    (__this->fields)._speed_5__3 = fVar19 * 4.0;
LAB_18041c290:
    if ((__this_00 == (GridPieceObjEightBaby_o *)0x0) ||
       (pGVar6 = (__this_00->fields).super.super.Inst, pGVar6 == (GridPieceInst_o *)0x0))
    goto LAB_18041c667;
    if ((pGVar6->fields).CurState == 1) {
      return false;
    }
  }
  else {
    if (iVar4 != 1) {
      if (iVar4 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      goto LAB_18041c290;
    }
    (__this->fields).__1__state = -1;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar7 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
  bVar11 = GridMgr__ShouldTimeMoveForward(pGVar7,(MethodInfo *)0x0);
  if (!bVar11) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  pTVar8 = TimeMgr_TypeInfo->static_fields->I;
  if (((pTVar8 == (TimeMgr_o *)0x0) ||
      (fVar19 = (pTVar8->fields)._gameDeltaTime * (__this->fields)._speed_5__3,
      __this_00 == (GridPieceObjEightBaby_o *)0x0)) ||
     (pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     pUVar14 == (UnityEngine_Transform_o *)0x0)) goto LAB_18041c667;
  pUVar15 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position(aUStack_58,pUVar14,(MethodInfo *)0x0);
  uVar3._0_4_ = (__this_00->fields).MoveDir.fields.x;
  uVar3._4_4_ = (__this_00->fields).MoveDir.fields.y;
  UStack_68 = *pUVar15;
  fVar1 = (__this_00->fields).MoveDir.fields.z;
  fVar17 = (float)uVar3 * fVar19 + UStack_68.x;
  fVar18 = (float)((ulonglong)uVar3 >> 0x20) * fVar19 + UStack_68.y;
  fVar2 = pUVar15[1].x;
  bVar11 = false;
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar7 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
  if ((pGVar7->fields).RightBorderX - (__this->fields)._r_5__2 <= fVar17) {
    (__this_00->fields).MoveDir.fields.x =
         (float)((uint)(__this_00->fields).MoveDir.fields.x & 0x7fffffff ^ 0x80000000);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar7 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
    bVar11 = true;
    fVar17 = (pGVar7->fields).RightBorderX - (__this->fields)._r_5__2;
  }
  pCVar9 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
  fVar16 = CamMgr__GetMaxY(pCVar9,(MethodInfo *)0x0);
  if (fVar16 - (__this->fields)._r_5__2 <= fVar18) {
    (__this_00->fields).MoveDir.fields.y =
         (float)((uint)(__this_00->fields).MoveDir.fields.y & 0x7fffffff ^ 0x80000000);
    pCVar9 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
    fVar18 = CamMgr__GetMaxY(pCVar9,(MethodInfo *)0x0);
    fVar18 = fVar18 - (__this->fields)._r_5__2;
    bVar11 = true;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar7 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
  if (fVar17 <= (pGVar7->fields).LeftBorderX + (__this->fields)._r_5__2) {
    (__this_00->fields).MoveDir.fields.x =
         (float)((uint)(__this_00->fields).MoveDir.fields.x & 0x7fffffff);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar7 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar7 == (GridMgr_o *)0x0) goto LAB_18041c667;
    bVar11 = true;
    fVar17 = (pGVar7->fields).LeftBorderX + (__this->fields)._r_5__2;
  }
  pCVar9 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
  fVar16 = CamMgr__GetMinY(pCVar9,(MethodInfo *)0x0);
  if (fVar16 + (__this->fields)._r_5__2 < fVar18) {
    if (bVar11) goto LAB_18041c5f6;
  }
  else {
    (__this_00->fields).MoveDir.fields.y =
         (float)((uint)(__this_00->fields).MoveDir.fields.y & 0x7fffffff);
    pCVar9 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar9 == (CamMgr_o *)0x0) goto LAB_18041c667;
    fVar18 = CamMgr__GetMinY(pCVar9,(MethodInfo *)0x0);
    fVar18 = fVar18 + (__this->fields)._r_5__2;
LAB_18041c5f6:
    dir.fields.x = (__this_00->fields).MoveDir.fields.x;
    dir.fields.y = (__this_00->fields).MoveDir.fields.y;
    GridPieceObjEightBaby__SetMoveDir(__this_00,dir,(MethodInfo *)0x0);
  }
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
    UStack_68.y = fVar18;
    UStack_68.x = fVar17;
    fStack_60 = fVar1 * fVar19 + fVar2;
    UnityEngine_Transform__set_position
              (pUVar14,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
    (*(__this_00->klass->vtable)._26_DestroyTouchingPieces.methodPtr)
              (__this_00,(__this_00->klass->vtable)._26_DestroyTouchingPieces.method);
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_18041c667:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar12 = (*pcVar10)();
  return (bool)uVar12;
}

/* ==================== GridPieceObjEightBaby.<_RunBouncing>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x41C670 | VA 0x18041C670 | Ghidra 函数: GridPieceObjEightBaby.<_RunBouncing>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby_<_RunBouncing>d__21__System_Collections_IEnumerator_Reset
               (GridPieceObjEightBaby___RunBouncing_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjEightBaby_<_RunBouncing>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEightBaby.<_RunPulse>d__18 :: private bool MoveNext() { } | RVA 0x433920 | VA 0x180433920 | Ghidra 函数: GridPieceObjEightBaby.<_RunPulse>d__18$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEightBaby_<_RunPulse>d__18__MoveNext
               (GridPieceObjEightBaby___RunPulse_d__18_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  GridPieceObjEightBaby_o *__this_00;
  TimeMgr_o *pTVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar8;
  undefined uVar9;
  UnityEngine_Transform_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441fc2 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441fc2 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180433b8d;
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
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.25) {
      fVar11 = (pTVar5->fields)._gameTime;
      fVar1 = (__this->fields)._startTime_5__2;
      if (__this_00 != (GridPieceObjEightBaby_o *)0x0) {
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
                             (__this_01,(fVar11 - fVar1) * 4.0,(MethodInfo *)0x0);
          fVar11 = (fVar11 * 0.2 + 1.0) * 1.25;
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
    else if (__this_00 != (GridPieceObjEightBaby_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_38[0].fields.x = (pUVar6->oneVector).fields.x;
      aUStack_38[0].fields.y = (pUVar6->oneVector).fields.y;
      fVar11 = (float)aUStack_38[0].fields._0_8_;
      aUStack_38[0].fields.z = (pUVar6->oneVector).fields.z * 1.25;
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.y = SUB84(aUStack_38[0].fields._0_8_,4) * 1.25;
        aUStack_38[0].fields.x = fVar11 * 1.25;
        UnityEngine_Transform__set_localScale(pUVar10,aUStack_38,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_180433b8d:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjEightBaby.<_RunPulse>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x433BA0 | VA 0x180433BA0 | Ghidra 函数: GridPieceObjEightBaby.<_RunPulse>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBaby_<_RunPulse>d__18__System_Collections_IEnumerator_Reset
               (GridPieceObjEightBaby___RunPulse_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjEightBaby_<_RunPulse>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
