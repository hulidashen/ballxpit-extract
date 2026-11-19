/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FuserPickupObj :: private void Start() { } | RVA 0x70C370 | VA 0x18070C370 | Ghidra 函数: FuserPickupObj$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__Start(FuserPickupObj_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  System_Action_o *__this_01;
  float fVar2;
  
  if (DAT_1834434bc == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0();
    DAT_1834434bc = '\x01';
  }
  fVar2 = UnityEngine_Random__get_value((MethodInfo *)0x0);
  (__this->fields)._rSeed = fVar2;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__Rotate
              (__this_00,0.0,0.0,(__this->fields)._rSeed * 360.0,(MethodInfo *)0x0);
    __this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_01,(Il2CppObject *)__this,(intptr_t)Method_FuserPickupObj_MyUpdate__,
               (MethodInfo *)0x0);
    MECUtl__RunEmulateUpdate
              (__this_01,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FuserPickupObj :: public override void AttachPickupTrail() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FuserPickupObj :: public override void Init(PickupInst inst) { } | RVA 0x70BC80 | VA 0x18070BC80 | Ghidra 函数: FuserPickupObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__Init(FuserPickupObj_o *__this,PickupInst_o *inst,MethodInfo *method)

{
  UnityEngine_TrailRenderer_o *pUVar1;
  code *pcVar2;
  System_Action_o *__this_00;
  
  if (DAT_1834434bd == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_FuserPickupObj_MyUpdate__);
    DAT_1834434bd = '\x01';
  }
  PickupObj__Init((PickupObj_o *)__this,inst,(MethodInfo *)0x0);
  (__this->fields).SpinSpeed = 1.0;
  FuserPickupObj__SetSpinRadius(__this,0.2,(MethodInfo *)0x0);
  FuserPickupObj__SetSize(__this,0.2,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).Trail1;
  if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
    UnityEngine_TrailRenderer__set_time(pUVar1,0.5,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).Trail2;
    if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
      UnityEngine_TrailRenderer__set_time(pUVar1,0.5,(MethodInfo *)0x0);
      __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
      System_Action___ctor__ICF34
                (__this_00,(Il2CppObject *)__this,(intptr_t)Method_FuserPickupObj_MyUpdate__,
                 (MethodInfo *)0x0);
      MECUtl__RunEmulateUpdate
                (__this_00,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                 (MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FuserPickupObj :: public void ResetParts() { } | RVA 0x70C080 | VA 0x18070C080 | Ghidra 函数: FuserPickupObj$$ResetParts ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__ResetParts(FuserPickupObj_o *__this,MethodInfo *method)

{
  UnityEngine_TrailRenderer_o *pUVar1;
  code *pcVar2;
  
  (__this->fields).SpinSpeed = 1.0;
  FuserPickupObj__SetSpinRadius(__this,0.2,(MethodInfo *)0x0);
  FuserPickupObj__SetSize(__this,0.2,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).Trail1;
  if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
    UnityEngine_TrailRenderer__set_time(pUVar1,0.5,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).Trail2;
    if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
      UnityEngine_TrailRenderer__set_time(pUVar1,0.5,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FuserPickupObj :: private void MyUpdate() { } | RVA 0x70BD90 | VA 0x18070BD90 | Ghidra 函数: FuserPickupObj$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__MyUpdate(FuserPickupObj_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  float fVar2;
  
  if ((__this->fields).SpinSpeed != 0.0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    fVar2 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_Transform__Rotate
              (__this_00,0.0,0.0,fVar2 * 360.0 * (__this->fields).SpinSpeed,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== FuserPickupObj :: protected override IEnumerator<float> _RunFloaty() { } | RVA 0x70C5F0 | VA 0x18070C5F0 | Ghidra 函数: FuserPickupObj$$_RunFloaty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FuserPickupObj___RunFloaty(FuserPickupObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434be == '\0') {
    FUN_1802b54c0(&FuserPickupObj_<_RunFloaty>d__13_TypeInfo);
    DAT_1834434be = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_RunFloaty>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FuserPickupObj :: public void SetSpinRadius(float sr) { } | RVA 0x70C260 | VA 0x18070C260 | Ghidra 函数: FuserPickupObj$$SetSpinRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__SetSpinRadius(FuserPickupObj_o *__this,float sr,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  (__this->fields).SpinRadius = sr;
  pUVar2 = (__this->fields).Orb1;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields._0_8_ = ZEXT48((uint)(__this->fields).SpinRadius ^ 0x80000000);
      aUStack_28[0].fields.z = 0.0;
      UnityEngine_Transform__set_localPosition(pUVar2,aUStack_28,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).Orb2;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        pUVar2 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0);
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields._0_8_ = ZEXT48((uint)(__this->fields).SpinRadius);
          aUStack_28[0].fields.z = 0.0;
          UnityEngine_Transform__set_localPosition(pUVar2,aUStack_28,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FuserPickupObj :: public void SetSize(float sz) { } | RVA 0x70C100 | VA 0x18070C100 | Ghidra 函数: FuserPickupObj$$SetSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__SetSize(FuserPickupObj_o *__this,float sz,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_TrailRenderer_o *pUVar3;
  code *pcVar4;
  float fVar5;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar1 = (__this->fields).Orb1;
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  aUStack_28[0].fields.x = (pUVar2->oneVector).fields.x;
  aUStack_28[0].fields.y = (pUVar2->oneVector).fields.y;
  fVar5 = (float)aUStack_28[0].fields._0_8_;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * sz;
    aUStack_28[0].fields.x = fVar5 * sz;
    aUStack_28[0].fields.z = (pUVar2->oneVector).fields.z * sz;
    UnityEngine_Transform__set_localScale(pUVar1,aUStack_28,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).Orb2;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = (pUVar2->oneVector).fields.x;
    aUStack_28[0].fields.y = (pUVar2->oneVector).fields.y;
    fVar5 = (float)aUStack_28[0].fields._0_8_;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * sz;
      aUStack_28[0].fields.x = fVar5 * sz;
      aUStack_28[0].fields.z = (pUVar2->oneVector).fields.z * sz;
      UnityEngine_Transform__set_localScale(pUVar1,aUStack_28,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).Trail1;
      if (pUVar3 != (UnityEngine_TrailRenderer_o *)0x0) {
        UnityEngine_TrailRenderer__set_widthMultiplier(pUVar3,sz,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).Trail2;
        if (pUVar3 != (UnityEngine_TrailRenderer_o *)0x0) {
          UnityEngine_TrailRenderer__set_widthMultiplier(pUVar3,sz,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== FuserPickupObj :: public void SetTrailLife(float life) { } | RVA 0x70C320 | VA 0x18070C320 | Ghidra 函数: FuserPickupObj$$SetTrailLife ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__SetTrailLife(FuserPickupObj_o *__this,float life,MethodInfo *method)

{
  UnityEngine_TrailRenderer_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = (__this->fields).Trail1;
  if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
    UnityEngine_TrailRenderer__set_time(pUVar1,life,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).Trail2;
    if (pUVar1 != (UnityEngine_TrailRenderer_o *)0x0) {
      UnityEngine_TrailRenderer__set_time(pUVar1,life,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FuserPickupObj :: public void PulseSize(float tgtSize, float len) { } | RVA 0x70BEE0 | VA 0x18070BEE0 | Ghidra 函数: FuserPickupObj$$PulseSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__PulseSize(FuserPickupObj_o *__this,float tgtSize,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434bf == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434bf = '\x01';
  }
  if (DAT_1834434c0 == '\0') {
    FUN_1802b54c0(&FuserPickupObj_<_PulseSize>d__18_TypeInfo);
    DAT_1834434c0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSize>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)((longlong)&msg[2].klass + 4) = tgtSize;
  *(float *)&msg[2].klass = len;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== FuserPickupObj :: public IEnumerator<float> _PulseSize(float tgtSize, float len) { } | RVA 0x70C4D0 | VA 0x18070C4D0 | Ghidra 函数: FuserPickupObj$$_PulseSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FuserPickupObj___PulseSize(FuserPickupObj_o *__this,float tgtSize,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434c0 == '\0') {
    FUN_1802b54c0(&FuserPickupObj_<_PulseSize>d__18_TypeInfo);
    DAT_1834434c0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSize>d__18_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = tgtSize;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FuserPickupObj :: public void PulseRadius(float tgtRadius, float len) { } | RVA 0x70BE10 | VA 0x18070BE10 | Ghidra 函数: FuserPickupObj$$PulseRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__PulseRadius
               (FuserPickupObj_o *__this,float tgtRadius,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434c1 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434c1 = '\x01';
  }
  if (DAT_1834434c2 == '\0') {
    FUN_1802b54c0(&FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
    DAT_1834434c2 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)((longlong)&msg[2].klass + 4) = tgtRadius;
  *(float *)&msg[2].klass = len;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== FuserPickupObj :: public IEnumerator<float> _PulseRadius(float tgtRadius, float len) { } | RVA 0x70C440 | VA 0x18070C440 | Ghidra 函数: FuserPickupObj$$_PulseRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FuserPickupObj___PulseRadius(FuserPickupObj_o *__this,float tgtRadius,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434c2 == '\0') {
    FUN_1802b54c0(&FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
    DAT_1834434c2 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseRadius>d__20_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = tgtRadius;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FuserPickupObj :: public void PulseSpeed(float tgtSpeed, float len) { } | RVA 0x70BFB0 | VA 0x18070BFB0 | Ghidra 函数: FuserPickupObj$$PulseSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj__PulseSpeed
               (FuserPickupObj_o *__this,float tgtSpeed,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434c3 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434c3 = '\x01';
  }
  if (DAT_1834434c4 == '\0') {
    FUN_1802b54c0(&FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
    DAT_1834434c4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)((longlong)&msg[2].klass + 4) = tgtSpeed;
  *(float *)&msg[2].klass = len;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== FuserPickupObj :: public IEnumerator<float> _PulseSpeed(float tgtSpeed, float len) { } | RVA 0x70C560 | VA 0x18070C560 | Ghidra 函数: FuserPickupObj$$_PulseSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FuserPickupObj___PulseSpeed(FuserPickupObj_o *__this,float tgtSpeed,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434c4 == '\0') {
    FUN_1802b54c0(&FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
    DAT_1834434c4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FuserPickupObj_<_PulseSpeed>d__22_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)((longlong)&msg[2].klass + 4) = tgtSpeed;
  *(float *)&msg[2].klass = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FuserPickupObj :: public void .ctor() { } | RVA 0x70C660 | VA 0x18070C660 | Ghidra 函数: FuserPickupObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj___ctor(FuserPickupObj_o *__this,MethodInfo *method)

{
  if (DAT_1834434c5 == '\0') {
    FUN_1802b54c0(&PickupObj_TypeInfo);
    DAT_1834434c5 = '\x01';
  }
  (__this->fields).SpinSpeed = 1.0;
  (__this->fields).SpinRadius = 0.2;
  if (*(int *)&(PickupObj_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PickupObj___ctor((PickupObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FuserPickupObj.<_PulseRadius>d__20 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== FuserPickupObj.<_PulseRadius>d__20 :: private bool MoveNext() { } | RVA 0x70E6A0 | VA 0x18070E6A0 | Ghidra 函数: FuserPickupObj.<_PulseRadius>d__20$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FuserPickupObj_<_PulseRadius>d__20__MoveNext
               (FuserPickupObj___PulseRadius_d__20_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  FuserPickupObj_o *__this_00;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar5;
  undefined uVar6;
  float fVar7;
  
  if (DAT_1834434c6 == '\0') {
    FUN_1802b54c0();
    DAT_1834434c6 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
    if (__this_00 == (FuserPickupObj_o *)0x0) goto LAB_18070e7f3;
    (__this->fields)._startRadius_5__3 = (__this_00->fields).SpinRadius;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar7 - (__this->fields)._startTime_5__2 < (__this->fields).len) {
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar4 != (AnimCurveMgr_o *)0x0) &&
       (__this_01 = (pAVar4->fields).CrvApproxSin, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)
       ) {
      fVar1 = (__this->fields)._startRadius_5__3;
      fVar2 = (__this->fields).tgtRadius;
      fVar7 = UnityEngine_AnimationCurve__Evaluate
                        (__this_01,(fVar7 - (__this->fields)._startTime_5__2) / (__this->fields).len
                         ,(MethodInfo *)0x0);
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
      if (__this_00 != (FuserPickupObj_o *)0x0) {
        FuserPickupObj__SetSpinRadius(__this_00,(fVar2 - fVar1) * fVar7 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else if (__this_00 != (FuserPickupObj_o *)0x0) {
    FuserPickupObj__SetSpinRadius(__this_00,(__this->fields)._startRadius_5__3,(MethodInfo *)0x0);
    return false;
  }
LAB_18070e7f3:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== FuserPickupObj.<_PulseRadius>d__20 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== FuserPickupObj.<_PulseRadius>d__20 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70E800 | VA 0x18070E800 | Ghidra 函数: FuserPickupObj.<_PulseRadius>d__20$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj_<_PulseRadius>d__20__System_Collections_IEnumerator_Reset
               (FuserPickupObj___PulseRadius_d__20_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FuserPickupObj_<_PulseRadius>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FuserPickupObj.<_PulseRadius>d__20 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== FuserPickupObj.<_PulseSize>d__18 :: private bool MoveNext() { } | RVA 0x70E840 | VA 0x18070E840 | Ghidra 函数: FuserPickupObj.<_PulseSize>d__18$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FuserPickupObj_<_PulseSize>d__18__MoveNext
               (FuserPickupObj___PulseSize_d__18_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  FuserPickupObj_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_02;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_1834434c7 == '\0') {
    FUN_1802b54c0();
    DAT_1834434c7 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
    if ((__this_00 == (FuserPickupObj_o *)0x0) ||
       (__this_01 = (__this_00->fields).Orb1, __this_01 == (UnityEngine_Transform_o *)0x0))
    goto LAB_18070e9ac;
    pUVar7 = UnityEngine_Transform__get_localScale(aUStack_38,__this_01,(MethodInfo *)0x0);
    (__this->fields)._startSize_5__3 = (pUVar7->fields).x;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar8 - (__this->fields)._startTime_5__2 < (__this->fields).len) {
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar4 != (AnimCurveMgr_o *)0x0) &&
       (__this_02 = (pAVar4->fields).CrvApproxSin, __this_02 != (UnityEngine_AnimationCurve_o *)0x0)
       ) {
      fVar1 = (__this->fields)._startSize_5__3;
      fVar2 = (__this->fields).tgtSize;
      fVar8 = UnityEngine_AnimationCurve__Evaluate
                        (__this_02,(fVar8 - (__this->fields)._startTime_5__2) / (__this->fields).len
                         ,(MethodInfo *)0x0);
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      if (__this_00 != (FuserPickupObj_o *)0x0) {
        FuserPickupObj__SetSize(__this_00,(fVar2 - fVar1) * fVar8 + fVar1,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else if (__this_00 != (FuserPickupObj_o *)0x0) {
    FuserPickupObj__SetSize(__this_00,(__this->fields)._startSize_5__3,(MethodInfo *)0x0);
    return false;
  }
LAB_18070e9ac:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== FuserPickupObj.<_PulseSize>d__18 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70E9C0 | VA 0x18070E9C0 | Ghidra 函数: FuserPickupObj.<_PulseSize>d__18$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj_<_PulseSize>d__18__System_Collections_IEnumerator_Reset
               (FuserPickupObj___PulseSize_d__18_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FuserPickupObj_<_PulseSize>d__18_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FuserPickupObj.<_PulseSpeed>d__22 :: private bool MoveNext() { } | RVA 0x70EA00 | VA 0x18070EA00 | Ghidra 函数: FuserPickupObj.<_PulseSpeed>d__22$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FuserPickupObj_<_PulseSpeed>d__22__MoveNext
               (FuserPickupObj___PulseSpeed_d__22_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  FuserPickupObj_o *pFVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar6;
  undefined uVar7;
  float fVar8;
  
  if (DAT_1834434c8 == '\0') {
    FUN_1802b54c0();
    DAT_1834434c8 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pFVar4 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar8;
    if (pFVar4 == (FuserPickupObj_o *)0x0) goto LAB_18070eb46;
    (__this->fields)._startSpeed_5__3 = (pFVar4->fields).SpinSpeed;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (fVar8 - (__this->fields)._startTime_5__2 < (__this->fields).len) {
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
    if ((pAVar5 != (AnimCurveMgr_o *)0x0) &&
       (__this_00 = (pAVar5->fields).CrvApproxSin, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)
       ) {
      fVar1 = (__this->fields)._startSpeed_5__3;
      fVar2 = (__this->fields).tgtSpeed;
      fVar8 = UnityEngine_AnimationCurve__Evaluate
                        (__this_00,(fVar8 - (__this->fields)._startTime_5__2) / (__this->fields).len
                         ,(MethodInfo *)0x0);
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      if (pFVar4 != (FuserPickupObj_o *)0x0) {
        (pFVar4->fields).SpinSpeed = (fVar2 - fVar1) * fVar8 + fVar1;
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  else if (pFVar4 != (FuserPickupObj_o *)0x0) {
    (pFVar4->fields).SpinSpeed = (__this->fields)._startSpeed_5__3;
    return false;
  }
LAB_18070eb46:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== FuserPickupObj.<_PulseSpeed>d__22 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70EB50 | VA 0x18070EB50 | Ghidra 函数: FuserPickupObj.<_PulseSpeed>d__22$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj_<_PulseSpeed>d__22__System_Collections_IEnumerator_Reset
               (FuserPickupObj___PulseSpeed_d__22_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FuserPickupObj_<_PulseSpeed>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FuserPickupObj.<_RunFloaty>d__13 :: private bool MoveNext() { } | RVA 0x70F760 | VA 0x18070F760 | Ghidra 函数: FuserPickupObj.<_RunFloaty>d__13$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FuserPickupObj_<_RunFloaty>d__13__MoveNext
               (FuserPickupObj___RunFloaty_d__13_o *__this,MethodInfo *method)

{
  int iVar1;
  FuserPickupObj_o *__this_00;
  PickupInst_o *pPVar2;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 != (FuserPickupObj_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).super.Inst;
    if ((pPVar2 != (PickupInst_o *)0x0) && (__this_01 != (UnityEngine_Transform_o *)0x0)) {
      UStack_18.fields.x = (pPVar2->fields).Pos.fields.x;
      UStack_18.fields.y = (pPVar2->fields).Pos.fields.y;
      UStack_18.fields.z = (pPVar2->fields).Pos.fields.z;
      UnityEngine_Transform__set_position(__this_01,&UStack_18,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== FuserPickupObj.<_RunFloaty>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70F7F0 | VA 0x18070F7F0 | Ghidra 函数: FuserPickupObj.<_RunFloaty>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FuserPickupObj_<_RunFloaty>d__13__System_Collections_IEnumerator_Reset
               (FuserPickupObj___RunFloaty_d__13_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FuserPickupObj_<_RunFloaty>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
