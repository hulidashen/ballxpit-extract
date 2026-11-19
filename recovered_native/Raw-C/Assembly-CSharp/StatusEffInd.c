/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffInd :: public virtual void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3CB7B0 | VA 0x1803CB7B0 | Ghidra 函数: StatusEffInd$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffInd__Init(StatusEffInd_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,
                       MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  
  if (DAT_183441dfb == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dfb = '\x01';
  }
  (__this->fields).Piece = p;
  thunk_FUN_180331db0(&(__this->fields).Piece);
  if (ef != (StatusEffect_o *)0x0) {
    MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    (__this->fields).Type = (ef->fields).Type;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._6_Refresh.methodPtr)
              (__this,ef,(__this->klass->vtable)._6_Refresh.method);
    if ((ef->fields).Type - 10U < 2) {
      if (DAT_183441dfc == '\0') {
        FUN_1802b54c0(&StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
        DAT_183441dfc = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar2 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffInd :: protected IEnumerator<float> _AnimateEntry() { } | RVA 0x3CB8D0 | VA 0x1803CB8D0 | Ghidra 函数: StatusEffInd$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffInd___AnimateEntry(StatusEffInd_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441dfc == '\0') {
    FUN_1802b54c0(&StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
    DAT_183441dfc = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_AnimateEntry>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffInd :: public virtual void OnAboutToRemove() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffInd :: public virtual void DetachAndRemove() { } | RVA 0x3CB730 | VA 0x1803CB730 | Ghidra 函数: StatusEffInd$$DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffInd__DetachAndRemove(StatusEffInd_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441dfd == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441dfd = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  coroutine = (System_Collections_Generic_IEnumerator_float__o *)
              (*(__this->klass->vtable)._8__DetachAndRemove.methodPtr)(__this);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== StatusEffInd :: protected virtual IEnumerator<float> _DetachAndRemove() { } | RVA 0x3CB940 | VA 0x1803CB940 | Ghidra 函数: StatusEffInd$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffInd___DetachAndRemove(StatusEffInd_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441dfe == '\0') {
    FUN_1802b54c0(&StatusEffInd_<_DetachAndRemove>d__9_TypeInfo);
    DAT_183441dfe = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DetachAndRemove>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffInd :: protected IEnumerator<float> _DropFromAbove() { } | RVA 0x3CB9B0 | VA 0x1803CB9B0 | Ghidra 函数: StatusEffInd$$_DropFromAbove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffInd___DropFromAbove(StatusEffInd_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441dff == '\0') {
    FUN_1802b54c0(&StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
    DAT_183441dff = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffInd :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffInd.<_AnimateEntry>d__5 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffInd.<_AnimateEntry>d__5 :: private bool MoveNext() { } | RVA 0x3CC330 | VA 0x1803CC330 | Ghidra 函数: StatusEffInd.<_AnimateEntry>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffInd_<_AnimateEntry>d__5__MoveNext
               (StatusEffInd___AnimateEntry_d__5_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  StatusEffInd_o *__this_00;
  TimeMgr_o *pTVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar6;
  undefined8 uVar7;
  undefined uVar8;
  UnityEngine_Transform_o *pUVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e00 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e00 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    uVar7 = aUStack_28[0].fields._0_8_;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cc562;
    (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
    (__this->fields)._len_5__3 = 0.3;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar7 = aUStack_28[0].fields._0_8_;
    if (__this_00 == (StatusEffInd_o *)0x0) goto LAB_1803cc562;
    aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
    aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
    fVar10 = (__this_00->fields).TgtScale;
    fVar1 = (pUVar4->oneVector).fields.z;
    uVar7 = CONCAT44(fVar10 * SUB84(aUStack_28[0].fields._0_8_,4),
                     fVar10 * (float)aUStack_28[0].fields._0_8_);
    (__this->fields)._tgtScale_5__4.fields.x = (float)(int)uVar7;
    (__this->fields)._tgtScale_5__4.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
    (__this->fields)._tgtScale_5__4.fields.z = fVar10 * fVar1;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  uVar7 = aUStack_28[0].fields._0_8_;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar10 = (__this->fields)._len_5__3;
    if (fVar10 <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if ((__this_00 != (StatusEffInd_o *)0x0) &&
         (pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         uVar7 = aUStack_28[0].fields._0_8_, pUVar9 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_28[0].fields.z = (__this->fields)._tgtScale_5__4.fields.z;
        aUStack_28[0].fields.x = (__this->fields)._tgtScale_5__4.fields.x;
        aUStack_28[0].fields.y = (__this->fields)._tgtScale_5__4.fields.y;
        UnityEngine_Transform__set_localScale(pUVar9,aUStack_28,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar5->fields).CrvPopSubtle;
        if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar10 = UnityEngine_AnimationCurve__Evaluate
                               (__this_01,
                                ((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                                (__this->fields)._startTime_5__2) / fVar10,(MethodInfo *)0x0),
           uVar7 = aUStack_28[0].fields._0_8_, __this_00 != (StatusEffInd_o *)0x0)) {
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar7._0_4_ = (__this->fields)._tgtScale_5__4.fields.x;
          uVar7._4_4_ = (__this->fields)._tgtScale_5__4.fields.y;
          aUStack_28[0].fields.x = (float)uVar7 * fVar10;
          aUStack_28[0].fields.z = (__this->fields)._tgtScale_5__4.fields.z * fVar10;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            aUStack_28[0].fields.y = SUB84(uVar7,4) * fVar10;
            UnityEngine_Transform__set_localScale(pUVar9,aUStack_28,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
  }
LAB_1803cc562:
  aUStack_28[0].fields._0_8_ = uVar7;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== StatusEffInd.<_AnimateEntry>d__5 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffInd.<_AnimateEntry>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CC570 | VA 0x1803CC570 | Ghidra 函数: StatusEffInd.<_AnimateEntry>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffInd_<_AnimateEntry>d__5__System_Collections_IEnumerator_Reset
               (StatusEffInd___AnimateEntry_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffInd_<_AnimateEntry>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffInd.<_AnimateEntry>d__5 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== StatusEffInd.<_DetachAndRemove>d__9 :: private bool MoveNext() { } | RVA 0x3CD920 | VA 0x1803CD920 | Ghidra 函数: StatusEffInd.<_DetachAndRemove>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffInd_<_DetachAndRemove>d__9__MoveNext
               (StatusEffInd___DetachAndRemove_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  StatusEffInd_o *ind;
  FXMgr_o *__this_00;
  TimeMgr_o *pTVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e01 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e01 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind == (StatusEffInd_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cdb70;
    UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    if ((ind->fields).Type != 10) goto LAB_1803cdb66;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cdb70;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
    (__this->fields)._len_5__3 = 0.3;
    pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803cdb70;
    pUVar6 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar7,(MethodInfo *)0x0);
    fVar9 = (pUVar6->fields).y;
    fVar8 = (pUVar6->fields).z;
    (__this->fields)._startScale_5__4.fields.x = (pUVar6->fields).x;
    (__this->fields)._startScale_5__4.fields.y = fVar9;
    (__this->fields)._startScale_5__4.fields.z = fVar8;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        (__this->fields).__1__state = -1;
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        if (__this_00 == (FXMgr_o *)0x0) goto LAB_1803cdb70;
        FXMgr__RemoveStatusEffInd(__this_00,ind,(MethodInfo *)0x0);
      }
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    fVar8 = (__this->fields)._len_5__3;
    if (fVar8 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      (__this->fields)._startScale_5__4.fields.x = 0.0;
      (__this->fields)._startScale_5__4.fields.y = 0.0;
      (__this->fields)._startScale_5__4.fields.z = 0.0;
LAB_1803cdb66:
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar3 != (AnimCurveMgr_o *)0x0) {
      __this_01 = (pAVar3->fields).CrvEaseOut;
      fVar8 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__2,
                              fVar8,(MethodInfo *)0x0);
      if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) &&
         (fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8,(MethodInfo *)0x0),
         ind != (StatusEffInd_o *)0x0)) {
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0);
        aUStack_28[0].fields.x = (__this->fields)._startScale_5__4.fields.x;
        aUStack_28[0].fields.y = (__this->fields)._startScale_5__4.fields.y;
        fVar8 = 1.0 - fVar8;
        fVar9 = (float)aUStack_28[0].fields._0_8_;
        aUStack_28[0].fields.z = fVar8 * (__this->fields)._startScale_5__4.fields.z;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y = fVar8 * SUB84(aUStack_28[0].fields._0_8_,4);
          aUStack_28[0].fields.x = fVar8 * fVar9;
          UnityEngine_Transform__set_localScale(pUVar7,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1803cdb70:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== StatusEffInd.<_DetachAndRemove>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CDB80 | VA 0x1803CDB80 | Ghidra 函数: StatusEffInd.<_DetachAndRemove>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffInd_<_DetachAndRemove>d__9__System_Collections_IEnumerator_Reset
               (StatusEffInd___DetachAndRemove_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffInd_<_DetachAndRemove>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffInd.<_DropFromAbove>d__10 :: private bool MoveNext() { } | RVA 0x3CDBC0 | VA 0x1803CDBC0 | Ghidra 函数: StatusEffInd.<_DropFromAbove>d__10$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffInd_<_DropFromAbove>d__10__MoveNext
               (StatusEffInd___DropFromAbove_d__10_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  StatusEffInd_o *__this_00;
  TimeMgr_o *pTVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  undefined8 uVar11;
  float fStack_48;
  float fStack_44;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441e02 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e02 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    uVar11 = aUStack_38[0].fields._0_8_;
    if ((__this_00 == (StatusEffInd_o *)0x0) ||
       (pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       uVar11 = aUStack_38[0].fields._0_8_, pUVar8 == (UnityEngine_Transform_o *)0x0))
    goto LAB_1803cde45;
    pUVar9 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar8,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar9->fields).x;
    uVar1._4_4_ = (pUVar9->fields).y;
    fVar10 = (pUVar9->fields).z;
    fStack_44 = (float)((ulonglong)uVar1 >> 0x20);
    (__this->fields)._tgtPos_5__2.fields.x = (float)(int)uVar1;
    (__this->fields)._tgtPos_5__2.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    fStack_48 = (float)uVar1;
    (__this->fields)._tgtPos_5__2.fields.z = fVar10;
    uVar11 = CONCAT44(fStack_44 + 0.0,fStack_48 + 0.0);
    (__this->fields)._startPos_5__3.fields.x = (float)(int)uVar11;
    (__this->fields)._startPos_5__3.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
    (__this->fields)._startPos_5__3.fields.z = fVar10 - 10.0;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    uVar11 = aUStack_38[0].fields._0_8_;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803cde45;
    (__this->fields)._startTime_5__4 = (pTVar4->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  uVar11 = aUStack_38[0].fields._0_8_;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__4 < 0.125) {
      pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar5->fields).CrvEaseIn;
        fVar10 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__4
                                 ,0.125,(MethodInfo *)0x0);
        uVar11 = aUStack_38[0].fields._0_8_;
        if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) &&
           (fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10,(MethodInfo *)0x0),
           uVar11 = aUStack_38[0].fields._0_8_, __this_00 != (StatusEffInd_o *)0x0)) {
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar2._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
          uVar2._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
          uVar11._0_4_ = (__this->fields)._startPos_5__3.fields.x;
          uVar11._4_4_ = (__this->fields)._startPos_5__3.fields.y;
          if (fVar10 < 0.0) {
            fVar10 = 0.0;
          }
          else if (1.0 < fVar10) {
            fVar10 = 1.0;
          }
          fStack_48 = (float)uVar2;
          fStack_44 = (float)((ulonglong)uVar2 >> 0x20);
          aUStack_38[0].fields.x = (float)uVar11;
          aUStack_38[0].fields.y = SUB84(uVar11,4);
          aUStack_38[0].fields.x =
               (fStack_48 - aUStack_38[0].fields.x) * fVar10 + aUStack_38[0].fields.x;
          aUStack_38[0].fields.z =
               ((__this->fields)._tgtPos_5__2.fields.z - (__this->fields)._startPos_5__3.fields.z) *
               fVar10 + (__this->fields)._startPos_5__3.fields.z;
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.y =
                 (fStack_44 - aUStack_38[0].fields.y) * fVar10 + aUStack_38[0].fields.y;
            UnityEngine_Transform__set_localPosition(pUVar8,aUStack_38,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if ((__this_00 != (StatusEffInd_o *)0x0) &&
            (pUVar8 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
            uVar11 = aUStack_38[0].fields._0_8_, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_38[0].fields.z = (__this->fields)._tgtPos_5__2.fields.z;
      aUStack_38[0].fields.x = (__this->fields)._tgtPos_5__2.fields.x;
      aUStack_38[0].fields.y = (__this->fields)._tgtPos_5__2.fields.y;
      UnityEngine_Transform__set_localPosition(pUVar8,aUStack_38,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_1803cde45:
  aUStack_38[0].fields._0_8_ = uVar11;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== StatusEffInd.<_DropFromAbove>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CDE50 | VA 0x1803CDE50 | Ghidra 函数: StatusEffInd.<_DropFromAbove>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffInd_<_DropFromAbove>d__10__System_Collections_IEnumerator_Reset
               (StatusEffInd___DropFromAbove_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffInd_<_DropFromAbove>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
