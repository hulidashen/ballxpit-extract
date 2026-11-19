/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ElevatorVicinityObj :: public void AnimateEntry() { } | RVA 0x3AF5B0 | VA 0x1803AF5B0 | Ghidra 函数: ElevatorVicinityObj$$AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElevatorVicinityObj__AnimateEntry(ElevatorVicinityObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ca6 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ca6 = '\x01';
  }
  if (DAT_183441ca7 == '\0') {
    FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
    DAT_183441ca7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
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

/* ==================== ElevatorVicinityObj :: public void AnimateExit(int lvl) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ElevatorVicinityObj :: private IEnumerator<float> _AnimateEntry() { } | RVA 0x3AF650 | VA 0x1803AF650 | Ghidra 函数: ElevatorVicinityObj$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ElevatorVicinityObj___AnimateEntry(ElevatorVicinityObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ca7 == '\0') {
    FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
    DAT_183441ca7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateEntry>d__3_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ElevatorVicinityObj :: private IEnumerator<float> _AnimateSubobject(Transform t) { } | RVA 0x3AF730 | VA 0x1803AF730 | Ghidra 函数: ElevatorVicinityObj$$_AnimateSubobject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ElevatorVicinityObj___AnimateSubobject
          (ElevatorVicinityObj_o *__this,UnityEngine_Transform_o *t,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ca8 == '\0') {
    FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateSubobject>d__4_TypeInfo);
    DAT_183441ca8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateSubobject>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = t;
  thunk_FUN_180331db0(&msg[1].monitor,t);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ElevatorVicinityObj :: private IEnumerator<float> _AnimateLevelUp(Transform subObj) { } | RVA 0x3AF6C0 | VA 0x1803AF6C0 | Ghidra 函数: ElevatorVicinityObj$$_AnimateLevelUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ElevatorVicinityObj___AnimateLevelUp
          (ElevatorVicinityObj_o *__this,UnityEngine_Transform_o *subObj,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441ca9 == '\0') {
    FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
    DAT_183441ca9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = subObj;
  thunk_FUN_180331db0(&msg[1].monitor,subObj);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ElevatorVicinityObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ElevatorVicinityObj.<_AnimateEntry>d__3 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ElevatorVicinityObj.<_AnimateEntry>d__3 :: private bool MoveNext() { } | RVA 0x3BDE90 | VA 0x1803BDE90 | Ghidra 函数: ElevatorVicinityObj.<_AnimateEntry>d__3$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ElevatorVicinityObj_<_AnimateEntry>d__3__MoveNext
               (ElevatorVicinityObj___AnimateEntry_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  ElevatorVicinityObj_o *pEVar2;
  UnityEngine_Transform_array *pUVar3;
  void *pvVar4;
  code *pcVar5;
  undefined uVar6;
  Il2CppObject *msg;
  uint uVar7;
  longlong lVar8;
  
  if (DAT_183441caa == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441caa = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pEVar2 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
    }
    return false;
  }
  (__this->fields).__1__state = -1;
  uVar7 = 0;
  if (pEVar2 != (ElevatorVicinityObj_o *)0x0) {
    lVar8 = 0x20;
    while (pUVar3 = (pEVar2->fields).Subobjects, pUVar3 != (UnityEngine_Transform_array *)0x0) {
      if (*(int *)&pUVar3->max_length <= (int)uVar7) {
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      if (*(uint *)&pUVar3->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
      pvVar4 = *(void **)((longlong)pUVar3->m_Items + lVar8 + -0x20);
      if (DAT_183441ca9 == '\0') {
        FUN_1802b54c0(&ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
        DAT_183441ca9 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(ElevatorVicinityObj_<_AnimateLevelUp>d__5_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = pvVar4;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine
                ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 8;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== ElevatorVicinityObj.<_AnimateEntry>d__3 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ElevatorVicinityObj.<_AnimateEntry>d__3 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BDFF0 | VA 0x1803BDFF0 | Ghidra 函数: ElevatorVicinityObj.<_AnimateEntry>d__3$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElevatorVicinityObj_<_AnimateEntry>d__3__System_Collections_IEnumerator_Reset
               (ElevatorVicinityObj___AnimateEntry_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ElevatorVicinityObj_<_AnimateEntry>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ElevatorVicinityObj.<_AnimateEntry>d__3 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== ElevatorVicinityObj.<_AnimateLevelUp>d__5 :: private bool MoveNext() { } | RVA 0x3BE4E0 | VA 0x1803BE4E0 | Ghidra 函数: ElevatorVicinityObj.<_AnimateLevelUp>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ElevatorVicinityObj_<_AnimateLevelUp>d__5__MoveNext
               (ElevatorVicinityObj___AnimateLevelUp_d__5_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  float fVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar7;
  undefined uVar8;
  UnityEngine_GameObject_o *__this_01;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441cab == '\0') {
    FUN_1802b54c0();
    DAT_183441cab = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    pUVar4 = (__this->fields).subObj;
    (__this->fields).__1__state = -1;
    if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
       (__this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar4,(MethodInfo *)0x0),
       __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803be6df;
    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar9;
    fVar9 = UnityEngine_Random__Range(0.35,0.55,(MethodInfo *)0x0);
    (__this->fields)._len_5__3 = fVar9;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar9 - (__this->fields)._startTime_5__2 < (__this->fields)._len_5__3) {
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar9 = (__this->fields)._startTime_5__2;
    pUVar4 = (__this->fields).subObj;
    fVar1 = (__this->fields)._len_5__3;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x;
    aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y;
    fVar3 = (pUVar5->oneVector).fields.z;
    pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
       (__this_00 = (pAVar6->fields).CrvPopInElevator,
       __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar9 = UnityEngine_AnimationCurve__Evaluate
                        (__this_00,(fVar10 - fVar9) / fVar1,(MethodInfo *)0x0);
      aUStack_28[0].fields.z = fVar3 * fVar9;
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.y = aUStack_28[0].fields.y * fVar9;
        aUStack_28[0].fields.x = aUStack_28[0].fields.x * fVar9;
        UnityEngine_Transform__set_localScale(pUVar4,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else {
    pUVar4 = (__this->fields).subObj;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x;
      aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y;
      aUStack_28[0].fields.z = (pUVar5->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar4,aUStack_28,(MethodInfo *)0x0);
      return false;
    }
  }
LAB_1803be6df:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== ElevatorVicinityObj.<_AnimateLevelUp>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BE6F0 | VA 0x1803BE6F0 | Ghidra 函数: ElevatorVicinityObj.<_AnimateLevelUp>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElevatorVicinityObj_<_AnimateLevelUp>d__5__System_Collections_IEnumerator_Reset
               (ElevatorVicinityObj___AnimateLevelUp_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ElevatorVicinityObj_<_AnimateLevelUp>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ElevatorVicinityObj.<_AnimateSubobject>d__4 :: private bool MoveNext() { } | RVA 0x3BE9B0 | VA 0x1803BE9B0 | Ghidra 函数: ElevatorVicinityObj.<_AnimateSubobject>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ElevatorVicinityObj_<_AnimateSubobject>d__4__MoveNext
               (ElevatorVicinityObj___AnimateSubobject_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_o *pUVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  float fVar6;
  undefined uVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  undefined8 uVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441cac == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441cac = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    pUVar2 = (__this->fields).t;
    (__this->fields).__1__state = -1;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar2,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).t;
      fVar6 = (pUVar8->fields).y;
      fVar9 = (pUVar8->fields).z;
      (__this->fields)._tgtScale_5__2.fields.x = (pUVar8->fields).x;
      (__this->fields)._tgtScale_5__2.fields.y = fVar6;
      (__this->fields)._tgtScale_5__2.fields.z = fVar9;
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.x = (pUVar4->zeroVector).fields.x;
        aUStack_28[0].fields.y = (pUVar4->zeroVector).fields.y;
        aUStack_28[0].fields.z = (pUVar4->zeroVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar2,aUStack_28,(MethodInfo *)0x0);
        fVar9 = UnityEngine_Random__Range(0.0,0.125,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar9 = MEC_Timing__WaitForSeconds(fVar9,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar9;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__3 = fVar9;
      fVar9 = UnityEngine_Random__Range(0.35,0.55,(MethodInfo *)0x0);
      (__this->fields)._len_5__4 = fVar9;
    }
    else {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
    }
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if ((__this->fields)._len_5__4 <= fVar9 - (__this->fields)._startTime_5__3) {
      pUVar2 = (__this->fields).t;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.x = (__this->fields)._tgtScale_5__2.fields.x;
        aUStack_28[0].fields.y = (__this->fields)._tgtScale_5__2.fields.y;
        aUStack_28[0].fields.z = (__this->fields)._tgtScale_5__2.fields.z;
        UnityEngine_Transform__set_localScale(pUVar2,aUStack_28,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      aUStack_28[0].fields.x = (__this->fields)._tgtScale_5__2.fields.x;
      aUStack_28[0].fields.y = (__this->fields)._tgtScale_5__2.fields.y;
      pUVar2 = (__this->fields).t;
      aUStack_28[0].fields.z = (__this->fields)._tgtScale_5__2.fields.z;
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar3 != (AnimCurveMgr_o *)0x0) &&
         (__this_00 = (pAVar3->fields).CrvBouncyPopIn,
         __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar9 = UnityEngine_AnimationCurve__Evaluate
                          (__this_00,
                           (fVar9 - (__this->fields)._startTime_5__3) / (__this->fields)._len_5__4,
                           (MethodInfo *)0x0);
        uVar10._0_4_ = aUStack_28[0].fields.x * fVar9;
        aUStack_28[0].fields.z = aUStack_28[0].fields.z * fVar9;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          uVar10._4_4_ = aUStack_28[0].fields.y * fVar9;
          aUStack_28[0].fields._0_8_ = uVar10;
          UnityEngine_Transform__set_localScale(pUVar2,aUStack_28,(MethodInfo *)0x0);
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== ElevatorVicinityObj.<_AnimateSubobject>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3BEC40 | VA 0x1803BEC40 | Ghidra 函数: ElevatorVicinityObj.<_AnimateSubobject>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ElevatorVicinityObj_<_AnimateSubobject>d__4__System_Collections_IEnumerator_Reset
               (ElevatorVicinityObj___AnimateSubobject_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ElevatorVicinityObj_<_AnimateSubobject>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
