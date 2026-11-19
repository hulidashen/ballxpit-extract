/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjWhaleBaby :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x45D4E0 | VA 0x18045D4E0 | Ghidra 函数: GridPieceObjWhaleBaby$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjWhaleBaby__CanApplyStatusEffect
               (GridPieceObjWhaleBaby_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442169 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442169 = '\x01';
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
  if ((!bVar2) && ((__this->fields).super.IsInanimate == bVar2)) {
    bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}

/* ==================== GridPieceObjWhaleBaby :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x45D920 | VA 0x18045D920 | Ghidra 函数: GridPieceObjWhaleBaby$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjWhaleBaby___AnimateEntry(GridPieceObjWhaleBaby_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344216a == '\0') {
    FUN_1802b54c0(&GridPieceObjWhaleBaby_<_AnimateEntry>d__2_TypeInfo);
    DAT_18344216a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhaleBaby_<_AnimateEntry>d__2_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjWhaleBaby :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjWhaleBaby :: public void ResetColSize() { } | RVA 0x45D870 | VA 0x18045D870 | Ghidra 函数: GridPieceObjWhaleBaby$$ResetColSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhaleBaby__ResetColSize(GridPieceObjWhaleBaby_o *__this,MethodInfo *method)

{
  GridPieceObjWhaleBaby__SetColSize(__this,1.0,1.0,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjWhaleBaby :: public void SetColSize(float size, float mult = 1) { } | RVA 0x45D890 | VA 0x18045D890 | Ghidra 函数: GridPieceObjWhaleBaby$$SetColSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhaleBaby__SetColSize
               (GridPieceObjWhaleBaby_o *__this,float size,float mult,MethodInfo *method)

{
  UnityEngine_CapsuleCollider2D_o *__this_00;
  UnityEngine_Collider2D_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  
  __this_00 = (__this->fields).CapsuleCol;
  if (__this_00 != (UnityEngine_CapsuleCollider2D_o *)0x0) {
    value.fields.y = size;
    value.fields.x = 0.5;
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

/* ==================== GridPieceObjWhaleBaby :: public override void Die(bool runDeathAnim) { } | RVA 0x45D580 | VA 0x18045D580 | Ghidra 函数: GridPieceObjWhaleBaby$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhaleBaby__Die
               (GridPieceObjWhaleBaby_o *__this,bool runDeathAnim,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344216b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344216b = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  if (DAT_18344216c == '\0') {
    FUN_1802b54c0(&GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
    DAT_18344216c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== GridPieceObjWhaleBaby :: private IEnumerator<float> _RunDeathLerp() { } | RVA 0x45D970 | VA 0x18045D970 | Ghidra 函数: GridPieceObjWhaleBaby$$_RunDeathLerp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjWhaleBaby___RunDeathLerp(GridPieceObjWhaleBaby_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344216c == '\0') {
    FUN_1802b54c0(&GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
    DAT_18344216c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjWhaleBaby :: public override void PlayBreakSFX() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjWhaleBaby :: protected override void OnDeathComplete() { } | RVA 0x45D630 | VA 0x18045D630 | Ghidra 函数: GridPieceObjWhaleBaby$$OnDeathComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhaleBaby__OnDeathComplete(GridPieceObjWhaleBaby_o *__this,MethodInfo *method)

{
  int64_t *piVar1;
  GridPieceObj_o *pGVar2;
  GridMgr_o *__this_00;
  GridPieceObjWhale_o *pGVar3;
  GridPieceInst_o *pGVar4;
  code *pcVar5;
  UnityEngine_GameObject_o *__this_01;
  longlong lVar6;
  
  if (DAT_18344216d == '\0') {
    FUN_1802b54c0(&GridPieceObjWhale_TypeInfo);
    DAT_18344216d = '\x01';
  }
  if (DAT_1834421b0 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834421b0 = '\x01';
  }
  pGVar2 = (__this->fields).super.Owner;
  if (pGVar2 != (GridPieceObj_o *)0x0) {
    (*(pGVar2->klass->vtable)._17_OnChildDied.methodPtr)(pGVar2,__this);
    (*(__this->klass->vtable)._58_PlayBreakSFX.methodPtr)
              (__this,(__this->klass->vtable)._58_PlayBreakSFX.method);
    (*(__this->klass->vtable)._87_CreateDeathParts.methodPtr)
              (__this,(__this->klass->vtable)._87_CreateDeathParts.method);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    __this_00 = GridMgr_TypeInfo->static_fields->I;
    if (__this_00 != (GridMgr_o *)0x0) {
      GridMgr__RemovePiece(__this_00,(GridPieceObj_o *)__this,false,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        pGVar3 = GridPieceObjWhale_TypeInfo->static_fields->I;
        if ((pGVar3 != (GridPieceObjWhale_o *)0x0) &&
           (pGVar4 = (pGVar3->fields).super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
          lVar6 = SUB168(SEXT816(-0x3cf3cf3cf3cf3cf3) * SEXT816((pGVar4->fields).MaxHealth),8) +
                  (pGVar4->fields).MaxHealth;
          piVar1 = &(pGVar4->fields).CurHealth;
          *piVar1 = *piVar1 - ((lVar6 >> 4) - (lVar6 >> 0x3f));
          pGVar3 = GridPieceObjWhale_TypeInfo->static_fields->I;
          if ((pGVar3 != (GridPieceObjWhale_o *)0x0) &&
             (pGVar4 = (pGVar3->fields).super.Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
            if ((pGVar4->fields).CurHealth < 1) {
              GridPieceInst__OnKilled
                        ((GridPieceObjWhale_TypeInfo->static_fields->I->fields).super.Inst,
                         (MethodInfo *)0x0);
              return;
            }
            return;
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

/* ==================== GridPieceObjWhaleBaby :: public override void PlayHitSFX(Vector3 pos) { } | RVA 0x45D7C0 | VA 0x18045D7C0 | Ghidra 函数: GridPieceObjWhaleBaby$$PlayHitSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhaleBaby__PlayHitSFX
               (GridPieceObjWhaleBaby_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *tgtXfm;
  
  if (DAT_18344216e == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9570);
    DAT_18344216e = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_9570,tgtXfm,1.0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjWhaleBaby :: public void .ctor() { } | RVA 0x45CE80 | VA 0x18045CE80 | Ghidra 函数: SubGridPieceObj$$.ctor__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SubGridPieceObj___ctor__ICF5(SubGridPieceObj_o *__this,MethodInfo *method)

{
  (__this->fields).HealthMult = 1.0;
  (__this->fields).ShouldAnimateEntry = true;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjWhaleBaby.<_AnimateEntry>d__2 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjWhaleBaby.<_AnimateEntry>d__2 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjWhaleBaby.<_AnimateEntry>d__2 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjWhaleBaby.<_AnimateEntry>d__2 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x466D00 | VA 0x180466D00 | Ghidra 函数: GridPieceObjWhaleBaby.<_AnimateEntry>d__2$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhaleBaby_<_AnimateEntry>d__2__System_Collections_IEnumerator_Reset
               (GridPieceObjWhaleBaby___AnimateEntry_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjWhaleBaby_<_AnimateEntry>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjWhaleBaby.<_AnimateEntry>d__2 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjWhaleBaby.<_RunDeathLerp>d__7 :: private bool MoveNext() { } | RVA 0x46A970 | VA 0x18046A970 | Ghidra 函数: GridPieceObjWhaleBaby.<_RunDeathLerp>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjWhaleBaby_<_RunDeathLerp>d__7__MoveNext
               (GridPieceObjWhaleBaby___RunDeathLerp_d__7_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  GridPieceObjWhaleBaby_o *__this_00;
  AudioMgr_o *pAVar3;
  TimeMgr_o *pTVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  GridPieceObjWhale_o *pGVar6;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fStack_58;
  float fStack_54;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344216f == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjWhale_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10039);
    FUN_1802b54c0(&StringLiteral_9577);
    DAT_18344216f = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar3 = AudioMgr_TypeInfo->static_fields->I;
    if ((__this_00 == (GridPieceObjWhaleBaby_o *)0x0) ||
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pAVar3 == (AudioMgr_o *)0x0)) goto LAB_18046acdd;
    AudioMgr__PlayEvent(pAVar3,StringLiteral_10039,pUVar9,1.0,(MethodInfo *)0x0);
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18046acdd;
    (__this->fields)._startTime_5__2 = (pTVar4->fields)._gameTime;
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18046acdd;
    pUVar10 = UnityEngine_Transform__get_position(&UStack_48,pUVar9,(MethodInfo *)0x0);
    fVar12 = (pUVar10->fields).y;
    fVar11 = (pUVar10->fields).z;
    (__this->fields)._startPos_5__3.fields.x = (pUVar10->fields).x;
    (__this->fields)._startPos_5__3.fields.y = fVar12;
    (__this->fields)._startPos_5__3.fields.z = fVar11;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.2) {
      pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar5->fields).CrvEaseOut;
        fVar11 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__2
                                 ,0.2,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar11,(MethodInfo *)0x0);
          UStack_48.fields.x = (__this->fields)._startPos_5__3.fields.x;
          UStack_48.fields.y = (__this->fields)._startPos_5__3.fields.y;
          fVar11 = (__this->fields)._startPos_5__3.fields.z;
          pGVar6 = GridPieceObjWhale_TypeInfo->static_fields->I;
          if ((pGVar6 != (GridPieceObjWhale_o *)0x0) &&
             (pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pGVar6,(MethodInfo *)0x0),
             pUVar9 != (UnityEngine_Transform_o *)0x0)) {
            pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9,(MethodInfo *)0x0);
            uVar1._0_4_ = (pUVar10->fields).x;
            uVar1._4_4_ = (pUVar10->fields).y;
            if (fVar12 < 0.0) {
              fVar12 = 0.0;
            }
            else if (1.0 < fVar12) {
              fVar12 = 1.0;
            }
            fStack_58 = (float)uVar1;
            fStack_54 = (float)((ulonglong)uVar1 >> 0x20);
            UStack_48.fields.z = ((pUVar10->fields).z - fVar11) * fVar12 + fVar11;
            uVar13._0_4_ = (fStack_58 - UStack_48.fields.x) * fVar12 + UStack_48.fields.x;
            if (__this_00 != (GridPieceObjWhaleBaby_o *)0x0) {
              uVar13._4_4_ = (fStack_54 - UStack_48.fields.y) * fVar12 + UStack_48.fields.y;
              UStack_48.fields._0_8_ = uVar13;
              GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48,(MethodInfo *)0x0);
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar3 = AudioMgr_TypeInfo->static_fields->I;
      if ((__this_00 != (GridPieceObjWhaleBaby_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pAVar3 != (AudioMgr_o *)0x0)) {
        AudioMgr__PlayEvent(pAVar3,StringLiteral_9577,pUVar9,1.0,(MethodInfo *)0x0);
        pGVar6 = GridPieceObjWhale_TypeInfo->static_fields->I;
        if (pGVar6 != (GridPieceObjWhale_o *)0x0) {
          (*(pGVar6->klass->vtable)._35_HitFlash.methodPtr)
                    (pGVar6,0,(pGVar6->klass->vtable)._35_HitFlash.method);
          return false;
        }
      }
    }
  }
LAB_18046acdd:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjWhaleBaby.<_RunDeathLerp>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46ACF0 | VA 0x18046ACF0 | Ghidra 函数: GridPieceObjWhaleBaby.<_RunDeathLerp>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjWhaleBaby_<_RunDeathLerp>d__7__System_Collections_IEnumerator_Reset
               (GridPieceObjWhaleBaby___RunDeathLerp_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjWhaleBaby_<_RunDeathLerp>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
