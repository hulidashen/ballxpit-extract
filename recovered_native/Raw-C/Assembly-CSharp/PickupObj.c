/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PickupObj :: private void Awake() { } | RVA 0x756740 | VA 0x180756740 | Ghidra 函数: PickupObj$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__Awake(PickupObj_o *__this,MethodInfo *method)

{
  GridSpriteObj_o *pGVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Material_o *source;
  UnityEngine_Material_o *__this_01;
  
  if (DAT_183443662 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443662 = '\x01';
  }
  pGVar1 = (__this->fields).SpriteObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pGVar1 = (__this->fields).SpriteObj;
    if ((pGVar1 == (GridSpriteObj_o *)0x0) ||
       (__this_00 = (pGVar1->fields).Rend, __this_00 == (UnityEngine_SpriteRenderer_o *)0x0)) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    source = UnityEngine_Renderer__GetMaterial__ICF2
                       ((UnityEngine_Renderer_o *)__this_00,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_01,source,(MethodInfo *)0x0);
    UnityEngine_Renderer__SetMaterial__ICF3
              ((UnityEngine_Renderer_o *)__this_00,__this_01,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== PickupObj :: private void InitInternal(PickupInst inst) { } | RVA 0x757F40 | VA 0x180757F40 | Ghidra 函数: PickupObj$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__InitInternal(PickupObj_o *__this,PickupInst_o *inst,MethodInfo *method)

{
  int32_t iVar1;
  PickupInst_o *pPVar2;
  GridSpriteObj_o *pGVar3;
  CamMgr_o *__this_00;
  UnityEngine_SpriteRenderer_o *__this_01;
  PickupVFX_o *pPVar4;
  UnityEngine_Renderer_o *__this_02;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Quaternion_o *pUVar9;
  UnityEngine_MaterialPropertyBlock_o *pUVar10;
  float fVar11;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183443663 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15628);
    DAT_183443663 = '\x01';
  }
  (__this->fields).Inst = inst;
  thunk_FUN_180331db0(&(__this->fields).Inst,inst);
  pPVar2 = (__this->fields).Inst;
  if (pPVar2 == (PickupInst_o *)0x0) goto LAB_180758300;
  (pPVar2->fields).Obj = __this;
  thunk_FUN_180331db0(&(pPVar2->fields).Obj);
  pGVar3 = (__this->fields).SpriteObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar7) {
    pGVar3 = (__this->fields).SpriteObj;
    if (pGVar3 == (GridSpriteObj_o *)0x0) goto LAB_180758300;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pGVar3,(MethodInfo *)0x0);
    __this_00 = CamMgr_TypeInfo->static_fields->I;
    if (((__this_00 == (CamMgr_o *)0x0) ||
        (__this_03 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
        __this_03 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar9 = UnityEngine_Transform__get_localRotation
                           ((UnityEngine_Quaternion_o *)aUStack_28,__this_03,(MethodInfo *)0x0),
       pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_180758300;
    aUStack_28[0].fields.r = (pUVar9->fields).x;
    aUStack_28[0].fields.g = (pUVar9->fields).y;
    aUStack_28[0].fields.b = (pUVar9->fields).z;
    aUStack_28[0].fields.a = (pUVar9->fields).w;
    UnityEngine_Transform__set_localRotation
              (pUVar8,(UnityEngine_Quaternion_o *)aUStack_28,(MethodInfo *)0x0);
    pGVar3 = (__this->fields).SpriteObj;
    if ((pGVar3 == (GridSpriteObj_o *)0x0) ||
       (__this_01 = (pGVar3->fields).Rend, __this_01 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_180758300;
    aUStack_28[0].fields.r = 1.0;
    aUStack_28[0].fields.g = 1.0;
    aUStack_28[0].fields.b = 1.0;
    aUStack_28[0].fields.a = 1.0;
    UnityEngine_SpriteRenderer__set_color(__this_01,aUStack_28,(MethodInfo *)0x0);
    if (inst == (PickupInst_o *)0x0) goto LAB_180758300;
    switch((inst->fields).Type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x12:
      pGVar3 = (__this->fields).SpriteObj;
      if (pGVar3 == (GridSpriteObj_o *)0x0) goto LAB_180758300;
      GridSpriteObj__SetSortLayer(pGVar3,4,(MethodInfo *)0x0);
      break;
    default:
      pGVar3 = (__this->fields).SpriteObj;
      if (pGVar3 == (GridSpriteObj_o *)0x0) goto LAB_180758300;
      GridSpriteObj__SetSortLayer(pGVar3,2,(MethodInfo *)0x0);
    }
  }
  else if (inst == (PickupInst_o *)0x0) goto LAB_180758300;
  if (((inst->fields).Type == 0x14) || ((inst->fields).Type == 0x15)) {
    if ((__this->fields)._matBlock == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
      pUVar10 = (UnityEngine_MaterialPropertyBlock_o *)
                thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
      UnityEngine_MaterialPropertyBlock___ctor(pUVar10,(MethodInfo *)0x0);
      (__this->fields)._matBlock = pUVar10;
      thunk_FUN_180331db0(&(__this->fields)._matBlock,pUVar10);
    }
    pUVar10 = (__this->fields)._matBlock;
    fVar11 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_180758300;
    UnityEngine_MaterialPropertyBlock__SetFloat
              (pUVar10,StringLiteral_15628,fVar11 * 10000.0,(MethodInfo *)0x0);
    pPVar4 = (__this->fields).VFX;
    if ((pPVar4 == (PickupVFX_o *)0x0) ||
       (__this_02 = (UnityEngine_Renderer_o *)(pPVar4->fields).Rend,
       __this_02 == (UnityEngine_Renderer_o *)0x0)) goto LAB_180758300;
    UnityEngine_Renderer__SetPropertyBlock__ICF2
              (__this_02,(__this->fields)._matBlock,(MethodInfo *)0x0);
  }
  iVar1 = (inst->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = StatUtl__IsGold(iVar1,(MethodInfo *)0x0);
  if ((bVar7) || ((inst->fields).Type == 0xf)) {
LAB_180758239:
    pPVar4 = (__this->fields).VFX;
    if (pPVar4 == (PickupVFX_o *)0x0) goto LAB_180758300;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pPVar4,(MethodInfo *)0x0);
    fVar11 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_180758300;
    aUStack_28[0].fields.r = 0.0;
    aUStack_28[0].fields.g = 0.0;
    aUStack_28[0].fields.b = fVar11 * 360.0;
    UnityEngine_Transform__set_localEulerAngles
              (pUVar8,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
  }
  else {
    iVar1 = (inst->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = StatUtl__IsResource(iVar1,(MethodInfo *)0x0);
    if (bVar7) {
      pPVar4 = (__this->fields).VFX;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pPVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar7) goto LAB_180758239;
    }
  }
  pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.r = (pUVar5->oneVector).fields.x;
    aUStack_28[0].fields.g = (pUVar5->oneVector).fields.y;
    aUStack_28[0].fields.b = (pUVar5->oneVector).fields.z;
    UnityEngine_Transform__set_localScale
              (pUVar8,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
    return;
  }
LAB_180758300:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== PickupObj :: public virtual void Init(PickupInst inst) { } | RVA 0x758330 | VA 0x180758330 | Ghidra 函数: PickupObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__Init(PickupObj_o *__this,PickupInst_o *inst,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183443664 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443664 = '\x01';
  }
  PickupObj__InitInternal(__this,inst,(MethodInfo *)0x0);
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183443665 == '\0') {
    FUN_1802b54c0(&PickupObj_<_AnimateDrop>d__19_TypeInfo);
    DAT_183443665 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateDrop>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  (__this->fields).CurState = 1;
  return;
}

/* ==================== PickupObj :: public void InitBase(PickupInst inst) { } | RVA 0x757F20 | VA 0x180757F20 | Ghidra 函数: PickupObj$$InitBase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__InitBase(PickupObj_o *__this,PickupInst_o *inst,MethodInfo *method)

{
  PickupObj__InitInternal(__this,inst,(MethodInfo *)0x0);
  (__this->fields).CurState = 1;
  return;
}

/* ==================== PickupObj :: public void SetState(PickupObjState st) { } | RVA 0x758640 | VA 0x180758640 | Ghidra 函数: PickupObj$$SetState__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__SetState__ICF12(PickupObj_o *__this,int32_t st,MethodInfo *method)

{
  (__this->fields).CurState = st;
  return;
}

/* ==================== PickupObj :: private IEnumerator<float> _AnimateDrop() { } | RVA 0x7587A0 | VA 0x1807587A0 | Ghidra 函数: PickupObj$$_AnimateDrop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupObj___AnimateDrop(PickupObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443665 == '\0') {
    FUN_1802b54c0(&PickupObj_<_AnimateDrop>d__19_TypeInfo);
    DAT_183443665 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateDrop>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupObj :: public void RunFloaty() { } | RVA 0x758540 | VA 0x180758540 | Ghidra 函数: PickupObj$$RunFloaty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__RunFloaty(PickupObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183443666 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443666 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  coroutine = (System_Collections_Generic_IEnumerator_float__o *)
              (*(__this->klass->vtable)._11__RunFloaty.methodPtr)(__this);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== PickupObj :: protected virtual IEnumerator<float> _RunFloaty() { } | RVA 0x7589F0 | VA 0x1807589F0 | Ghidra 函数: PickupObj$$_RunFloaty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupObj___RunFloaty(PickupObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443667 == '\0') {
    FUN_1802b54c0(&PickupObj_<_RunFloaty>d__21_TypeInfo);
    DAT_183443667 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_RunFloaty>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupObj :: public void RunNonFloaty() { } | RVA 0x7585C0 | VA 0x1807585C0 | Ghidra 函数: PickupObj$$RunNonFloaty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__RunNonFloaty(PickupObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183443668 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443668 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  coroutine = (System_Collections_Generic_IEnumerator_float__o *)
              (*(__this->klass->vtable)._12__RunNonFloaty.methodPtr)(__this);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== PickupObj :: protected virtual IEnumerator<float> _RunNonFloaty() { } | RVA 0x758A60 | VA 0x180758A60 | Ghidra 函数: PickupObj$$_RunNonFloaty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupObj___RunNonFloaty(PickupObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443669 == '\0') {
    FUN_1802b54c0(&PickupObj_<_RunNonFloaty>d__23_TypeInfo);
    DAT_183443669 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_RunNonFloaty>d__23_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupObj :: public void Reset() { } | RVA 0x758420 | VA 0x180758420 | Ghidra 函数: PickupObj$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__Reset(PickupObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  PartSys_o *pPVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344366a == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344366a = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._timerAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._curAnim.fields._id,(MethodInfo *)0x0);
  x = (UnityEngine_Object_o *)(__this->fields).Col;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).Col;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180758530;
    UnityEngine_Behaviour__set_enabled(__this_00,true,(MethodInfo *)0x0);
  }
  pPVar1 = (__this->fields).PartTrail;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pPVar1 = (__this->fields).PartTrail;
    if (pPVar1 == (PartSys_o *)0x0) {
LAB_180758530:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    PartSys__DetachAndRemove(pPVar1,true,(MethodInfo *)0x0);
    (__this->fields).PartTrail = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).PartTrail,0);
  }
  return;
}

/* ==================== PickupObj :: public void CancelAnims() { } | RVA 0x756810 | VA 0x180756810 | Ghidra 函数: PickupObj$$CancelAnims ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__CancelAnims(PickupObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344366b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344366b = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._timerAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._curAnim.fields._id,(MethodInfo *)0x0);
  return;
}

/* ==================== PickupObj :: public virtual void AttachPickupTrail() { } | RVA 0x7563D0 | VA 0x1807563D0 | Ghidra 函数: PickupObj$$AttachPickupTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__AttachPickupTrail(PickupObj_o *__this,MethodInfo *method)

{
  FXMgr_o *__this_00;
  PickupVFX_o *pPVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  PickupInst_o *pPVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  PartSys_o *pPVar7;
  UnityEngine_Transform_o *p;
  UnityEngine_Color_o *pUVar8;
  UnityEngine_ParticleSystem_MinMaxGradient_o *pUVar9;
  ColorMgr_o *pCVar10;
  int32_t dt;
  UnityEngine_Vector3_o UStack_a8;
  float fStack_9c;
  UnityEngine_Color_o UStack_98;
  int32_t iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined8 uStack_58;
  UnityEngine_ParticleSystem_MinMaxGradient_o UStack_48;
  
  if (DAT_18344366c == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344366c = '\x01';
  }
  if ((__this->fields).AttachTrailOnPickup == false) {
    return;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if (bVar5) {
    return;
  }
  __this_00 = FXMgr_TypeInfo->static_fields->I;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (__this_00 == (FXMgr_o *)0x0) goto LAB_180756730;
  pPVar7 = FXMgr__AttachPartSys(__this_00,0xb,pUVar6,(MethodInfo *)0x0);
  (__this->fields).PartTrail = pPVar7;
  thunk_FUN_180331db0(&(__this->fields).PartTrail);
  pPVar1 = (__this->fields).VFX;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pPVar7 = (__this->fields).PartTrail;
    if (pPVar7 == (PartSys_o *)0x0) goto LAB_180756730;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
    pPVar1 = (__this->fields).VFX;
    if ((pPVar1 == (PickupVFX_o *)0x0) ||
       (p = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pPVar1,(MethodInfo *)0x0),
       pUVar6 == (UnityEngine_Transform_o *)0x0)) goto LAB_180756730;
    UnityEngine_Transform__SetParent__ICF2(pUVar6,p,(MethodInfo *)0x0);
    pPVar7 = (__this->fields).PartTrail;
    if (pPVar7 == (PartSys_o *)0x0) goto LAB_180756730;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_180756730;
    UStack_a8.fields.x = (pUVar2->zeroVector).fields.x;
    UStack_a8.fields.y = (pUVar2->zeroVector).fields.y;
    UStack_a8.fields.z = (pUVar2->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition(pUVar6,&UStack_a8,(MethodInfo *)0x0);
  }
  pPVar3 = (__this->fields).Inst;
  UStack_a8.fields.x = 1.0;
  UStack_a8.fields.y = 1.0;
  UStack_a8.fields.z = 1.0;
  fStack_9c = 0.5;
  if (pPVar3 == (PickupInst_o *)0x0) goto LAB_180756730;
  if (((pPVar3->fields).Type == 8) || ((pPVar3->fields).Type == 9)) {
    pCVar10 = ColorMgr_TypeInfo->static_fields->I;
    if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
    dt = 0;
LAB_180756682:
    pUVar8 = ColorMgr__GetColor(&UStack_98,pCVar10,dt,(MethodInfo *)0x0);
    UStack_a8.fields.x = (pUVar8->fields).r;
    UStack_a8.fields.y = (pUVar8->fields).g;
    UStack_a8.fields.z = (pUVar8->fields).b;
    fStack_9c = (pUVar8->fields).a;
LAB_180756691:
    UStack_98.fields.a = 0.6;
  }
  else {
    if ((pPVar3->fields).Type == 0xb) {
      pCVar10 = ColorMgr_TypeInfo->static_fields->I;
      if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
      dt = 1;
      goto LAB_180756682;
    }
    if ((pPVar3->fields).Type == 0xc) {
      pCVar10 = ColorMgr_TypeInfo->static_fields->I;
      if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
      dt = 2;
      goto LAB_180756682;
    }
    if ((pPVar3->fields).Type == 0xd) {
      pCVar10 = ColorMgr_TypeInfo->static_fields->I;
      if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
      dt = 3;
      goto LAB_180756682;
    }
    if ((pPVar3->fields).Type == 1) {
      pCVar10 = ColorMgr_TypeInfo->static_fields->I;
      if (pCVar10 == (ColorMgr_o *)0x0) goto LAB_180756730;
      UStack_a8.fields.x = (pCVar10->fields).HealthColor.fields.r;
      UStack_a8.fields.y = (pCVar10->fields).HealthColor.fields.g;
      UStack_a8.fields.z = (pCVar10->fields).HealthColor.fields.b;
      fStack_9c = (pCVar10->fields).HealthColor.fields.a;
      goto LAB_180756691;
    }
    UStack_98.fields.a = 0.5;
  }
  pPVar7 = (__this->fields).PartTrail;
  UStack_98.fields.r = UStack_a8.fields.x;
  UStack_98.fields.b = UStack_a8.fields.z;
  UStack_98.fields.g = UStack_a8.fields.y;
  pUVar9 = UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit
                     (&UStack_48,&UStack_98,(MethodInfo *)0x0);
  if (pPVar7 != (PartSys_o *)0x0) {
    iStack_88 = (pUVar9->fields).m_Mode;
    uStack_84 = *(undefined4 *)&(pUVar9->fields).field_0x4;
    uStack_80 = *(undefined4 *)&(pUVar9->fields).m_GradientMin;
    uStack_7c = *(undefined4 *)((longlong)&(pUVar9->fields).m_GradientMin + 4);
    uStack_78 = *(undefined4 *)&(pUVar9->fields).m_GradientMax;
    uStack_74 = *(undefined4 *)((longlong)&(pUVar9->fields).m_GradientMax + 4);
    fStack_70 = (pUVar9->fields).m_ColorMin.fields.r;
    fStack_6c = (pUVar9->fields).m_ColorMin.fields.g;
    fStack_68 = (pUVar9->fields).m_ColorMin.fields.b;
    fStack_64 = (pUVar9->fields).m_ColorMin.fields.a;
    fStack_60 = (pUVar9->fields).m_ColorMax.fields.r;
    fStack_5c = (pUVar9->fields).m_ColorMax.fields.g;
    uStack_58._0_4_ = (pUVar9->fields).m_ColorMax.fields.b;
    uStack_58._4_4_ = (pUVar9->fields).m_ColorMax.fields.a;
    (*(pPVar7->klass->vtable)._10_SetStartColor.methodPtr)
              (pPVar7,&iStack_88,(pPVar7->klass->vtable)._10_SetStartColor.method);
    return;
  }
LAB_180756730:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PickupObj :: public void ClearPickupTrail() { } | RVA 0x756880 | VA 0x180756880 | Ghidra 函数: PickupObj$$ClearPickupTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__ClearPickupTrail(PickupObj_o *__this,MethodInfo *method)

{
  PartSys_o *pPVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344366d == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344366d = '\x01';
  }
  pPVar1 = (__this->fields).PartTrail;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pPVar1 = (__this->fields).PartTrail;
    if (pPVar1 == (PartSys_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    PartSys__DetachAndRemove(pPVar1,true,(MethodInfo *)0x0);
    (__this->fields).PartTrail = (PartSys_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).PartTrail,0);
  }
  return;
}

/* ==================== PickupObj :: public void StartPlayerPickUp(int controllerIdx) { } | RVA 0x758650 | VA 0x180758650 | Ghidra 函数: PickupObj$$StartPlayerPickUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__StartPlayerPickUp(PickupObj_o *__this,int32_t controllerIdx,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344366e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344366e = '\x01';
  }
  if ((__this->fields).CurState == 1) {
    MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._timerAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
    MEC_Timing__KillCoroutines
              ((MEC_CoroutineHandle_o)(__this->fields)._curAnim.fields._id,(MethodInfo *)0x0);
    if (DAT_18344366f == '\0') {
      FUN_1802b54c0(&PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
      DAT_18344366f = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(int32_t *)&msg[2].klass = controllerIdx;
    MVar1 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  }
  return;
}

/* ==================== PickupObj :: private IEnumerator<float> _AnimatePlayerPickUp(int controllerIdx) { } | RVA 0x758970 | VA 0x180758970 | Ghidra 函数: PickupObj$$_AnimatePlayerPickUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupObj___AnimatePlayerPickUp(PickupObj_o *__this,int32_t controllerIdx,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344366f == '\0') {
    FUN_1802b54c0(&PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
    DAT_18344366f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = controllerIdx;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupObj :: private void CompletePickup() { } | RVA 0x756920 | VA 0x180756920 | Ghidra 函数: PickupObj$$CompletePickup ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__CompletePickup(PickupObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  PickupInst_o *pPVar5;
  UpgradeMgr_o *pUVar6;
  BallMgr_o *pBVar7;
  Player_o *pPVar8;
  GridMgr_o *pGVar9;
  ThreadSafeRandom_o *pTVar10;
  BallMgr_o *pBVar11;
  System_Collections_Generic_List_BallObj__o *pSVar12;
  SaveMgr_o *pSVar13;
  MetaSaveData_o *pMVar14;
  System_Int32_array *pSVar15;
  InputMgr_o *__this_00;
  SerializedObjectPool_PickupObj__array *pSVar16;
  FastPool_T__o *pFVar17;
  PlayerCharController_array *pPVar18;
  InfoDB_o *pIVar19;
  BuildingInfo_array *pBVar20;
  BuildingInfo_o *pBVar21;
  GameCheatMgr_o *pGVar22;
  BuildingMgr_o *pBVar23;
  InGameUI_o *__this_01;
  CharBattleInst_o *pCVar24;
  System_Collections_Generic_List_T__o *__this_02;
  System_Object_array *pSVar25;
  EggFoundUI_o *pEVar26;
  FXMgr_o *pFVar27;
  GameMgr_o *pGVar28;
  BlueprintFoundUI_o *pBVar29;
  BattleSaveData_o *pBVar30;
  System_Collections_Generic_List_BuildingType__o *pSVar31;
  PickupMgr_o *pPVar32;
  code *pcVar33;
  System_String_o *str0;
  MethodInfo *pMVar34;
  bool bVar35;
  int32_t iVar36;
  int32_t max;
  int iVar37;
  PassiveInst_o *pPVar38;
  UnityEngine_Transform_o *pUVar39;
  UnityEngine_Vector3_o *pUVar40;
  UnityEngine_Vector2_o UVar41;
  HeroInst_o *__this_03;
  Joint2D_o *__this_04;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  PickupObj_o *__this_05;
  System_String_o *pSVar42;
  PoolMgr_o *pPVar43;
  uint uVar44;
  longlong lVar45;
  float fVar46;
  float fVar47;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_183443670 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BlueprintFoundUI_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&EggFoundUI_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&HeroInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PetType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Item__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5361);
    FUN_1802b54c0(&StringLiteral_5354);
    DAT_183443670 = '\x01';
  }
  pPVar5 = (__this->fields).Inst;
  if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
  iVar36 = (pPVar5->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar35 = StatUtl__IsXP(iVar36,(MethodInfo *)0x0);
  pSVar42 = (System_String_o *)0x0;
  if (bVar35) {
    pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
    if (0.0 < (pUVar6->fields).GemBabyChance) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if ((pGVar9 == (GridMgr_o *)0x0) ||
         (pTVar10 = (pGVar9->fields).MiscRndThreadSafe, pTVar10 == (ThreadSafeRandom_o *)0x0))
      goto LAB_180757eb6;
      fVar46 = ThreadSafeRandom__RandomValue(pTVar10,(MethodInfo *)0x0);
      pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
      if (fVar46 < (pUVar6->fields).GemBabyChance) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar9 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180757eb6;
        pTVar10 = (pGVar9->fields).MiscRndThreadSafe;
        pBVar7 = BallMgr_TypeInfo->static_fields->I;
        if (pBVar7 == (BallMgr_o *)0x0) goto LAB_180757eb6;
        fVar46 = BallMgr__GetMinTheta(pBVar7,(MethodInfo *)0x0);
        pBVar7 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar7 == (BallMgr_o *)0x0) ||
           (fVar47 = BallMgr__GetMaxTheta(pBVar7,(MethodInfo *)0x0),
           pTVar10 == (ThreadSafeRandom_o *)0x0)) goto LAB_180757eb6;
        fVar46 = ThreadSafeRandom__RandomRange(pTVar10,fVar46,fVar47,(MethodInfo *)0x0);
        pBVar7 = BallMgr_TypeInfo->static_fields->I;
        pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
        pPVar38 = UpgradeMgr__GetPassive(pUVar6,0x16,(MethodInfo *)0x0);
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pPVar8 = Player_TypeInfo->static_fields->I;
        if ((pPVar8 == (Player_o *)0x0) ||
           (pUVar39 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
           pUVar39 == (UnityEngine_Transform_o *)0x0)) goto LAB_180757eb6;
        pUVar40 = UnityEngine_Transform__get_position(&UStack_68,pUVar39,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar40->fields).x;
        uVar3._4_4_ = (pUVar40->fields).y;
        fVar47 = (pUVar40->fields).z;
        pBVar11 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar11 == (BallMgr_o *)0x0) ||
           (UVar41 = BallMgr__ThetaToAimDir(pBVar11,fVar46,(MethodInfo *)0x0),
           pBVar7 == (BallMgr_o *)0x0)) goto LAB_180757eb6;
        UStack_68.fields._0_8_ = uVar3;
        UStack_68.fields.z = fVar47;
        BallMgr__CreatePassiveSideBall(pBVar7,pPVar38,&UStack_68,UVar41,(MethodInfo *)0x0);
      }
    }
    pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
    if (0 < (pUVar6->fields).GemWindBallLvl) {
      pBVar7 = BallMgr_TypeInfo->static_fields->I;
      if ((pBVar7 == (BallMgr_o *)0x0) ||
         (pSVar12 = (pBVar7->fields).AdultSideBalls,
         pSVar12 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_180757eb6;
      if ((pSVar12->fields)._size < 0x1e) {
        __this_03 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
        HeroInst___ctor(__this_03,0x1e,(MethodInfo *)0x0);
        pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar6 == (UpgradeMgr_o *)0x0) || (__this_03 == (HeroInst_o *)0x0)) goto LAB_180757eb6;
        (__this_03->fields).super.Lvl = (pUVar6->fields).GemWindBallLvl + -1;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar9 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180757eb6;
        pTVar10 = (pGVar9->fields).MiscRndThreadSafe;
        pBVar7 = BallMgr_TypeInfo->static_fields->I;
        if (pBVar7 == (BallMgr_o *)0x0) goto LAB_180757eb6;
        fVar46 = BallMgr__GetMinTheta(pBVar7,(MethodInfo *)0x0);
        pBVar7 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar7 == (BallMgr_o *)0x0) ||
           (fVar47 = BallMgr__GetMaxTheta(pBVar7,(MethodInfo *)0x0),
           pTVar10 == (ThreadSafeRandom_o *)0x0)) goto LAB_180757eb6;
        fVar46 = ThreadSafeRandom__RandomRange(pTVar10,fVar46,fVar47,(MethodInfo *)0x0);
        pBVar7 = BallMgr_TypeInfo->static_fields->I;
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar8 = Player_TypeInfo->static_fields->I;
        if ((pPVar8 == (Player_o *)0x0) ||
           (pUVar39 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
           pUVar39 == (UnityEngine_Transform_o *)0x0)) goto LAB_180757eb6;
        pUVar40 = UnityEngine_Transform__get_position(&UStack_68,pUVar39,(MethodInfo *)0x0);
        uVar4._0_4_ = (pUVar40->fields).x;
        uVar4._4_4_ = (pUVar40->fields).y;
        fVar47 = (pUVar40->fields).z;
        pBVar11 = BallMgr_TypeInfo->static_fields->I;
        if ((pBVar11 == (BallMgr_o *)0x0) ||
           (UVar41 = BallMgr__ThetaToAimDir(pBVar11,fVar46,(MethodInfo *)0x0),
           pBVar7 == (BallMgr_o *)0x0)) goto LAB_180757eb6;
        UStack_68.fields._0_8_ = uVar4;
        UStack_68.fields.z = fVar47;
        BallMgr__CreateAdultSideBall
                  (pBVar7,(HeroInst_o *)0x0,__this_03,&UStack_68,UVar41,2,(MethodInfo *)0x0);
      }
    }
  }
  else {
    pPVar5 = (__this->fields).Inst;
    if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
    iVar36 = (pPVar5->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar35 = StatUtl__IsResource(iVar36,(MethodInfo *)0x0);
    if (!bVar35) {
      pPVar5 = (__this->fields).Inst;
      if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
      iVar36 = (pPVar5->fields).Type;
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar35 = StatUtl__IsGold(iVar36,(MethodInfo *)0x0);
      if (!bVar35) goto LAB_180757096;
    }
    pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
    iVar36 = UpgradeMgr__GetMiscBonus(pUVar6,7,(MethodInfo *)0x0);
    if (0 < iVar36) {
      pBVar7 = BallMgr_TypeInfo->static_fields->I;
      pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar6 == (UpgradeMgr_o *)0x0) goto LAB_180757eb6;
      pPVar38 = UpgradeMgr__GetPassive(pUVar6,0x4f,(MethodInfo *)0x0);
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pPVar8 = Player_TypeInfo->static_fields->I;
      if ((pPVar8 == (Player_o *)0x0) ||
         (pUVar39 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
         pUVar39 == (UnityEngine_Transform_o *)0x0)) goto LAB_180757eb6;
      pUVar40 = UnityEngine_Transform__get_position(&UStack_68,pUVar39,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar40->fields).x;
      uVar2._4_4_ = (pUVar40->fields).y;
      fVar46 = (pUVar40->fields).z;
      pUVar6 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar6 == (UpgradeMgr_o *)0x0) ||
         (max = UpgradeMgr__GetMiscBonus(pUVar6,8,(MethodInfo *)0x0), pBVar7 == (BallMgr_o *)0x0))
      goto LAB_180757eb6;
      UStack_68.fields._0_8_ = uVar2;
      UStack_68.fields.z = fVar46;
      BallMgr__LaunchRandomBabiesPassive
                (pBVar7,pPVar38,&UStack_68,iVar36,max,9999.0,9999.0,(MethodInfo *)0x0);
    }
  }
LAB_180757096:
  pSVar13 = SaveMgr_TypeInfo->static_fields->I;
  if ((((pSVar13 == (SaveMgr_o *)0x0) ||
       (pMVar14 = (pSVar13->fields).MetaSave, pMVar14 == (MetaSaveData_o *)0x0)) ||
      (pPVar5 = (__this->fields).Inst, pPVar5 == (PickupInst_o *)0x0)) ||
     (pSVar15 = (pMVar14->fields).NumPickupsGot, pSVar15 == (System_Int32_array *)0x0))
  goto LAB_180757eb6;
  uVar44 = (pPVar5->fields).Type;
  if (*(uint *)&pSVar15->max_length <= uVar44) goto LAB_180757eb0;
  pSVar15->m_Items[(int)uVar44] = pSVar15->m_Items[(int)uVar44] + 1;
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar8 = Player_TypeInfo->static_fields->I;
  if (pPVar8 == (Player_o *)0x0) goto LAB_180757eb6;
  Player__VibrateController(pPVar8,0.03,0.1,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 == (InputMgr_o *)0x0) goto LAB_180757eb6;
  InputMgr__RunHaptics(__this_00,0.0,(MethodInfo *)0x0);
  pPVar5 = (__this->fields).Inst;
  if (pPVar5 == (PickupInst_o *)0x0) goto LAB_180757eb6;
  switch((pPVar5->fields).Type) {
  case 0:
  case 6:
  case 10:
  case 0x10:
    pPVar5 = (__this->fields).Inst;
    if ((pPVar5 == (PickupInst_o *)0x0) ||
       (iVar37 = (pPVar5->fields).ExtraData,
       PickupMgr_TypeInfo->static_fields->I == (PickupMgr_o *)0x0)) goto LAB_180757eb6;
    if (DAT_18344365a == '\0') {
      FUN_1802b54c0(&BattleSaveData_TypeInfo);
      FUN_1802b54c0(&BuildingMgr_TypeInfo);
      FUN_1802b54c0(&GameCheatMgr_TypeInfo);
      FUN_1802b54c0(&InGameUI_TypeInfo);
      DAT_18344365a = '\x01';
    }
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    pGVar22 = GameCheatMgr_TypeInfo->static_fields->I;
    if (pGVar22 == (GameCheatMgr_o *)0x0) goto LAB_180757eb6;
    if ((pGVar22->fields).DisableLevelUp == false) {
      pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar30 == (BattleSaveData_o *)0x0) goto LAB_180757eb6;
      bVar35 = BattleSaveData__IsGameplayOver(pBVar30,(MethodInfo *)0x0);
      if (!bVar35) {
        pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar30 == (BattleSaveData_o *)0x0) ||
           (pBVar23 = BuildingMgr_TypeInfo->static_fields->I, pBVar23 == (BuildingMgr_o *)0x0))
        goto LAB_180757eb6;
        (pBVar30->fields).CurXP =
             ((pBVar23->fields).BonusXP + 1.0) * (float)iVar37 + (pBVar30->fields).CurXP;
        __this_01 = InGameUI_TypeInfo->static_fields->I;
        if (__this_01 == (InGameUI_o *)0x0) goto LAB_180757eb6;
        InGameUI__RefreshXP(__this_01,true,(MethodInfo *)0x0);
      }
    }
    break;
  case 1:
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar8 = Player_TypeInfo->static_fields->I;
    if (pPVar8 == (Player_o *)0x0) goto LAB_180757eb6;
    Player__Heal(pPVar8,10.0,(MethodInfo *)0x0);
    break;
  case 7:
    pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar30 == (BattleSaveData_o *)0x0) goto LAB_180757eb6;
    bVar35 = BattleSaveData__IsGameplayOver(pBVar30,(MethodInfo *)0x0);
    if (!bVar35) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar8 = Player_TypeInfo->static_fields->I;
      if (pPVar8 == (Player_o *)0x0) goto LAB_180757eb6;
      if (DAT_183443698 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183443698 = '\x01';
      }
      if (DAT_183443699 == '\0') {
        FUN_1802b54c0(&Player_<_RunFuserFX>d__80_TypeInfo);
        DAT_183443699 = '\x01';
      }
      __this_04 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunFuserFX>d__80_TypeInfo);
      Joint2D___ctor__ICF601(__this_04,0,(MethodInfo *)0x0);
      if (__this_04 == (Joint2D_o *)0x0) goto LAB_180757eb6;
      (__this_04->fields).gameObject = (UnityEngine_GameObject_o *)pPVar8;
      thunk_FUN_180331db0(&(__this_04->fields).gameObject);
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
      coroutine = MECExtensionMethods__CancelWith
                            ((System_Collections_Generic_IEnumerator_float__o *)__this_04,gameObject
                             ,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    }
    break;
  case 8:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,0,10,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,0,10,(MethodInfo *)0x0);
    break;
  case 9:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,0,1,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,0,1,(MethodInfo *)0x0);
    break;
  case 0xb:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,1,1,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,1,1,(MethodInfo *)0x0);
    break;
  case 0xc:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,2,1,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,2,1,(MethodInfo *)0x0);
    break;
  case 0xd:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,3,1,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,3,1,(MethodInfo *)0x0);
    break;
  case 0xe:
    pPVar43 = PoolMgr_TypeInfo->static_fields->I;
    if (pPVar43 != (PoolMgr_o *)0x0) {
      lVar45 = 0x20;
      while (pSVar16 = (pPVar43->fields).PickupPool,
            pSVar16 != (SerializedObjectPool_PickupObj__array *)0x0) {
        uVar44 = (uint)pSVar42;
        if (*(int *)&pSVar16->max_length <= (int)uVar44) goto LAB_180757e4a;
        pPVar43 = PoolMgr_TypeInfo->static_fields->I;
        if ((pPVar43 == (PoolMgr_o *)0x0) ||
           (pSVar16 = (pPVar43->fields).PickupPool,
           pSVar16 == (SerializedObjectPool_PickupObj__array *)0x0)) break;
        if (*(uint *)&pSVar16->max_length <= uVar44) goto LAB_180757eb0;
        pFVar17 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar45 + -0x20);
        if (pFVar17 == (FastPool_T__o *)0x0) break;
        iVar37 = FastPool<object>__get_Count__ICF9
                           (pFVar17,(MethodInfo_AEC120 *)
                                    Method_SerializedObjectPool<PickupObj>_get_Count__);
        while (iVar37 = iVar37 + -1, -1 < iVar37) {
          pPVar43 = PoolMgr_TypeInfo->static_fields->I;
          if ((pPVar43 == (PoolMgr_o *)0x0) ||
             (pSVar16 = (pPVar43->fields).PickupPool,
             pSVar16 == (SerializedObjectPool_PickupObj__array *)0x0)) goto LAB_180757eb6;
          if (*(uint *)&pSVar16->max_length <= uVar44) goto LAB_180757eb0;
          pFVar17 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar45 + -0x20);
          if ((pFVar17 == (FastPool_T__o *)0x0) ||
             (__this_05 = (PickupObj_o *)
                          FastPool<object>__get_Item__ICF3
                                    (pFVar17,iVar37,
                                     (MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<PickupObj>_get_Item__),
             __this_05 == (PickupObj_o *)0x0)) goto LAB_180757eb6;
          if ((__this_05->fields).CurState == 1) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar8 = Player_TypeInfo->static_fields->I;
            if ((pPVar8 == (Player_o *)0x0) ||
               (pPVar18 = (pPVar8->fields).CharControllers,
               pPVar18 == (PlayerCharController_array *)0x0)) goto LAB_180757eb6;
            iVar36 = UnityEngine_Random__Range__ICF2
                               (0,*(int32_t *)&pPVar18->max_length,(MethodInfo *)0x0);
            PickupObj__StartPlayerPickUp(__this_05,iVar36,(MethodInfo *)0x0);
          }
        }
        lVar45 = lVar45 + 8;
        pSVar42 = (System_String_o *)(ulonglong)(uVar44 + 1);
        pPVar43 = PoolMgr_TypeInfo->static_fields->I;
        if (pPVar43 == (PoolMgr_o *)0x0) break;
      }
    }
    goto LAB_180757eb6;
  case 0xf:
    pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
    bVar35 = CharBattleInst__HasProp(pCVar24,0,(MethodInfo *)0x0);
    if (bVar35) {
      pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
      bVar35 = CharBattleInst__HasProp(pCVar24,1,(MethodInfo *)0x0);
      if (!bVar35) goto code_r0x0001807577ca;
    }
    else {
code_r0x0001807577ca:
      pGVar28 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
      if ((pGVar28->fields).CurState != 5) {
        pPVar5 = (__this->fields).Inst;
        if ((pPVar5 == (PickupInst_o *)0x0) ||
           (pBVar29 = BlueprintFoundUI_TypeInfo->static_fields->I,
           pBVar29 == (BlueprintFoundUI_o *)0x0)) goto LAB_180757eb6;
        BlueprintFoundUI__ActivateBuilding(pBVar29,(pPVar5->fields).ExtraData,(MethodInfo *)0x0);
        break;
      }
    }
    str0 = StringLiteral_5354;
    pIVar19 = InfoDB_TypeInfo->static_fields->I;
    if (((pIVar19 == (InfoDB_o *)0x0) ||
        (pPVar5 = (__this->fields).Inst, pPVar5 == (PickupInst_o *)0x0)) ||
       (pBVar20 = (pIVar19->fields).Buildings, pBVar20 == (BuildingInfo_array *)0x0))
    goto LAB_180757eb6;
    uVar44 = (pPVar5->fields).ExtraData;
    if (*(uint *)&pBVar20->max_length <= uVar44) {
LAB_180757eb0:
      FUN_1802b5700();
      pcVar33 = (code *)swi(3);
      (*pcVar33)();
      return;
    }
    pBVar21 = pBVar20->m_Items[(int)uVar44];
    if (pBVar21 != (BuildingInfo_o *)0x0) {
      pSVar42 = (System_String_o *)
                (*(pBVar21->klass->vtable)._3_ToString.methodPtr)
                          (pBVar21,(pBVar21->klass->vtable)._3_ToString.method);
    }
    pSVar42 = System_String__Concat(str0,pSVar42,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar42,(MethodInfo *)0x0);
    pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
    if (((pBVar30 == (BattleSaveData_o *)0x0) ||
        (pPVar5 = (__this->fields).Inst, pPVar5 == (PickupInst_o *)0x0)) ||
       (pSVar31 = (pBVar30->fields).QueuedFoundBlueprints,
       pSVar31 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto LAB_180757eb6;
    FUN_1800039a0(pSVar31,(pPVar5->fields).ExtraData);
    pPVar5 = (__this->fields).Inst;
    if ((pPVar5 == (PickupInst_o *)0x0) ||
       (pSVar13 = SaveMgr_TypeInfo->static_fields->I, pSVar13 == (SaveMgr_o *)0x0))
    goto LAB_180757eb6;
    SaveMgr__GainBlueprint(pSVar13,(pPVar5->fields).ExtraData,(MethodInfo *)0x0);
    break;
  case 0x11:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,0,100,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,0,100,(MethodInfo *)0x0);
    break;
  case 0x12:
    pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
    bVar35 = CharBattleInst__HasProp(pCVar24,0,(MethodInfo *)0x0);
    if (bVar35) {
      pCVar24 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar24 == (CharBattleInst_o *)0x0) goto LAB_180757eb6;
      bVar35 = CharBattleInst__HasProp(pCVar24,1,(MethodInfo *)0x0);
      pMVar34 = Method_System_Collections_Generic_List<PetType>_Add__;
      if (bVar35) {
        pGVar28 = GameMgr_TypeInfo->static_fields->I;
        if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
        pPVar5 = (__this->fields).Inst;
        __this_02 = (System_Collections_Generic_List_T__o *)(pGVar28->fields).QueuedFoundEggs;
        if ((pPVar5 == (PickupInst_o *)0x0) ||
           (iVar36 = (pPVar5->fields).ExtraData,
           __this_02 == (System_Collections_Generic_List_T__o *)0x0)) goto LAB_180757eb6;
        piVar1 = &(__this_02->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar25 = (__this_02->fields)._items;
        if (pSVar25 == (System_Object_array *)0x0) goto LAB_180757eb6;
        uVar44 = (__this_02->fields)._size;
        if (uVar44 < *(uint *)&pSVar25->max_length) {
          (__this_02->fields)._size = uVar44 + 1;
          if (*(uint *)&pSVar25->max_length <= uVar44) goto LAB_180757eb0;
          *(int32_t *)((longlong)pSVar25->m_Items + (longlong)(int)uVar44 * 4) = iVar36;
        }
        else {
          System_Collections_Generic_List<Int32Enum>__AddWithResize
                    (__this_02,iVar36,(MethodInfo_13AF760 *)pMVar34->klass->rgctx_data[0xe].method);
        }
        break;
      }
    }
    pPVar5 = (__this->fields).Inst;
    if ((pPVar5 == (PickupInst_o *)0x0) ||
       (pEVar26 = EggFoundUI_TypeInfo->static_fields->I, pEVar26 == (EggFoundUI_o *)0x0))
    goto LAB_180757eb6;
    (pEVar26->fields).TgtEgg = (pPVar5->fields).ExtraData;
    pGVar28 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
    GameMgr__SetState(pGVar28,8,false,(MethodInfo *)0x0);
    break;
  case 0x13:
  case 0x16:
    pGVar28 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar28 == (GameMgr_o *)0x0) goto LAB_180757eb6;
    if ((pGVar28->fields).CurState == 5) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_5361,(MethodInfo *)0x0);
      pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar30 == (BattleSaveData_o *)0x0) ||
         (pSVar31 = (pBVar30->fields).QueuedFoundBlueprints,
         pSVar31 == (System_Collections_Generic_List_BuildingType__o *)0x0)) goto LAB_180757eb6;
      FUN_1800039a0(pSVar31,0xffffffff);
    }
    else {
      pBVar29 = BlueprintFoundUI_TypeInfo->static_fields->I;
      if (pBVar29 == (BlueprintFoundUI_o *)0x0) goto LAB_180757eb6;
      BlueprintFoundUI__ActivateGear(pBVar29,(MethodInfo *)0x0);
    }
    break;
  case 0x14:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,4,1,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,4,1,(MethodInfo *)0x0);
    break;
  case 0x15:
    pFVar27 = FXMgr_TypeInfo->static_fields->I;
    pUVar39 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((pUVar39 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar40 = UnityEngine_Transform__get_position(aUStack_58,pUVar39,(MethodInfo *)0x0),
       pFVar27 == (FXMgr_o *)0x0)) goto LAB_180757eb6;
    UStack_68.fields.x = (pUVar40->fields).x;
    UStack_68.fields.y = (pUVar40->fields).y;
    UStack_68.fields.z = (pUVar40->fields).z;
    FXMgr__CreateResourcePart(pFVar27,&UStack_68,4,10,false,(MethodInfo *)0x0);
    pPVar32 = PickupMgr_TypeInfo->static_fields->I;
    if (pPVar32 == (PickupMgr_o *)0x0) goto LAB_180757eb6;
    PickupMgr__AddResource(pPVar32,4,10,(MethodInfo *)0x0);
  }
LAB_180757e4a:
  pPVar32 = PickupMgr_TypeInfo->static_fields->I;
  if (pPVar32 != (PickupMgr_o *)0x0) {
    PickupMgr__RemovePickup(pPVar32,__this,(MethodInfo *)0x0);
    return;
  }
LAB_180757eb6:
  FUN_1802b5710();
  pcVar33 = (code *)swi(3);
  (*pcVar33)();
  return;
}

/* ==================== PickupObj :: public void AnimateBaseCollect() { } | RVA 0x756330 | VA 0x180756330 | Ghidra 函数: PickupObj$$AnimateBaseCollect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj__AnimateBaseCollect(PickupObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443671 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443671 = '\x01';
  }
  if (DAT_183443672 == '\0') {
    FUN_1802b54c0(&PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
    DAT_183443672 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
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

/* ==================== PickupObj :: private IEnumerator<float> _AnimateBaseCollect() { } | RVA 0x758730 | VA 0x180758730 | Ghidra 函数: PickupObj$$_AnimateBaseCollect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupObj___AnimateBaseCollect(PickupObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443672 == '\0') {
    FUN_1802b54c0(&PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
    DAT_183443672 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateBaseCollect>d__38_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupObj :: public IEnumerator<float> _AnimateElevatorUpgradeEntry(Vector3 startPos, Vector3 tgtPos) { } | RVA 0x758810 | VA 0x180758810 | Ghidra 函数: PickupObj$$_AnimateElevatorUpgradeEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupObj___AnimateElevatorUpgradeEntry
          (PickupObj_o *__this,UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *tgtPos,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  Il2CppObject *msg;
  
  if (DAT_183443673 == '\0') {
    FUN_1802b54c0(&PickupObj_<_AnimateElevatorUpgradeEntry>d__39_TypeInfo);
    DAT_183443673 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateElevatorUpgradeEntry>d__39_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (tgtPos->fields).z;
  fVar2 = (startPos->fields).z;
  msg[2].klass = *(Il2CppClass **)&startPos->fields;
  *(undefined8 *)((longlong)&msg[2].monitor + 4) = *(undefined8 *)&tgtPos->fields;
  *(float *)((longlong)&msg[3].klass + 4) = fVar1;
  *(float *)&msg[2].monitor = fVar2;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupObj :: public IEnumerator<float> _AnimateElevatorUpgradeExit(Vector3 startPos, Vector3 tgtPos, float len) { } | RVA 0x7588B0 | VA 0x1807588B0 | Ghidra 函数: PickupObj$$_AnimateElevatorUpgradeExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PickupObj___AnimateElevatorUpgradeExit
          (PickupObj_o *__this,UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *tgtPos,
          float len,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  Il2CppObject *msg;
  
  if (DAT_183443674 == '\0') {
    FUN_1802b54c0(&PickupObj_<_AnimateElevatorUpgradeExit>d__40_TypeInfo);
    DAT_183443674 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimateElevatorUpgradeExit>d__40_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  fVar1 = (tgtPos->fields).z;
  fVar2 = (startPos->fields).z;
  msg[2].monitor = *(void **)&startPos->fields;
  *(undefined8 *)((longlong)&msg[3].klass + 4) = *(undefined8 *)&tgtPos->fields;
  *(float *)((longlong)&msg[3].monitor + 4) = fVar1;
  *(float *)&msg[1].monitor = len;
  *(float *)&msg[3].klass = fVar2;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PickupObj :: public void .ctor() { } | RVA 0x758B60 | VA 0x180758B60 | Ghidra 函数: PickupObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj___ctor(PickupObj_o *__this,MethodInfo *method)

{
  (__this->fields).AttachTrailOnPickup = true;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PickupObj :: private static void .cctor() { } | RVA 0x758AD0 | VA 0x180758AD0 | Ghidra 函数: PickupObj$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Int32_array *array;
  uint uVar4;
  
  if (DAT_183443675 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&PickupObj_TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_9838F45D3A82298ACE08CDB816069439C9DCCC3028669FDAA01B7AE54CB67C62
                 );
    DAT_183443675 = '\x01';
  }
  array = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,4);
  System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
            ((System_Array_o *)array,
             _Field_<PrivateImplementationDetails>_9838F45D3A82298ACE08CDB816069439C9DCCC3028669FDAA01B7AE54CB67C62
             ,(MethodInfo *)0x0);
  PickupObj_TypeInfo->static_fields->kXPVals = array;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)PickupObj_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PickupObj.<_AnimateBaseCollect>d__38 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PickupObj.<_AnimateBaseCollect>d__38 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PickupObj.<_AnimateBaseCollect>d__38 :: private bool MoveNext() { } | RVA 0x767CF0 | VA 0x180767CF0 | Ghidra 函数: PickupObj.<_AnimateBaseCollect>d__38$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupObj_<_AnimateBaseCollect>d__38__MoveNext
               (PickupObj___AnimateBaseCollect_d__38_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t num;
  PickupObj_o *p;
  PickupMgr_o *__this_00;
  PickupInst_o *pPVar2;
  UnityEngine_Behaviour_o *__this_01;
  BaseMgr_o *__this_02;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_Transform_o *pUVar5;
  System_Collections_Generic_IEnumerator_float__o *routine;
  int32_t rt;
  float fVar6;
  
  if (DAT_183443676 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443676 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  p = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar6 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar6 = MEC_Timing__WaitForSeconds(fVar6,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar6;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if ((p != (PickupObj_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)p,(MethodInfo *)0x0),
       pUVar5 != (UnityEngine_Transform_o *)0x0)) {
      UnityEngine_Transform__SetParent__ICF2
                (pUVar5,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
      pPVar2 = (p->fields).Inst;
      rt = 0;
      if (pPVar2 != (PickupInst_o *)0x0) {
        num = (pPVar2->fields).SpawnTurn;
        switch((pPVar2->fields).Type) {
        case 0xb:
          rt = 1;
          break;
        case 0xc:
          rt = 2;
          break;
        case 0xd:
          rt = 3;
          break;
        case 0x14:
        case 0x15:
          rt = 4;
        }
        __this_01 = (UnityEngine_Behaviour_o *)(p->fields).Col;
        if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
          UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
          __this_02 = BaseMgr_TypeInfo->static_fields->I;
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
          if (__this_02 != (BaseMgr_o *)0x0) {
            routine = BaseMgr___MoveXfmToResourceGain(__this_02,pUVar5,rt,num,(MethodInfo *)0x0);
            fVar6 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar6;
            (__this->fields).__1__state = 2;
            return true;
          }
        }
      }
    }
LAB_180767eef:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  if (iVar1 == 2) {
    (__this->fields).__1__state = -1;
    __this_00 = PickupMgr_TypeInfo->static_fields->I;
    if (__this_00 == (PickupMgr_o *)0x0) goto LAB_180767eef;
    PickupMgr__RemovePickup(__this_00,p,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== PickupObj.<_AnimateBaseCollect>d__38 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PickupObj.<_AnimateBaseCollect>d__38 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x767F30 | VA 0x180767F30 | Ghidra 函数: PickupObj.<_AnimateBaseCollect>d__38$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj_<_AnimateBaseCollect>d__38__System_Collections_IEnumerator_Reset
               (PickupObj___AnimateBaseCollect_d__38_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupObj_<_AnimateBaseCollect>d__38_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupObj.<_AnimateBaseCollect>d__38 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== PickupObj.<_AnimateDrop>d__19 :: private bool MoveNext() { } | RVA 0x767F70 | VA 0x180767F70 | Ghidra 函数: PickupObj.<_AnimateDrop>d__19$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupObj_<_AnimateDrop>d__19__MoveNext
               (PickupObj___AnimateDrop_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  PickupObj_o *__this_00;
  GridSpriteObj_o *pGVar2;
  PickupVFX_o *pPVar3;
  TimeMgr_o *pTVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  PickupInst_o *pPVar6;
  CharBattleInst_o *pCVar7;
  UnityEngine_Behaviour_o *__this_02;
  Player_o *pPVar8;
  PlayerCharController_array *pPVar9;
  code *pcVar10;
  bool bVar11;
  undefined uVar12;
  int32_t iVar13;
  MEC_CoroutineHandle_o MVar14;
  UnityEngine_GameObject_o *pUVar15;
  UnityEngine_Transform_o *pUVar16;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  Il2CppObject *msg;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183443677 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183443677 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076859d;
    (__this_00->fields).CurState = 0;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
    (__this->fields)._startTime_5__2 = (pTVar4->fields)._gameTime;
    fVar17 = UnityEngine_Random__Range(0.0,0.125,(MethodInfo *)0x0);
    (__this->fields)._delayLen_5__3 = fVar17;
    pGVar2 = (__this_00->fields).SpriteObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar11) {
      pGVar2 = (__this_00->fields).SpriteObj;
      if ((pGVar2 == (GridSpriteObj_o *)0x0) ||
         (pUVar15 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0),
         pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
      UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
    }
    pPVar3 = (__this_00->fields).VFX;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar11) {
      pPVar3 = (__this_00->fields).VFX;
      if ((pPVar3 == (PickupVFX_o *)0x0) ||
         (pUVar15 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0),
         pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
      UnityEngine_GameObject__SetActive(pUVar15,false,(MethodInfo *)0x0);
    }
LAB_180768104:
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
    if ((__this->fields)._delayLen_5__3 <=
        (pTVar4->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076859d;
      pGVar2 = (__this_00->fields).SpriteObj;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar11) {
        pGVar2 = (__this_00->fields).SpriteObj;
        if ((pGVar2 == (GridSpriteObj_o *)0x0) ||
           (pUVar15 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pGVar2,(MethodInfo *)0x0),
           pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
        UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
      }
      pPVar3 = (__this_00->fields).VFX;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar11 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar11) {
        pPVar3 = (__this_00->fields).VFX;
        if ((pPVar3 == (PickupVFX_o *)0x0) ||
           (pUVar15 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0),
           pUVar15 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076859d;
        UnityEngine_GameObject__SetActive(pUVar15,true,(MethodInfo *)0x0);
      }
      pTVar4 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
      (__this->fields)._startTime_5__2 = (pTVar4->fields)._gameTime;
      fVar17 = UnityEngine_Random__Range(0.1,0.15,(MethodInfo *)0x0);
      (__this->fields)._dropLen_5__4 = fVar17 + 0.3;
      goto LAB_18076824f;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18076813a:
    bVar11 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180768104;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
LAB_18076824f:
      pTVar4 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18076859d;
      fVar17 = (__this->fields)._dropLen_5__4;
      if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar17) {
        pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (pAVar5 == (AnimCurveMgr_o *)0x0) goto LAB_18076859d;
        __this_01 = (pAVar5->fields).CrvPickupBounce;
        fVar17 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__2
                                 ,fVar17,(MethodInfo *)0x0);
        if ((__this_01 == (UnityEngine_AnimationCurve_o *)0x0) ||
           (fVar17 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar17,(MethodInfo *)0x0),
           __this_00 == (PickupObj_o *)0x0)) goto LAB_18076859d;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        pPVar6 = (__this_00->fields).Inst;
        if (pPVar6 == (PickupInst_o *)0x0) goto LAB_18076859d;
        aUStack_38[0].fields.x = (pPVar6->fields).Pos.fields.x;
        aUStack_38[0].fields.y = (pPVar6->fields).Pos.fields.y;
        fVar18 = (float)aUStack_38[0].fields._0_8_;
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_18076859d;
        aUStack_38[0].fields.y = SUB84(aUStack_38[0].fields._0_8_,4) - fVar17 * 0.0;
        aUStack_38[0].fields.x = fVar18 - fVar17 * 0.0;
        aUStack_38[0].fields.z = (pPVar6->fields).Pos.fields.z - fVar17 * 1.5;
        UnityEngine_Transform__set_position(pUVar16,aUStack_38,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_18076813a;
      }
      if (__this_00 == (PickupObj_o *)0x0) {
LAB_18076859d:
        FUN_1802b5710();
        pcVar10 = (code *)swi(3);
        uVar12 = (*pcVar10)();
        return (bool)uVar12;
      }
      pUVar16 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pPVar6 = (__this_00->fields).Inst;
      if ((pPVar6 == (PickupInst_o *)0x0) || (pUVar16 == (UnityEngine_Transform_o *)0x0))
      goto LAB_18076859d;
      aUStack_38[0].fields.x = (pPVar6->fields).Pos.fields.x;
      aUStack_38[0].fields.y = (pPVar6->fields).Pos.fields.y;
      aUStack_38[0].fields.z = (pPVar6->fields).Pos.fields.z;
      UnityEngine_Transform__set_position(pUVar16,aUStack_38,(MethodInfo *)0x0);
      (__this_00->fields).CurState = 1;
      pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_18076859d;
      iVar13 = CharBattleInst__GetTimeMode(pCVar7,(MethodInfo *)0x0);
      if (iVar13 != 1) {
        pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_18076859d;
        bVar11 = CharBattleInst__HasProp(pCVar7,3,(MethodInfo *)0x0);
        if (!bVar11) {
          __this_02 = (UnityEngine_Behaviour_o *)(__this_00->fields).Col;
          if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
            UnityEngine_Behaviour__set_enabled(__this_02,true,(MethodInfo *)0x0);
            if (DAT_183443666 == '\0') {
              FUN_1802b54c0(&MEC_Timing_TypeInfo);
              DAT_183443666 = '\x01';
            }
            MVar14.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._curAnim.fields._id;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
            coroutine = (System_Collections_Generic_IEnumerator_float__o *)
                        (*(__this_00->klass->vtable)._11__RunFloaty.methodPtr)(__this_00);
            MVar14 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            (__this_00->fields)._curAnim.fields._id = (int32_t)MVar14.fields._id;
            return false;
          }
          goto LAB_18076859d;
        }
      }
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar8 = Player_TypeInfo->static_fields->I;
      if ((pPVar8 == (Player_o *)0x0) ||
         (pPVar9 = (pPVar8->fields).CharControllers, pPVar9 == (PlayerCharController_array *)0x0))
      goto LAB_18076859d;
      iVar13 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pPVar9->max_length,(MethodInfo *)0x0);
      if (DAT_18344366e == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_18344366e = '\x01';
      }
      if ((__this_00->fields).CurState == 1) {
        MVar14.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._timerAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar14,(MethodInfo *)0x0);
        MEC_Timing__KillCoroutines
                  ((MEC_CoroutineHandle_o)(__this_00->fields)._curAnim.fields._id,(MethodInfo *)0x0)
        ;
        if (DAT_18344366f == '\0') {
          FUN_1802b54c0(&PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
          DAT_18344366f = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(PickupObj_<_AnimatePlayerPickUp>d__29_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        *(int32_t *)&msg[2].klass = iVar13;
        MVar14 = MEC_Timing__RunCoroutine
                           ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0
                           );
        (__this_00->fields)._curAnim.fields._id = (int32_t)MVar14.fields._id;
      }
    }
    bVar11 = false;
  }
  return bVar11;
}

/* ==================== PickupObj.<_AnimateDrop>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x7685B0 | VA 0x1807685B0 | Ghidra 函数: PickupObj.<_AnimateDrop>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj_<_AnimateDrop>d__19__System_Collections_IEnumerator_Reset
               (PickupObj___AnimateDrop_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupObj_<_AnimateDrop>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupObj.<_AnimateElevatorUpgradeEntry>d__39 :: private bool MoveNext() { } | RVA 0x7685F0 | VA 0x1807685F0 | Ghidra 函数: PickupObj.<_AnimateElevatorUpgradeEntry>d__39$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupObj_<_AnimateElevatorUpgradeEntry>d__39__MoveNext
               (PickupObj___AnimateElevatorUpgradeEntry_d__39_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  PickupObj_o *__this_00;
  TimeMgr_o *pTVar5;
  AudioMgr_o *__this_01;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *pUVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  undefined uVar10;
  UnityEngine_Transform_o *pUVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  if (DAT_183443678 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9151);
    DAT_183443678 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180768aa7;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
    (__this->fields)._len_5__3 = 0.3;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180768aa7;
    AudioMgr__PlayEvent(__this_01,StringLiteral_9151,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    (__this->fields)._startRot_5__4.fields.x = 0.0;
    (__this->fields)._startRot_5__4.fields.y = 0.0;
    (__this->fields)._tgtRot_5__5.fields.x = -90.0;
    (__this->fields)._tgtRot_5__5.fields.y = 0.0;
    (__this->fields)._tgtRot_5__5.fields.z = 0.0;
    (__this->fields)._startRot_5__4.fields.z = 90.0;
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    fVar15 = (__this->fields)._len_5__3;
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar15) {
      pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
         (pUVar7 = (pAVar6->fields).CrvEaseOut, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar15 = ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2) / fVar15;
        fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar15,(MethodInfo *)0x0);
        if (__this_00 != (PickupObj_o *)0x0) {
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
          aUStack_88[0].fields.x = (pUVar8->oneVector).fields.x;
          aUStack_88[0].fields.y = (pUVar8->oneVector).fields.y;
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            UStack_98.fields.y = SUB84(aUStack_88[0].fields._0_8_,4) * fVar12;
            UStack_98.fields.x = (float)aUStack_88[0].fields._0_8_ * fVar12;
            UStack_98.fields.z = (pUVar8->oneVector).fields.z * fVar12;
            UnityEngine_Transform__set_localScale(pUVar11,&UStack_98,(MethodInfo *)0x0);
            pUVar11 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            UStack_98.fields.x = (__this->fields).tgtPos.fields.x;
            UStack_98.fields.y = (__this->fields).tgtPos.fields.y;
            aUStack_88[0].fields.x = (__this->fields).startPos.fields.x;
            aUStack_88[0].fields.y = (__this->fields).startPos.fields.y;
            if (fVar12 < 0.0) {
              fVar12 = 0.0;
            }
            else if (1.0 < fVar12) {
              fVar12 = 1.0;
            }
            fVar1 = (__this->fields).tgtPos.fields.z;
            fVar2 = (__this->fields).startPos.fields.z;
            fVar16 = (UStack_98.fields.x - aUStack_88[0].fields.x) * fVar12 + aUStack_88[0].fields.x
            ;
            fVar17 = (UStack_98.fields.y - aUStack_88[0].fields.y) * fVar12 + aUStack_88[0].fields.y
            ;
            fVar3 = (__this->fields).startPos.fields.z;
            pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
            if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
               (pUVar7 = (pAVar6->fields).CrvApproxSin,
               pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) {
              fVar13 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar15,(MethodInfo *)0x0);
              uVar14._0_4_ = fVar13 * 0.0 + fVar16;
              if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                uVar14._4_4_ = fVar13 * 0.0 + fVar17;
                aUStack_88[0].fields._0_8_ = uVar14;
                aUStack_88[0].fields.z = fVar13 * -1.0 + (fVar1 - fVar2) * fVar12 + fVar3;
                UnityEngine_Transform__set_position(pUVar11,aUStack_88,(MethodInfo *)0x0);
                pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                aUStack_88[0].fields.x = (__this->fields)._tgtRot_5__5.fields.x;
                aUStack_88[0].fields.y = (__this->fields)._tgtRot_5__5.fields.y;
                UStack_98.fields.x = (__this->fields)._startRot_5__4.fields.x;
                UStack_98.fields.y = (__this->fields)._startRot_5__4.fields.y;
                if (fVar15 < 0.0) {
                  fVar15 = 0.0;
                }
                else if (1.0 < fVar15) {
                  fVar15 = 1.0;
                }
                if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_88[0].fields.y =
                       (aUStack_88[0].fields.y - UStack_98.fields.y) * fVar15 + UStack_98.fields.y;
                  aUStack_88[0].fields.x =
                       (aUStack_88[0].fields.x - UStack_98.fields.x) * fVar15 + UStack_98.fields.x;
                  aUStack_88[0].fields.z =
                       ((__this->fields)._tgtRot_5__5.fields.z -
                       (__this->fields)._startRot_5__4.fields.z) * fVar15 +
                       (__this->fields)._startRot_5__4.fields.z;
                  UnityEngine_Transform__set_localEulerAngles(pUVar11,aUStack_88,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 1;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
            }
          }
        }
      }
    }
    else if ((__this_00 != (PickupObj_o *)0x0) &&
            (pUVar11 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
            pUVar11 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_88[0].fields.z = (__this->fields)._tgtRot_5__5.fields.z;
      aUStack_88[0].fields.x = (__this->fields)._tgtRot_5__5.fields.x;
      aUStack_88[0].fields.y = (__this->fields)._tgtRot_5__5.fields.y;
      UnityEngine_Transform__set_localEulerAngles(pUVar11,aUStack_88,(MethodInfo *)0x0);
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        aUStack_88[0].fields.z = (__this->fields).tgtPos.fields.z;
        aUStack_88[0].fields.x = (__this->fields).tgtPos.fields.x;
        aUStack_88[0].fields.y = (__this->fields).tgtPos.fields.y;
        UnityEngine_Transform__set_position(pUVar11,aUStack_88,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_180768aa7:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== PickupObj.<_AnimateElevatorUpgradeEntry>d__39 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x768AB0 | VA 0x180768AB0 | Ghidra 函数: PickupObj.<_AnimateElevatorUpgradeEntry>d__39$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj_<_AnimateElevatorUpgradeEntry>d__39__System_Collections_IEnumerator_Reset
               (PickupObj___AnimateElevatorUpgradeEntry_d__39_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupObj_<_AnimateElevatorUpgradeEntry>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupObj.<_AnimateElevatorUpgradeExit>d__40 :: private bool MoveNext() { } | RVA 0x768AF0 | VA 0x180768AF0 | Ghidra 函数: PickupObj.<_AnimateElevatorUpgradeExit>d__40$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupObj_<_AnimateElevatorUpgradeExit>d__40__MoveNext
               (PickupObj___AnimateElevatorUpgradeExit_d__40_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  PickupObj_o *__this_00;
  TimeMgr_o *pTVar4;
  AudioMgr_o *pAVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *pUVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  undefined uVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_GameObject_o *__this_01;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  if (DAT_183443679 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9144);
    FUN_1802b54c0(&StringLiteral_9151);
    DAT_183443679 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pTVar4 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_180768f63;
    (__this->fields)._startTime_5__2 = (pTVar4->fields)._gameTime;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar5 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180768f63;
    AudioMgr__PlayEvent(pAVar5,StringLiteral_9151,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 != (TimeMgr_o *)0x0) {
    fVar15 = (__this->fields).len;
    if ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar15) {
      fVar15 = ((pTVar4->fields)._gameTime - (__this->fields)._startTime_5__2) / fVar15;
      pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (((pAVar6 != (AnimCurveMgr_o *)0x0) &&
          (pUVar7 = (pAVar6->fields).CrvEaseOut, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0)) &&
         (fVar12 = UnityEngine_AnimationCurve__Evaluate(pUVar7,fVar15,(MethodInfo *)0x0),
         __this_00 != (PickupObj_o *)0x0)) {
        if (0.25 < fVar15) {
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
          aUStack_88[0].fields.x = (pUVar8->oneVector).fields.x;
          aUStack_88[0].fields.y = (pUVar8->oneVector).fields.y;
          fVar14 = 1.0 - (fVar15 - 0.25) / 0.75;
          if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_180768f63;
          UStack_98.fields.y = fVar14 * SUB84(aUStack_88[0].fields._0_8_,4);
          UStack_98.fields.x = fVar14 * (float)aUStack_88[0].fields._0_8_;
          UStack_98.fields.z = fVar14 * (pUVar8->oneVector).fields.z;
          UnityEngine_Transform__set_localScale(pUVar11,&UStack_98,(MethodInfo *)0x0);
        }
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        UStack_98.fields.x = (__this->fields).tgtPos.fields.x;
        UStack_98.fields.y = (__this->fields).tgtPos.fields.y;
        aUStack_88[0].fields.x = (__this->fields).startPos.fields.x;
        aUStack_88[0].fields.y = (__this->fields).startPos.fields.y;
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        fVar14 = (__this->fields).tgtPos.fields.z;
        fVar1 = (__this->fields).startPos.fields.z;
        fVar16 = (UStack_98.fields.x - aUStack_88[0].fields.x) * fVar12 + aUStack_88[0].fields.x;
        fVar17 = (UStack_98.fields.y - aUStack_88[0].fields.y) * fVar12 + aUStack_88[0].fields.y;
        fVar2 = (__this->fields).startPos.fields.z;
        pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar6 != (AnimCurveMgr_o *)0x0) &&
           (pUVar7 = (pAVar6->fields).CrvApproxSin, pUVar7 != (UnityEngine_AnimationCurve_o *)0x0))
        {
          fVar15 = UnityEngine_AnimationCurve__Evaluate(pUVar7,1.0 - fVar15,(MethodInfo *)0x0);
          uVar13._0_4_ = fVar15 * 0.0 + fVar16;
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            uVar13._4_4_ = fVar15 * 0.0 + fVar17;
            aUStack_88[0].fields._0_8_ = uVar13;
            aUStack_88[0].fields.z = fVar15 * -4.0 + (fVar14 - fVar1) * fVar12 + fVar2;
            UnityEngine_Transform__set_position(pUVar11,aUStack_88,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if ((__this_00 != (PickupObj_o *)0x0) &&
            (pUVar11 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
            pUVar11 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_88[0].fields.z = (__this->fields).tgtPos.fields.z;
      aUStack_88[0].fields.x = (__this->fields).tgtPos.fields.x;
      aUStack_88[0].fields.y = (__this->fields).tgtPos.fields.y;
      UnityEngine_Transform__set_position(pUVar11,aUStack_88,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar5 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar5 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayEvent(pAVar5,StringLiteral_9144,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
LAB_180768f63:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== PickupObj.<_AnimateElevatorUpgradeExit>d__40 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x768F70 | VA 0x180768F70 | Ghidra 函数: PickupObj.<_AnimateElevatorUpgradeExit>d__40$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj_<_AnimateElevatorUpgradeExit>d__40__System_Collections_IEnumerator_Reset
               (PickupObj___AnimateElevatorUpgradeExit_d__40_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupObj_<_AnimateElevatorUpgradeExit>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupObj.<_AnimatePlayerPickUp>d__29 :: private bool MoveNext() { } | RVA 0x768FB0 | VA 0x180768FB0 | Ghidra 函数: PickupObj.<_AnimatePlayerPickUp>d__29$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupObj_<_AnimatePlayerPickUp>d__29__MoveNext
               (PickupObj___AnimatePlayerPickUp_d__29_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  uint uVar3;
  PickupObj_o *__this_00;
  AudioMgr_o *pAVar4;
  GridSpriteObj_o *pGVar5;
  PickupVFX_o *pPVar6;
  UnityEngine_Behaviour_o *__this_01;
  UpgradeMgr_o *__this_02;
  Player_o *pPVar7;
  PlayerCharController_array *pPVar8;
  TimeMgr_o *pTVar9;
  code *pcVar10;
  int32_t iVar11;
  undefined8 uVar12;
  FMODUnity_EventReference_Fields *pFVar13;
  bool bVar14;
  undefined uVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_GameObject_o *pUVar17;
  UnityEngine_Vector3_o *pUVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o UStack_48;
  FMODUnity_EventReference_o aFStack_38 [3];
  
  if (DAT_18344367a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10340);
    DAT_18344367a = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076944f;
    (__this_00->fields).CurState = 2;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar4 = AudioMgr_TypeInfo->static_fields->I;
    pUVar16 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_18076944f;
    AudioMgr__PlayEvent(pAVar4,StringLiteral_10340,pUVar16,1.0,(MethodInfo *)0x0);
    pGVar5 = (__this_00->fields).SpriteObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar14 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pGVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar14) {
      pGVar5 = (__this_00->fields).SpriteObj;
      if ((pGVar5 == (GridSpriteObj_o *)0x0) ||
         (pUVar17 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
         pUVar17 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076944f;
      UnityEngine_GameObject__SetActive(pUVar17,true,(MethodInfo *)0x0);
    }
    pPVar6 = (__this_00->fields).VFX;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar14 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pPVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar14) {
      pPVar6 = (__this_00->fields).VFX;
      if ((pPVar6 == (PickupVFX_o *)0x0) ||
         (pUVar17 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pPVar6,(MethodInfo *)0x0),
         pUVar17 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076944f;
      UnityEngine_GameObject__SetActive(pUVar17,true,(MethodInfo *)0x0);
    }
    (*(__this_00->klass->vtable)._13_AttachPickupTrail.methodPtr)(__this_00);
    __this_01 = (UnityEngine_Behaviour_o *)(__this_00->fields).Col;
    if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18076944f;
    UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
    __this_02 = UpgradeMgr_TypeInfo->static_fields->I;
    if (__this_02 == (UpgradeMgr_o *)0x0) goto LAB_18076944f;
    fVar19 = UpgradeMgr__CalculateStatPropFloat(__this_02,6,(MethodInfo *)0x0);
    (__this->fields)._speed_5__2 = fVar19 * 1.5;
  }
  else {
    if (iVar2 != 1) {
      return (bool)0;
    }
    (__this->fields).__1__state = -1;
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar7 = Player_TypeInfo->static_fields->I;
  if ((pPVar7 != (Player_o *)0x0) &&
     (pPVar8 = (pPVar7->fields).CharControllers, pPVar8 != (PlayerCharController_array *)0x0)) {
    uVar3 = (__this->fields).controllerIdx;
    if (*(uint *)&pPVar8->max_length <= uVar3) {
      FUN_1802b5700();
      pcVar10 = (code *)swi(3);
      uVar15 = (*pcVar10)();
      return (bool)uVar15;
    }
    if ((pPVar8->m_Items[(int)uVar3] != (PlayerCharController_o *)0x0) &&
       (pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar8->m_Items[(int)uVar3],
                             (MethodInfo *)0x0), pUVar16 != (UnityEngine_Transform_o *)0x0)) {
      pUVar18 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aFStack_38,pUVar16,(MethodInfo *)0x0);
      UStack_48.fields.x = (pUVar18->fields).x;
      UStack_48.fields.y = (pUVar18->fields).y;
      UStack_48.fields.z = (pUVar18->fields).z;
      if ((__this_00 != (PickupObj_o *)0x0) &&
         (pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar16 != (UnityEngine_Transform_o *)0x0)) {
        pUVar18 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aFStack_38,pUVar16,(MethodInfo *)0x0);
        aFStack_38[0].fields.Guid.fields.Data1 = (int32_t)(pUVar18->fields).x;
        aFStack_38[0].fields.Guid.fields.Data2 = (int32_t)(pUVar18->fields).y;
        aFStack_38[0].fields.Guid.fields.Data3 = (int32_t)(pUVar18->fields).z;
        fVar22 = UStack_48.fields.x - (float)aFStack_38[0].fields.Guid.fields._0_8_;
        fVar21 = UStack_48.fields.y - SUB84(aFStack_38[0].fields.Guid.fields._0_8_,4);
        uStackX_8 = CONCAT44(fVar21,fVar22);
        fVar19 = (float)FUN_1803a7a80(&uStackX_8);
        pTVar9 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar9 != (TimeMgr_o *)0x0) {
          fVar20 = (pTVar9->fields)._gameDeltaTime * (__this->fields)._speed_5__2;
          if (fVar19 < fVar20) {
            bVar14 = FMODUnity_EventReference__get_IsNull
                               (&(__this_00->fields).SFXOnPickupComplete,(MethodInfo *)0x0);
            if (!bVar14) {
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pFVar13 = &(__this_00->fields).SFXOnPickupComplete.fields;
              uVar12._0_4_ = (pFVar13->Guid).fields.Data1;
              uVar12._4_4_ = (pFVar13->Guid).fields.Data2;
              fVar19 = (float)(__this_00->fields).SFXOnPickupComplete.fields.Guid.fields.Data3;
              iVar11 = (__this_00->fields).SFXOnPickupComplete.fields.Guid.fields.Data4;
              pAVar4 = AudioMgr_TypeInfo->static_fields->I;
              pUVar16 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
              if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_18076944f;
              aFStack_38[0].fields.Guid.fields._0_8_ = uVar12;
              aFStack_38[0].fields.Guid.fields.Data3 = (int32_t)fVar19;
              aFStack_38[0].fields.Guid.fields.Data4 = iVar11;
              AudioMgr__PlayEvent(pAVar4,aFStack_38,pUVar16,1.0,(MethodInfo *)0x0);
            }
            PickupObj__CompletePickup(__this_00,(MethodInfo *)0x0);
            return false;
          }
          pUVar16 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
            pUVar18 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aFStack_38,pUVar16,(MethodInfo *)0x0);
            uVar1._0_4_ = (pUVar18->fields).x;
            uVar1._4_4_ = (pUVar18->fields).y;
            UStack_48.fields.z = (pUVar18->fields).z + 0.0;
            UStack_48.fields.y = (fVar21 / fVar19) * fVar20 + (float)((ulonglong)uVar1 >> 0x20);
            UStack_48.fields.x = (float)uVar1 + (fVar22 / fVar19) * fVar20;
            UnityEngine_Transform__set_position(pUVar16,&UStack_48,(MethodInfo *)0x0);
            pTVar9 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar9 != (TimeMgr_o *)0x0) {
              fVar19 = (pTVar9->fields)._gameDeltaTime;
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              (__this->fields)._speed_5__2 = fVar19 + (__this->fields)._speed_5__2;
              return true;
            }
          }
        }
      }
    }
  }
LAB_18076944f:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar15 = (*pcVar10)();
  return (bool)uVar15;
}

/* ==================== PickupObj.<_AnimatePlayerPickUp>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x769460 | VA 0x180769460 | Ghidra 函数: PickupObj.<_AnimatePlayerPickUp>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj_<_AnimatePlayerPickUp>d__29__System_Collections_IEnumerator_Reset
               (PickupObj___AnimatePlayerPickUp_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupObj_<_AnimatePlayerPickUp>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupObj.<_RunFloaty>d__21 :: private bool MoveNext() { } | RVA 0x7699D0 | VA 0x1807699D0 | Ghidra 函数: PickupObj.<_RunFloaty>d__21$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupObj_<_RunFloaty>d__21__MoveNext(PickupObj___RunFloaty_d__21_o *__this,MethodInfo *method)

{
  int iVar1;
  PickupObj_o *__this_00;
  PickupInst_o *pPVar2;
  TimeMgr_o *pTVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int32_t iVar7;
  UnityEngine_Transform_o *pUVar8;
  GridSpriteObj_o *pGVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344367b == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344367b = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._h_5__2 = 0.0325;
    if ((__this_00 == (PickupObj_o *)0x0) ||
       (pPVar2 = (__this_00->fields).Inst, pPVar2 == (PickupInst_o *)0x0)) goto LAB_180769cd4;
    switch((pPVar2->fields).Type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xf:
    case 0x12:
      break;
    default:
      (__this->fields)._h_5__2 = 0.008125;
    }
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180769cd4;
    fVar11 = (pTVar3->fields)._gameTime;
    fVar10 = UnityEngine_Random__get_value((MethodInfo *)0x0);
    (__this->fields)._startTime_5__3 = fVar10 + fVar11;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar7 = Mathk__RandomSign((MethodInfo *)0x0);
    (__this->fields)._rotDir_5__4 = (float)iVar7;
    pGVar9 = (__this_00->fields).SpriteObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pGVar9 = (__this_00->fields).SpriteObj;
    }
    else {
      pGVar9 = (GridSpriteObj_o *)(__this_00->fields).VFX;
    }
    if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_180769cd4;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pGVar9,(MethodInfo *)0x0);
    (__this->fields)._tgtTransform_5__5 = pUVar8;
    thunk_FUN_180331db0(&(__this->fields)._tgtTransform_5__5);
    (__this->fields)._zOffset_5__6 = 0.0;
    pPVar2 = (__this_00->fields).Inst;
    if (pPVar2 == (PickupInst_o *)0x0) goto LAB_180769cd4;
    iVar7 = (pPVar2->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = StatUtl__IsGold(iVar7,(MethodInfo *)0x0);
    if (bVar5) {
      (__this->fields)._zOffset_5__6 = 0.2;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar11 = TimeMgr__GetPct(pTVar3,(__this->fields)._startTime_5__3,1.0,(MethodInfo *)0x0);
    if (__this_00 != (PickupObj_o *)0x0) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pPVar2 = (__this_00->fields).Inst;
      if ((pPVar2 != (PickupInst_o *)0x0) && (pUVar8 != (UnityEngine_Transform_o *)0x0)) {
        aUStack_38[0].fields.x = (pPVar2->fields).Pos.fields.x;
        aUStack_38[0].fields.y = (pPVar2->fields).Pos.fields.y;
        aUStack_38[0].fields.z = (pPVar2->fields).Pos.fields.z;
        UnityEngine_Transform__set_position(pUVar8,aUStack_38,(MethodInfo *)0x0);
        fVar11 = ApproxUtl__LowSin(fVar11 * 3.0,(MethodInfo *)0x0);
        pUVar8 = (__this->fields)._tgtTransform_5__5;
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          aUStack_38[0].fields.x = 0.0;
          aUStack_38[0].fields.y = 0.0;
          aUStack_38[0].fields.z =
               fVar11 * (__this->fields)._h_5__2 + (__this->fields)._zOffset_5__6;
          UnityEngine_Transform__set_localPosition(pUVar8,aUStack_38,(MethodInfo *)0x0);
          if ((__this_00->fields).RotSpeed != 0.0) {
            pUVar8 = (__this->fields)._tgtTransform_5__5;
            fVar11 = (float)FUN_18034c010();
            if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_180769cd4;
            aUStack_38[0].fields.x = 0.0;
            aUStack_38[0].fields.y = 0.0;
            aUStack_38[0].fields.z = fVar11;
            UnityEngine_Transform__set_localEulerAngles(pUVar8,aUStack_38,(MethodInfo *)0x0);
          }
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_180769cd4:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== PickupObj.<_RunFloaty>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x769D00 | VA 0x180769D00 | Ghidra 函数: PickupObj.<_RunFloaty>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj_<_RunFloaty>d__21__System_Collections_IEnumerator_Reset
               (PickupObj___RunFloaty_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupObj_<_RunFloaty>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PickupObj.<_RunNonFloaty>d__23 :: private bool MoveNext() { } | RVA 0x76A660 | VA 0x18076A660 | Ghidra 函数: PickupObj.<_RunNonFloaty>d__23$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PickupObj_<_RunNonFloaty>d__23__MoveNext
               (PickupObj___RunNonFloaty_d__23_o *__this,MethodInfo *method)

{
  int iVar1;
  PickupObj_o *__this_00;
  TimeMgr_o *pTVar2;
  PickupInst_o *pPVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int32_t iVar7;
  UnityEngine_Transform_o *pUVar8;
  GridSpriteObj_o *pGVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344367c == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344367c = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (PickupObj_o *)0x0) goto LAB_18076a883;
    pGVar9 = (__this_00->fields).SpriteObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar5) {
      pGVar9 = (__this_00->fields).SpriteObj;
    }
    else {
      pGVar9 = (GridSpriteObj_o *)(__this_00->fields).VFX;
    }
    if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_18076a883;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pGVar9,(MethodInfo *)0x0);
    (__this->fields)._tgtTransform_5__2 = pUVar8;
    thunk_FUN_180331db0(&(__this->fields)._tgtTransform_5__2);
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18076a883;
    (__this->fields)._startTime_5__3 = (pTVar2->fields)._gameTime;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar7 = Mathk__RandomSign((MethodInfo *)0x0);
    (__this->fields)._rotDir_5__4 = (float)iVar7;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if ((pTVar2 != (TimeMgr_o *)0x0) &&
     (TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__3,1.0,(MethodInfo *)0x0),
     __this_00 != (PickupObj_o *)0x0)) {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    pPVar3 = (__this_00->fields).Inst;
    if ((pPVar3 != (PickupInst_o *)0x0) && (pUVar8 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_38[0].fields.x = (pPVar3->fields).Pos.fields.x;
      aUStack_38[0].fields.y = (pPVar3->fields).Pos.fields.y;
      aUStack_38[0].fields.z = (pPVar3->fields).Pos.fields.z;
      UnityEngine_Transform__set_position(pUVar8,aUStack_38,(MethodInfo *)0x0);
      if ((__this_00->fields).RotSpeed != 0.0) {
        pUVar8 = (__this->fields)._tgtTransform_5__2;
        fVar10 = (float)FUN_18034c010();
        if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18076a883;
        aUStack_38[0].fields.x = 0.0;
        aUStack_38[0].fields.y = 0.0;
        aUStack_38[0].fields.z = fVar10;
        UnityEngine_Transform__set_localEulerAngles(pUVar8,aUStack_38,(MethodInfo *)0x0);
      }
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
LAB_18076a883:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== PickupObj.<_RunNonFloaty>d__23 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x76A890 | VA 0x18076A890 | Ghidra 函数: PickupObj.<_RunNonFloaty>d__23$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PickupObj_<_RunNonFloaty>d__23__System_Collections_IEnumerator_Reset
               (PickupObj___RunNonFloaty_d__23_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PickupObj_<_RunNonFloaty>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
